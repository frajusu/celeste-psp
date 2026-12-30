/* PSP platform layer on the PSP SDK (pspdev): start-up, time, debug output, input and saves
 * (adapted from the Godot Retro Runtime's psp_system.c). The graphics are in psp_gu.c, the
 * sound in psp_audio.c.
 *
 * Leaving the program: the HOME button, through the system's own question. Saves: the
 * system's saved data (see below).
 * The current directory is the game's folder on the memory stick (EBOOT.PBP, data/). */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <malloc.h>

#include <pspctrl.h>
#include <pspdisplay.h>
#include <pspiofilemgr.h>
#include <pspkernel.h>
#include <psppower.h>
#include <psputility.h>

#include "../../core/mgrt_platform.h"
#include "psp_gfx.h"

PSP_MODULE_INFO("MonoGameHomebrewToolkit", 0, 1, 0);
PSP_MAIN_THREAD_ATTR(PSP_THREAD_ATTR_USER | PSP_THREAD_ATTR_VFPU);
PSP_MAIN_THREAD_STACK_SIZE_KB(512);
/* Everything but 2 MB, which stay for the stacks of the threads and the system's own needs. */
PSP_HEAP_SIZE_KB(-2048);

uint8_t mgrt_plat_id(void)
{
    return MGRT_PLATFORM_PSP;
}

/* --- leaving --------------------------------------------------------------------------- */

static volatile bool g_quit;

static int exit_callback(int arg1, int arg2, void *common)
{
    (void)arg1; (void)arg2; (void)common;
    g_quit = true;
    return 0;
}

static int callback_thread(SceSize args, void *argp)
{
    (void)args; (void)argp;
    int cb = sceKernelCreateCallback("exit", exit_callback, NULL);
    sceKernelRegisterExitCallback(cb);
    sceKernelSleepThreadCB();
    return 0;
}

/* --- start, time, output ----------------------------------------------------------------- */

/* Port (PSP): diagnostic log switch. 0 = no log.txt and no console output (no file I/O or
 * formatting of runtime logs); set to 1 (and rebuild with -DMGRT_MEM_REPORT=1 in fastbuild.sh
 * for the detailed RAM/GC/audio diagnostics) to bring all logging back.
 * mgrt_plat_log_enabled() is also checked by il2c's console output (retro.c) and mgrt_mem_report. */
#ifndef MGRT_PSP_LOG_ENABLED
#define MGRT_PSP_LOG_ENABLED 1
#endif

int mgrt_plat_log_enabled(void)
{
    return MGRT_PSP_LOG_ENABLED;
}

/* Port (PSP) debug: runtime feature switches (features.cfg next to EBOOT.PBP). Each line or
 * token can disable one of the big RAM changes without rebuilding:
 *   nogcslab   bit0: GC small-object slab allocator (gestor de memoria)
 *   noaudiodb  bit1: (informativo) base de datos de audio compacta; no hay fallback
 *   nomtexlazy bit2: MTexture se crea de forma perezosa (si se desactiva, se materializan todos)
 *   nobss      bit3: (informativo) recortes de BSS (lista GE / ring de audio)
 * Default: optimizaciones de RAM activadas (0x1F); bit 10 (fastintro) APAGADO para que la intro se reproduzca. */
int mgrt_dbg_features = 0x1F; /* RAM/IO optimizations on; fastintro (bit 10) off -> intro enabled */
/* Port (PSP) perf option: "Fondo (BG)" turns off all decorative layers (backdrops, background
 * tiles, decals, particles, weather) to free CPU/GE time in heavy rooms. Persisted in bg.cfg. */
static int g_bg_disabled = 0;
int mgrt_bg_disabled(void)
{
    return g_bg_disabled;
}
static void mgrt_bg_load(void)
{
    FILE *f = fopen("bg.cfg", "r");
    if (f != NULL) {
        int v = 0;
        if (fscanf(f, "%d", &v) == 1) g_bg_disabled = v != 0;
        fclose(f);
    }
}
void mgrt_bg_set_disabled(int on)
{
    g_bg_disabled = on != 0;
    FILE *f = fopen("bg.cfg", "w");
    if (f != NULL) {
        fputs(g_bg_disabled ? "1\n" : "0\n", f);
        fclose(f);
    }
}
/* Port (PSP) perf option: "Animaciones" freezes Sprite frame advancement (all sprites keep
 * their current frame; animation state changes still work). Persisted in anim.cfg. */
static int g_anim_disabled = 0;
int mgrt_anim_disabled(void)
{
    return g_anim_disabled;
}
static void mgrt_anim_load(void)
{
    FILE *f = fopen("anim.cfg", "r");
    if (f != NULL) {
        int v = 0;
        if (fscanf(f, "%d", &v) == 1) g_anim_disabled = v != 0;
        fclose(f);
    }
}
void mgrt_anim_set_disabled(int on)
{
    g_anim_disabled = on != 0;
    FILE *f = fopen("anim.cfg", "w");
    if (f != NULL) {
        fputs(g_anim_disabled ? "1\n" : "0\n", f);
        fclose(f);
    }
}
void mgrt_plat_log(const char *text);

int mgrt_feature_enabled(int bit)
{
    if (bit < 0 || bit > 30) return 0;
    return (mgrt_dbg_features >> bit) & 1;
}

static void load_dbg_features(void)
{
    FILE *f = fopen("features.cfg", "r");
    char line[160];
    if (f == NULL) return;
    while (fgets(line, sizeof(line), f) != NULL)
    {
        if (strstr(line, "nogcslab") != NULL)   mgrt_dbg_features &= ~(1 << 0);
        if (strstr(line, "noaudiodb") != NULL)  mgrt_dbg_features &= ~(1 << 1);
        if (strstr(line, "marktrace") != NULL)  mgrt_dbg_features |= (1 << 5);
        if (strstr(line, "proflog") != NULL)    mgrt_dbg_features |= (1 << 6);
        if (strstr(line, "gclog") != NULL)      mgrt_dbg_features |= (1 << 7);
        if (strstr(line, "perflog") != NULL)    mgrt_dbg_features |= (1 << 8);
        if (strstr(line, "census") != NULL)     mgrt_dbg_features |= (1 << 9);
        if (strstr(line, "slowintro") != NULL)  mgrt_dbg_features &= ~(1 << 10);
        if (strstr(line, "syncgc") != NULL)     mgrt_dbg_features |= (1 << 11);
        if (strstr(line, "nomtexlazy") != NULL) mgrt_dbg_features &= ~(1 << 2);
        if (strstr(line, "nobss") != NULL)      mgrt_dbg_features &= ~(1 << 3);
        if (strstr(line, "nofreeze") != NULL)   mgrt_dbg_features &= ~(1 << 4);
    }
    fclose(f);
}
/* Port (PSP) perf: buffered log writer. On real PSP-1000 hardware each open/write/close of
 * log.txt on the Memory Stick is slow (several ms), and there are ~100 boot lines plus a line
 * per GC; the old writer opened and closed the file for every single line. Lines are now
 * collected in RAM and written in one open/write/close at most every 200 ms (or when the buffer
 * is nearly full), so the log survives crashes with at most one 200 ms batch lost while boot and
 * gameplay pay almost no I/O. mgrt_plat_log_tick() is called once per frame. */
#define MGRT_LOG_BUF_SIZE 2048
uint64_t mgrt_plat_time_us(void);
static char g_log_buf[MGRT_LOG_BUF_SIZE];
static int g_log_len;
static uint64_t g_log_last_us;

static void mgrt_log_write_direct__(const char *s, int len)
{
    int fd;
    if (s == NULL || len <= 0) return;
    if (!MGRT_PSP_LOG_ENABLED) return;
    fd = sceIoOpen("log.txt", PSP_O_WRONLY | PSP_O_CREAT | PSP_O_APPEND, 0777);
    if (fd >= 0) {
        sceIoWrite(fd, s, len);
        sceIoClose(fd);
    } else {
        fwrite(s, 1, (size_t)len, stdout);
        fflush(stdout);
    }
}

static void mgrt_log_flush__(void)
{
    if (g_log_len <= 0) return;
    mgrt_log_write_direct__(g_log_buf, g_log_len);
    g_log_len = 0;
}

void mgrt_plat_log_flush(void)
{
    mgrt_log_flush__();
}

void mgrt_plat_log_tick(void)
{
    const uint64_t now = mgrt_plat_time_us();
    if (g_log_len > 0 && (g_log_len >= MGRT_LOG_BUF_SIZE - 256 || now - g_log_last_us >= 200000u)) {
        mgrt_log_flush__();
    }
}

static void mgrt_log_write__(const char *s, int len)
{
    if (s == NULL || len <= 0) return;
    if (!MGRT_PSP_LOG_ENABLED) return;
    if (len > MGRT_LOG_BUF_SIZE - 256) {
        mgrt_log_flush__();
        mgrt_log_write_direct__(s, len);
        return;
    }
    if (g_log_len + len > MGRT_LOG_BUF_SIZE - 1) {
        mgrt_log_flush__();
    }
    memcpy(g_log_buf + g_log_len, s, (size_t)len);
    g_log_len += len;
    g_log_last_us = mgrt_plat_time_us();
}

void mgrt_plat_console_write(const char *s, int len)
{
    mgrt_log_write__(s, len);
}

void mgrt_plat_log(const char *text)
{
    if (!MGRT_PSP_LOG_ENABLED) return;
    if (text == NULL) return;
    if (strncmp(text, "mgrt: frame ", 12) == 0) return;
    if (!mgrt_feature_enabled(8)) {
        if (strncmp(text, "mgrt: pace ", 11) == 0) return;
        if (strncmp(text, "mgrt: dgaw", 10) == 0) return;
    }
    if (strncmp(text, "mgrt: HITCH ", 11) == 0) return;
    if (strncmp(text, "mgrt: PAGELOAD ", 15) == 0) return;
    if (strncmp(text, "mgrt: PAGEOK ", 13) == 0) return;
    if (strncmp(text, "mgrt: GC #", 10) == 0) return;
    mgrt_log_write__(text, (int)strlen(text));
}

void mgrt_plat_boot(void)
{
    int thread = sceKernelCreateThread("callbacks", callback_thread, 0x11, 0xFA0, 0, NULL);
    if (thread >= 0) sceKernelStartThread(thread, 0, NULL);
    scePowerSetClockFrequency(333, 333, 166);   /* the full speed of the CPU */
#if defined(MGRT_PSP_LOGFILE) && MGRT_PSP_LOG_ENABLED
    {
        int fd = sceIoOpen("log.txt", PSP_O_WRONLY | PSP_O_CREAT | PSP_O_TRUNC, 0777);
        if (fd >= 0) sceIoClose(fd);
        else freopen("log.txt", "w", stdout);
    }
#endif
}
static char g_title[0x80] = "MonoGame Homebrew Toolkit";

static void save_poll_step(void);

bool mgrt_plat_init(const char *title, int width, int height)
{
    (void)width; (void)height;
    if (title != NULL && title[0] != 0) snprintf(g_title, sizeof(g_title), "%s", title);
    /* Port (PSP): return freed heap to the system eagerly and trim the top chunk after GC. */
    mallopt(M_TRIM_THRESHOLD, 64 * 1024);
    mallopt(M_TOP_PAD, 0);
    load_dbg_features();
    mgrt_bg_load();
    mgrt_anim_load();
    sceCtrlSetSamplingCycle(0);
    sceCtrlSetSamplingMode(PSP_CTRL_MODE_ANALOG);
    if (!psp_gfx_init()) return false;
    psp_audio_init();
    {
        char b[160];
        snprintf(b, sizeof(b), "DBG features=0x%x gcslab=%d audiodb=%d mtexlazy=%d bss=%d freeze=%d (list=512KB voiceRings=lazy)\n",
                 mgrt_dbg_features, mgrt_feature_enabled(0), mgrt_feature_enabled(1),
                 mgrt_feature_enabled(2), mgrt_feature_enabled(3), mgrt_feature_enabled(4));
        mgrt_plat_log(b);
    }
    return true;
}

static void save_drain(void);
extern void mgrt_save_flush(void) __attribute__((weak));

void mgrt_plat_shutdown(void)
{
    save_drain();   /* finish any asynchronous savedata write before leaving */
    if (mgrt_save_flush != NULL) {
        mgrt_save_flush();   /* changes made while the previous store was running */
        save_drain();
    }
    psp_audio_shutdown();
    psp_gfx_shutdown();
    fflush(stdout);
    sceKernelExitGame();
}

bool mgrt_plat_should_quit(void)
{
    return g_quit;
}
/* Port (PSP): give free space at the top of the malloc heap back to the PSP OS. */
/* Debug (temporary): step trace flag used by the generated code + GC to bracket the
 * LevelLoader crash. mgrt_dbg_trace != 0 while the first frames of LevelLoader are traced. */
int mgrt_dbg_trace = 0;
/* Scene-transition trim (called by the game when entering a chapter): evict raw atlas pages
 * that have not been drawn for a while (menu textures) and return heap top space. */
void mgrt_core_trim_memory(void)
{
    extern void mgrt_gfx_evict_raw_pages(uint32_t max_age_ms);
    extern void mgrt_gfx_sprite_cache_reset(void) __attribute__((weak));
#if defined(MGRT_PSP_LOWRAM)
    extern void mgrt_gfx_glyph_cache_destroy(void) __attribute__((weak));
    extern int mgrt_gfx_cache_memory_tight(void) __attribute__((weak));
#endif
    mgrt_gfx_evict_raw_pages(100u);
    if (mgrt_gfx_sprite_cache_reset != NULL) mgrt_gfx_sprite_cache_reset();
#if defined(MGRT_PSP_LOWRAM)
    /* Port (PSP) RAM: free the 512 KB glyph cache when the heap is tight so the level's
     * textures can reuse that block (text falls back to the paged glyph path). */
    if (mgrt_gfx_cache_memory_tight != NULL && mgrt_gfx_cache_memory_tight() &&
        mgrt_gfx_glyph_cache_destroy != NULL) mgrt_gfx_glyph_cache_destroy();
#endif
    malloc_trim(0);
}
/* Port (PSP) RAM: deep cleanup at major scene transitions (level end / overworld):
 * unload all idle flat textures (loading overlay, menu atlases, unused portraits), drop the
 * static TileGrid layers, evict every streamed atlas page, collect the old scene and return
 * the freed heap to the OS. Called from LevelExit.Begin before AreaComplete loads. */
void mgrt_core_flush_memory(void)
{
    extern void mgrt_gfx_evict_raw_pages(uint32_t max_age_ms);
    extern void mgrt_gfx_sprite_cache_reset(void) __attribute__((weak));
#if defined(MGRT_PSP_LOWRAM)
    extern void mgrt_gfx_glyph_cache_destroy(void) __attribute__((weak));
#endif
    extern void mgrt_tiles_free_all(void);
    extern int32_t System_Environment_get_TickCount(void);
    extern int32_t* Monocle_VirtualTexture_nowMs_HANDLER__(void);
    extern int32_t Monocle_VirtualContent_UnloadIdleTextures__System_Int32_System_Int32(int32_t, int32_t);
    extern void System_GC_Collect(void);
    int32_t now = System_Environment_get_TickCount();
    int32_t* pnow = Monocle_VirtualTexture_nowMs_HANDLER__();
    if (pnow != NULL) *pnow = now;
    Monocle_VirtualContent_UnloadIdleTextures__System_Int32_System_Int32(now, 0);
    mgrt_tiles_free_all();
    mgrt_gfx_evict_raw_pages(0u);
    if (mgrt_gfx_sprite_cache_reset != NULL) mgrt_gfx_sprite_cache_reset();
#if defined(MGRT_PSP_LOWRAM)
    if (mgrt_gfx_glyph_cache_destroy != NULL) mgrt_gfx_glyph_cache_destroy();
#endif
    System_GC_Collect();
    malloc_trim(0);
}
/* Per-GC trim: only return free heap top space; keep streamed atlas pages cached. */
void mgrt_core_gc_trim_memory(void)
{
    malloc_trim(0);
}

uint64_t mgrt_plat_time_us(void)
{
    return (uint64_t)sceKernelGetSystemTimeWide();
}


bool mgrt_plat_screenshot(const char *path)
{
    (void)path;
    return false;
}

/* The screen is 480 x 272 whatever the back buffer: the core's scaling layer adapts. */
void mgrt_plat_resize(int width, int height)
{
    (void)width; (void)height;
}

/* --- input ----------------------------------------------------------------------------- */

/* XNA Buttons bits: the PSP's face buttons as the Xbox pad's (Cross A, Circle B, Square X,
 * Triangle Y), Select is Back, L and R the shoulders. */
static const struct { uint32_t psp; uint32_t xna; } g_buttons[] = {
    { PSP_CTRL_UP, 1 }, { PSP_CTRL_DOWN, 2 }, { PSP_CTRL_LEFT, 4 }, { PSP_CTRL_RIGHT, 8 },
    { PSP_CTRL_START, 16 }, { PSP_CTRL_SELECT, 32 }, { PSP_CTRL_LTRIGGER, 256 }, { PSP_CTRL_RTRIGGER, 512 },
    { PSP_CTRL_CROSS, 4096 }, { PSP_CTRL_CIRCLE, 8192 }, { PSP_CTRL_SQUARE, 16384 }, { PSP_CTRL_TRIANGLE, 32768 },
    /* Port (PSP v1.3): expose L/R also as the Xbox-style triggers (LT/RT).  Journal
     * (Input.MenuJournal) is bound to LeftTrigger, so L opens the journal in the menus
     * (and still works as Grab in gameplay, where Grab accepts shoulders and triggers). */
    { PSP_CTRL_LTRIGGER, 8388608 }, { PSP_CTRL_RTRIGGER, 4194304 },
};

static float stick(unsigned char v)
{
    float f = ((float)v - 128.0f) / 127.0f;
    return f < -1.0f ? -1.0f : (f > 1.0f ? 1.0f : f);
}

void mgrt_plat_pad_state(int index, MgrtPadState *out)
{
    SceCtrlData pad;
    size_t      i;
    if (index != 0) return;   /* one pad: the PSP itself */
    if (sceCtrlPeekBufferPositive(&pad, 1) <= 0) return;
    out->connected = true;
    for (i = 0; i < sizeof(g_buttons) / sizeof(g_buttons[0]); i++) {
        out->has |= g_buttons[i].xna;
        if (pad.Buttons & g_buttons[i].psp) out->buttons |= g_buttons[i].xna;
    }
    out->has |= MGRT_HAS_LEFT_X | MGRT_HAS_LEFT_Y | MGRT_HAS_LEFT_TRIGGER | MGRT_HAS_RIGHT_TRIGGER;
    out->left_x = stick(pad.Lx);
    out->left_y = -stick(pad.Ly);   /* XNA: up is positive */
    /* Digital L/R shoulders also drive the analog trigger axes (0..1) that XNA's
     * GamePadTriggers / LeftTriggerCheck use. */
    out->left_trigger = (pad.Buttons & PSP_CTRL_LTRIGGER) ? 1.0f : 0.0f;
    out->right_trigger = (pad.Buttons & PSP_CTRL_RTRIGGER) ? 1.0f : 0.0f;
}

bool mgrt_plat_pad_vibrate(int index, float left, float right)
{
    (void)index; (void)left; (void)right;
    return false;
}

bool mgrt_plat_key_down(int xna_key)
{
    (void)xna_key;
    return false;
}

void mgrt_plat_mouse_state(MgrtMouseState *out) { (void)out; }
void mgrt_plat_mouse_set(float x, float y) { (void)x; (void)y; }
void mgrt_plat_mouse_visible(bool visible) { (void)visible; }
void mgrt_plat_input_frame(void)
{
    save_poll_step();
}

/* --- saves -------------------------------------------------------------------------------
 * The core's save block as the system's saved data (sceUtilitySavedata, automatic load and
 * save without the system's dialog): ms0:/PSP/SAVEDATA/<game name>SAVE0/DATA.BIN, listed in
 * the XMB with the game's title. The game name is "MGRT" and five digits from the title, so
 * each game has its own. Waiting for the utility blocks (it runs on its own threads); a save
 * happens at most once a frame, when a file changed. When the utility fails the block goes to
 * save.bin in the game's folder (where the first version kept it; it is still read when there
 * is no saved data yet). */

#define SAVE_BUF_MAX (1024u * 1024u)

static void save_params(SceUtilitySavedataParam *p, int mode, void *buf, SceSize buf_size, SceSize size)
{
    uint32_t    hash = 2166136261u;
    const char *c;
    memset(p, 0, sizeof(*p));
    p->base.size = sizeof(*p);
    sceUtilityGetSystemParamInt(PSP_SYSTEMPARAM_ID_INT_LANGUAGE, &p->base.language);
    sceUtilityGetSystemParamInt(PSP_SYSTEMPARAM_ID_INT_UNKNOWN, &p->base.buttonSwap);
    p->base.graphicsThread = 0x11;
    p->base.accessThread = 0x13;
    p->base.fontThread = 0x12;
    p->base.soundThread = 0x10;
    p->mode = (PspUtilitySavedataMode)mode;
    p->overwrite = 1;
    for (c = g_title; *c != 0; c++) hash = (hash ^ (uint8_t)*c) * 16777619u;
    snprintf(p->gameName, sizeof(p->gameName), "MGRT%05u", (unsigned)(hash % 100000u));
    snprintf(p->saveName, sizeof(p->saveName), "SAVE0");
    snprintf(p->fileName, sizeof(p->fileName), "DATA.BIN");
    p->dataBuf = buf;
    p->dataBufSize = buf_size;
    p->dataSize = size;
    snprintf(p->sfoParam.title, sizeof(p->sfoParam.title), "%s", g_title);
    snprintf(p->sfoParam.savedataTitle, sizeof(p->sfoParam.savedataTitle), "Saved data");
    snprintf(p->sfoParam.detail, sizeof(p->sfoParam.detail), "Made with the MonoGame Homebrew Toolkit");
    p->sfoParam.parentalLevel = 1;
    p->focus = PSP_UTILITY_SAVEDATA_FOCUS_LATEST;
}

/* Runs the utility to its end; its result (0 = done). */
static int run_savedata(SceUtilitySavedataParam *p)
{
    int r = sceUtilitySavedataInitStart(p);
    if (r < 0) return r;
    for (;;) {
        const int status = sceUtilitySavedataGetStatus();
        if (status == PSP_UTILITY_DIALOG_VISIBLE || status == PSP_UTILITY_DIALOG_INIT) sceUtilitySavedataUpdate(1);
        else if (status == PSP_UTILITY_DIALOG_QUIT) sceUtilitySavedataShutdownStart();
        else if (status == PSP_UTILITY_DIALOG_NONE || status < 0) break;
        sceDisplayWaitVblankStart();
    }
    return p->base.result;
}

static bool file_load(void **data, uint32_t *size)
{
    FILE *f = fopen("save.bin", "rb");
    long  n;
    if (f == NULL) return false;
    fseek(f, 0, SEEK_END);
    n = ftell(f);
    fseek(f, 0, SEEK_SET);
    *data = n > 0 ? malloc((size_t)n) : NULL;
    if (*data == NULL || fread(*data, 1, (size_t)n, f) != (size_t)n) {
        free(*data);
        fclose(f);
        return false;
    }
    fclose(f);
    *size = (uint32_t)n;
    return true;
}

static bool file_store(const void *data, uint32_t size)
{
    FILE *f = fopen("save.bin", "wb");
    bool  ok;
    if (f == NULL) return false;
    ok = fwrite(data, 1, size, f) == size;
    return fclose(f) == 0 && ok;
}

bool mgrt_plat_save_load(void **data, uint32_t *size)
{
    SceUtilitySavedataParam p;
    void                   *buf = malloc(SAVE_BUF_MAX);
    int                     r;
    if (buf == NULL) return file_load(data, size);
    save_params(&p, PSP_UTILITY_SAVEDATA_AUTOLOAD, buf, SAVE_BUF_MAX, 0);
    r = run_savedata(&p);
    if (r == 0 && p.dataSize > 0) {
        *data = realloc(buf, p.dataSize);
        if (*data == NULL) *data = buf;
        *size = p.dataSize;
        return true;
    }
    free(buf);
    if (r != 0 && (uint32_t)r != 0x80110307u && (uint32_t)r != 0x80110327u) {   /* not "no saved data" */
        char text[80];
        snprintf(text, sizeof(text), "mgrt: loading the saved data failed (%08x)\n", (unsigned)r);
        mgrt_plat_log(text);
    }
    return file_load(data, size);
}

/* Port (PSP): the savedata utility is driven from the frame loop instead of blocking the game.
 * sceUtilitySavedata AUTOSAVE takes seconds (two+ vblanks per step in the emulator and the
 * memory stick on hardware): mgrt_plat_save_store copies the block, starts the utility and
 * returns; mgrt_plat_input_frame advances it once per frame without waiting. */
static SceUtilitySavedataParam g_save_param;
static void  *g_save_buf;
static uint32_t g_save_size;
static bool  g_save_pending;
static uint64_t g_save_start_us;

static void save_finish(int r)
{
    void *buf = g_save_buf;
    uint32_t size = g_save_size;
    g_save_buf = NULL;
    g_save_size = 0;
    g_save_pending = false;
    if (r != 0) {
        char text[80];
        snprintf(text, sizeof(text), "mgrt: async saving failed (%08x), writing save.bin\n", (unsigned)r);
        mgrt_plat_log(text);
        if (buf != NULL) file_store(buf, size);
    }
    {
        char text[96];
        snprintf(text, sizeof(text), "SAVE savedata done ms=%.1f result=%d\n",
                 (double)(mgrt_plat_time_us() - g_save_start_us) / 1000.0, r);
        mgrt_plat_log(text);
    }
    free(buf);
}

static void save_poll_step(void)
{
    int status;
    if (!g_save_pending) return;
    status = sceUtilitySavedataGetStatus();
    if (status == PSP_UTILITY_DIALOG_VISIBLE || status == PSP_UTILITY_DIALOG_INIT) {
        sceUtilitySavedataUpdate(1);
    } else if (status == PSP_UTILITY_DIALOG_QUIT) {
        sceUtilitySavedataShutdownStart();
    } else if (status == PSP_UTILITY_DIALOG_NONE || status < 0) {
        save_finish(status < 0 ? status : g_save_param.base.result);
    }
}

static void save_drain(void)
{
    while (g_save_pending) {
        save_poll_step();
        if (g_save_pending) sceDisplayWaitVblankStart();
    }
}

bool mgrt_plat_save_busy(void)
{
    return g_save_pending;
}

bool mgrt_plat_save_store(const void *data, uint32_t size)
{
    int r;
    if (size > SAVE_BUF_MAX) return false;
    if (g_save_pending) save_drain();
    g_save_buf = malloc(size != 0 ? (size_t)size : 1u);
    if (g_save_buf == NULL) return file_store(data, size);
    if (size != 0) memcpy(g_save_buf, data, size);
    g_save_size = size;
    g_save_start_us = mgrt_plat_time_us();
    save_params(&g_save_param, PSP_UTILITY_SAVEDATA_AUTOSAVE, g_save_buf, size, size);
    r = sceUtilitySavedataInitStart(&g_save_param);
    if (r < 0) {
        char text[80];
        snprintf(text, sizeof(text), "mgrt: saving init failed (%08x), writing save.bin\n", (unsigned)r);
        mgrt_plat_log(text);
        free(g_save_buf);
        g_save_buf = NULL;
        g_save_size = 0;
        return file_store(data, size);
    }
    g_save_pending = true;
    return true;
}
