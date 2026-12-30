/* PSP graphics on the GU library of the PSP SDK (adapted from the Godot Retro Runtime's
 * psp_gu.c). The screen is 480 x 272; the core's scaling layer fits the game's back buffer
 * into it, and quads arrive in screen pixels.
 *
 * Quads are batched: the vertices go into blocks taken from the display list, and a batch
 * is drawn when the state changes. Textures are RGBA8 (GU_PSM_8888) or, baked with
 * PSP_TEXTURES=16, the GU's 16-bit formats (5650, 5551, 4444), powers of two from 8 to
 * 512 (the baker's rule), stored linear (unswizzled) and read with the GE's swizzle disabled
 * (the CPU swizzle on upload was too costly); in video memory while it has room, else in
 * main memory.
 *
 * The GU reads vertices and textures from memory by itself, not through the CPU's cache:
 * what the CPU wrote is written back before it is drawn. The display list is written
 * uncached by the SDK. MGRT_PROFILE: the profile's text at the top of the screen. */
#include <malloc.h>
#include <math.h>
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

#include <pspdisplay.h>
#include <pspge.h>
#include <pspgu.h>
#include <pspctrl.h>
#include <pspkernel.h>
#include <pspkernel.h>
#include <vram.h>

#include "../../core/mgrt_core.h"
#include "../../core/mgrt_package.h"
#include "../../core/mgrt_platform.h"
#include "psp_gfx.h"

#define SCREEN_W 480
#define SCREEN_H 272
#define BUFFER_W 512 /* a row of the frame buffer in video memory */

#define MAX_TEXTURES 512
/* Port (PSP): 640 KB. On real PSP-1000 hardware 384 KB (and less) overflowed the GE display
 * list on the Options screen and powered the console off; 640 KB is the proven value. */
#define LIST_BYTES   (512u * 1024u)
#define BLOCK_VERTS  1020u

typedef struct {
    float    u, v;
    uint32_t abgr;
    float    x, y, z;
} Vertex;

#define VERTEX_FORMAT (GU_TEXTURE_32BITF | GU_COLOR_8888 | GU_VERTEX_32BITF)

typedef struct {
    void    *pixels;   /* NULL: free slot */
    void    *clut;     /* indexed textures (psm T4/T8): palette, memalign(16) */
    uint16_t width, height;
    bool     in_vram;
    bool     target;     /* a render target: in video memory, not swizzled */
    uint8_t  psm;        /* GU_PSM_8888, 5650, 5551, 4444, T4 or T8 */
    uint8_t  clut_blocks;/* CLUT blocks of 8 colors for sceGuClutLoad (2 or 32) */
    uint16_t cw, ch;     /* render target: stored content pixels for the logical size */
    float    sx, sy;     /* render target: logical pixel -> stored content pixel */
    uint32_t bytes;      /* allocated bytes (diagnostics) */
    uint32_t stamp;      /* Port (PSP): unique id of the uploaded contents (glyph cache key) */
    bool     swizzled;   /* pixels are in the GU's 16x8 block-swizzled layout */
} Texture;

static uint32_t g_list[LIST_BYTES / 4] __attribute__((aligned(16)));
uint32_t mgrt_gu_list_peak;   /* diagnostics: high-water mark of the GU list, in bytes */
static void list_note(const void *p, size_t n)
{
    uintptr_t off, base, addr;
    if (p == NULL) return;
    /* sceGuGetMemory returns the uncached alias (bit 30 set) of the list address. */
    base = (uintptr_t)g_list & 0x3FFFFFFFu;
    addr = (uintptr_t)p & 0x3FFFFFFFu;
    if (addr < base || addr >= base + LIST_BYTES) return;
    off = (addr - base) + (uintptr_t)n;
    if (off > LIST_BYTES) off = LIST_BYTES;
    if (off > mgrt_gu_list_peak) mgrt_gu_list_peak = (uint32_t)off;
}
static Texture  g_textures[MAX_TEXTURES];
static uint32_t g_tex_stamp_ctr = 1;
static uint32_t next_tex_stamp(void) { uint32_t s = g_tex_stamp_ctr++; if (g_tex_stamp_ctr == 0) g_tex_stamp_ctr = 1; return s; }
/* Diagnostics: pixel memory currently held by textures (main RAM) and render targets (VRAM). */
uint32_t mgrt_gfx_main_tex_bytes, mgrt_gfx_vram_bytes, mgrt_gfx_tex_count;
static uint32_t g_vram_target_bytes;   /* part of mgrt_gfx_vram_bytes held by render targets */
static uint32_t psm_bytes(uint8_t psm, uint32_t w, uint32_t h)
{
    switch (psm) {
    case GU_PSM_8888: return w * h * 4u;
    case GU_PSM_T8:   return w * h;
    case GU_PSM_T4:   return (w * h) / 2u;
    default:          return w * h * 2u;
    }
}

static Vertex  *g_block;
static uint32_t g_block_used, g_block_size, g_batch_first;

static int      g_blend = MGRT_BLEND_ALPHA;
static uint8_t  g_fq_seen[MAX_TEXTURES];   /* diagnostic: first quad logged per slot */
static bool     g_linear = true, g_wrap;
/* Port (PSP): split state cache: only the GU registers that actually changed are re-sent.
 * A T8->T8 page switch used to re-issue ClutMode, TexMode, 2x TexFilter, 2x TexWrap and
 * BlendFunc on every sprite; now only ClutLoad + TexImage. 0xFFFFFFFE = unknown (rebind). */
static uint32_t g_cur_texkey = 0xFFFFFFFEu;
static int      g_cur_blend = -1, g_cur_linear = -1, g_cur_wrap = -1, g_cur_tex_on = -1;
static void g_state_invalidate(void)
{
    g_cur_texkey = 0xFFFFFFFEu;
    g_cur_blend = g_cur_linear = g_cur_wrap = g_cur_tex_on = -1;
}
static bool     g_in_frame;
/* Port (PSP): V-Sync switch wired to GraphicsDeviceManager.SynchronizeWithVerticalRetrace. */
static int      g_vsync_wait = 1;
void mgrt_gfx_set_vsync(int on) { g_vsync_wait = on != 0; }
static void    *g_draw_buf;                  /* the screen's buffer being drawn (relative to VRAM) */
static void    *g_screen;                    /* the one screen buffer (no swapping: 2 MB of VRAM) */
static uint32_t g_target = MGRT_NONE32;      /* what is drawn into: a target, or the screen */
static int      g_cur_w = SCREEN_W, g_cur_h = SCREEN_H;
static float    g_cur_sx = 1.0f, g_cur_sy = 1.0f;   /* logical -> drawn target pixels */
static int      g_scissor[4] = { 0, 0, SCREEN_W, SCREEN_H };   /* x, y, w, h: the clip rectangle */
/* Port (PSP) profiling: quads, draw batches and state changes of the current frame. */
static uint32_t g_dg_f_quads, g_dg_f_batches, g_dg_f_states;

static void glyph_cache_frame(void);
static void set_scissor(int x, int y, int w, int h)
{
    g_scissor[0] = x; g_scissor[1] = y; g_scissor[2] = w; g_scissor[3] = h;
    sceGuScissor(x, y, w, h);
}

static void batch_flush(void);

/* Pixels a draw of the frame being built may still read: freed when the frame is done. */
#define MAX_RETIRED 256
static struct { void *pixels; void *clut; bool in_vram; } g_retired[MAX_RETIRED];
static int g_retired_count;

static void free_pixels(void *pixels, bool in_vram)
{
    if (pixels == NULL) return;
    if (in_vram) vfree(pixels);
    else free(pixels);
}

static void retire_tex(void *pixels, bool in_vram, void *clut)
{
    if (!g_in_frame) { free_pixels(pixels, in_vram); free(clut); return; }
    if (g_retired_count == MAX_RETIRED) {   /* full: wait for what was drawn so far */
        batch_flush();
        mgrt_plat_log("mgrt: many texture changes in one frame\n");
    }
    if (g_retired_count < MAX_RETIRED) {
        g_retired[g_retired_count].pixels = pixels;
        g_retired[g_retired_count].clut = clut;
        g_retired[g_retired_count].in_vram = in_vram;
        g_retired_count++;
    } else {
        free(clut);
    }
}

static void retire(void *pixels, bool in_vram)
{
    retire_tex(pixels, in_vram, NULL);
}


bool psp_gfx_init(void)
{
    /* Two frame buffers and the depth buffer take 1.4 MB of the 2 MB of video memory; the
     * rest of video memory holds the render targets, and textures go into main memory. */
    void *front = vrelptr(vramalloc(BUFFER_W * SCREEN_H * 4));
    void *back = vrelptr(vramalloc(BUFFER_W * SCREEN_H * 4));
    void *depth = vrelptr(vramalloc(BUFFER_W * SCREEN_H * 2));

    g_screen = front;
    sceGuInit();
    sceGuStart(GU_DIRECT, g_list);
    sceGuDrawBuffer(GU_PSM_8888, front, BUFFER_W);
    g_draw_buf = front;
    sceGuDispBuffer(SCREEN_W, SCREEN_H, back, BUFFER_W);
    sceGuDepthBuffer(depth, BUFFER_W);
    sceGuOffset(2048 - SCREEN_W / 2, 2048 - SCREEN_H / 2);
    sceGuViewport(2048, 2048, SCREEN_W, SCREEN_H);
    sceGuDepthRange(65535, 0);
    sceGuScissor(0, 0, SCREEN_W, SCREEN_H);
    sceGuEnable(GU_SCISSOR_TEST);
    sceGuShadeModel(GU_SMOOTH);
    sceGuTexFunc(GU_TFX_MODULATE, GU_TCC_RGBA);   /* texture times vertex colour */
    sceGuTexScale(1.0f, 1.0f);
    sceGuTexOffset(0.0f, 0.0f);
    sceGuDisable(GU_DEPTH_TEST);
    sceGuDisable(GU_CULL_FACE);
    sceGuFinish();
    sceGuSync(GU_SYNC_FINISH, GU_SYNC_WHAT_DONE);
    sceDisplayWaitVblankStart();
    sceGuDisplay(GU_TRUE);
    return true;
}

void psp_gfx_shutdown(void)
{
    sceGuDisplay(GU_FALSE);
    sceGuTerm();
}

void mgrt_gfx_screen_size(int *width, int *height)
{
    *width = SCREEN_W;
    *height = SCREEN_H;
}
/* Port (PSP) Fase 0: on-demand RAM report (heap end, malloc arena, textures, GC live types,
 * 3D work buffers, audio). Called from C# at scene transitions and every 10 s. */
void mgrt_mem_report(const wchar_t *tag);
void mgrt_mem_report(const wchar_t *tag)
{
    extern void il2c_mem_report(void);
    extern void mgrt_gc_slab_report(void);
    extern void mgrt_gfx_mem_report(void);
    extern void mgrt_3d_mem_report(void);
    extern void cel_audio_mem_report(void);
    extern int mgrt_core_heap_end(void);
    extern int mgrt_plat_log_enabled(void);
    extern int mgrt_feature_enabled(int bit);
    if (!mgrt_plat_log_enabled()) return;
    const struct mallinfo mi = mallinfo();
    const int heap = mgrt_core_heap_end();
    char tbuf[24];
    int ti = 0;
    char b[320];
    if (tag != NULL) {
        while (ti < 23 && tag[ti] != 0) {
            const unsigned long c = (unsigned long)tag[ti];
            tbuf[ti] = (char)(c >= 32 && c < 127 ? c : '?');
            ti++;
        }
    }
    tbuf[ti] = 0;
    snprintf(b, sizeof(b),
             "MEM[%s] heapOff=%.2fMB arena=%.2f uord=%.2f ford=%.2f keep=%.2f\n",
             tbuf, ((double)heap - 142606336.0) / (1024.0 * 1024.0),
             (double)mi.arena / (1024.0 * 1024.0), (double)mi.uordblks / (1024.0 * 1024.0),
             (double)mi.fordblks / (1024.0 * 1024.0), (double)mi.keepcost / (1024.0 * 1024.0));
    if (mgrt_feature_enabled(9) && strcmp(tbuf, "10s") != 0) {
        extern void mgrt_gc_request_census(void);
        mgrt_gc_request_census();
    }
    mgrt_plat_log(b);
    mgrt_gfx_mem_report();
    il2c_mem_report();
    mgrt_gc_slab_report();
    mgrt_3d_mem_report();
    cel_audio_mem_report();
}

void mgrt_mem_mark_ascii(const char *tag)
{
    extern void mgrt_plat_log(const char *text);
    extern int mgrt_core_heap_end(void);
    extern int mgrt_plat_log_enabled(void);
    const struct mallinfo mi = mallinfo();
    char b[192];
    const int heap = mgrt_core_heap_end();
    if (!mgrt_plat_log_enabled()) return;
    snprintf(b, sizeof(b), "MEMQ[%s] heapOff=%.2fMB arena=%.2f uord=%.2f ford=%.2f\n",
             tag != NULL ? tag : "?", ((double)heap - 142606336.0) / (1024.0 * 1024.0),
             (double)mi.arena / (1024.0 * 1024.0), (double)mi.uordblks / (1024.0 * 1024.0),
             (double)mi.fordblks / (1024.0 * 1024.0));
    mgrt_plat_log(b);
}

void mgrt_mem_mark(const wchar_t *tag)
{
    char t[24];
    int i = 0;
    if (tag != NULL) {
        while (i < 23 && tag[i] != 0) {
            unsigned long c = (unsigned long)tag[i];
            t[i] = (char)(c >= 32 && c < 127 ? c : '?');
            i++;
        }
    }
    t[i] = 0;
    mgrt_mem_mark_ascii(t);
}

/* --- batches ------------------------------------------------------------------------------ */

static void batch_flush(void)
{
    if (g_block_used > g_batch_first) {
        sceGuDrawArray(GU_TRIANGLES, VERTEX_FORMAT | GU_TRANSFORM_2D, (int)(g_block_used - g_batch_first), NULL,
                       &g_block[g_batch_first]);
        g_dg_f_batches++;
    }
    g_batch_first = g_block_used;
}

static Vertex *batch_reserve(uint32_t count)
{
    Vertex *out;
    if (g_block_used + count > g_block_size) {
        batch_flush();
        g_block = (Vertex *)sceGuGetMemory((int)(BLOCK_VERTS * sizeof(Vertex)));
        list_note(g_block, BLOCK_VERTS * sizeof(Vertex));
        g_block_size = g_block != NULL ? BLOCK_VERTS : 0;
        g_block_used = g_batch_first = 0;
        if (g_block == NULL) return NULL;
    }
    out = &g_block[g_block_used];
    g_block_used += count;
    return out;
}

/* --- state ----------------------------------------------------------------------------------- */

void mgrt_gfx_set_state(int blend, bool linear_filter, bool wrap)
{
    g_blend = blend;
    g_linear = linear_filter;
    g_wrap = wrap;
}

static void blend_apply(int blend)
{
    switch (blend) {
    case MGRT_BLEND_OPAQUE:
        sceGuDisable(GU_BLEND);
        break;
    case MGRT_BLEND_ADDITIVE:
        sceGuEnable(GU_BLEND);
        sceGuBlendFunc(GU_ADD, GU_SRC_ALPHA, GU_FIX, 0, 0xFFFFFFFF);
        break;
    case MGRT_BLEND_NONPREMULTIPLIED:
        sceGuEnable(GU_BLEND);
        sceGuBlendFunc(GU_ADD, GU_SRC_ALPHA, GU_ONE_MINUS_SRC_ALPHA, 0, 0);
        break;
    case MGRT_BLEND_DST_MULTIPLY:   /* src * dst */
        sceGuEnable(GU_BLEND);
        sceGuBlendFunc(GU_ADD, GU_OTHER_COLOR, GU_FIX, 0, 0);
        break;
    case MGRT_BLEND_MIN:
        sceGuEnable(GU_BLEND);
        sceGuBlendFunc(GU_MIN, GU_FIX, GU_FIX, 0xFFFFFFFF, 0xFFFFFFFF);
        break;
    case MGRT_BLEND_MAX:
        sceGuEnable(GU_BLEND);
        sceGuBlendFunc(GU_MAX, GU_FIX, GU_FIX, 0xFFFFFFFF, 0xFFFFFFFF);
        break;
    case MGRT_BLEND_REVERSE_SUBTRACT:
        sceGuEnable(GU_BLEND);
        sceGuBlendFunc(GU_REVERSE_SUBTRACT, GU_FIX, GU_FIX, 0xFFFFFFFF, 0xFFFFFFFF);
        break;
    case MGRT_BLEND_SUBTRACT:
        sceGuEnable(GU_BLEND);
        sceGuBlendFunc(GU_SUBTRACT, GU_FIX, GU_FIX, 0xFFFFFFFF, 0xFFFFFFFF);
        break;
    default:   /* premultiplied alpha: One, InverseSourceAlpha */
        sceGuEnable(GU_BLEND);
        sceGuBlendFunc(GU_ADD, GU_FIX, GU_ONE_MINUS_SRC_ALPHA, 0xFFFFFFFF, 0);
        break;
    }
}

static inline void apply_state(uint32_t texture)
{
    const Texture *t = texture < MAX_TEXTURES && g_textures[texture].pixels != NULL ? &g_textures[texture] : NULL;
    const uint32_t texkey = t != NULL ? texture + 1u : 0u;
    const int changed = (g_cur_texkey != texkey) || (g_cur_blend != g_blend) || (g_cur_linear != g_linear) || (g_cur_wrap != g_wrap);
    if (!changed) return;
    batch_flush();
    g_dg_f_states++;
    if (g_cur_texkey != texkey) {
        if (t != NULL) {
            if (t->psm == GU_PSM_T4 || t->psm == GU_PSM_T8) {
                sceGuClutMode(GU_PSM_8888, 0, 0xFF, 0);
                sceGuClutLoad(t->clut_blocks, t->clut);
            }
            /* All textures are stored linear (unswizzled): the CPU swizzle on upload was the
             * dominant cost of page loads/SetData on the emulated CPU, and the GU reads linear
             * textures the same way it reads render targets. */
            sceGuTexMode(t->psm, 0, 0, t->swizzled ? GU_TRUE : GU_FALSE);
            sceGuTexImage(0, t->width, t->height, t->width, t->pixels);
            if (g_cur_tex_on != 1) { sceGuEnable(GU_TEXTURE_2D); g_cur_tex_on = 1; }
        } else if (g_cur_tex_on != 0) {
            sceGuDisable(GU_TEXTURE_2D);
            g_cur_tex_on = 0;
        }
        g_cur_texkey = texkey;
    }
    if (g_cur_blend != g_blend) { blend_apply(g_blend); g_cur_blend = g_blend; }
    if (g_cur_linear != g_linear) {
        sceGuTexFilter(g_linear ? GU_LINEAR : GU_NEAREST, g_linear ? GU_LINEAR : GU_NEAREST);
        g_cur_linear = g_linear;
    }
    if (g_cur_wrap != g_wrap) {
        sceGuTexWrap(g_wrap ? GU_REPEAT : GU_CLAMP, g_wrap ? GU_REPEAT : GU_CLAMP);
        g_cur_wrap = g_wrap;
    }
}

void mgrt_gfx_set_clip(int x0, int y0, int x1, int y1)
{
    batch_flush();
    if (x0 < 0) x0 = 0;
    if (y0 < 0) y0 = 0;
    if (x1 > g_cur_w) x1 = g_cur_w;
    if (y1 > g_cur_h) y1 = g_cur_h;
    if (x1 <= x0 || y1 <= y0) { x0 = y0 = 0; x1 = y1 = 1; }   /* nothing: a pixel the size of nothing */
    set_scissor(x0, y0, x1 - x0, y1 - y0);
}

/* --- frames ----------------------------------------------------------------------------- */

static inline uint32_t to_abgr(uint32_t rgba)
{
    return (rgba >> 24) | ((rgba >> 8) & 0xFF00u) | ((rgba << 8) & 0xFF0000u) | (rgba << 24);
}

static void draw_into(uint32_t target);

void mgrt_gfx_begin_frame(uint32_t clear_rgba)
{
    sceGuStart(GU_DIRECT, g_list);
    g_in_frame = true;
    glyph_cache_frame();
    {
        extern void mgrt_gfx_sprite_cache_frame(void) __attribute__((weak));
        if (mgrt_gfx_sprite_cache_frame != NULL) mgrt_gfx_sprite_cache_frame();
    }
    draw_into(MGRT_NONE32);
    g_block = NULL;
    g_block_used = g_block_size = g_batch_first = 0;
    g_state_invalidate();
    g_dg_f_quads = g_dg_f_batches = g_dg_f_states = 0;
    sceGuScissor(0, 0, SCREEN_W, SCREEN_H);
    {
        /* the game's clear colour over its back buffer, black around it */
        int x0, y0, x1, y1;
        mgrt_core_screen_rect(&x0, &y0, &x1, &y1);
        if (x0 < 0) x0 = 0;
        if (y0 < 0) y0 = 0;
        if (x1 > SCREEN_W) x1 = SCREEN_W;
        if (y1 > SCREEN_H) y1 = SCREEN_H;
        const bool bars = x0 > 0 || y0 > 0 || x1 < SCREEN_W || y1 < SCREEN_H;
        sceGuClearColor(bars ? 0xFF000000u : to_abgr(clear_rgba | 0xFFu));
        sceGuClearDepth(0);
        sceGuClear(GU_COLOR_BUFFER_BIT | GU_DEPTH_BUFFER_BIT);
        if (bars) mgrt_gfx_clear(clear_rgba | 0xFFu, x0, y0, x1, y1);
    }
}

/* Clears a rectangle: what sceGuClear does (sprites in the GU's clear mode, in strips 64
 * pixels wide), but only over the rectangle instead of relying on the scissor. The vertices'
 * colour is the clear colour, its alpha the stencil (the alpha of an 8888 buffer). */
void mgrt_gfx_clear(uint32_t rgba, int x0, int y0, int x1, int y1)
{
    typedef struct { uint32_t abgr; uint16_t x, y, z, pad; } ClearVertex;
    const uint32_t abgr = to_abgr(rgba);
    const int      strips = (x1 - x0 + 63) / 64;
    ClearVertex   *v;
    int            i;
    batch_flush();
    if (x1 <= x0 || y1 <= y0) return;
    v = (ClearVertex *)sceGuGetMemory((int)(strips * 2 * sizeof(ClearVertex)));
    list_note(v, (size_t)strips * 2 * sizeof(ClearVertex));
    if (v == NULL) return;
    for (i = 0; i < strips; i++) {
        const int sx = x0 + i * 64, ex = sx + 64 < x1 ? sx + 64 : x1;
        v[i * 2] = (ClearVertex){ abgr, (uint16_t)sx, (uint16_t)y0, 0, 0 };
        v[i * 2 + 1] = (ClearVertex){ abgr, (uint16_t)ex, (uint16_t)y1, 0, 0 };
    }
    /* Clear ignores the clip rectangle (as MonoGame's) */
    sceGuScissor(x0, y0, x1 - x0, y1 - y0);
    sceGuSendCommandi(211, ((GU_COLOR_BUFFER_BIT | GU_STENCIL_BUFFER_BIT | GU_DEPTH_BUFFER_BIT) << 8) | 1);
    sceGuDrawArray(GU_SPRITES, GU_COLOR_8888 | GU_VERTEX_16BIT | GU_TRANSFORM_2D, strips * 2, NULL, v);
    sceGuSendCommandi(211, 0);
    sceGuScissor(g_scissor[0], g_scissor[1], g_scissor[2], g_scissor[3]);
}

/* The profile's text: drawn into a 512 x 32 RGBA texture with the 8 x 8 font of the SDK's
 * debug screen (four lines of 60 characters) and drawn over each frame by the GU. */
extern unsigned char msx[];   /* libpspdebug: 8 bytes per character, top row first */

#define OVERLAY_W 512
#define OVERLAY_H 32
static uint32_t *g_overlay;   /* NULL: no text */

static void draw_overlay(void)
{
    struct { uint16_t u, v; uint16_t x, y, z; } *v;
    if (g_overlay == NULL) return;
    batch_flush();
    v = sceGuGetMemory(2 * sizeof(*v));
    list_note(v, 2 * sizeof(*v));
    if (v == NULL) return;
    v[0].u = 0; v[0].v = 0; v[0].x = 0; v[0].y = 0; v[0].z = 0;
    v[1].u = SCREEN_W; v[1].v = OVERLAY_H; v[1].x = SCREEN_W; v[1].y = OVERLAY_H; v[1].z = 0;   /* 1:1 */
    set_scissor(0, 0, SCREEN_W, SCREEN_H);
    sceGuEnable(GU_TEXTURE_2D);
    sceGuTexMode(GU_PSM_8888, 0, 0, GU_FALSE);
    sceGuTexImage(0, OVERLAY_W, OVERLAY_H, OVERLAY_W, g_overlay);
    sceGuTexFilter(GU_NEAREST, GU_NEAREST);
    sceGuTexWrap(GU_CLAMP, GU_CLAMP);
    sceGuEnable(GU_BLEND);
    sceGuBlendFunc(GU_ADD, GU_SRC_ALPHA, GU_ONE_MINUS_SRC_ALPHA, 0, 0);
    sceGuColor(0xFFFFFFFFu);
    sceGuDrawArray(GU_SPRITES, GU_TEXTURE_16BIT | GU_VERTEX_16BIT | GU_TRANSFORM_2D, 2, NULL, v);
    g_state_invalidate();
}

/* Port (PSP): always-on FPS counter, bottom-left corner, in the 8x8 font of the SDK's debug
 * screen. Averages the last ~0.5 s of presented frames and redraws the small texture only
 * when the rounded text changes. */
#define FPS_W 64
#define FPS_H 16
static uint32_t g_fps_px[FPS_W * FPS_H] __attribute__((aligned(16)));
static int      g_fps_ready;
static int      g_fps_visible = 1;
static int      g_fps_combo_prev;
static uint64_t g_fps_acc_us;
static uint32_t g_fps_frames;
static char     g_fps_text[16] = "";

/* L + R + Triangle toggles the FPS counter (on the press edge). */
static void fps_overlay_poll(void)
{
    SceCtrlData pad;
    int combo;
    if (sceCtrlPeekBufferPositive(&pad, 1) <= 0) return;
    combo = (pad.Buttons & (PSP_CTRL_LTRIGGER | PSP_CTRL_RTRIGGER | PSP_CTRL_TRIANGLE)) ==
            (PSP_CTRL_LTRIGGER | PSP_CTRL_RTRIGGER | PSP_CTRL_TRIANGLE);
    if (combo && !g_fps_combo_prev) g_fps_visible = !g_fps_visible;
    g_fps_combo_prev = combo;
}

static void fps_overlay_frame(uint64_t dt_us)
{
    char text[16];
    if (!g_fps_visible) {
        g_fps_acc_us = 0;
        g_fps_frames = 0;
        return;
    }
    if (dt_us == 0) return;
    g_fps_acc_us += dt_us;
    g_fps_frames++;
    if (g_fps_acc_us < 500000u && g_fps_frames < 60u) return;
    {
        const double fps = (double)g_fps_frames * 1e6 / (double)g_fps_acc_us;
        int i, ch, row, col;
        snprintf(text, sizeof(text), "FPS %.1f", fps);
        g_fps_acc_us = 0;
        g_fps_frames = 0;
        if (strcmp(text, g_fps_text) == 0) return;
        memcpy(g_fps_text, text, sizeof(g_fps_text));
        for (i = 0; i < FPS_W * FPS_H; i++) g_fps_px[i] = 0xA0000000u;   /* semi-transparent black */
        for (ch = 0; text[ch] != 0 && ch * 8 < FPS_W; ch++) {
            const unsigned char *glyph = &msx[(unsigned char)text[ch] * 8];
            for (row = 0; row < 8; row++)
                for (col = 0; col < 8; col++)
                    if (glyph[row] & (0x80 >> col))
                        g_fps_px[(row + 4) * FPS_W + ch * 8 + col] = 0xFFFFFFFFu;
        }
        sceKernelDcacheWritebackRange(g_fps_px, sizeof(g_fps_px));
        g_fps_ready = 1;
    }
}

static void draw_fps_overlay(void)
{
    struct { uint16_t u, v; uint16_t x, y, z; } *v;
    if (!g_fps_ready || !g_fps_visible) return;
    batch_flush();
    v = sceGuGetMemory(2 * sizeof(*v));
    list_note(v, 2 * sizeof(*v));
    if (v == NULL) return;
    {
        const uint16_t x0 = 4, y0 = (uint16_t)(SCREEN_H - FPS_H - 4);
        v[0].u = 0; v[0].v = 0; v[0].x = x0; v[0].y = y0; v[0].z = 0;
        v[1].u = FPS_W; v[1].v = FPS_H; v[1].x = (uint16_t)(x0 + FPS_W); v[1].y = (uint16_t)(y0 + FPS_H); v[1].z = 0;
    }
    set_scissor(0, 0, SCREEN_W, SCREEN_H);
    sceGuEnable(GU_TEXTURE_2D);
    sceGuTexMode(GU_PSM_8888, 0, 0, GU_FALSE);
    sceGuTexImage(0, FPS_W, FPS_H, FPS_W, g_fps_px);
    sceGuTexFilter(GU_NEAREST, GU_NEAREST);
    sceGuTexWrap(GU_CLAMP, GU_CLAMP);
    sceGuEnable(GU_BLEND);
    sceGuBlendFunc(GU_ADD, GU_SRC_ALPHA, GU_ONE_MINUS_SRC_ALPHA, 0, 0);
    sceGuColor(0xFFFFFFFFu);
    sceGuDrawArray(GU_SPRITES, GU_TEXTURE_16BIT | GU_VERTEX_16BIT | GU_TRANSFORM_2D, 2, NULL, v);
    g_state_invalidate();
}

/* Port (PSP) diagnostics: frame pacing / hitch tracing. Every presented frame measures:
 *  dt   = present to present (the frame period the player sees)
 *  work = since the previous frame ended to Present: the game's Tick (update + draw)
 *  fin  = finishing the display list, sync = GE finishing the queued commands,
 *  wait = vblank wait, swap = buffer swap
 *  gc   = IL2C collections in this frame and their time; pg = streamed atlas pages loaded
 *  in this frame and their time; ev = pages evicted from the pool.
 * A frame slower than 2 vsync periods (42 ms; the normal pace here is 33.4 ms = 2 vblanks)
 * is logged one by one, and every 120 frames a summary with fps, avg/min/max ms, quads
 * (q), draw batches (b), state changes (st), GC, page loads and heap is logged. */
extern uint32_t mgrt_gc_count;
extern uint64_t mgrt_gc_total_us;
extern uint32_t mgrt_page_loads;
extern uint64_t mgrt_page_us;
extern uint32_t mgrt_page_evict;
extern int mgrt_core_heap_end(void);
extern uint32_t mgrt_page_loaded_count(void);
extern uint32_t mgrt_page_loaded_bytes(void);
extern uint32_t mgrt_page_trim_count(void);
extern uint32_t mgrt_gfx_main_tex_bytes, mgrt_gfx_vram_bytes, mgrt_gfx_tex_count;
static uint32_t g_vram_target_bytes;   /* part of mgrt_gfx_vram_bytes held by render targets */
extern uint64_t mgrt_audio_lock_wait_us;
extern uint32_t mgrt_audio_lock_wait_max_us, mgrt_audio_lock_wait_n;
extern uint32_t mgrt_audio_mix_us, mgrt_audio_voices, mgrt_audio_insts;
extern uint32_t mgrt_frame_upd_us, mgrt_frame_drw_us;

static double g_dg_aw_max, g_dg_am_max, g_dg_av_max;
static double g_dg_sum_upd, g_dg_max_upd, g_dg_sum_drw, g_dg_max_drw;
static uint32_t g_dg_aw_n_max;
static uint64_t g_dg_prev_enter, g_dg_prev_end;
static uint32_t g_dg_gc_count, g_dg_page_loads, g_dg_page_evict;
static uint64_t g_dg_gc_total_us, g_dg_page_us;
static uint32_t g_dg_n, g_dg_hist[6], g_dg_hitches, g_dg_gcn, g_dg_pgn, g_dg_evn;
static double g_dg_sum_dt, g_dg_max_dt, g_dg_min_dt, g_dg_sum_work, g_dg_max_work;
static double g_dg_sum_sync, g_dg_max_sync, g_dg_sum_wait, g_dg_max_wait, g_dg_sum_fin, g_dg_max_fin, g_dg_sum_gpu;
static double g_dg_sum_swap, g_dg_max_swap;
static double g_dg_sum_q, g_dg_max_q, g_dg_sum_b, g_dg_max_b, g_dg_sum_st, g_dg_max_st;
static double g_dg_gcms, g_dg_gcms_max, g_dg_pgms, g_dg_pgms_max;
static int    g_dg_heap_min, g_dg_heap_max;

static double dg_ms(uint64_t us) { return (double)us / 1000.0; }

static uint32_t g_gc_dbg_hit, g_gc_dbg_add, g_gc_dbg_rej[8];
static int g_gc_full;
static uint32_t g_gc_gen = 1;
void mgrt_gfx_end_frame(void)
{
    uint64_t t0 = 0;
    {
        static uint32_t gcf;
        extern int mgrt_plat_log_enabled(void);
        if (mgrt_plat_log_enabled() && ((++gcf % 300u) == 0u)) {
            char gcb[200];
            void mgrt_plat_log(const char *text);
            snprintf(gcb, sizeof(gcb), "mgrt: glyphcache hit=%u add=%u rej=%u,%u,%u,%u,%u,%u,%u,%u full=%d\n",
                     (unsigned)g_gc_dbg_hit, (unsigned)g_gc_dbg_add,
                     (unsigned)g_gc_dbg_rej[0], (unsigned)g_gc_dbg_rej[1], (unsigned)g_gc_dbg_rej[2], (unsigned)g_gc_dbg_rej[3],
                     (unsigned)g_gc_dbg_rej[4], (unsigned)g_gc_dbg_rej[5], (unsigned)g_gc_dbg_rej[6], (unsigned)g_gc_dbg_rej[7], g_gc_full);
            mgrt_plat_log(gcb);
            g_gc_dbg_hit = g_gc_dbg_add = 0;
            memset(g_gc_dbg_rej, 0, sizeof(g_gc_dbg_rej));
        }
    }
    const uint64_t dg_enter = mgrt_plat_time_us();
    uint64_t dg_tfin, dg_tsync, dg_twait, dg_tend;
    {
        extern void mgrt_plat_log_tick(void);
        mgrt_plat_log_tick();
    }
    if (!g_in_frame) return;
    fps_overlay_poll();
    if (g_target != MGRT_NONE32) draw_into(MGRT_NONE32);
    batch_flush();
    const uint32_t dg_fq = g_dg_f_quads, dg_fb = g_dg_f_batches, dg_fs = g_dg_f_states;
    draw_overlay();
    draw_fps_overlay();
    sceGuFinish();
    dg_tfin = mgrt_plat_time_us();
    if (g_mgrt_profile) t0 = dg_tfin;
    sceGuSync(GU_SYNC_FINISH, GU_SYNC_WHAT_DONE);
    dg_tsync = mgrt_plat_time_us();
    if (g_vsync_wait) sceDisplayWaitVblankStart();
    dg_twait = mgrt_plat_time_us();
    if (g_mgrt_profile) mgrt_profile_add(MGRT_PROF_WAIT, dg_twait - t0);
    g_draw_buf = sceGuSwapBuffers();
    dg_tend = mgrt_plat_time_us();
    g_in_frame = false;
    while (g_retired_count > 0) {
        g_retired_count--;
        free_pixels(g_retired[g_retired_count].pixels, g_retired[g_retired_count].in_vram);
        free(g_retired[g_retired_count].clut);
    }
    {
        const uint64_t dg_dt = g_dg_prev_enter != 0 ? dg_enter - g_dg_prev_enter : 0;
        const uint64_t dg_work = g_dg_prev_end != 0 ? dg_enter - g_dg_prev_end : 0;
        fps_overlay_frame(dg_dt);
        const double dt_ms = dg_ms(dg_dt), work_ms = dg_ms(dg_work);
        const double fin_ms = dg_ms(dg_tfin - dg_enter);
        const double sync_ms = dg_ms(dg_tsync - dg_tfin), wait_ms = dg_ms(dg_twait - dg_tsync);
        const double swap_ms = dg_ms(dg_tend - dg_twait), gpu_ms = sync_ms + swap_ms;
        const uint32_t gcn = mgrt_gc_count - g_dg_gc_count;
        const double gcms = dg_ms(mgrt_gc_total_us - g_dg_gc_total_us);
        const uint32_t pgn = mgrt_page_loads - g_dg_page_loads;
        const double pgms = dg_ms(mgrt_page_us - g_dg_page_us);
        const uint32_t evn = mgrt_page_evict - g_dg_page_evict;
        {
            const uint32_t fu = mgrt_frame_upd_us, fd = mgrt_frame_drw_us;
            g_dg_sum_upd += (double)fu; if ((double)fu > g_dg_max_upd) g_dg_max_upd = (double)fu;
            g_dg_sum_drw += (double)fd; if ((double)fd > g_dg_max_drw) g_dg_max_drw = (double)fd;
        }
        const double awms = dg_ms(mgrt_audio_lock_wait_us), amms = dg_ms(mgrt_audio_mix_us);
        const double awmax = dg_ms(mgrt_audio_lock_wait_max_us);
        const uint32_t av = mgrt_audio_voices, ai = mgrt_audio_insts, awn = mgrt_audio_lock_wait_n;
        if (awms > g_dg_aw_max) g_dg_aw_max = awms;
        if (amms > g_dg_am_max) g_dg_am_max = amms;
        if ((double)av > g_dg_av_max) g_dg_av_max = (double)av;
        if (awn > g_dg_aw_n_max) g_dg_aw_n_max = awn;
        mgrt_audio_lock_wait_us = 0; mgrt_audio_lock_wait_n = 0; mgrt_audio_lock_wait_max_us = 0;
        g_dg_gc_count = mgrt_gc_count; g_dg_gc_total_us = mgrt_gc_total_us;
        g_dg_page_loads = mgrt_page_loads; g_dg_page_us = mgrt_page_us; g_dg_page_evict = mgrt_page_evict;
        if (g_dg_prev_enter != 0) {
            const int hb = dt_ms < 25.0 ? 0 : dt_ms < 42.0 ? 1 : dt_ms < 58.5 ? 2 : dt_ms < 75.0 ? 3 : dt_ms < 92.0 ? 4 : 5;
            const int heap = mgrt_core_heap_end();
            const struct mallinfo mi = mallinfo();
            char b[640];
            g_dg_n++; g_dg_hist[hb]++;
            g_dg_sum_dt += dt_ms; if (dt_ms > g_dg_max_dt) g_dg_max_dt = dt_ms;
            if (g_dg_min_dt == 0.0 || dt_ms < g_dg_min_dt) g_dg_min_dt = dt_ms;
            g_dg_sum_work += work_ms; if (work_ms > g_dg_max_work) g_dg_max_work = work_ms;
            g_dg_sum_fin += fin_ms; if (fin_ms > g_dg_max_fin) g_dg_max_fin = fin_ms;
            g_dg_sum_sync += sync_ms; if (sync_ms > g_dg_max_sync) g_dg_max_sync = sync_ms;
            g_dg_sum_wait += wait_ms; if (wait_ms > g_dg_max_wait) g_dg_max_wait = wait_ms;
            g_dg_sum_swap += swap_ms; if (swap_ms > g_dg_max_swap) g_dg_max_swap = swap_ms;
            g_dg_sum_gpu += gpu_ms;
            g_dg_sum_q += (double)dg_fq; if ((double)dg_fq > g_dg_max_q) g_dg_max_q = (double)dg_fq;
            g_dg_sum_b += (double)dg_fb; if ((double)dg_fb > g_dg_max_b) g_dg_max_b = (double)dg_fb;
            g_dg_sum_st += (double)dg_fs; if ((double)dg_fs > g_dg_max_st) g_dg_max_st = (double)dg_fs;
            g_dg_gcn += gcn; g_dg_gcms += gcms; if (gcms > g_dg_gcms_max) g_dg_gcms_max = gcms;
            g_dg_pgn += pgn; g_dg_pgms += pgms; if (pgms > g_dg_pgms_max) g_dg_pgms_max = pgms;
            g_dg_evn += evn;
            if (g_dg_heap_min == 0 || heap < g_dg_heap_min) g_dg_heap_min = heap;
            if (heap > g_dg_heap_max) g_dg_heap_max = heap;
            if (dg_dt >= 42000u) {
                g_dg_hitches++;
                snprintf(b, sizeof(b), "mgrt: HITCH n=%u dt=%.1f work=%.1f fin=%.1f sync=%.1f wait=%.1f swap=%.1f q=%u b=%u st=%u gc=%u/%.1f pg=%u/%.1f ev=%u heap=%d aw=%.1f/%.1f/%u av=%u/%u am=%.2f\n",
                         (unsigned)g_dg_n, dt_ms, work_ms, fin_ms, sync_ms, wait_ms, swap_ms,
                         (unsigned)dg_fq, (unsigned)dg_fb, (unsigned)dg_fs,
                         (unsigned)gcn, gcms, (unsigned)pgn, pgms, (unsigned)evn, heap,
                         awms, awmax, (unsigned)awn, av, ai, amms);
                /* (aw = total/max/waits on the audio mutex since last frame, av = voices) */
                mgrt_plat_log(b);
            }
            if (g_dg_n >= 120u) {
                const double dta = g_dg_sum_dt / g_dg_n, wma = g_dg_sum_work / g_dg_n;
                const double fpa = dta > 0.0 ? 1000.0 / dta : 0.0, fpm = g_dg_max_dt > 0.0 ? 1000.0 / g_dg_max_dt : 0.0;
                snprintf(b, sizeof(b),
                         "mgrt: pace %u fps=%.1f/%.1f dt=%.1f/%.1f/%.1f work=%.1f/%.1f upd=%.1f/%.1f drw=%.1f/%.1f fin=%.1f/%.1f sync=%.1f/%.1f wait=%.1f/%.1f swap=%.1f/%.1f q=%.0f/%.0f b=%.0f/%.0f st=%.0f/%.0f hist=%u,%u,%u,%u,%u,%u hit=%u gc=%u/%.1f/%.1f pg=%u/%.1f/%.1f ev=%u heap=%d/%d/%d tex=%.2fMB vram=%.2fMB tcnt=%u pgs=%u pgMB=%.2fMB mall=%.2f/%.2f/%.2f/%.2fMB tev=%u lmax=%.2fMB\n",
                         (unsigned)g_dg_n, fpa, fpm, dta, g_dg_min_dt, g_dg_max_dt, wma, g_dg_max_work,
                         dg_ms((uint64_t)g_dg_sum_upd) / g_dg_n, dg_ms((uint64_t)g_dg_max_upd),
                         dg_ms((uint64_t)g_dg_sum_drw) / g_dg_n, dg_ms((uint64_t)g_dg_max_drw),
                         g_dg_sum_fin / g_dg_n, g_dg_max_fin, g_dg_sum_sync / g_dg_n, g_dg_max_sync,
                         g_dg_sum_wait / g_dg_n, g_dg_max_wait, g_dg_sum_swap / g_dg_n, g_dg_max_swap,
                         g_dg_sum_q / g_dg_n, g_dg_max_q, g_dg_sum_b / g_dg_n, g_dg_max_b,
                         g_dg_sum_st / g_dg_n, g_dg_max_st,
                         (unsigned)g_dg_hist[0], (unsigned)g_dg_hist[1], (unsigned)g_dg_hist[2], (unsigned)g_dg_hist[3],
                         (unsigned)g_dg_hist[4], (unsigned)g_dg_hist[5], (unsigned)g_dg_hitches,
                         (unsigned)g_dg_gcn, g_dg_gcms, g_dg_gcms_max, (unsigned)g_dg_pgn, g_dg_pgms, g_dg_pgms_max,
                         (unsigned)g_dg_evn, g_dg_heap_min, g_dg_heap_max, heap,
                         (double)mgrt_gfx_main_tex_bytes / (1024.0 * 1024.0), (double)mgrt_gfx_vram_bytes / (1024.0 * 1024.0),
                         (unsigned)mgrt_gfx_tex_count, (unsigned)mgrt_page_loaded_count(),
                         (double)mgrt_page_loaded_bytes() / (1024.0 * 1024.0),
                         (double)mi.uordblks / (1024.0 * 1024.0), (double)mi.fordblks / (1024.0 * 1024.0),
                         (double)mi.arena / (1024.0 * 1024.0), (double)mi.keepcost / (1024.0 * 1024.0),
                         (unsigned)mgrt_page_trim_count(), (double)mgrt_gu_list_peak / (1024.0 * 1024.0));
                mgrt_plat_log(b);
                snprintf(b, sizeof(b), "mgrt: dgaw aw=%.1f n=%u av=%.0f am=%.2f\n",
                         g_dg_aw_max, (unsigned)g_dg_aw_n_max, g_dg_av_max, g_dg_am_max);
                mgrt_plat_log(b);
                g_dg_aw_max = g_dg_am_max = g_dg_av_max = 0.0; g_dg_aw_n_max = 0;
                g_dg_n = 0; g_dg_hitches = 0; g_dg_gcn = 0; g_dg_pgn = 0; g_dg_evn = 0;
                g_dg_sum_dt = g_dg_max_dt = g_dg_min_dt = g_dg_sum_work = g_dg_max_work = 0.0;
                g_dg_sum_fin = g_dg_max_fin = g_dg_sum_sync = g_dg_max_sync = g_dg_sum_wait = g_dg_max_wait = 0.0;
                g_dg_sum_swap = g_dg_max_swap = g_dg_sum_gpu = 0.0;
                g_dg_sum_q = g_dg_max_q = g_dg_sum_b = g_dg_max_b = g_dg_sum_st = g_dg_max_st = 0.0;
                g_dg_sum_upd = g_dg_max_upd = g_dg_sum_drw = g_dg_max_drw = 0.0;
                g_dg_gcms = g_dg_gcms_max = g_dg_pgms = g_dg_pgms_max = 0.0;
                g_dg_heap_min = g_dg_heap_max = 0;
                g_dg_hist[0] = g_dg_hist[1] = g_dg_hist[2] = g_dg_hist[3] = g_dg_hist[4] = g_dg_hist[5] = 0;
            }
        }
        g_dg_prev_enter = dg_enter;
        g_dg_prev_end = dg_tend;
    }
}

/* The profile's text (MGRT_PROFILE), drawn at the top of every frame until the next. The
 * texture is new memory each time: the GU may still read the old one (freed after the frame). */
void mgrt_gfx_overlay(const char *text)
{
    uint32_t *px;
    int       i, n = text != NULL ? (int)strlen(text) : 0;
    if (g_overlay != NULL) retire(g_overlay, false);
    g_overlay = NULL;
    if (n == 0) return;
    px = (uint32_t *)memalign(16, OVERLAY_W * OVERLAY_H * 4);
    if (px == NULL) return;
    for (i = 0; i < OVERLAY_W * OVERLAY_H; i++) px[i] = 0x80000000u;   /* half transparent black */
    for (i = 0; i < n && i < 4 * 60; i++) {
        const unsigned char *glyph = &msx[(unsigned char)text[i] * 8];
        const int            cx = (i % 60) * 8, cy = (i / 60) * 8;
        int                  row, col;
        for (row = 0; row < 8; row++)
            for (col = 0; col < 8; col++)
                if (glyph[row] & (0x80 >> col)) px[(cy + row) * OVERLAY_W + cx + col] = 0xFFFFFFFFu;
    }
    sceKernelDcacheWritebackRange(px, OVERLAY_W * OVERLAY_H * 4);
    g_overlay = px;
}

/* One quad in screen pixels, as two triangles (top left, top right, bottom right, bottom left). */
void mgrt_gfx_draw_quad(uint32_t texture, const float *xy, const float *uv, uint32_t rgba)
{
    const uint32_t abgr = to_abgr(rgba);
    float          w = 1.0f, h = 1.0f;
    Vertex        *out;
    float u0, v0, u1, v1, u2, v2, u3, v3, x0, y0, x1, y1, x2, y2, x3, y3;

    apply_state(texture);
    g_dg_f_quads++;
    out = batch_reserve(6);
    if (out == NULL) return;
    /* untransformed vertices have their texture coordinates in texels */
    if (texture < MAX_TEXTURES && g_textures[texture].pixels != NULL) {
        w = (float)g_textures[texture].width;
        h = (float)g_textures[texture].height;
    }
    u0 = uv[0] * w; v0 = uv[1] * h;
    u1 = uv[2] * w; v1 = uv[3] * h;
    u2 = uv[4] * w; v2 = uv[5] * h;
    u3 = uv[6] * w; v3 = uv[7] * h;
    x0 = xy[0]; y0 = xy[1]; x1 = xy[2]; y1 = xy[3];
    x2 = xy[4]; y2 = xy[5]; x3 = xy[6]; y3 = xy[7];
#define QV(o, U, V, X, Y) do { out[o].u = (U); out[o].v = (V); out[o].abgr = abgr; out[o].x = (X); out[o].y = (Y); out[o].z = 0.0f; } while (0)
    QV(0, u0, v0, x0, y0);
    QV(1, u1, v1, x1, y1);
    QV(2, u3, v3, x3, y3);
    QV(3, u1, v1, x1, y1);
    QV(4, u2, v2, x2, y2);
    QV(5, u3, v3, x3, y3);
#undef QV
}

typedef struct { float u, v; float x, y, z; } TileSpriteVertex;
#define TILE_SPRITE_FORMAT (GU_TEXTURE_32BITF | GU_VERTEX_32BITF | GU_TRANSFORM_2D)
/* Port (PSP) perf: many quads that share texture, colour and state in one call (tiles).
 * Equivalent to repeated mgrt_gfx_draw_quad calls with the same arguments. */
void mgrt_gfx_draw_quad_batch(uint32_t texture, const float *xy, const float *uv, int count, uint32_t rgba)
{
    const uint32_t abgr = to_abgr(rgba);
    const Texture *t;
    float          w = 1.0f, h = 1.0f;
    int            k;
    if (count <= 0) return;
    apply_state(texture);
    g_dg_f_quads += (uint32_t)count;
    t = (texture < MAX_TEXTURES && g_textures[texture].pixels != NULL) ? &g_textures[texture] : NULL;
    if (t != NULL) {
        w = (float)t->width;
        h = (float)t->height;
    }
    /* Port (PSP) perf: axis-aligned quads with increasing UVs are GU_SPRITES (2 vertices, 20 bytes
     * each) instead of 6 coloured triangles (144 bytes): same pixels, ~4x less display-list data. */
    {
        int sprites = 1;
        for (k = 0; k < count; k++) {
            const float *q = xy + k * 8;
            const float *u = uv + k * 8;
            if (!(q[1] == q[3] && q[5] == q[7] && q[0] == q[6] && q[2] == q[4] &&
                  u[0] <= u[4] && u[1] <= u[5] && q[2] >= q[0] && q[5] >= q[1])) {
                sprites = 0;
                break;
            }
        }
        if (sprites) {
            batch_flush();
            sceGuColor(abgr);
            g_dg_f_batches++;
            while (count > 0) {
                const int n = count > 256 ? 256 : count;
                TileSpriteVertex *out = (TileSpriteVertex *)sceGuGetMemory(n * 2 * (int)sizeof(TileSpriteVertex));
                int j;
                list_note(out, (size_t)n * 2u * sizeof(TileSpriteVertex));
                if (out == NULL) break;
                for (j = 0; j < n; j++, xy += 8, uv += 8) {
                    out[j * 2].u = uv[0] * w; out[j * 2].v = uv[1] * h;
                    out[j * 2].x = xy[0]; out[j * 2].y = xy[1]; out[j * 2].z = 0.0f;
                    out[j * 2 + 1].u = uv[4] * w; out[j * 2 + 1].v = uv[5] * h;
                    out[j * 2 + 1].x = xy[4]; out[j * 2 + 1].y = xy[5]; out[j * 2 + 1].z = 0.0f;
                }
                sceGuDrawArray(GU_SPRITES, TILE_SPRITE_FORMAT, n * 2, NULL, out);
                count -= n;
            }
            sceGuColor(0xFFFFFFFFu);
            return;
        }
    }
    while (count > 0) {
        int      room, n;
        Vertex  *out;
        if (g_block_size - g_block_used < 6) {
            batch_flush();
            g_block = (Vertex *)sceGuGetMemory((int)(BLOCK_VERTS * sizeof(Vertex)));
            list_note(g_block, BLOCK_VERTS * sizeof(Vertex));
            g_block_size = g_block != NULL ? BLOCK_VERTS : 0;
            g_block_used = g_batch_first = 0;
            if (g_block == NULL) return;
        }
        room = (int)((g_block_size - g_block_used) / 6u);
        n = count < room ? count : room;
        out = &g_block[g_block_used];
        g_block_used += (uint32_t)n * 6u;
        for (k = 0; k < n; k++, xy += 8, uv += 8) {
            const float u0 = uv[0] * w, v0 = uv[1] * h;
            const float u1 = uv[2] * w, v1 = uv[3] * h;
            const float u2 = uv[4] * w, v2 = uv[5] * h;
            const float u3 = uv[6] * w, v3 = uv[7] * h;
            const float x0 = xy[0], y0 = xy[1], x1 = xy[2], y1 = xy[3];
            const float x2 = xy[4], y2 = xy[5], x3 = xy[6], y3 = xy[7];
            Vertex     *o = out + (size_t)k * 6;
            o[0].u = u0; o[0].v = v0; o[0].abgr = abgr; o[0].x = x0; o[0].y = y0; o[0].z = 0.0f;
            o[1].u = u1; o[1].v = v1; o[1].abgr = abgr; o[1].x = x1; o[1].y = y1; o[1].z = 0.0f;
            o[2].u = u3; o[2].v = v3; o[2].abgr = abgr; o[2].x = x3; o[2].y = y3; o[2].z = 0.0f;
            o[3].u = u1; o[3].v = v1; o[3].abgr = abgr; o[3].x = x1; o[3].y = y1; o[3].z = 0.0f;
            o[4].u = u2; o[4].v = v2; o[4].abgr = abgr; o[4].x = x2; o[4].y = y2; o[4].z = 0.0f;
            o[5].u = u3; o[5].v = v3; o[5].abgr = abgr; o[5].x = x3; o[5].y = y3; o[5].z = 0.0f;
        }
        count -= n;
    }
}
typedef struct { int16_t u, v, x, y, z; } TileStaticV16;
#define TILE_STATIC_V16_FORMAT (GU_TEXTURE_16BIT | GU_VERTEX_16BIT | GU_TRANSFORM_3D)
/* Port (PSP) perf: static TileGrid vertex cache. Sets the camera projection once per layer;
 * vertices hold normalised 16-bit level tile coordinates and page-relative UVs. */
void mgrt_gfx_tiles_static_begin(const float *xf)
{
    ScePspFMatrix4 m, id;
    const float sx = 2.0f / (float)g_cur_w, sy = 2.0f / (float)g_cur_h;
    batch_flush();
    memset(&m, 0, sizeof(m));
    m.x.x = xf[0] * sx;
    m.y.x = xf[1] * sx;
    m.w.x = xf[2] * sx - 1.0f;
    /* GU clip-space Y grows upward (screen y grows down): flip Y. */
    m.x.y = -xf[3] * sy;
    m.y.y = -xf[4] * sy;
    m.w.y = 1.0f - xf[5] * sy;
    m.w.z = -1.0f;
    m.w.w = 1.0f;
    sceGuSetMatrix(GU_PROJECTION, &m);
    memset(&id, 0, sizeof(id));
    id.x.x = id.y.y = id.z.z = id.w.w = 1.0f;
    sceGuSetMatrix(GU_VIEW, &id);
    sceGuSetMatrix(GU_MODEL, &id);
    sceGuDisable(GU_CLIP_PLANES);
    sceGuDisable(GU_DEPTH_TEST);
    sceGuDisable(GU_ALPHA_TEST);
    sceGuDisable(GU_CULL_FACE);
    sceGuTexScale(1.0f, 1.0f);
    sceGuTexOffset(0.0f, 0.0f);
}

void mgrt_gfx_draw_tiles_static(uint32_t texture, const void *verts, int32_t sprites, uint32_t rgba)
{
    const uint32_t abgr = to_abgr(rgba);
    if (sprites <= 0) return;
    apply_state(texture);
    batch_flush();
    g_dg_f_batches++;
    g_dg_f_quads += (uint32_t)sprites;
    sceGuColor(abgr);
    sceGuDrawArray(GU_SPRITES, TILE_STATIC_V16_FORMAT, sprites * 2, NULL, verts);
    sceGuColor(0xFFFFFFFFu);
}

void mgrt_gfx_dcache_wb(const void *p, uint32_t n)
{
    if (p != NULL && n > 0) sceKernelDcacheWritebackRange((void *)p, n);
}

/* Port (PSP) perf: axis-aligned quads as GU_SPRITES (2 vertices, constant colour) instead of
 * 6 coloured triangles (12x less vertex data in the display list). */
void mgrt_gfx_draw_tiles_sprites(uint32_t texture, const float *xy, const float *uv, int count, uint32_t rgba)
{
    const uint32_t abgr = to_abgr(rgba);
    const Texture *t;
    float w = 1.0f, h = 1.0f;
    if (count <= 0) return;
    apply_state(texture);
    g_dg_f_batches++;
    g_dg_f_quads += (uint32_t)count;
    t = (texture < MAX_TEXTURES && g_textures[texture].pixels != NULL) ? &g_textures[texture] : NULL;
    if (t != NULL) { w = (float)t->width; h = (float)t->height; }
    sceGuColor(abgr);
    while (count > 0) {
        int n = count > 256 ? 256 : count;
        TileSpriteVertex *out = (TileSpriteVertex *)sceGuGetMemory(n * 2 * (int)sizeof(TileSpriteVertex));
        int k;
        list_note(out, (size_t)n * 2u * sizeof(TileSpriteVertex));
        if (out == NULL) break;
        for (k = 0; k < n; k++, xy += 8, uv += 8) {
            out[k * 2].u = uv[0] * w; out[k * 2].v = uv[1] * h;
            out[k * 2].x = xy[0]; out[k * 2].y = xy[1]; out[k * 2].z = 0.0f;
            out[k * 2 + 1].u = uv[4] * w; out[k * 2 + 1].v = uv[5] * h;
            out[k * 2 + 1].x = xy[4]; out[k * 2 + 1].y = xy[5]; out[k * 2 + 1].z = 0.0f;
        }
        sceGuDrawArray(GU_SPRITES, TILE_SPRITE_FORMAT, n * 2, NULL, out);
        count -= n;
    }
    sceGuColor(0xFFFFFFFFu);
}
/* --- textures ----------------------------------------------------------------------------- */

void mgrt_gfx_texture_caps(MgrtTextureCaps *caps)
{
    // 16-bit textures (5650/5551/4444): half the texture memory of RGBA8 on the PSP.
    caps->rgba8 = false;
    caps->pow2 = true;
    caps->min_size = 8;
    caps->max_size = 512;
    caps->cube_maps = false;
}

/* The GU's format of an asset's; -1: not one the GU takes. */
static int psm_of(int format)
{
    switch (format) {
    case MGRT_TEX_RGBA8:    return GU_PSM_8888;
    case MGRT_TEX_RGB565:
    case MGRT_TEX_RGB565_GU:   return GU_PSM_5650;
    case MGRT_TEX_ARGB1555:
    case MGRT_TEX_ARGB1555_GU: return GU_PSM_5551;
    case MGRT_TEX_ARGB4444:
    case MGRT_TEX_ARGB4444_GU: return GU_PSM_4444;
    case MGRT_TEX_T4_GU:       return GU_PSM_T4;
    case MGRT_TEX_T8_GU:       return GU_PSM_T8;
    default:                   return -1;
    }
}

static bool usable(const MgrtTextureAsset *a)
{
    const uint32_t w = a->stored_width, h = a->stored_height;
    return psm_of(a->format) >= 0 && w >= 8 && h >= 8 && w <= 512 && h <= 512 &&
           (w & (w - 1)) == 0 && (h & (h - 1)) == 0 && (a->stored_rows == 0 || a->stored_rows == h);
}

/* The 16-bit formats have red in the high bits (as the Dreamcast's, and as the core decodes
 * them); the GU's have it in the low bits. */
static void swap_red_blue(uint16_t *p, uint32_t n, int format)
{
    uint32_t i;
    switch (format) {
    case MGRT_TEX_RGB565:
        for (i = 0; i < n; i++) p[i] = (uint16_t)((p[i] >> 11) | (p[i] & 0x07E0u) | ((p[i] & 31u) << 11));
        break;
    case MGRT_TEX_ARGB1555:
        for (i = 0; i < n; i++) p[i] = (uint16_t)((p[i] & 0x83E0u) | ((p[i] >> 10) & 31u) | ((p[i] & 31u) << 10));
        break;
    default:
        for (i = 0; i < n; i++) p[i] = (uint16_t)((p[i] & 0xF0F0u) | ((p[i] >> 8) & 15u) | ((p[i] & 15u) << 8));
        break;
    }
}

/* Port (PSP) RAM: use part of the 2 MB of video memory for textures (the frame buffers take
 * ~1.39 MB; up to this budget of VRAM may hold textures + lazy render targets, leaving at
 * least ~320 KB free for any render target the game creates later). */
#define MGRT_TEX_VRAM_BUDGET (128u * 1024u)

/* Port (PSP) GE speed: swizzled textures (16-byte wide x 8-row blocks, the layout the GU
 * reads when TexMode swizzle is GU_TRUE) keep neighbour rows in the same cache lines, which
 * matters a lot for linear filtering and main-RAM textures. All textures whose row is a
 * multiple of 16 bytes and height a multiple of 8 are stored swizzled. */
static uint16_t swz_swap_word(uint16_t v, int fmt)
{
    switch (fmt) {
    case MGRT_TEX_RGB565:    return (uint16_t)((v >> 11) | (v & 0x07E0u) | ((v & 31u) << 11));
    case MGRT_TEX_ARGB1555:  return (uint16_t)((v & 0x83E0u) | ((v >> 10) & 31u) | ((v & 31u) << 10));
    case MGRT_TEX_ARGB4444:  return (uint16_t)((v & 0xF0F0u) | ((v >> 8) & 15u) | ((v & 15u) << 8));
    default:                 return v;
    }
}
static void copy_pixels(void *dst, const uint8_t *src, uint32_t row_bytes, uint32_t h, int swz, int swapfmt)
{
    if (!swz) {
        memcpy(dst, src, (size_t)row_bytes * h);
        if (swapfmt) swap_red_blue((uint16_t *)dst, row_bytes * h / 2u, swapfmt);
        return;
    }
    {
        const uint32_t wb = row_bytes / 16u, hb = h / 8u;
        uint8_t       *out = (uint8_t *)dst;
        uint32_t       bx, by;
        int            j, k;
        for (by = 0; by < hb; by++) {
            const uint8_t *rowbase = src + (size_t)by * 8u * row_bytes;
            for (bx = 0; bx < wb; bx++) {
                const uint8_t *p = rowbase + (size_t)bx * 16u;
                for (j = 0; j < 8; j++) {
                    const uint8_t *r = p + (size_t)j * row_bytes;
                    if (swapfmt) {
                        const uint16_t *rs = (const uint16_t *)r;
                        uint16_t *rd = (uint16_t *)out;
                        for (k = 0; k < 8; k++) rd[k] = swz_swap_word(rs[k], swapfmt);
                    } else {
                        memcpy(out, r, 16);
                    }
                    out += 16;
                }
            }
        }
    }
}

/* Pixels (and palette for T4/T8) of an asset into a Texture slot's memory. Pixel data goes
 * to video memory while the budget allows (saves main RAM); the palette stays in heap. */
static bool upload(const MgrtTextureAsset *a, Texture *t)
{
    const int      format = psm_of(a->format);
    const uint32_t w = a->stored_width, h = a->stored_height;
    const uint8_t *src = (const uint8_t *)(a + 1);
    void          *pixels, *clut = NULL;
    uint8_t        clut_blocks = 0;
    uint32_t       size;
    bool           in_vram = false;

    if (format == GU_PSM_T4 || format == GU_PSM_T8) {
        const uint32_t entries = format == GU_PSM_T4 ? 16u : 256u;
        size = psm_bytes((uint8_t)format, w, h);
        clut = memalign(16, entries * 4u);
        if (clut == NULL) return false;
        memcpy(clut, src, entries * 4u);
        sceKernelDcacheWritebackRange(clut, entries * 4u);
        src += entries * 4u;
        clut_blocks = (uint8_t)(entries / 8u);   /* pspgu: blocks of 8 colors (T4: 2, T8: 32) */
    } else {
        size = psm_bytes((uint8_t)format, w, h);
    }
    pixels = NULL;
    if (mgrt_gfx_vram_bytes - g_vram_target_bytes + size <= MGRT_TEX_VRAM_BUDGET) {
        pixels = vramalloc(size);
        if (pixels != NULL) in_vram = true;
    }
    if (pixels == NULL) {
        pixels = memalign(16, size);
        if (pixels == NULL) { free(clut); return false; }
    }
    {
        const uint32_t row_bytes = psm_bytes((uint8_t)format, w, 1u);
        const int      swz = (row_bytes >= 16u && (row_bytes & 15u) == 0u && h >= 8u && (h & 7u) == 0u);
        const int      swapfmt = (a->format == MGRT_TEX_RGB565 || a->format == MGRT_TEX_ARGB1555 || a->format == MGRT_TEX_ARGB4444) ? (int)a->format : 0;
        void          *dst = in_vram ? (void *)((uintptr_t)pixels | 0x40000000u) : pixels;
        copy_pixels(dst, src, row_bytes, h, swz, swapfmt);
        t->swizzled = swz != 0;
    }
    if (!in_vram) sceKernelDcacheWritebackRange(pixels, size);
    t->pixels = pixels;
    t->in_vram = in_vram;
    t->psm = (uint8_t)format;
    t->clut = clut;
    t->clut_blocks = clut_blocks;
    t->stamp = next_tex_stamp();
    return true;
}

#if defined(MGRT_PSP_LOWRAM)
/* Port (PSP) RAM: same as upload(), but streams the pixels from the package asset at
 * base_off + sizeof(MgrtTextureAsset) in 8-row chunks, avoiding a temporary full-size heap
 * block (large flat/.vt textures and streamed atlas pages). */
static bool upload_pkg(int32_t asset, uint32_t base_off, const MgrtTextureAsset *a, Texture *t)
{
    const int      format = psm_of(a->format);
    const uint32_t w = a->stored_width, h = a->stored_height;
    const uint32_t row_bytes = psm_bytes((uint8_t)format, w, 1u);
    const uint32_t entries = format == GU_PSM_T4 ? 16u : format == GU_PSM_T8 ? 256u : 0u;
    uint32_t       data_off = base_off + (uint32_t)sizeof(MgrtTextureAsset);
    void          *pixels, *clut = NULL;
    uint8_t        clut_blocks = 0;
    uint32_t       size;
    bool           in_vram = false;
    int            swz, swapfmt;
    uint8_t       *dst;
    uint32_t       wb, hb, by, bx;

    if (format < 0 || row_bytes > 2048u) return false;
    size = psm_bytes((uint8_t)format, w, h);
    if (entries) {
        clut = memalign(16, entries * 4u);
        if (clut == NULL) return false;
        if (!mgrt_package_read_into_range(asset, data_off, clut, entries * 4u)) { free(clut); return false; }
        sceKernelDcacheWritebackRange(clut, entries * 4u);
        data_off += entries * 4u;
        clut_blocks = (uint8_t)(entries / 8u);
    }
    pixels = NULL;
    if (mgrt_gfx_vram_bytes - g_vram_target_bytes + size <= MGRT_TEX_VRAM_BUDGET) {
        pixels = vramalloc(size);
        if (pixels != NULL) in_vram = true;
    }
    if (pixels == NULL) {
        pixels = memalign(16, size);
        if (pixels == NULL) { free(clut); return false; }
    }
    swz = (row_bytes >= 16u && (row_bytes & 15u) == 0u && h >= 8u && (h & 7u) == 0u);
    swapfmt = (a->format == MGRT_TEX_RGB565 || a->format == MGRT_TEX_ARGB1555 || a->format == MGRT_TEX_ARGB4444) ? (int)a->format : 0;
    dst = in_vram ? (uint8_t *)((uintptr_t)pixels | 0x40000000u) : (uint8_t *)pixels;
    wb = row_bytes / 16u;
    hb = h / 8u;
    if (swz) {
        static uint8_t sbuf[8u * 2048u];
        for (by = 0; by < hb; by++) {
            if (!mgrt_package_read_into_range(asset, data_off + by * 8u * row_bytes, sbuf, 8u * row_bytes)) goto fail;
            for (bx = 0; bx < wb; bx++) {
                uint8_t *out = dst + ((size_t)by * wb + bx) * 128u;
                int j, k;
                for (j = 0; j < 8; j++) {
                    const uint8_t *r = sbuf + (size_t)j * row_bytes + (size_t)bx * 16u;
                    if (swapfmt) {
                        const uint16_t *rs = (const uint16_t *)r;
                        uint16_t *rd = (uint16_t *)(out + (size_t)j * 16u);
                        for (k = 0; k < 8; k++) rd[k] = swz_swap_word(rs[k], swapfmt);
                    } else {
                        memcpy(out + (size_t)j * 16u, r, 16u);
                    }
                }
            }
        }
    } else {
        for (by = 0; by < h; by++) {
            uint8_t *row = dst + (size_t)by * row_bytes;
            if (!mgrt_package_read_into_range(asset, data_off + by * row_bytes, row, row_bytes)) goto fail;
            if (swapfmt) swap_red_blue((uint16_t *)row, row_bytes / 2u, swapfmt);
        }
    }
    if (!in_vram) sceKernelDcacheWritebackRange(pixels, size);
    t->pixels = pixels;
    t->in_vram = in_vram;
    t->psm = (uint8_t)format;
    t->clut = clut;
    t->clut_blocks = clut_blocks;
    t->swizzled = swz != 0;
    t->stamp = next_tex_stamp();
    return true;
fail:
    if (in_vram) vfree(pixels); else free(pixels);
    free(clut);
    return false;
}

uint32_t mgrt_gfx_texture_load_pkg(int32_t asset, uint32_t base_off, const MgrtTextureAsset *texture)
{
    uint32_t i;
    if (!usable(texture)) return MGRT_NONE32;
    for (i = 0; i < MAX_TEXTURES; i++) {
        Texture *t = &g_textures[i];
        if (t->pixels != NULL) continue;
        if (!upload_pkg(asset, base_off, texture, t)) {
            mgrt_plat_log("mgrt: no memory for a texture\n");
            return MGRT_NONE32;
        }
        t->width = texture->stored_width;
        t->height = texture->stored_height;
        t->target = false;
        t->bytes = psm_bytes(t->psm, t->width, t->height) + (t->psm == GU_PSM_T4 ? 64u : t->psm == GU_PSM_T8 ? 1024u : 0u);
        if (t->in_vram) mgrt_gfx_vram_bytes += t->bytes;
        else mgrt_gfx_main_tex_bytes += t->bytes;
        mgrt_gfx_tex_count++;
        g_fq_seen[i] = 0;
        g_state_invalidate();
        return i;
    }
    mgrt_plat_log("mgrt: more than 256 textures\n");
    return MGRT_NONE32;
}

#endif

uint32_t mgrt_gfx_texture_load(const MgrtTextureAsset *texture)
{
    uint32_t i;
    if (!usable(texture)) return MGRT_NONE32;
    for (i = 0; i < MAX_TEXTURES; i++) {
        Texture *t = &g_textures[i];
        if (t->pixels != NULL) continue;
        if (!upload(texture, t)) {
            mgrt_plat_log("mgrt: no memory for a texture\n");
            return MGRT_NONE32;
        }
        t->width = texture->stored_width;
        t->height = texture->stored_height;
        t->target = false;
        t->bytes = psm_bytes(t->psm, t->width, t->height) + (t->psm == GU_PSM_T4 ? 64u : t->psm == GU_PSM_T8 ? 1024u : 0u);
        if (t->in_vram) mgrt_gfx_vram_bytes += t->bytes;
        else mgrt_gfx_main_tex_bytes += t->bytes;
        mgrt_gfx_tex_count++;
        g_fq_seen[i] = 0;
        g_state_invalidate();   /* a slot reused for another page must be rebound */
        return i;
    }
    mgrt_plat_log("mgrt: more than 256 textures\n");
    return MGRT_NONE32;
}

/* SetData: within a frame the GU may not have read the old pixels yet (and the list cannot be
 * waited for before it is finished), so the new ones go into new memory (their format may
 * differ from the old: a 16-bit asset changed by the game arrives as RGBA8). */
bool mgrt_gfx_texture_update(uint32_t handle, const MgrtTextureAsset *texture)
{
    Texture *t = handle < MAX_TEXTURES ? &g_textures[handle] : NULL;
    Texture  tmp;
    if (t == NULL || t->pixels == NULL || t->target || !usable(texture) || t->width != texture->stored_width || t->height != texture->stored_height)
        return false;
    memset(&tmp, 0, sizeof(tmp));
    if (!upload(texture, &tmp)) return false;
    retire_tex(t->pixels, t->in_vram, t->clut);
    if (t->bytes != 0) {
        if (t->in_vram) mgrt_gfx_vram_bytes -= t->bytes;
        else mgrt_gfx_main_tex_bytes -= t->bytes;
    }
    t->pixels = tmp.pixels;
    t->in_vram = tmp.in_vram;
    t->psm = tmp.psm;
    t->clut = tmp.clut;
    t->clut_blocks = tmp.clut_blocks;
    t->swizzled = tmp.swizzled;
    t->stamp = tmp.stamp;
    t->bytes = psm_bytes(t->psm, t->width, t->height) + (t->psm == GU_PSM_T4 ? 64u : t->psm == GU_PSM_T8 ? 1024u : 0u);
    if (t->in_vram) mgrt_gfx_vram_bytes += t->bytes;
    else mgrt_gfx_main_tex_bytes += t->bytes;
    g_state_invalidate();
    return true;
}

/* Slot of the one 512x256 target (GameplayBuffers.Level, 320x180 content). -1 when no such
 * target is alive, so the next level can claim the big buffer again. */
static int g_big_target_handle = -1;

void mgrt_gfx_texture_unload(uint32_t handle)
{
    if (handle < MAX_TEXTURES && g_textures[handle].pixels != NULL) {
        if (handle == g_target) mgrt_gfx_set_target(MGRT_NONE32);
        retire_tex(g_textures[handle].pixels, g_textures[handle].in_vram, g_textures[handle].clut);
        g_textures[handle].clut = NULL;
        g_textures[handle].clut_blocks = 0;
        if (g_textures[handle].bytes != 0) {
            if (g_textures[handle].in_vram) { mgrt_gfx_vram_bytes -= g_textures[handle].bytes; if (g_textures[handle].target) g_vram_target_bytes -= g_textures[handle].bytes; }
            else mgrt_gfx_main_tex_bytes -= g_textures[handle].bytes;
            g_textures[handle].bytes = 0;
            mgrt_gfx_tex_count--;
        }
        /* free the 512x256 buffer for the next level (only a render target can own it) */
        if (g_textures[handle].target && (int)handle == g_big_target_handle)
            g_big_target_handle = -1;
        g_textures[handle].pixels = NULL;
        g_textures[handle].target = false;
        g_state_invalidate();
    }
}

/* --- glyph cache ---------------------------------------------------------------------------
 * Port (PSP) GE speed: PixelFont glyphs come from the paged GUI atlas (128x128 T4/T8 pages);
 * a line of text switches texture pages every few glyphs, and on real hardware each page
 * switch (CLUT load + bind) is expensive: the Options/menu screens rendered ~500-1400 tiny GE
 * batches per frame. Used glyphs (even those spanning several atlas pages) are decoded into
 * one 512x512 ARGB4444 cache texture, so all text of a run shares one texture and batches in
 * 1-2 draws. The cache is reset at a frame boundary when it fills; glyphs that do not fit
 * fall back to their source pages. */
#define GC_W 512
#define GC_H 512
#define GC_HASH 1024
typedef struct {
    int32_t srckey;
    int16_t px0, py0, w, h;
    int16_t cx, cy;
    uint8_t used;
} GcEntry;
static GcEntry  g_gc_tab[GC_HASH];
/* Port (PSP) perf: pre-composited black-outline + fill glyph variants (one quad instead of
 * nine). Keyed by the cached glyph rect and the stroke radius in source pixels (1/16 px). */
#define GC_OUT_HASH 512
typedef struct {
    int32_t cx, cy, w, h, radq;
    int16_t ox, oy, ow, oh;
    uint8_t used;
} GcOutEntry;
static GcOutEntry g_gco_tab[GC_OUT_HASH];
static int      g_gc_tex = -1;
static uint16_t *g_gc_pixels;
static int      g_gc_x, g_gc_y, g_gc_rowh;
static void glyph_cache_reset(void)
{
    g_gc_gen++;
    memset(g_gc_tab, 0, sizeof(g_gc_tab));
    memset(g_gco_tab, 0, sizeof(g_gco_tab));
    g_gc_x = g_gc_y = g_gc_rowh = 0;
    g_gc_full = 0;
}
uint32_t mgrt_gfx_glyph_gen(void) { return g_gc_gen; }
static void glyph_cache_frame(void)
{
    if (g_gc_full) glyph_cache_reset();
}
static int glyph_cache_create(void)
{
#if defined(MGRT_PSP_LOWRAM)
    extern int mgrt_gfx_cache_memory_tight(void);
#endif
    int i; Texture *t; void *px;
    if (g_gc_tex >= 0) return 1;
#if defined(MGRT_PSP_LOWRAM)
    /* Port (PSP) RAM: 512 KB cache only when the main heap is not tight (menus/Overworld);
     * in gameplay rooms text falls back to the normal paged glyph draw. */
    if (mgrt_gfx_cache_memory_tight()) return 0;
#endif
    for (i = 0; i < MAX_TEXTURES; i++) if (g_textures[i].pixels == NULL) break;
    if (i == MAX_TEXTURES) return 0;
    px = memalign(16, (size_t)GC_W * GC_H * 2u);
    if (px == NULL) return 0;
    t = &g_textures[i];
    memset(t, 0, sizeof(*t));
    t->pixels = px;
    t->width = GC_W; t->height = GC_H;
    t->psm = GU_PSM_4444;
    t->bytes = (uint32_t)GC_W * GC_H * 2u;
    t->stamp = next_tex_stamp();
    t->swizzled = true;   /* Port (PSP): 16-byte x 8-row swizzled: far fewer GE texture-cache misses on main-RAM text */
    t->in_vram = false;
    mgrt_gfx_main_tex_bytes += t->bytes;
    mgrt_gfx_tex_count++;
    g_gc_tex = i;
    g_gc_pixels = (uint16_t *)px;
    glyph_cache_reset();
    g_state_invalidate();
    return 1;
}
#if defined(MGRT_PSP_LOWRAM)
/* Port (PSP) RAM: free the 512 KB glyph cache on scene transitions / when the heap is tight;
 * PixelFontSize notices the new generation and falls back to the paged glyph path. */
void mgrt_gfx_glyph_cache_destroy(void)
{
    int h = g_gc_tex;
    if (h >= 0 && h < MAX_TEXTURES) {
        Texture *t = &g_textures[h];
        if (t->pixels != NULL) {
            retire_tex(t->pixels, t->in_vram, t->clut);
            if (t->in_vram) mgrt_gfx_vram_bytes -= t->bytes; else mgrt_gfx_main_tex_bytes -= t->bytes;
            if (t->bytes != 0) mgrt_gfx_tex_count--;
            memset(t, 0, sizeof(*t));
        }
    }
    g_gc_tex = -1;
    g_gc_pixels = NULL;
    glyph_cache_reset();
    g_state_invalidate();
}
#endif
static inline uint8_t gc_src_byte(const Texture *s, int x, int y, uint32_t rowbytes)
{
    const uint32_t rb_off = (s->psm == GU_PSM_T8) ? (uint32_t)x : (uint32_t)(x >> 1);
    if (!s->swizzled) return ((const uint8_t *)s->pixels)[(size_t)y * rowbytes + rb_off];
    {
        const uint32_t by = (uint32_t)y >> 3, bx = rb_off >> 4;
        const uint32_t off = by * rowbytes * 8u + bx * 128u + (uint32_t)(y & 7) * 16u + (rb_off & 15u);
        return ((const uint8_t *)s->pixels)[off];
    }
}
static uint32_t gc_hash(int32_t srckey, int px0, int py0, int w, int h)
{
    return ((uint32_t)srckey * 2654435761u) ^ ((uint32_t)px0 * 3266489917u) ^
           ((uint32_t)py0 * 668265263u) ^ ((uint32_t)w * 374761393u) ^ ((uint32_t)h * 1274126177u);
}
int32_t mgrt_gfx_glyph_cache_find(int32_t srckey, int px0, int py0, int w, int h,
                                  uint32_t *out_tex, float *u0, float *v0, float *u1, float *v1)
{
    int idx, probe;
    if (g_gc_tex < 0) return 0;
    idx = (int)(gc_hash(srckey, px0, py0, w, h) & (GC_HASH - 1));
    for (probe = 0; probe < GC_HASH; probe++) {
        GcEntry *e = &g_gc_tab[idx];
        if (!e->used) return 0;
        if (e->srckey == srckey && e->px0 == px0 && e->py0 == py0 && e->w == w && e->h == h) {
            *out_tex = (uint32_t)g_gc_tex;
            *u0 = (float)e->cx / (float)GC_W; *v0 = (float)e->cy / (float)GC_H;
            *u1 = (float)(e->cx + w) / (float)GC_W; *v1 = (float)(e->cy + h) / (float)GC_H;
            g_gc_dbg_hit++;
            return 1;
        }
        idx = (idx + 1) & (GC_HASH - 1);
    }
    return 0;
}
int32_t mgrt_gfx_glyph_cache_alloc(int w, int h, int *out_cx, int *out_cy)
{
    if (w <= 0 || h <= 0 || w > GC_W || h > GC_H) { g_gc_dbg_rej[4]++; return 0; }
    if (!glyph_cache_create()) { g_gc_dbg_rej[5]++; return 0; }
    if (g_gc_x + w > GC_W) { g_gc_x = 0; g_gc_y += g_gc_rowh; g_gc_rowh = 0; }
    if (g_gc_y + h > GC_H) { g_gc_dbg_rej[7]++; g_gc_full = 1; return 0; }
    *out_cx = g_gc_x; *out_cy = g_gc_y;
    g_gc_x += w;
    if (h > g_gc_rowh) g_gc_rowh = h;
    return 1;
}
static inline uint16_t *gc_dst_pixel(int x, int y)
{
    const uint32_t off = ((uint32_t)(y >> 3) * (uint32_t)(GC_W * 2 * 8)) +
                         ((uint32_t)(x >> 3) * 128u) +
                         ((uint32_t)(y & 7) * 16u) +
                         ((uint32_t)(x & 7) * 2u);
    return (uint16_t *)((uint8_t *)g_gc_pixels + off);
}
int32_t mgrt_gfx_glyph_cache_copy(uint32_t srctex, int dx, int dy, int sx, int sy, int sw, int sh)
{
    Texture *src;
    const uint32_t *clut;
    uint32_t rowbytes;
    int x, y;
    if (srctex >= MAX_TEXTURES || g_gc_pixels == NULL) { g_gc_dbg_rej[0]++; return 0; }
    src = &g_textures[srctex];
    if (src->pixels == NULL || src->target || src->clut == NULL) { g_gc_dbg_rej[1]++; return 0; }
    if (src->psm != GU_PSM_T8 && src->psm != GU_PSM_T4) { g_gc_dbg_rej[2]++; return 0; }
    if (sw <= 0 || sh <= 0 || sx < 0 || sy < 0 || sx + sw > src->width || sy + sh > src->height ||
        dx < 0 || dy < 0 || dx + sw > GC_W || dy + sh > GC_H) { g_gc_dbg_rej[3]++; return 0; }
    clut = (const uint32_t *)src->clut;
    rowbytes = src->psm == GU_PSM_T8 ? (uint32_t)src->width : (uint32_t)((src->width + 1) >> 1);
    for (y = 0; y < sh; y++) {
        if (src->psm == GU_PSM_T8) {
            for (x = 0; x < sw; x++) {
                uint32_t p = clut[gc_src_byte(src, sx + x, sy + y, rowbytes)];
                *gc_dst_pixel(dx + x, dy + y) = (uint16_t)(((p >> 4) & 15u) | (((p >> 12) & 15u) << 4) | (((p >> 20) & 15u) << 8) | (((p >> 28) & 15u) << 12));
            }
        } else {
            for (x = 0; x < sw; x++) {
                const int px = sx + x;
                const uint8_t byte = gc_src_byte(src, px, sy + y, rowbytes);
                uint32_t p = clut[(px & 1) ? (byte >> 4) : (byte & 15u)];
                *gc_dst_pixel(dx + x, dy + y) = (uint16_t)(((p >> 4) & 15u) | (((p >> 12) & 15u) << 4) | (((p >> 20) & 15u) << 8) | (((p >> 28) & 15u) << 12));
            }
        }
    }
    {
        const int sy0 = dy >> 3, sy1 = (dy + sh - 1) >> 3;
        sceKernelDcacheWritebackRange((uint8_t *)g_gc_pixels + (size_t)sy0 * (GC_W * 2u * 8u),
                                      (size_t)(sy1 - sy0 + 1) * (GC_W * 2u * 8u));
    }
    return 1;
}
int32_t mgrt_gfx_glyph_cache_add(int32_t srckey, int px0, int py0, int w, int h, int cx, int cy,
                                 uint32_t *out_tex, float *u0, float *v0, float *u1, float *v1)
{
    int idx, probe;
    if (g_gc_tex < 0) return 0;
    idx = (int)(gc_hash(srckey, px0, py0, w, h) & (GC_HASH - 1));
    for (probe = 0; probe < GC_HASH; probe++) {
        if (!g_gc_tab[idx].used) break;
        idx = (idx + 1) & (GC_HASH - 1);
    }
    if (probe >= GC_HASH) { g_gc_dbg_rej[6]++; g_gc_full = 1; return 0; }
    sceGuTexFlush();
    g_gc_tab[idx].srckey = srckey;
    g_gc_tab[idx].px0 = (int16_t)px0; g_gc_tab[idx].py0 = (int16_t)py0;
    g_gc_tab[idx].w = (int16_t)w; g_gc_tab[idx].h = (int16_t)h;
    g_gc_tab[idx].cx = (int16_t)cx; g_gc_tab[idx].cy = (int16_t)cy;
    g_gc_tab[idx].used = 1;
    g_gc_dbg_add++;
    *out_tex = (uint32_t)g_gc_tex;
    *u0 = (float)cx / (float)GC_W; *v0 = (float)cy / (float)GC_H;
    *u1 = (float)(cx + w) / (float)GC_W; *v1 = (float)(cy + h) / (float)GC_H;
    return 1;
}

static void gc_writeback(int dy, int sh)
{
    const int sy0 = dy >> 3, sy1 = (dy + sh - 1) >> 3;
    sceKernelDcacheWritebackRange((uint8_t *)g_gc_pixels + (size_t)sy0 * (GC_W * 2u * 8u),
                                  (size_t)(sy1 - sy0 + 1) * (GC_W * 2u * 8u));
}
static inline float gc_src_alpha(int cx, int cy, int w, int h, float fx, float fy)
{
    int x0 = (int)floorf(fx), y0 = (int)floorf(fy);
    float tx = fx - (float)x0, ty = fy - (float)y0;
    float a00, a10, a01, a11;
    const float inv = 1.0f / 15.0f;
    if (x0 >= w || y0 >= h || x0 + 1 < 0 || y0 + 1 < 0) return 0.0f;
    a00 = (x0 >= 0 && x0 < w && y0 >= 0 && y0 < h) ? (float)((*gc_dst_pixel(cx + x0, cy + y0) >> 12) & 15u) * inv : 0.0f;
    a10 = (x0 + 1 >= 0 && x0 + 1 < w && y0 >= 0 && y0 < h) ? (float)((*gc_dst_pixel(cx + x0 + 1, cy + y0) >> 12) & 15u) * inv : 0.0f;
    a01 = (x0 >= 0 && x0 < w && y0 + 1 >= 0 && y0 + 1 < h) ? (float)((*gc_dst_pixel(cx + x0, cy + y0 + 1) >> 12) & 15u) * inv : 0.0f;
    a11 = (x0 + 1 >= 0 && x0 + 1 < w && y0 + 1 >= 0 && y0 + 1 < h) ? (float)((*gc_dst_pixel(cx + x0 + 1, cy + y0 + 1) >> 12) & 15u) * inv : 0.0f;
    return (a00 * (1.0f - tx) + a10 * tx) * (1.0f - ty) + (a01 * (1.0f - tx) + a11 * tx) * ty;
}
static uint32_t gco_hash(int cx, int cy, int w, int h, int radq)
{
    return ((uint32_t)cx * 2654435761u) ^ ((uint32_t)cy * 3266489917u) ^
           ((uint32_t)w * 668265263u) ^ ((uint32_t)h * 374761393u) ^ ((uint32_t)radq * 1274126177u);
}
static inline int gco_at(const uint8_t *buf, int w, int h, int x, int y)
{
    return (x >= 0 && x < w && y >= 0 && y < h) ? (int)buf[(size_t)y * (size_t)w + (size_t)x] : 0;
}
static inline float gco_samp(const uint8_t *buf, int w, int h, float fx, float fy)
{
    int x0 = (int)floorf(fx), y0 = (int)floorf(fy);
    float tx = fx - (float)x0, ty = fy - (float)y0;
    float a00 = (float)gco_at(buf, w, h, x0, y0);
    float a10 = (float)gco_at(buf, w, h, x0 + 1, y0);
    float a01 = (float)gco_at(buf, w, h, x0, y0 + 1);
    float a11 = (float)gco_at(buf, w, h, x0 + 1, y0 + 1);
    return ((a00 * (1.0f - tx) + a10 * tx) * (1.0f - ty) + (a01 * (1.0f - tx) + a11 * tx) * ty) * (1.0f / 15.0f);
}
int32_t mgrt_gfx_glyph_outline_cache(uint32_t srctex, float su0, float sv0, float su1, float sv1,
                                     float radius, float *out_pad, uint32_t *out_tex,
                                     float *ou0, float *ov0, float *ou1, float *ov1)
{
    int ix0, iy0, ix1, iy1, cx, cy, w, h, radq, pad, ow, oh, ox, oy, idx, probe, x, y, k;
    uint8_t *abuf;
    float r, offs[8][2];
    if (g_gc_tex < 0 || g_gc_pixels == NULL || (int32_t)srctex != g_gc_tex) return 0;
    ix0 = (int)(su0 * (float)GC_W + 0.5f); iy0 = (int)(sv0 * (float)GC_H + 0.5f);
    ix1 = (int)(su1 * (float)GC_W + 0.5f); iy1 = (int)(sv1 * (float)GC_H + 0.5f);
    cx = ix0; cy = iy0; w = ix1 - ix0; h = iy1 - iy0;
    if (w <= 0 || h <= 0 || w > 256 || h > 256 || cx < 0 || cy < 0 || cx + w > GC_W || cy + h > GC_H) return 0;
    radq = (int)(radius * 16.0f + 0.5f);
    if (radq < 1 || radq > 64) return 0;
    idx = (int)(gco_hash(cx, cy, w, h, radq) & (GC_OUT_HASH - 1));
    for (probe = 0; probe < GC_OUT_HASH; probe++) {
        GcOutEntry *e = &g_gco_tab[idx];
        if (!e->used) break;
        if (e->cx == cx && e->cy == cy && e->w == w && e->h == h && e->radq == radq) {
            *out_pad = (float)((e->ow - w) / 2);
            *out_tex = (uint32_t)g_gc_tex;
            *ou0 = (float)e->ox / (float)GC_W; *ov0 = (float)e->oy / (float)GC_H;
            *ou1 = (float)(e->ox + e->ow) / (float)GC_W; *ov1 = (float)(e->oy + e->oh) / (float)GC_H;
            return 1;
        }
        idx = (idx + 1) & (GC_OUT_HASH - 1);
    }
    pad = (radq + 15) / 16 + 1;
    ow = w + pad * 2; oh = h + pad * 2;
    abuf = (uint8_t *)malloc((size_t)w * (size_t)h);
    if (abuf == NULL) return 0;
    if (!mgrt_gfx_glyph_cache_alloc(ow, oh, &ox, &oy)) { free(abuf); return 0; }
    for (y = 0; y < h; y++)
        for (x = 0; x < w; x++)
            abuf[(size_t)y * (size_t)w + (size_t)x] = (uint8_t)((*gc_dst_pixel(cx + x, cy + y) >> 12) & 15u);
    r = (float)radq / 16.0f;
    k = 0;
    {
        int dyi, dxi;
        const float vals[3] = { -r, 0.0f, r };
        for (dyi = 0; dyi < 3; dyi++) for (dxi = 0; dxi < 3; dxi++) {
            if (dxi == 1 && dyi == 1) continue;
            offs[k][0] = vals[dxi]; offs[k][1] = vals[dyi]; k++;
        }
    }
    if ((radq & 15) == 0) {
        const int ri = radq >> 4;
        int dxs[9], dys[9], n = 0, dyi, dxi;
        for (dyi = -1; dyi <= 1; dyi++) for (dxi = -1; dxi <= 1; dxi++) {
            if (!dxi && !dyi) continue;
            dxs[n] = dxi * ri; dys[n] = dyi * ri; n++;
        }
        for (y = 0; y < oh; y++) {
            for (x = 0; x < ow; x++) {
                const int gx = x - pad, gy = y - pad;
                const int afi = gco_at(abuf, w, h, gx, gy);
                float a_f = (float)afi * (1.0f / 15.0f), not_s = 1.0f, a_tot;
                int cf, ca;
                uint16_t word;
                for (k = 0; k < 8; k++) {
                    int ai = gco_at(abuf, w, h, gx - dxs[k], gy - dys[k]);
                    not_s *= (1.0f - (float)ai * (1.0f / 15.0f));
                }
                a_tot = a_f + (1.0f - not_s) * (1.0f - a_f);
                cf = (int)(a_f * 15.0f + 0.5f); if (cf > 15) cf = 15; else if (cf < 0) cf = 0;
                ca = (int)(a_tot * 15.0f + 0.5f); if (ca > 15) ca = 15; else if (ca < 0) ca = 0;
                word = (uint16_t)(cf | (cf << 4) | (cf << 8) | (ca << 12));
                *gc_dst_pixel(ox + x, oy + y) = word;
            }
        }
    } else {
        for (y = 0; y < oh; y++) {
            for (x = 0; x < ow; x++) {
                const float gx = (float)(x - pad), gy = (float)(y - pad);
                float a_f = gco_samp(abuf, w, h, gx, gy), not_s = 1.0f, a_tot;
                int cf, ca;
                uint16_t word;
                for (k = 0; k < 8; k++) {
                    float a = gco_samp(abuf, w, h, gx - offs[k][0], gy - offs[k][1]);
                    not_s *= (1.0f - a);
                }
                a_tot = a_f + (1.0f - not_s) * (1.0f - a_f);
                cf = (int)(a_f * 15.0f + 0.5f); if (cf > 15) cf = 15; else if (cf < 0) cf = 0;
                ca = (int)(a_tot * 15.0f + 0.5f); if (ca > 15) ca = 15; else if (ca < 0) ca = 0;
                word = (uint16_t)(cf | (cf << 4) | (cf << 8) | (ca << 12));
                *gc_dst_pixel(ox + x, oy + y) = word;
            }
        }
    }
    free(abuf);
    gc_writeback(oy, oh);
    sceGuTexFlush();
    idx = (int)(gco_hash(cx, cy, w, h, radq) & (GC_OUT_HASH - 1));
    for (probe = 0; probe < GC_OUT_HASH; probe++) {
        if (!g_gco_tab[idx].used) break;
        idx = (idx + 1) & (GC_OUT_HASH - 1);
    }
    if (probe < GC_OUT_HASH) {
        GcOutEntry *e = &g_gco_tab[idx];
        e->cx = cx; e->cy = cy; e->w = w; e->h = h; e->radq = radq;
        e->ox = (int16_t)ox; e->oy = (int16_t)oy; e->ow = (int16_t)ow; e->oh = (int16_t)oh;
        e->used = 1;
    }
    *out_pad = (float)pad;
    *out_tex = (uint32_t)g_gc_tex;
    *ou0 = (float)ox / (float)GC_W; *ov0 = (float)oy / (float)GC_H;
    *ou1 = (float)(ox + ow) / (float)GC_W; *ov1 = (float)(oy + oh) / (float)GC_H;
    return 1;
}

/* --- multi-page sprite cache (title logo/title, menu icons, cards...) -------------------- */
#define SPC_W 512
#define SPC_H 512
#define SPC_N 1
static int       g_spc_tex[SPC_N] = { -1 };
static uint16_t *g_spc_pixels[SPC_N] = { NULL };
static int       g_spc_dy0[SPC_N] = { SPC_H }, g_spc_dy1[SPC_N] = { -1 };
static inline uint16_t *spc_dst_pixel(int slot, int x, int y)
{
    const uint32_t off = ((uint32_t)(y >> 3) * (uint32_t)(SPC_W * 2 * 8)) +
                         ((uint32_t)(x >> 3) * 128u) +
                         ((uint32_t)(y & 7) * 16u) +
                         ((uint32_t)(x & 7) * 2u);
    return (uint16_t *)((uint8_t *)g_spc_pixels[slot] + off);
}
int32_t mgrt_gfx_sprite_cache_create(int slot)
{
    int i;
    Texture *t;
    void *px;
    if (slot < 0 || slot >= SPC_N) return -1;
    if (g_spc_tex[slot] >= 0) return g_spc_tex[slot];
    for (i = 0; i < MAX_TEXTURES; i++) if (g_textures[i].pixels == NULL) break;
    if (i >= MAX_TEXTURES) return -1;
    px = memalign(16, (size_t)SPC_W * SPC_H * 2u);
    if (px == NULL) return -1;
    t = &g_textures[i];
    memset(t, 0, sizeof(*t));
    t->pixels = px;
    t->width = SPC_W; t->height = SPC_H;
    t->psm = GU_PSM_4444;
    t->bytes = (uint32_t)SPC_W * SPC_H * 2u;
    t->stamp = next_tex_stamp();
    t->swizzled = true;
    t->in_vram = false;
    mgrt_gfx_main_tex_bytes += t->bytes;
    mgrt_gfx_tex_count++;
    g_spc_tex[slot] = i;
    g_spc_pixels[slot] = (uint16_t *)px;
    g_spc_dy0[slot] = SPC_H; g_spc_dy1[slot] = -1;
    g_state_invalidate();
    return g_spc_tex[slot];
}
void mgrt_gfx_sprite_cache_write_row(int slot, int x, int y, int w, const uint16_t *row)
{
    int i;
    if (slot < 0 || slot >= SPC_N || g_spc_pixels[slot] == NULL || y < 0 || y >= SPC_H) return;
    if (x < 0) { row -= x; w += x; x = 0; }
    if (x + w > SPC_W) w = SPC_W - x;
    for (i = 0; i < w; i++) *spc_dst_pixel(slot, x + i, y) = row[i];
    if (y < g_spc_dy0[slot]) g_spc_dy0[slot] = y;
    if (y > g_spc_dy1[slot]) g_spc_dy1[slot] = y;
}
void mgrt_gfx_sprite_cache_flush(int slot)
{
    if (slot >= 0 && slot < SPC_N && g_spc_pixels[slot] != NULL && g_spc_dy1[slot] >= g_spc_dy0[slot]) {
        const int sy0 = g_spc_dy0[slot] >> 3, sy1 = g_spc_dy1[slot] >> 3;
        sceKernelDcacheWritebackRange((uint8_t *)g_spc_pixels[slot] + (size_t)sy0 * (size_t)(SPC_W * 2 * 8),
                                      (size_t)(sy1 - sy0 + 1) * (size_t)(SPC_W * 2 * 8));
        sceGuTexFlush();
    }
    if (slot >= 0 && slot < SPC_N) { g_spc_dy0[slot] = SPC_H; g_spc_dy1[slot] = -1; }
}

void mgrt_gfx_sprite_cache_destroy(void)
{
    int s;
    for (s = 0; s < SPC_N; s++) {
        int h = g_spc_tex[s];
        if (h >= 0 && h < MAX_TEXTURES) {
            Texture *t = &g_textures[h];
            if (t->pixels != NULL) {
                retire_tex(t->pixels, t->in_vram, t->clut);
                if (t->in_vram) mgrt_gfx_vram_bytes -= t->bytes; else mgrt_gfx_main_tex_bytes -= t->bytes;
                if (t->bytes != 0) mgrt_gfx_tex_count--;
                memset(t, 0, sizeof(*t));
            }
        }
        g_spc_tex[s] = -1;
        g_spc_pixels[s] = NULL;
        g_spc_dy0[s] = SPC_H;
        g_spc_dy1[s] = -1;
    }
    g_state_invalidate();
}

static int g_disc_tex = -1;
int32_t mgrt_gfx_disc_texture(void)
{
    int i, x, y;
    Texture *t;
    uint16_t *px;
    if (g_disc_tex >= 0) return g_disc_tex;
    for (i = 0; i < MAX_TEXTURES; i++) if (g_textures[i].pixels == NULL) break;
    if (i >= MAX_TEXTURES) return -1;
    px = (uint16_t *)memalign(16, 32u * 32u * 2u);
    if (px == NULL) return -1;
    for (y = 0; y < 32; y++) for (x = 0; x < 32; x++) {
        const float dx = (float)x + 0.5f - 16.0f, dy = (float)y + 0.5f - 16.0f;
        const float d = sqrtf(dx * dx + dy * dy);
        float a = 15.0f - d + 0.5f;
        int n;
        uint16_t w;
        if (a < 0.0f) a = 0.0f; else if (a > 1.0f) a = 1.0f;
        n = (int)(a * 15.0f + 0.5f);
        w = (uint16_t)(n | (n << 4) | (n << 8) | (n << 12));
        {
            const uint32_t off = ((uint32_t)(y >> 3) * (32u * 2u * 8u)) + ((uint32_t)(x >> 3) * 128u) +
                                 ((uint32_t)(y & 7) * 16u) + ((uint32_t)(x & 7) * 2u);
            *(uint16_t *)((uint8_t *)px + off) = w;
        }
    }
    sceKernelDcacheWritebackRange(px, 32u * 32u * 2u);
    t = &g_textures[i];
    memset(t, 0, sizeof(*t));
    t->pixels = px;
    t->width = 32; t->height = 32;
    t->psm = GU_PSM_4444;
    t->bytes = 32u * 32u * 2u;
    t->stamp = next_tex_stamp();
    t->swizzled = true;
    t->in_vram = false;
    mgrt_gfx_main_tex_bytes += t->bytes;
    mgrt_gfx_tex_count++;
    g_disc_tex = i;
    g_state_invalidate();
    return g_disc_tex;
}
int32_t mgrt_gfx_texture_read_4444(uint32_t plat, int x, int y, int w, int h, uint16_t *dst)
{
    Texture *t;
    const uint8_t *base;
    uint32_t rowbytes;
    int bpp, xx, yy;
    if (plat >= MAX_TEXTURES) return 0;
    t = &g_textures[plat];
    if (t->pixels == NULL) return 0;
    base = t->in_vram ? (const uint8_t *)((uintptr_t)t->pixels | 0x40000000u) : (const uint8_t *)t->pixels;
    rowbytes = t->psm == GU_PSM_T8 ? (uint32_t)t->width :
               t->psm == GU_PSM_T4 ? (uint32_t)((t->width + 1) >> 1) :
               t->psm == GU_PSM_4444 || t->psm == GU_PSM_5551 || t->psm == GU_PSM_5650 ? (uint32_t)t->width * 2u :
               t->psm == GU_PSM_8888 ? (uint32_t)t->width * 4u : 0u;
    bpp = t->psm == GU_PSM_T8 ? 1 : t->psm == GU_PSM_T4 ? 1 : t->psm == GU_PSM_8888 ? 4 : 2;
    if (rowbytes == 0u || x < 0 || y < 0 || x + w > t->width || y + h > t->height) return 0;
    if (t->psm != GU_PSM_T4 && t->psm != GU_PSM_T8 && t->psm != GU_PSM_4444 &&
        t->psm != GU_PSM_5551 && t->psm != GU_PSM_5650 && t->psm != GU_PSM_8888) return 0;
    for (yy = 0; yy < h; yy++) {
        for (xx = 0; xx < w; xx++) {
            const int px = x + xx, py = y + yy;
            uint32_t rb_off, off;
            uint16_t out = 0;
            if (t->psm == GU_PSM_T8) rb_off = (uint32_t)px;
            else if (t->psm == GU_PSM_T4) rb_off = (uint32_t)(px >> 1);
            else rb_off = (uint32_t)px * (uint32_t)bpp;
            if (t->swizzled)
                off = ((uint32_t)py >> 3) * (rowbytes * 8u) + (rb_off >> 4) * 128u + ((uint32_t)py & 7u) * 16u + (rb_off & 15u);
            else
                off = (uint32_t)py * rowbytes + rb_off;
            if (t->psm == GU_PSM_T8 || t->psm == GU_PSM_T4) {
                const uint8_t *clut = (const uint8_t *)t->clut;
                if (clut != NULL) {
                    const uint8_t byte = base[off];
                    const int idx = t->psm == GU_PSM_T8 ? (int)byte : ((px & 1) ? (int)(byte >> 4) : (int)(byte & 15));
                    uint32_t p;
                    memcpy(&p, clut + (size_t)idx * 4u, 4);
                    out = (uint16_t)(((p >> 4) & 15u) | (((p >> 12) & 15u) << 4) | (((p >> 20) & 15u) << 8) | (((p >> 28) & 15u) << 12));
                }
            } else if (t->psm == GU_PSM_4444) {
                uint16_t v; memcpy(&v, base + off, 2); out = v;
            } else if (t->psm == GU_PSM_5551) {
                uint16_t v; memcpy(&v, base + off, 2);
                out = (uint16_t)(((v & 31u) >> 1) | ((((v >> 5) & 31u) >> 1) << 4) | ((((v >> 10) & 31u) >> 1) << 8) | (((v >> 15) & 1u) ? (15u << 12) : 0u));
            } else if (t->psm == GU_PSM_5650) {
                uint16_t v; memcpy(&v, base + off, 2);
                out = (uint16_t)(((v & 31u) >> 1) | ((((v >> 5) & 63u) >> 2) << 4) | ((((v >> 11) & 31u) >> 1) << 8) | (15u << 12));
            } else {
                uint32_t v; memcpy(&v, base + off, 4);
                out = (uint16_t)(((v >> 4) & 15u) | (((v >> 12) & 15u) << 4) | (((v >> 20) & 15u) << 8) | (((v >> 28) & 15u) << 12));
            }
            dst[(size_t)yy * (size_t)w + (size_t)xx] = out;
        }
    }
    return 1;
}



/* --- render targets ------------------------------------------------------------------------ */

/* A target is a texture in video memory the GU draws into (unswizzled: a frame buffer's
 * layout), at least 64 pixels wide (a frame buffer's row is a multiple of 64). It uses the
 * screen's depth buffer, so a target taller than the screen draws without depth. The alpha
 * of its pixels is the GU's stencil channel: Clear sets it, and every pixel drawn makes it
 * 255 (MonoGame would blend it: a translucent sprite on a transparent target stays partly
 * transparent there). */

static uint32_t next_pow2(uint32_t v, uint32_t min)
{
    uint32_t p = min;
    while (p < v) p <<= 1;
    return p;
}

/* Fills a free slot with a render target of sw x sh stored pixels holding cw x ch content. */
static bool target_init(uint32_t i, uint32_t w, uint32_t h, uint32_t sw, uint32_t sh,
                        uint32_t cw, uint32_t ch, uint32_t bytes, uint16_t *stored_w,
                        uint16_t *stored_h, uint16_t *content_w, uint16_t *content_h)
{
    Texture *t = &g_textures[i];
    t->pixels = vramalloc(bytes);
    if (t->pixels == NULL) return false;
    memset((void *)((uintptr_t)t->pixels | 0x40000000u), 0, bytes);   /* uncached */
    t->width = (uint16_t)sw;
    t->height = (uint16_t)sh;
    t->cw = (uint16_t)cw;
    t->ch = (uint16_t)ch;
    t->sx = (float)cw / (float)w;
    t->sy = (float)ch / (float)h;
    t->in_vram = true;
    t->target = true;
    t->psm = GU_PSM_8888;
    t->swizzled = false;
    t->stamp = next_tex_stamp();
    t->bytes = bytes;
    mgrt_gfx_vram_bytes += t->bytes;
    g_vram_target_bytes += t->bytes;
    mgrt_gfx_tex_count++;
    *stored_w = (uint16_t)sw;
    *stored_h = (uint16_t)sh;
    *content_w = (uint16_t)cw;
    *content_h = (uint16_t)ch;
    g_fq_seen[i] = 0;
    {
        char b[160];
        snprintf(b, sizeof(b),
                 "mgrt: TARGET %dx%d stored=%ux%u content=%ux%u bytes=%u vram=%.2fMB\n",
                 (int)w, (int)h, (unsigned)sw, (unsigned)sh, (unsigned)cw, (unsigned)ch,
                 (unsigned)bytes, (double)mgrt_gfx_vram_bytes / (1024.0 * 1024.0));
        mgrt_plat_log(b);
    }
    return true;
}

uint32_t mgrt_gfx_target_create(int width, int height, uint16_t *stored_w, uint16_t *stored_h,
                                uint16_t *content_w, uint16_t *content_h)
{
    /* Port (PSP): gameplay is drawn to GameplayBuffers.Level (logical 320x180) and then
     * composited to the screen. Storing it at 160x90 (256x128, 128 KB) made the whole level
     * look half-resolution on real hardware. So the first 320x180 target takes over the one
     * 512x256 buffer (512 KB VRAM) left after the screen buffers; every other target (and any
     * further 320x180 one) degrades to a power-of-two scale of at most 512x512 / 64K pixels
     * (256 KB). Texture pages stay in main RAM (MGRT_TEX_VRAM_BUDGET is 32 KB). */
    uint32_t scale, sw, sh, cw, ch, i;
    if (width <= 0 || height <= 0) return MGRT_NONE32;
    for (i = 0; i < MAX_TEXTURES; i++) if (g_textures[i].pixels == NULL) break;
    if (i == MAX_TEXTURES) {
        mgrt_plat_log("mgrt: more than 256 textures\n");
        return MGRT_NONE32;
    }
    if (width == 320 && height == 180) {
        if (g_big_target_handle < 0) {
            /* full resolution: 320x180 content in a 512x256 stored target */
            if (target_init(i, 320, 180, 512, 256, 320, 180, 512u * 256u * 4u,
                            stored_w, stored_h, content_w, content_h)) {
                g_big_target_handle = (int)i;
                return i;
            }
            /* intermediate: 256x144 content in a 256x256 stored target (256 KB) */
            if (target_init(i, 320, 180, 256, 256, 256, 144, 256u * 256u * 4u,
                            stored_w, stored_h, content_w, content_h)) {
                return i;
            }
        }
        /* the big buffer is taken: fall through to the scaled loop */
    }
    for (scale = 1; scale <= 32; scale <<= 1) {
        cw = ((uint32_t)width + scale - 1u) / scale;
        ch = ((uint32_t)height + scale - 1u) / scale;
        sw = next_pow2(cw, 64);
        sh = next_pow2(ch, 8);
        if (sw > 512 || sh > 512 || sw * sh > 65536u) continue;
        if (target_init(i, (uint32_t)width, (uint32_t)height, sw, sh, cw, ch, sw * sh * 4u,
                        stored_w, stored_h, content_w, content_h))
            return i;
    }
    mgrt_plat_log("mgrt: no video memory for a render target\n");
    return MGRT_NONE32;
}
/* Points the GU at a target (or the screen's buffer) with its size. */
static void draw_into(uint32_t target)
{
    const Texture *t = target < MAX_TEXTURES && g_textures[target].target ? &g_textures[target] : NULL;
    if (t != NULL) {
        sceGuDrawBufferList(GU_PSM_8888, vrelptr(t->pixels), t->width);
        g_cur_w = t->width;
        g_cur_h = t->height;
        g_cur_sx = t->sx;
        g_cur_sy = t->sy;
        g_target = target;
    } else {
        sceGuDrawBufferList(GU_PSM_8888, g_draw_buf, BUFFER_W);
        g_cur_w = SCREEN_W;
        g_cur_h = SCREEN_H;
        g_cur_sx = 1.0f;
        g_cur_sy = 1.0f;
        g_target = MGRT_NONE32;
    }
    /* a target's alpha (the stencil channel) becomes opaque where something is drawn: the
     * screen's does not matter */
    if (t != NULL) {
        sceGuEnable(GU_STENCIL_TEST);
        sceGuStencilFunc(GU_ALWAYS, 0xFF, 0xFF);
        sceGuStencilOp(GU_KEEP, GU_KEEP, GU_REPLACE);
    } else {
        sceGuDisable(GU_STENCIL_TEST);
    }
    sceGuOffset(2048 - g_cur_w / 2, 2048 - g_cur_h / 2);
    sceGuViewport(2048, 2048, g_cur_w, g_cur_h);
    set_scissor(0, 0, g_cur_w, g_cur_h);
    g_state_invalidate();
}

void mgrt_gfx_set_target(uint32_t target)
{
    if (!g_in_frame) return;
    if (target == g_target) return;
    batch_flush();
    draw_into(target);
    sceGuTexFlush();   /* what was drawn may be read as a texture next */
}

bool mgrt_gfx_target_read(uint32_t target, uint8_t *rgba, int width, int height)
{
    const Texture *t;
    int            y;
    if (target >= MAX_TEXTURES || !g_textures[target].target) return false;
    t = &g_textures[target];
    if (g_in_frame) {   /* wait for what was drawn so far, then go on with a new list */
        batch_flush();
        sceGuFinish();
        sceGuSync(GU_SYNC_FINISH, GU_SYNC_WHAT_DONE);
        sceGuStart(GU_DIRECT, g_list);
        g_block = NULL;
        g_block_used = g_block_size = g_batch_first = 0;
        g_state_invalidate();
    }
    for (y = 0; y < height && y < t->height; y++) {
        const uint8_t *row = (const uint8_t *)((uintptr_t)t->pixels | 0x40000000u) + (size_t)y * t->width * 4u;
        const int      n = width < t->width ? width : t->width;
        memcpy(rgba + (size_t)y * (size_t)width * 4u, row, (size_t)n * 4u);
    }
    return true;
}

uint32_t mgrt_gfx_cube_load(int size, const uint8_t *rgba) { (void)size; (void)rgba; return MGRT_NONE32; }
void     mgrt_gfx_cube_unload(uint32_t cube) { (void)cube; }

/* --- 3D ------------------------------------------------------------------------------------
 * The core hands clip-space vertices (x, y, z, w; visible for -w <= x, y <= w, 0 <= z <= w).
 * The GU takes three coordinates per vertex, so a draw goes in as (x, y, w) with a projection
 * matrix that rebuilds z: for a perspective projection z is an affine function of w (z = a w +
 * b), found here from the draw's vertices; an orthographic one (w = 1 throughout) goes in as
 * (x, y, z). The GU divides and corrects the texture perspective itself. It does not cut
 * triangles at the edges of the screen (one reaching out of its 4096 x 4096 square is dropped)
 * nor at the near plane, so triangles are cut here at near, far and a guard band.
 * Passes after the surface, at the same depth: specular (added), the second texture of
 * DualTextureEffect (2 * source * destination), the environment sphere map (added; the surface
 * was drawn times 1 - amount), fog (blended toward the fog colour). The alpha test is the GU's. */

#define GUARD_X 7.0f    /* half viewports from the middle: within the 4096 square */
#define GUARD_Y 12.0f

typedef struct {
    float c[4], u, v, u2, v2, d[4], s[3], fog, env[4];
} CV;

static CV      *g_tris;   /* the clipped triangles of a draw, 3 vertices each */
static int      g_tri_cap, g_tri_count;
static bool     g_ortho;
static float    g_za, g_zb;

static void cv_of(const MgrtVertex3D *in, CV *o)
{
    o->c[0] = in->x; o->c[1] = in->y; o->c[2] = in->z; o->c[3] = in->w;
    o->u = in->u; o->v = in->v; o->u2 = in->u2; o->v2 = in->v2;
    memcpy(o->d, in->diffuse, sizeof(o->d));
    memcpy(o->s, in->specular, sizeof(o->s));
    o->fog = in->fog;
    memcpy(o->env, in->env, sizeof(o->env));
}

static void cv_lerp(const CV *a, const CV *b, float t, CV *o)
{
    const float *pa = (const float *)a, *pb = (const float *)b;
    float       *po = (float *)o;
    size_t       i;
    for (i = 0; i < sizeof(CV) / sizeof(float); i++) po[i] = pa[i] + (pb[i] - pa[i]) * t;
}

static float plane(const CV *v, int p)
{
    switch (p) {
    case 0:  return v->c[2] - 1e-4f * v->c[3];     /* near: z >= 0 (a hair inside: the GU drops
                                                      what reaches past its depth range) */
    case 1:  return v->c[3] - v->c[2];             /* far: z <= w */
    case 2:  return GUARD_X * v->c[3] + v->c[0];
    case 3:  return GUARD_X * v->c[3] - v->c[0];
    case 4:  return GUARD_Y * v->c[3] + v->c[1];
    default: return GUARD_Y * v->c[3] - v->c[1];
    }
}

static int outcode(const CV *v)
{
    int p, oc = 0;
    for (p = 0; p < 6; p++) if (plane(v, p) < 0.0f) oc |= 1 << p;
    return oc;
}

static bool tri_room(int more)
{
    if (g_tri_count + more <= g_tri_cap) return true;
    {
        int cap = g_tri_cap > 0 ? g_tri_cap * 2 : 3 * 256;
        CV *grown;
        while (cap < g_tri_count + more) cap *= 2;
        grown = (CV *)realloc(g_tris, sizeof(CV) * (size_t)cap);
        if (grown == NULL) return false;
        g_tris = grown;
        g_tri_cap = cap;
    }
    return true;
}

static void add_triangle(const CV *a, const CV *b, const CV *c)
{
    const int oa = outcode(a), ob = outcode(b), oc = outcode(c);
    CV        buf[2][12];
    int       n = 3, which = 0, p, i;
    if ((oa & ob & oc) != 0) return;
    if ((oa | ob | oc) == 0) {
        if (!tri_room(3)) return;
        g_tris[g_tri_count++] = *a;
        g_tris[g_tri_count++] = *b;
        g_tris[g_tri_count++] = *c;
        return;
    }
    buf[0][0] = *a; buf[0][1] = *b; buf[0][2] = *c;
    for (p = 0; p < 6 && n >= 3; p++) {
        const CV *in = buf[which];
        CV       *out = buf[which ^ 1];
        int       m = 0;
        if (((oa | ob | oc) & (1 << p)) == 0) continue;
        for (i = 0; i < n && m < 11; i++) {
            const CV   *x = &in[i], *y = &in[(i + 1) % n];
            const float dx = plane(x, p), dy = plane(y, p);
            if (dx >= 0.0f) out[m++] = *x;
            if ((dx >= 0.0f) != (dy >= 0.0f)) cv_lerp(x, y, dx / (dx - dy), &out[m++]);
        }
        n = m;
        which ^= 1;
    }
    if (n < 3 || !tri_room((n - 2) * 3)) return;
    for (i = 1; i + 1 < n; i++) {
        g_tris[g_tri_count++] = buf[which][0];
        g_tris[g_tri_count++] = buf[which][i];
        g_tris[g_tri_count++] = buf[which][i + 1];
    }
}

static uint8_t to8(float f)
{
    return (uint8_t)(f <= 0.0f ? 0 : f >= 1.0f ? 255 : (int)(f * 255.0f + 0.5f));
}

static uint32_t abgr_of(float r, float g, float b, float a)
{
    return (uint32_t)to8(r) | ((uint32_t)to8(g) << 8) | ((uint32_t)to8(b) << 16) | ((uint32_t)to8(a) << 24);
}

/* The GU's projection for this draw (see above), and its viewport. */
static void setup_transform(const MgrtState3D *st)
{
    ScePspFMatrix4 m;
    memset(&m, 0, sizeof(m));
    m.x.x = 1.0f;
    m.y.y = 1.0f;
    if (g_ortho) {
        /* in: (x, y, z), w = 1; out z = 2z - 1 (the GU's -1..1) */
        m.z.z = 2.0f;
        m.w.z = -1.0f;
        m.w.w = 1.0f;
    } else {
        /* in: (x, y, w); out z = 2(a w + b) - w, out w = w */
        m.z.z = 2.0f * g_za - 1.0f;
        m.z.w = 1.0f;
        m.w.z = 2.0f * g_zb;
    }
    sceGuSetMatrix(GU_PROJECTION, &m);
    {
        ScePspFMatrix4 identity;
        memset(&identity, 0, sizeof(identity));
        identity.x.x = identity.y.y = identity.z.z = identity.w.w = 1.0f;
        sceGuSetMatrix(GU_VIEW, &identity);
        sceGuSetMatrix(GU_MODEL, &identity);
    }
    {
        const int vx = (int)((float)st->viewport[0] * g_cur_sx);
        const int vy = (int)((float)st->viewport[1] * g_cur_sy);
        const int vw = (int)((float)st->viewport[2] * g_cur_sx + 0.5f);
        const int vh = (int)((float)st->viewport[3] * g_cur_sy + 0.5f);
        sceGuViewport(2048 - g_cur_w / 2 + vx + vw / 2, 2048 - g_cur_h / 2 + vy + vh / 2, vw, vh);
    }
}

/* Writes the triangles of the draw as GU vertices for one pass (0 surface, 1 specular, 2 the
 * second texture, 3 the environment, 4 fog) and draws them. */
static void draw_pass(int pass, int primitive, float tw, float th)
{
    Vertex *out = (Vertex *)sceGuGetMemory((int)(sizeof(Vertex) * (size_t)g_tri_count));
    int     i;
    list_note(out, sizeof(Vertex) * (size_t)g_tri_count);
    (void)tw; (void)th;
    if (out == NULL) return;
    for (i = 0; i < g_tri_count; i++) {
        const CV *c = &g_tris[i];
        Vertex   *o = &out[i];
        const float keep = 1.0f - c->fog;
        o->x = c->c[0];
        o->y = c->c[1];
        o->z = g_ortho ? c->c[2] : c->c[3];
        switch (pass) {
        case 0:
            o->u = c->u; o->v = c->v;
            if (c->env[3] > 0.0f && primitive >= 0) {   /* surface under the environment */
                const float k = 1.0f - c->env[3];
                o->abgr = abgr_of(c->d[0] * k, c->d[1] * k, c->d[2] * k, c->d[3]);
            } else {
                o->abgr = abgr_of(c->d[0], c->d[1], c->d[2], c->d[3]);
            }
            break;
        case 1:
            o->u = c->u; o->v = c->v;
            o->abgr = abgr_of(c->s[0] * c->d[3] * keep, c->s[1] * c->d[3] * keep, c->s[2] * c->d[3] * keep, 1.0f);
            break;
        case 2:
            o->u = c->u2; o->v = c->v2;
            o->abgr = 0xFFFFFFFFu;
            break;
        case 3: {
            float dir[3] = { c->env[0], c->env[1], c->env[2] }, a = c->env[3] * c->d[3] * keep;
            mgrt_env_sphere_uv(dir, &o->u, &o->v);
            o->abgr = abgr_of(a, a, a, 1.0f);
            break;
        }
        default:
            o->u = c->u; o->v = c->v;
            o->abgr = 0;   /* the fog colour is the vertex colour (set below), alpha the factor */
            break;
        }
    }
    sceKernelDcacheWritebackRange(out, sizeof(Vertex) * (uint32_t)g_tri_count);
    sceGuDrawArray(primitive == MGRT_PRIM_LINES ? GU_LINES : GU_TRIANGLES, VERTEX_FORMAT | GU_TRANSFORM_3D,
                   g_tri_count, NULL, out);
}

static void bind_texture(uint32_t texture, bool linear, bool wrap)
{
    const Texture *t = texture < MAX_TEXTURES && g_textures[texture].pixels != NULL ? &g_textures[texture] : NULL;
    if (t == NULL) { sceGuDisable(GU_TEXTURE_2D); return; }
    sceGuEnable(GU_TEXTURE_2D);
    if (t->psm == GU_PSM_T4 || t->psm == GU_PSM_T8) {
        sceGuClutMode(GU_PSM_8888, 0, 0xFF, 0);
        sceGuClutLoad(t->clut_blocks, t->clut);
    }
    sceGuTexMode(t->psm, 0, 0, t->swizzled ? GU_TRUE : GU_FALSE);
    sceGuTexImage(0, t->width, t->height, t->width, t->pixels);
    sceGuTexFilter(linear ? GU_LINEAR : GU_NEAREST, linear ? GU_LINEAR : GU_NEAREST);
    sceGuTexWrap(wrap ? GU_REPEAT : GU_CLAMP, wrap ? GU_REPEAT : GU_CLAMP);
}

static void blend_for(int blend)
{
    blend_apply(blend);
}

void mgrt_gfx_draw_3d(int primitive, uint32_t texture, const MgrtVertex3D *v, int vertex_count,
                      const uint32_t *indices, int count, const MgrtState3D *state)
{
    bool  specular = false, fog = false, env = false;
    float wmin = 0, wmax = 0, zmin = 0, zmax = 0;
    int   i, imin = 0, imax = 0;

    if (count <= 0) return;
    batch_flush();
    g_state_invalidate();   /* the quads' state is set again */

    /* perspective (z affine in w) or orthographic (w = 1) */
    g_ortho = true;
    for (i = 0; i < vertex_count; i++) {
        if (i == 0 || v[i].w < wmin) { wmin = v[i].w; imin = i; zmin = v[i].z; }
        if (i == 0 || v[i].w > wmax) { wmax = v[i].w; imax = i; zmax = v[i].z; }
        if (v[i].w < 0.9999f || v[i].w > 1.0001f) g_ortho = false;
    }
    (void)imin; (void)imax;
    if (!g_ortho) {
        if (wmax - wmin > 1e-6f) {
            g_za = (zmax - zmin) / (wmax - wmin);
            g_zb = zmin - g_za * wmin;
        } else {   /* one w: any depth between 0 and 1 will do, keep z as it is at that w */
            g_za = 0.0f;
            g_zb = zmin;
        }
    }

    /* clip */
    g_tri_count = 0;
    if (primitive == MGRT_PRIM_LINES) {
        for (i = 0; i + 1 < count; i += 2) {
            CV a, b;
            cv_of(&v[indices[i]], &a);
            cv_of(&v[indices[i + 1]], &b);
            if ((outcode(&a) | outcode(&b)) != 0) continue;   /* lines are short: drop those crossing */
            if (!tri_room(2)) break;
            g_tris[g_tri_count++] = a;
            g_tris[g_tri_count++] = b;
        }
    } else {
        for (i = 0; i + 2 < count; i += 3) {
            CV a, b, c;
            cv_of(&v[indices[i]], &a);
            cv_of(&v[indices[i + 1]], &b);
            cv_of(&v[indices[i + 2]], &c);
            add_triangle(&a, &b, &c);
        }
    }
    if (g_tri_count == 0) return;
    for (i = 0; i < g_tri_count; i++) {
        if (g_tris[i].s[0] > 0 || g_tris[i].s[1] > 0 || g_tris[i].s[2] > 0) specular = true;
        if (g_tris[i].fog > 0) fog = true;
    }
    env = state->env_map != MGRT_NONE32 && !state->env_is_cube;
    if (!env) for (i = 0; i < g_tri_count; i++) g_tris[i].env[3] = 0.0f;

    /* surface */
    setup_transform(state);
    sceGuDisable(GU_CULL_FACE);   /* the core culls */
    sceGuEnable(GU_CLIP_PLANES);
    /* the depth buffer is the screen's size: a taller target draws without depth */
    if (state->depth != MGRT_DEPTH_NONE && g_cur_h <= SCREEN_H) {
        sceGuEnable(GU_DEPTH_TEST);
        sceGuDepthFunc(GU_GEQUAL);   /* nearer is larger (depth range 65535 .. 0) */
        sceGuDepthMask(state->depth == MGRT_DEPTH_WRITE ? GU_FALSE : GU_TRUE);
    } else {
        sceGuDisable(GU_DEPTH_TEST);
    }
    if (state->alpha_mode != MGRT_ALPHA_TEST_NONE) {
        const float *t = state->alpha_test;
        const int    ref = (int)(t[0] * 255.0f + 0.999f);
        sceGuEnable(GU_ALPHA_TEST);
        if (state->alpha_mode == MGRT_ALPHA_TEST_LESS)
            sceGuAlphaFunc(t[2] < 0.0f ? GU_GEQUAL : GU_LESS, ref < 0 ? 0 : ref > 255 ? 255 : ref, 0xFF);
        else
            sceGuAlphaFunc(t[2] > 0.0f ? GU_EQUAL : GU_NOTEQUAL, (int)(t[0] * 255.0f + 0.5f), 0xFF);
    }
    bind_texture(texture, g_linear, g_wrap);
    blend_for(g_blend);
    draw_pass(0, primitive, 0, 0);
    sceGuDisable(GU_ALPHA_TEST);

    /* the passes over it: same depth, no depth writes */
    if (specular || fog || env || state->texture2 != MGRT_NONE32) {
        if (state->depth != MGRT_DEPTH_NONE) sceGuDepthFunc(GU_EQUAL);
        sceGuDepthMask(GU_TRUE);
        if (state->texture2 != MGRT_NONE32) {
            bind_texture(state->texture2, state->linear2, state->wrap2);
            sceGuEnable(GU_BLEND);
            sceGuBlendFunc(GU_ADD, GU_OTHER_COLOR, GU_OTHER_COLOR, 0, 0);   /* 2 * source * destination */
            draw_pass(2, primitive, 0, 0);
        }
        if (specular) {
            bind_texture(texture, g_linear, g_wrap);
            sceGuDisable(GU_TEXTURE_2D);
            sceGuEnable(GU_BLEND);
            sceGuBlendFunc(GU_ADD, GU_FIX, GU_FIX, 0xFFFFFFFF, 0xFFFFFFFF);   /* added */
            draw_pass(1, primitive, 0, 0);
        }
        if (env) {
            bind_texture(state->env_map, true, false);
            sceGuEnable(GU_BLEND);
            sceGuBlendFunc(GU_ADD, GU_FIX, GU_FIX, 0xFFFFFFFF, 0xFFFFFFFF);
            draw_pass(3, primitive, 0, 0);
        }
        if (fog) {
            Vertex *dummy = NULL;
            (void)dummy;
            sceGuDisable(GU_TEXTURE_2D);
            sceGuEnable(GU_BLEND);
            sceGuBlendFunc(GU_ADD, GU_SRC_ALPHA, GU_ONE_MINUS_SRC_ALPHA, 0, 0);
            /* the vertex colour: fog colour, alpha the fog factor */
            for (i = 0; i < g_tri_count; i++) g_tris[i].d[3] = g_tris[i].fog;
            {
                Vertex *out = (Vertex *)sceGuGetMemory((int)(sizeof(Vertex) * (size_t)g_tri_count));
                const uint32_t rgb = abgr_of(state->fog_color[0], state->fog_color[1], state->fog_color[2], 0.0f);
                list_note(out, sizeof(Vertex) * (size_t)g_tri_count);
                if (out != NULL) {
                    for (i = 0; i < g_tri_count; i++) {
                        const CV *c = &g_tris[i];
                        out[i].u = c->u; out[i].v = c->v;
                        out[i].abgr = rgb | ((uint32_t)to8(c->fog) << 24);
                        out[i].x = c->c[0]; out[i].y = c->c[1]; out[i].z = g_ortho ? c->c[2] : c->c[3];
                    }
                    sceKernelDcacheWritebackRange(out, sizeof(Vertex) * (uint32_t)g_tri_count);
                    sceGuDrawArray(primitive == MGRT_PRIM_LINES ? GU_LINES : GU_TRIANGLES, VERTEX_FORMAT | GU_TRANSFORM_3D,
                                   g_tri_count, NULL, out);
                }
            }
        }
    }
    /* back to the quads' state */
    sceGuDepthMask(GU_FALSE);
    sceGuDisable(GU_DEPTH_TEST);
    sceGuViewport(2048, 2048, g_cur_w, g_cur_h);
}

/* --- 3D in hardware --------------------------------------------------------------------------
 * A BasicEffect draw that needs no clipping goes to the GU as it is: World, View and Projection
 * as its matrices, BasicEffect's three directional lights as GU lights (diffuse, specular with
 * the specular power, the emissive + ambient term as the material's emissive colour), the
 * texture scaled to the stored texture, culling by the GU. The vertices are repacked into the
 * GU's order (texture, colour, normal, position) in the display list; nothing is shaded by the
 * CPU. Whether it needs clipping: the corners of the vertices' bounding box in clip space must
 * all be inside near, far and the guard band (the box is convex, so then every vertex is).
 * Differences to BasicEffect: the GU's specular uses a viewer at infinity (BasicEffect the eye
 * position), and colours are 8 bits per channel (light colours above 1 are cut). */

/* --- static vertex buffers converted in place ------------------------------------------ */
/* Vertex buffers the game keeps (the overworld's models) are drawn straight from their memory
 * with the GU's matrices, without copying every vertex into the display list each frame
 * (~134k vertices were ~50 ms of the overworld's frame). Their XNA layout (x, y, z, u, v =
 * 20 bytes) is swapped once to the GU's order (u, v, x, y, z); the colour is the GU's
 * primitive colour (sceGuColor). */
#define MAX_GU_BUFFERS 32
static void *g_gu_buffers[MAX_GU_BUFFERS];
static int   g_gu_buffer_count;

/* Bounding boxes of the chunks of those buffers and of their triangle-aligned subranges (their
 * vertices never change): computing them walked all ~135k vertices every frame on the emulated
 * CPU. Cleared whenever a buffer is converted or forgotten. */
#define MAX_AABBS 1024
static struct { const void *key; int count; float lo[3], hi[3]; } g_aabbs[MAX_AABBS];
static int g_aabb_count;

bool mgrt_gfx_vertex_buffer(void *data, int32_t vertex_count, int32_t stride, int32_t position,
                            int32_t texture, int32_t *new_position, int32_t *new_texture)
{
    int i;
    if (data == NULL || stride != 20 || position != 0 || texture != 12) return false;
    for (i = 0; i < g_gu_buffer_count; i++) {
        if (g_gu_buffers[i] == data) {
            *new_position = 8;
            *new_texture = 0;
            return true;
        }
    }
    if (vertex_count <= 0 || g_gu_buffer_count >= MAX_GU_BUFFERS) return false;
    {
        uint8_t *p = (uint8_t *)data;
        for (i = 0; i < vertex_count; i++, p += 20) {
            float t[5];
            memcpy(t, p, 20);
            memcpy(p, t + 3, 8);       /* u, v */
            memcpy(p + 8, t, 12);      /* x, y, z */
        }
        sceKernelDcacheWritebackRange(data, (uint32_t)vertex_count * 20u);
    }
    g_gu_buffers[g_gu_buffer_count++] = data;
    g_aabb_count = 0;
    *new_position = 8;
    *new_texture = 0;
    return true;
}

void mgrt_gfx_vertex_buffer_forget(void *data)
{
    int i;
    for (i = 0; i < g_gu_buffer_count; i++) {
        if (g_gu_buffers[i] == data) {
            g_gu_buffers[i] = g_gu_buffers[--g_gu_buffer_count];
            return;
        }
    }
}

/* TEMP test switch: cull.txt in the game directory picks the GU's front face (no rebuild):
 *   '0' no culling for the models (as before)   '1' GU_CW   '2' GU_CCW
 * (the rings always keep GU_CCW) */
static int cull_test_mode(void)
{
    static int mode = -1;
    if (mode < 0) {
        FILE *f = fopen("cull.txt", "r");
        mode = 0;
        if (f != NULL) {
            int c = fgetc(f);
            fclose(f);
            if (c >= '0' && c <= '2') mode = c - '0';
        }
    }
    return mode;
}

/* GU front face for a draw, or -1: no culling */
static int cull_front(const MgrtDraw3D *d)
{
    if (d->cull == 0) return -1;
    if (d->cull == 2) return GU_CCW;
    switch (cull_test_mode()) {
    case 1: return GU_CW;
    case 2: return GU_CCW;
    default: return -1;
    }
}

/* 1: the whole box is inside the clip volume (the GU transforms it as it is); 0: the box is
 * beyond one clip plane (nothing to draw); -1: the box crosses the clip volume (its triangles
 * are cut in software by direct_soft_clip). The half-spaces of the visible volume are linear
 * in the vertex, so the box is outside one of them when all 8 corners are. */
static int tight_oc(const CV *v)
{
    const float w = v->c[3];
    int         oc = 0;
    if (v->c[2] < 0.0f) oc |= 1;                 /* near: z >= 0 */
    if (v->c[2] > w) oc |= 2;                    /* far: z <= w */
    if (v->c[0] > 1.02f * w) oc |= 4;            /* right of the screen */
    if (-v->c[0] > 1.02f * w) oc |= 8;           /* left */
    if (v->c[1] > 1.02f * w) oc |= 16;           /* top */
    if (-v->c[1] > 1.02f * w) oc |= 32;          /* bottom */
    return oc;
}

static int direct_classify(const MgrtDraw3D *d, float *centre)
{
    float lo[3], hi[3];
    int   i, k, all_in = 1, all_out = 0x3F;
    i = -1;
    if (d->gu_layout) {
        for (k = 0; k < g_aabb_count; k++) {
            if (g_aabbs[k].key == (const void *)d->vertices && g_aabbs[k].count == d->vertex_count) { i = k; break; }
        }
    }
    if (i >= 0) {
        memcpy(lo, g_aabbs[i].lo, sizeof(lo));
        memcpy(hi, g_aabbs[i].hi, sizeof(hi));
    } else {
        for (i = 0; i < d->vertex_count; i++) {
            float p[3];
            memcpy(p, d->vertices + (size_t)i * (size_t)d->stride + d->position, sizeof(p));
            for (k = 0; k < 3; k++) {
                if (i == 0 || p[k] < lo[k]) lo[k] = p[k];
                if (i == 0 || p[k] > hi[k]) hi[k] = p[k];
            }
        }
        if (d->gu_layout && g_aabb_count < MAX_AABBS) {
            g_aabbs[g_aabb_count].key = (const void *)d->vertices;
            g_aabbs[g_aabb_count].count = d->vertex_count;
            memcpy(g_aabbs[g_aabb_count].lo, lo, sizeof(lo));
            memcpy(g_aabbs[g_aabb_count].hi, hi, sizeof(hi));
            g_aabb_count++;
        }
    }
    for (k = 0; k < 3; k++) centre[k] = (lo[k] + hi[k]) * 0.5f;
    for (i = 0; i < 8; i++) {
        const float *m = d->wvp;
        const float  x = (i & 1) ? hi[0] : lo[0], y = (i & 2) ? hi[1] : lo[1], z = (i & 4) ? hi[2] : lo[2];
        CV           c;
        int          oc;
        for (k = 0; k < 4; k++) c.c[k] = x * m[k] + y * m[4 + k] + z * m[8 + k] + m[12 + k];
        oc = outcode(&c);
        if (c.c[3] <= 1e-6f || oc != 0) all_in = 0;
        all_out &= tight_oc(&c);
    }
    if (all_in) return 1;
    if (all_out != 0) return 0;
    return -1;
}

static uint32_t abgr3(const float *rgb, float a)
{
    return abgr_of(rgb[0], rgb[1], rgb[2], a);
}

/* Chunks that cross the clip volume: the vertices are transformed and the triangles cut in
 * software against near, far and the guard band (as mgrt_gfx_draw_3d does), then drawn with
 * the same projection as it (clip x, y and w in the vertex; depth rebuilt from w). Unlit with
 * vertex colour and texture, like the direct path. */
typedef struct {
    float    c[4];
    float    u, v;
    uint32_t abgr;
} SV;

#define SV_BATCH 1020   /* vertices, a multiple of 3 (24 KB) */
static Vertex g_sv_buf[SV_BATCH];
static int    g_sv_n;

static float sv_plane(const SV *v, int p)
{
    switch (p) {
    case 0:  return v->c[2] - 1e-4f * v->c[3];
    case 1:  return v->c[3] - v->c[2];
    case 2:  return GUARD_X * v->c[3] + v->c[0];
    case 3:  return GUARD_X * v->c[3] - v->c[0];
    case 4:  return GUARD_Y * v->c[3] + v->c[1];
    default: return GUARD_Y * v->c[3] - v->c[1];
    }
}

static int sv_outcode(const SV *v)
{
    int p, oc = 0;
    for (p = 0; p < 6; p++) if (sv_plane(v, p) < 0.0f) oc |= 1 << p;
    return oc;
}

static void sv_lerp(const SV *a, const SV *b, float t, SV *o)
{
    uint32_t ca = a->abgr, cb = b->abgr, co = 0;
    int      i;
    for (i = 0; i < 4; i++) o->c[i] = a->c[i] + (b->c[i] - a->c[i]) * t;
    o->u = a->u + (b->u - a->u) * t;
    o->v = a->v + (b->v - a->v) * t;
    for (i = 0; i < 4; i++) {
        const int sa = (int)((ca >> (i * 8)) & 0xFF), sb = (int)((cb >> (i * 8)) & 0xFF);
        int       so = sa + (int)((float)(sb - sa) * t + (sb >= sa ? 0.5f : -0.5f));
        if (so < 0) so = 0;
        if (so > 255) so = 255;
        co |= (uint32_t)so << (i * 8);
    }
    o->abgr = co;
}

static void sv_flush(void)
{
    Vertex *out;
    if (g_sv_n <= 0) return;
    out = (Vertex *)sceGuGetMemory((int)(sizeof(Vertex) * (size_t)g_sv_n));
    list_note(out, sizeof(Vertex) * (size_t)g_sv_n);
    if (out != NULL) {
        memcpy(out, g_sv_buf, sizeof(Vertex) * (size_t)g_sv_n);
        sceGuDrawArray(GU_TRIANGLES, VERTEX_FORMAT | GU_TRANSFORM_3D, g_sv_n, NULL, out);
    }
    g_sv_n = 0;
}

static void sv_put(const SV *v)
{
    Vertex *o = &g_sv_buf[g_sv_n++];
    o->u = v->u; o->v = v->v; o->abgr = v->abgr;
    o->x = v->c[0]; o->y = v->c[1]; o->z = g_ortho ? v->c[2] : v->c[3];
}

static int sv_tight(const SV *v)
{
    const float w = v->c[3];
    int         oc = 0;
    if (v->c[2] < 0.0f) oc |= 1;
    if (v->c[2] > w) oc |= 2;
    if (v->c[0] > 1.02f * w) oc |= 4;
    if (-v->c[0] > 1.02f * w) oc |= 8;
    if (v->c[1] > 1.02f * w) oc |= 16;
    if (-v->c[1] > 1.02f * w) oc |= 32;
    return oc;
}

static int g_sv_cull;

static void sv_triangle(const SV *a, const SV *b, const SV *c)
{
    const int oa = sv_outcode(a), ob = sv_outcode(b), oc = sv_outcode(c);
    SV        buf[2][12];
    int       n = 3, which = 0, p, i;
    if ((oa & ob & oc) != 0) return;
    if ((sv_tight(a) & sv_tight(b) & sv_tight(c)) != 0) return;   /* entirely off the screen */
    if (g_sv_cull != 0) {
        /* same test as the core's culled(): det > 0 is counter-clockwise in clip space */
        const float det = a->c[0] * (b->c[1] * c->c[3] - c->c[1] * b->c[3]) -
                          a->c[1] * (b->c[0] * c->c[3] - c->c[0] * b->c[3]) +
                          a->c[3] * (b->c[0] * c->c[1] - c->c[0] * b->c[1]);
        if (g_sv_cull == 1 ? det <= 0.0f : det >= 0.0f) return;
    }
    if ((oa | ob | oc) == 0) {
        if (g_sv_n + 3 > SV_BATCH) sv_flush();
        sv_put(a); sv_put(b); sv_put(c);
        return;
    }
    buf[0][0] = *a; buf[0][1] = *b; buf[0][2] = *c;
    for (p = 0; p < 6 && n >= 3; p++) {
        const SV   *in = buf[which];
        SV         *out = buf[which ^ 1];
        int         m = 0;
        if (((oa | ob | oc) & (1 << p)) == 0) continue;
        for (i = 0; i < n && m < 11; i++) {
            const SV    *x = &in[i], *y = &in[(i + 1) % n];
            const float dx = sv_plane(x, p), dy = sv_plane(y, p);
            if (dx >= 0.0f) out[m++] = *x;
            if ((dx >= 0.0f) != (dy >= 0.0f)) sv_lerp(x, y, dx / (dx - dy), &out[m++]);
        }
        n = m;
        which ^= 1;
    }
    if (n < 3) return;
    if (g_sv_n + (n - 2) * 3 > SV_BATCH) sv_flush();
    for (i = 1; i + 1 < n; i++) {
        sv_put(&buf[which][0]);
        sv_put(&buf[which][i]);
        sv_put(&buf[which][i + 1]);
    }
}

static bool direct_soft_clip(const MgrtDraw3D *d, const MgrtState3D *state)
{
    const bool     tex = d->texture >= 0 && d->texture_handle != MGRT_NONE32;
    const float   *m = d->wvp;
    const uint32_t unlit = !d->vertex_color ? abgr_of(d->diffuse[0], d->diffuse[1], d->diffuse[2], d->diffuse[3]) : 0;
    int            i, k, prim;

    if (d->primitive != 0 || d->lighting) return false;
    if (d->indices != NULL) {
        const int n = d->primitive_count * 3;
        for (i = 0; i < n; i++) {
            const uint32_t v = d->index_size == 2 ? ((const uint16_t *)d->indices)[i] : ((const uint32_t *)d->indices)[i];
            if (v >= (uint32_t)d->vertex_count) return false;
        }
    }
    /* depth: z = a w + b from the w row and the z row of WorldViewProj (XNA's perspective) */
    {
        const float wc[3] = { m[3], m[7], m[11] }, zc[3] = { m[2], m[6], m[10] };
        float       wmax = 0.0f, a = 0.0f, b = 0.0f;
        int         kk = -1;
        for (k = 0; k < 3; k++) {
            const float av = wc[k] < 0.0f ? -wc[k] : wc[k];
            if (av > wmax) { wmax = av; kk = k; }
        }
        if (wmax > 1e-6f) {
            a = zc[kk] / wc[kk];
            for (k = 0; k < 3; k++)
                if (fabsf(zc[k] - a * wc[k]) > 1e-3f * (fabsf(zc[k]) + fabsf(a * wc[k]) + 1e-4f)) return false;
            b = m[14] - a * m[15];
            g_ortho = false;
        } else {
            if (fabsf(m[15] - 1.0f) > 1e-3f) return false;
            g_ortho = true;
        }
        g_za = a;
        g_zb = b;
    }
    batch_flush();
    g_state_invalidate();
    setup_transform(state);
    {
        const int front = cull_front(d);
        /* the software cull in sv_triangle uses the same winding as the GU */
        g_sv_cull = front < 0 ? 0 : (front == GU_CW ? 1 : 2);
        if (front >= 0) {
            sceGuEnable(GU_CULL_FACE);
            sceGuFrontFace(front);
        } else {
            sceGuDisable(GU_CULL_FACE);
        }
    }
    sceGuEnable(GU_CLIP_PLANES);
    if (state->depth != MGRT_DEPTH_NONE && g_cur_h <= SCREEN_H) {
        sceGuEnable(GU_DEPTH_TEST);
        sceGuDepthFunc(GU_GEQUAL);
        sceGuDepthMask(state->depth == MGRT_DEPTH_WRITE ? GU_FALSE : GU_TRUE);
    } else {
        sceGuDisable(GU_DEPTH_TEST);
    }
    if (state->alpha_mode != MGRT_ALPHA_TEST_NONE) {
        const float *t = state->alpha_test;
        const int    ref = (int)(t[0] * 255.0f + 0.999f);
        sceGuEnable(GU_ALPHA_TEST);
        if (state->alpha_mode == MGRT_ALPHA_TEST_LESS)
            sceGuAlphaFunc(t[2] < 0.0f ? GU_GEQUAL : GU_LESS, ref < 0 ? 0 : ref > 255 ? 255 : ref, 0xFF);
        else
            sceGuAlphaFunc(t[2] > 0.0f ? GU_EQUAL : GU_NOTEQUAL, (int)(t[0] * 255.0f + 0.5f), 0xFF);
    } else {
        sceGuDisable(GU_ALPHA_TEST);
    }
    if (tex) bind_texture(d->texture_handle, g_linear, g_wrap);
    else sceGuDisable(GU_TEXTURE_2D);
    sceGuTexScale(1.0f, 1.0f);
    blend_for(g_blend);
    g_sv_n = 0;
    for (prim = 0; prim < d->primitive_count; prim++) {
        SV v[3];
        for (k = 0; k < 3; k++) {
            const int i3 = prim * 3 + k;
            int       vi = i3;
            const uint8_t *src;
            float     p[3];
            if (d->indices != NULL)
                vi = d->index_size == 2 ? (int)((const uint16_t *)d->indices)[i3] : (int)((const uint32_t *)d->indices)[i3];
            src = d->vertices + (size_t)vi * (size_t)d->stride;
            memcpy(p, src + d->position, sizeof(p));
            for (i = 0; i < 4; i++) v[k].c[i] = p[0] * m[i] + p[1] * m[4 + i] + p[2] * m[8 + i] + m[12 + i];
            if (tex) {
                float uv[2];
                memcpy(uv, src + d->texture, sizeof(uv));
                v[k].u = uv[0] * d->us;
                v[k].v = uv[1] * d->vs;
            } else {
                v[k].u = v[k].v = 0.0f;
            }
            if (d->vertex_color) {
                const uint8_t *c = src + d->color;
                v[k].abgr = abgr_of(d->diffuse[0] * (float)c[0] / 255.0f, d->diffuse[1] * (float)c[1] / 255.0f,
                                    d->diffuse[2] * (float)c[2] / 255.0f, d->diffuse[3] * (float)c[3] / 255.0f);
            } else {
                v[k].abgr = unlit;
            }
        }
        sv_triangle(&v[0], &v[1], &v[2]);
    }
    sv_flush();
    sceGuTexScale(1.0f, 1.0f);
    sceGuDisable(GU_ALPHA_TEST);
    sceGuDisable(GU_CULL_FACE);
    sceGuDepthMask(GU_FALSE);
    sceGuDisable(GU_DEPTH_TEST);
    sceGuViewport(2048, 2048, g_cur_w, g_cur_h);
    return true;
}

/* Raw (GU-layout) triangle lists: a chunk that crosses the clip volume is split into
 * triangle-aligned subranges, so the parts fully inside go straight to the GU and only the
 * ones that still cross are cut in software (direct_soft_clip). Crossed ranges are collected
 * and soft-clipped after the raw subranges were queued: direct_soft_clip sets up its own
 * state and leaves the quads' state behind. */
typedef struct { int start, count; } RawSpan;
#define RAW_SUB_MIN 48      /* vertices: smaller crossing ranges go to software clip as a whole */
#define MAX_RAW_SPANS 2048
static RawSpan g_raw_spans[MAX_RAW_SPANS];

static void raw_collect_or_draw(const MgrtDraw3D *sub, int start, int cls, int format,
                                int *nspans, int depth)
{
    float      c[3];
    int        half, cla, clb;
    MgrtDraw3D a, b;

    if (cls == 0) return;                         /* beyond a clip plane: nothing to draw */
    if (cls > 0) {
        sceGuDrawArray(GU_TRIANGLES, format, sub->vertex_count, NULL, sub->vertices);
        return;
    }
    if (sub->vertex_count <= RAW_SUB_MIN || depth >= 12) {
        if (*nspans < MAX_RAW_SPANS) {
            g_raw_spans[*nspans].start = start;
            g_raw_spans[*nspans].count = sub->vertex_count;
            (*nspans)++;
        } else {
            sceGuDrawArray(GU_TRIANGLES, format, sub->vertex_count, NULL, sub->vertices);
        }
        return;
    }
    half = ((sub->vertex_count / 2) / 3) * 3;
    if (half < 3) half = 3;
    if (half >= sub->vertex_count) half = sub->vertex_count - 3;
    a = *sub;
    b = *sub;
    a.vertex_count = half;
    a.primitive_count = half / 3;
    b.vertices = sub->vertices + (size_t)half * (size_t)sub->stride;
    b.vertex_count = sub->vertex_count - half;
    b.primitive_count = b.vertex_count / 3;
    cla = direct_classify(&a, c);
    clb = direct_classify(&b, c);
    if (cla < 0 && clb < 0) {
        /* both halves cross: keep the range for one software clip pass */
        if (*nspans < MAX_RAW_SPANS) {
            g_raw_spans[*nspans].start = start;
            g_raw_spans[*nspans].count = sub->vertex_count;
            (*nspans)++;
        } else {
            sceGuDrawArray(GU_TRIANGLES, format, sub->vertex_count, NULL, sub->vertices);
        }
        return;
    }
    raw_collect_or_draw(&a, start, cla, format, nspans, depth + 1);
    raw_collect_or_draw(&b, start + half, clb, format, nspans, depth + 1);
}

bool mgrt_gfx_draw_3d_direct(const MgrtDraw3D *d, const MgrtState3D *state)
{
    static const int prims[4] = { GU_TRIANGLES, GU_TRIANGLE_STRIP, GU_LINES, GU_LINE_STRIP };
    const bool  lines = d->primitive >= 2, strip = d->primitive == 1 || d->primitive == 3;
    const int   n = strip ? d->primitive_count + (lines ? 1 : 2) : d->primitive_count * (lines ? 2 : 3);
    const bool  tex = d->texture >= 0 && d->texture_handle != MGRT_NONE32, color = !d->lighting;
    const int   words = (tex ? 2 : 0) + (color ? 1 : 0) + (d->lighting ? 3 : 0) + 3;
    const uint32_t unlit = color && !d->vertex_color ? abgr_of(d->diffuse[0], d->diffuse[1], d->diffuse[2], d->diffuse[3]) : 0;
    uint16_t   *idx = NULL;
    uint32_t   *out;
    int         i, format, cls;
    bool        raw;
    ScePspFMatrix4 world, view, proj;
    float       centre[3], rot[3][3];   /* rot: columns x, y, z of the lighting space (see below) */

#ifdef MGRT_PSP_NO_DIRECT
    return false;
#endif
    if (d->primitive < 0 || d->primitive > 3 || d->position < 0 || d->vertex_count <= 0 || d->vertex_count > 65535) return false;
    /* gu_layout: the vertices are already in the GU's order (converted in place once), drawn
     * straight from their memory with the GU's matrices (no per-frame copy) */
    raw = d->gu_layout && d->primitive == 0 && !d->lighting && d->indices == NULL && n == d->vertex_count;
    cls = direct_classify(d, centre);
    if (cls == 0) return true;                    /* beyond a clip plane: nothing to draw */
    if (cls < 0 && !raw) return direct_soft_clip(d, state);
    if (!raw) {
        if (d->indices != NULL) {
            idx = (uint16_t *)sceGuGetMemory((int)(((size_t)n * 2u + 3u) & ~3u));
            list_note(idx, (size_t)(((size_t)n * 2u + 3u) & ~3u));
            if (idx == NULL) return false;
            for (i = 0; i < n; i++) {
                const uint32_t v = d->index_size == 2 ? ((const uint16_t *)d->indices)[i] : ((const uint32_t *)d->indices)[i];
                if (v >= (uint32_t)d->vertex_count) return false;   /* (the list keeps what was taken) */
                idx[i] = (uint16_t)v;
            }
        } else if (n > d->vertex_count) {
            return false;
        }
    }
    batch_flush();
    g_state_invalidate();

    if (raw) {
        out = NULL;
        format = GU_TEXTURE_32BITF | GU_VERTEX_32BITF | GU_TRANSFORM_3D;
    } else {
        /* the vertices in the GU's order */
        out = (uint32_t *)sceGuGetMemory((int)((size_t)d->vertex_count * (size_t)words * 4u));
        list_note(out, (size_t)d->vertex_count * (size_t)words * 4u);
        if (out == NULL) return false;
        {
            uint32_t *o = out;
            for (i = 0; i < d->vertex_count; i++) {
                const uint8_t *src = d->vertices + (size_t)i * (size_t)d->stride;
                if (tex) {
                    float uv[2];
                    memcpy(uv, src + d->texture, sizeof(uv));
                    memcpy(o, uv, sizeof(uv));
                    o += 2;
                }
                if (color) {
                    if (d->vertex_color) {
                        const uint8_t *c = src + d->color;   /* XNA Color: r, g, b, a bytes as the GU's 8888 */
                        *o++ = abgr_of(d->diffuse[0] * (float)c[0] / 255.0f, d->diffuse[1] * (float)c[1] / 255.0f,
                                       d->diffuse[2] * (float)c[2] / 255.0f, d->diffuse[3] * (float)c[3] / 255.0f);
                    } else {
                        *o++ = unlit;
                    }
                }
                if (d->lighting) {
                    memcpy(o, src + d->normal, 12);
                    o += 3;
                }
                memcpy(o, src + d->position, 12);
                o += 3;
            }
        }
        format = (tex ? GU_TEXTURE_32BITF : 0) | (color ? GU_COLOR_8888 : 0) | (d->lighting ? GU_NORMAL_32BITF : 0) |
                 GU_VERTEX_32BITF | (idx != NULL ? GU_INDEX_16BIT : 0) | GU_TRANSFORM_3D;
    }

    /* matrices: XNA's memory layout is the GU's; the GU wants clip z in [-w, w] where
     * XNA's projection gives [0, w]: z' = 2z - w, applied to the projection below.
     * The GU's model and view matrices are 4x3 (no w output) and only the projection is 4x4.
     * The fallback effects of Celeste's custom shaders (FxMountain, FxTexture) put the whole
     * WorldViewProj in FX_WORLD with view and projection identity; fed to the GU model matrix
     * its w row was dropped and every vertex came out scaled by its clip w (all the chunks
     * that were drawn straight by the GU were off screen: only the software-clipped ones
     * showed). Unlit draws therefore take WorldViewProj as the GU projection with identity
     * model/view, exactly what the software paths do.
     * Lit draws keep model, view and projection apart: the GU lights in the space after its
     * model matrix with the viewer at infinity on +z, and BasicEffect's specular uses the
     * direction to the eye. So the lighting space is the world turned (R) so that the
     * direction from the draw's centre to the eye is +z: model World R, view R^T View
     * (positions unchanged), lights turned by R. Exact at the centre. */
    if (!d->lighting) {
        memset(&world, 0, sizeof(world));
        world.x.x = world.y.y = world.z.z = world.w.w = 1.0f;
        sceGuSetMatrix(GU_MODEL, &world);
        sceGuSetMatrix(GU_VIEW, &world);
        memcpy(&proj, d->wvp, sizeof(proj));
    } else {
        const float *w = d->world;
        float c[3], z[3], x[3], y[3], len;
        int   a, b, k;
        for (k = 0; k < 3; k++) c[k] = centre[0] * w[k] + centre[1] * w[4 + k] + centre[2] * w[8 + k] + w[12 + k];
        for (k = 0; k < 3; k++) z[k] = d->eye[k] - c[k];
        len = sqrtf(z[0] * z[0] + z[1] * z[1] + z[2] * z[2]);
        if (len > 1e-6f) { z[0] /= len; z[1] /= len; z[2] /= len; } else { z[0] = 0; z[1] = 0; z[2] = 1; }
        /* x = up cross z, with an up not along z */
        if (fabsf(z[1]) < 0.9f) { x[0] = z[2]; x[1] = 0; x[2] = -z[0]; }
        else                    { x[0] = 0; x[1] = -z[2]; x[2] = z[1]; }
        len = sqrtf(x[0] * x[0] + x[1] * x[1] + x[2] * x[2]);
        x[0] /= len; x[1] /= len; x[2] /= len;
        y[0] = z[1] * x[2] - z[2] * x[1];
        y[1] = z[2] * x[0] - z[0] * x[2];
        y[2] = z[0] * x[1] - z[1] * x[0];
        for (k = 0; k < 3; k++) { rot[k][0] = x[k]; rot[k][1] = y[k]; rot[k][2] = z[k]; }
        /* world R: row vectors, so each row of World times R */
        {
            float *o = (float *)&world;
            for (a = 0; a < 4; a++) {
                for (b = 0; b < 3; b++) o[a * 4 + b] = w[a * 4] * rot[0][b] + w[a * 4 + 1] * rot[1][b] + w[a * 4 + 2] * rot[2][b];
                o[a * 4 + 3] = w[a * 4 + 3];
            }
        }
        /* R^T View: the first three rows are combinations of View's rows */
        {
            const float *v = d->view;
            float       *o = (float *)&view;
            for (a = 0; a < 3; a++)
                for (b = 0; b < 4; b++) o[a * 4 + b] = rot[0][a] * v[b] + rot[1][a] * v[4 + b] + rot[2][a] * v[8 + b];
            for (b = 0; b < 4; b++) o[12 + b] = v[12 + b];
        }
        sceGuSetMatrix(GU_VIEW, &view);
        sceGuSetMatrix(GU_MODEL, &world);
        memcpy(&proj, d->projection, sizeof(proj));
    }
    /* XNA clip z in [0, w] -> the GU's [-w, w]: out.z' = 2 out.z - out.w, i.e. each row's z
     * component becomes 2z - w. */
    proj.x.z = 2.0f * proj.x.z - proj.x.w;
    proj.y.z = 2.0f * proj.y.z - proj.y.w;
    proj.z.z = 2.0f * proj.z.z - proj.z.w;
    proj.w.z = 2.0f * proj.w.z - proj.w.w;
    sceGuSetMatrix(GU_PROJECTION, &proj);
    {
        const int vx = (int)((float)state->viewport[0] * g_cur_sx);
        const int vy = (int)((float)state->viewport[1] * g_cur_sy);
        const int vw = (int)((float)state->viewport[2] * g_cur_sx + 0.5f);
        const int vh = (int)((float)state->viewport[3] * g_cur_sy + 0.5f);
        sceGuViewport(2048 - g_cur_w / 2 + vx + vw / 2, 2048 - g_cur_h / 2 + vy + vh / 2, vw, vh);
    }

    /* lights */
    if (d->lighting) {
        int k;
        sceGuEnable(GU_LIGHTING);
        sceGuLightMode(GU_SEPARATE_SPECULAR_COLOR);   /* specular added after the texture */
        sceGuAmbient(0xFF000000u);                    /* the ambient term is in the emissive colour */
        sceGuModelColor(abgr3(d->emissive, 0.0f), 0, abgr_of(d->diffuse[0], d->diffuse[1], d->diffuse[2], 0.0f),
                        abgr3(d->specular, 0.0f));
        sceGuAmbientColor((uint32_t)to8(d->diffuse[3]) << 24);   /* the alpha of the lit colour */
        sceGuSpecular(d->specular_power);
        for (k = 0; k < 3; k++) {
            const float *ld = d->light_diffuse[k], *ls = d->light_specular[k], *dir = d->light_dir[k];
            const float  len = sqrtf(dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2]);
            ScePspFVector3 to_light;
            if ((ld[0] == 0 && ld[1] == 0 && ld[2] == 0 && ls[0] == 0 && ls[1] == 0 && ls[2] == 0) || len <= 0.0f) {
                sceGuDisable(GU_LIGHT0 + k);
                continue;
            }
            /* toward the light, turned into the lighting space: (L . x, L . y, L . z) */
            to_light.x = -(dir[0] * rot[0][0] + dir[1] * rot[1][0] + dir[2] * rot[2][0]) / len;
            to_light.y = -(dir[0] * rot[0][1] + dir[1] * rot[1][1] + dir[2] * rot[2][1]) / len;
            to_light.z = -(dir[0] * rot[0][2] + dir[1] * rot[1][2] + dir[2] * rot[2][2]) / len;
            sceGuLight(k, GU_DIRECTIONAL, GU_DIFFUSE_AND_SPECULAR, &to_light);
            sceGuLightColor(k, GU_AMBIENT, 0);
            sceGuLightColor(k, GU_DIFFUSE, abgr3(ld, 0.0f));
            sceGuLightColor(k, GU_SPECULAR, abgr3(ls, 0.0f));
            sceGuEnable(GU_LIGHT0 + k);
        }
        sceGuDisable(GU_LIGHT3);
    }

    /* culling: XNA culls by the winding on the screen; det > 0 (the game's front faces) is
     * clockwise on the screen, which is GU_CW ("clockwise primitives are not culled") */
    {
        const int front = cull_front(d);
        if (front >= 0 && !lines) {
            sceGuEnable(GU_CULL_FACE);
            sceGuFrontFace(front);
        } else {
            sceGuDisable(GU_CULL_FACE);
        }
    }
    sceGuEnable(GU_CLIP_PLANES);
    if (state->depth != MGRT_DEPTH_NONE && g_cur_h <= SCREEN_H) {
        sceGuEnable(GU_DEPTH_TEST);
        sceGuDepthFunc(GU_GEQUAL);
        sceGuDepthMask(state->depth == MGRT_DEPTH_WRITE ? GU_FALSE : GU_TRUE);
    } else {
        sceGuDisable(GU_DEPTH_TEST);
    }
    if (state->alpha_mode != MGRT_ALPHA_TEST_NONE) {
        const float *t = state->alpha_test;
        const int    ref = (int)(t[0] * 255.0f + 0.999f);
        sceGuEnable(GU_ALPHA_TEST);
        if (state->alpha_mode == MGRT_ALPHA_TEST_LESS)
            sceGuAlphaFunc(t[2] < 0.0f ? GU_GEQUAL : GU_LESS, ref < 0 ? 0 : ref > 255 ? 255 : ref, 0xFF);
        else
            sceGuAlphaFunc(t[2] > 0.0f ? GU_EQUAL : GU_NOTEQUAL, (int)(t[0] * 255.0f + 0.5f), 0xFF);
    }
    if (tex) {
        bind_texture(d->texture_handle, g_linear, g_wrap);
        sceGuTexScale(d->us, d->vs);
    } else {
        sceGuDisable(GU_TEXTURE_2D);
    }
    blend_for(g_blend);
    if (raw) {
        sceGuColor(unlit);   /* no GU_COLOR_8888 in the vertex: the primitive colour */
        if (cls > 0) {
            sceGuDrawArray(GU_TRIANGLES, format, d->vertex_count, NULL, d->vertices);
        } else {
            int nsp = 0, si;
            raw_collect_or_draw(d, 0, cls, format, &nsp, 0);
            for (si = 0; si < nsp; si++) {
                MgrtDraw3D sub = *d;
                sub.vertices = d->vertices + (size_t)g_raw_spans[si].start * (size_t)d->stride;
                sub.vertex_count = g_raw_spans[si].count;
                sub.primitive_count = g_raw_spans[si].count / 3;
                sub.indices = NULL;
                direct_soft_clip(&sub, state);
            }
        }
    } else {
        sceGuDrawArray(prims[d->primitive], format, n, idx, out);
    }

    /* back to the quads' state */
    sceGuTexScale(1.0f, 1.0f);
    sceGuDisable(GU_ALPHA_TEST);
    sceGuDisable(GU_LIGHTING);
    sceGuDisable(GU_CULL_FACE);
    sceGuDepthMask(GU_FALSE);
    sceGuDisable(GU_DEPTH_TEST);
    sceGuViewport(2048, 2048, g_cur_w, g_cur_h);
    return true;
}
