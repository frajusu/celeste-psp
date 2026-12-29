/* PSP sound: the PSP plays what a program hands it in blocks of samples, so the shared mixer
 * (runtime/platform/mgrt_mixer.c) runs in a thread of its own that feeds one output channel
 * (44.1 kHz stereo, blocks of 1024 frames: 23 ms), as in the Godot Retro Runtime's
 * psp_system.c.
 *
 * Celeste also has its own native streaming engine (core/mgrt_celeste_audio.c) that reads
 * data/audio.pak: it takes over the mixing on the same audio thread, and a low-priority
 * thread refills its sample rings from the memory stick a few milliseconds at a time. */
#include <stdio.h>
#include <pspaudio.h>
#include <pspiofilemgr.h>
#include <pspkernel.h>
#include <pspthreadman.h>

#include "../../core/mgrt_platform.h"
#include "../../core/mgrt_celeste_audio.h"
#include "../mgrt_mixer.h"
#include "psp_gfx.h"

static bool    g_audio;
static SceUID  g_lock = -1;
static SceUID  g_ioLock = -1;
static int     g_channel = -1;
static volatile bool g_running;
static bool    g_celAudio;
static int     g_celFrames;
/* Port (PSP) profiling: time spent mixing and waiting on the audio output per block. */
static uint64_t g_celMixUsSum, g_celMixUsMax, g_celOutUsSum, g_celOutUsMax;
static uint32_t g_celStatBlocks;

/* Port (PSP) diagnostics: time the game thread spends waiting for the mixer's mutex (the audio
 * thread holds it during the whole cel_audio_mix), the last block's mix time and its active
 * voices; psp_gu.c prints them with the frame pacing lines. */
uint64_t mgrt_audio_lock_wait_us;
uint32_t mgrt_audio_lock_wait_max_us, mgrt_audio_lock_wait_n;
uint32_t mgrt_audio_mix_us, mgrt_audio_voices, mgrt_audio_insts;
extern uint32_t cel_audio_dbg_voices, cel_audio_dbg_insts;

static SceUID g_mainThread = -1;   /* only the game thread's waits are reported */
static void lock(void)
{
    if (g_lock >= 0) {
        const uint64_t t0 = mgrt_plat_time_us();
        sceKernelWaitSema(g_lock, 1, NULL);
        const uint64_t w = mgrt_plat_time_us() - t0;
        if (g_audio && sceKernelGetThreadId() == g_mainThread) {
            mgrt_audio_lock_wait_us += w;
            mgrt_audio_lock_wait_n++;
            if (w > mgrt_audio_lock_wait_max_us) mgrt_audio_lock_wait_max_us = (uint32_t)w;
        }
    }
}
static void unlock(void) { if (g_lock >= 0) sceKernelSignalSema(g_lock, 1); }

/* --- data/audio.pak access for the Celeste audio engine (serialised: audio + IO thread) --- */
/* Port (PSP): remember the stream position so consecutive block reads of the same voice do not
 * issue a redundant lseek on the Memory Stick every time (the IO pump reads the next blocks of
 * a voice right after the previous ones). */
static int    g_celFd = -1;
static SceOff g_celPos = -1;

static int cel_file_open(const char *path)
{
    int fd;
    if (g_ioLock >= 0) sceKernelWaitSema(g_ioLock, 1, NULL);
    fd = sceIoOpen(path, PSP_O_RDONLY, 0777);
    g_celFd = fd;
    g_celPos = -1;
    if (g_ioLock >= 0) sceKernelSignalSema(g_ioLock, 1);
    return fd < 0 ? -1 : fd;
}

static int cel_file_read_at(int handle, uint32_t offset, void *buf, uint32_t len)
{
    int ok = 0;
    if (handle < 0 || g_ioLock < 0) return -1;
    sceKernelWaitSema(g_ioLock, 1, NULL);
    if (handle != g_celFd || g_celPos != (SceOff)offset) {
        g_celPos = -1;
        if (sceIoLseek(handle, (SceOff)offset, PSP_SEEK_SET) >= 0) { g_celFd = handle; g_celPos = (SceOff)offset; }
    }
    if (g_celPos == (SceOff)offset) {
        int got = sceIoRead(handle, buf, len);
        if (got >= 0 && (uint32_t)got == len) { ok = 1; g_celPos = (SceOff)offset + (SceOff)got; }
        else g_celPos = -1;
    }
    sceKernelSignalSema(g_ioLock, 1);
    return ok ? 0 : -1;
}

static void cel_file_close(int handle)
{
    if (handle >= 0 && g_ioLock >= 0) {
        sceKernelWaitSema(g_ioLock, 1, NULL);
        sceIoClose(handle);
        if (g_celFd == handle) { g_celFd = -1; g_celPos = -1; }
        sceKernelSignalSema(g_ioLock, 1);
    }
}

static const CelFileOps g_celOps = { cel_file_open, cel_file_read_at, cel_file_close };

static int audio_thread(SceSize args, void *argp)
{
    static int16_t blocks[2][MGRT_MIXER_FRAMES * 2] __attribute__((aligned(64)));
    int            which = 0;
    (void)args; (void)argp;
    {
        int        probe = (int)&which;
        char       b[80];
        snprintf(b, sizeof(b), "mgrt: audio stack ~ %u\n", (unsigned)probe);
        mgrt_plat_log(b);
    }
    while (g_running) {
        int16_t *block = blocks[which];
        const uint64_t t0 = mgrt_plat_time_us();
        if (g_celAudio) cel_audio_mix(block, MGRT_MIXER_FRAMES);
        else            mgrt_mixer_mix(block);
        const uint64_t t1 = mgrt_plat_time_us();
        sceAudioOutputPannedBlocking(g_channel, PSP_AUDIO_VOLUME_MAX, PSP_AUDIO_VOLUME_MAX, block);
        const uint64_t t2 = mgrt_plat_time_us();
        if (g_celAudio) {
            const uint64_t mix = t1 - t0, out = t2 - t1;
            g_celMixUsSum += mix; if (mix > g_celMixUsMax) g_celMixUsMax = mix;
            g_celOutUsSum += out; if (out > g_celOutUsMax) g_celOutUsMax = out;
            g_celStatBlocks++;
            mgrt_audio_mix_us = (uint32_t)mix;
            mgrt_audio_voices = cel_audio_dbg_voices;
            mgrt_audio_insts = cel_audio_dbg_insts;
        }
        which ^= 1;
        if (g_celAudio && ((++g_celFrames & 0x7FF) == 0)) {
            int dbg[20];
            char b[320];
            const unsigned n = g_celStatBlocks > 0 ? g_celStatBlocks : 1u;
            cel_audio_debug_stats(dbg, 20);
            snprintf(b, sizeof(b), "mgrt: celeste audio: underrun=%d steal=%d snapFull=%d instFull=%d trans=%d mix=%.0f/%.0f out=%.0f/%.0f us (avg/max over %u blocks) tl=%d kill=%d decFail=%d cmdDrop=%d hFull=%d\n",
                     dbg[0], dbg[1], dbg[2], dbg[3], dbg[4],
                     (double)g_celMixUsSum / (double)n, (double)g_celMixUsMax,
                     (double)g_celOutUsSum / (double)n, (double)g_celOutUsMax, n,
                     dbg[15], dbg[16], dbg[10], dbg[17], dbg[18]);
            mgrt_plat_log(b);
            g_celMixUsSum = g_celMixUsMax = g_celOutUsSum = g_celOutUsMax = 0;
            g_celStatBlocks = 0;
        }
    }
    return 0;
}

/* Low-priority producer: refills each active voice's ring from the pack. */
static int cel_io_thread(SceSize args, void *argp)
{
    (void)args; (void)argp;
    while (g_running) {
        cel_audio_io_pump();
        sceKernelDelayThread(1000);
    }
    return 0;
}

void psp_audio_init(void)
{
    int thread, io;
    g_mainThread = sceKernelGetThreadId();
    g_channel = sceAudioChReserve(PSP_AUDIO_NEXT_CHANNEL, MGRT_MIXER_FRAMES, PSP_AUDIO_FORMAT_STEREO);
    if (g_channel < 0) {
        mgrt_plat_log("mgrt: no audio channel, sound is off\n");
        return;
    }
    g_lock = sceKernelCreateSema("mgrt_audio", 0, 1, 1, NULL);
    g_ioLock = sceKernelCreateSema("mgrt_celio", 0, 1, 1, NULL);
    g_running = true;
    mgrt_mixer_start(44100, lock, unlock);
    cel_audio_set_file_ops(&g_celOps);
    cel_audio_set_lock(lock, unlock);
    cel_audio_set_async_stream(1);
    {
        int  rc = cel_audio_init(MGRT_DATA_DIR "/audio.pak");
        char b[80];
        snprintf(b, sizeof(b), "mgrt: celeste audio: init rc=%d\n", rc);
        mgrt_plat_log(b);
        g_celAudio = (rc == 0);
    }
    thread = sceKernelCreateThread("mgrt_audio", audio_thread, 0x12, 0x10000, PSP_THREAD_ATTR_USER, NULL);
    if (thread < 0) {
        mgrt_mixer_stop();
        sceAudioChRelease(g_channel);
        g_channel = -1;
        return;
    }
    sceKernelStartThread(thread, 0, NULL);
    if (g_celAudio) {
        /* Port (PSP): below the main game thread (32), so streaming reads never steal CPU
         * from update/draw; it runs while the main thread sleeps in the vblank wait. */
        io = sceKernelCreateThread("cel_audio_io", cel_io_thread, 0x1E, 0x4000, PSP_THREAD_ATTR_USER, NULL);
        if (io >= 0) sceKernelStartThread(io, 0, NULL);
    }
    g_audio = true;
}

void psp_audio_shutdown(void)
{
    if (!g_audio) return;
    mgrt_mixer_stop();
    g_running = false;
    sceKernelDelayThread(50000);
    sceAudioChRelease(g_channel);
    g_audio = false;
}
