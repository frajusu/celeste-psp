/* Graphics natives of the core: textures from the content package, and SpriteBatch.
 *
 * SpriteBatch (framework/xna/Graphics/SpriteBatch.cs) resolves its overloads in C# exactly as
 * MonoGame 3.5 does and hands every sprite here (mgrt_sb_draw). The corners are computed like
 * MonoGame's SpriteBatchItem.Set, the sprites are sorted at End (stable; MonoGame's
 * Array.Sort is not, so with equal keys any order is allowed), transformed by the matrix of
 * Begin and by the scaling layer, and handed to the platform as quads. */
#include <math.h>
#include <malloc.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include <il2c.h>

#include "mgrt_core.h"
#include "mgrt_package.h"
#include "mgrt_platform.h"

/* --- textures ---------------------------------------------------------------------------- */

#define MGRT_MAX_TEXTURES 512

#if defined(MGRT_PSP_LOWRAM)
/* Port (PSP) RAM: stream a texture asset (header at base_off, 16 bytes) straight from the
 * package into the platform texture, without a temporary full-asset heap block. */
extern uint32_t mgrt_gfx_texture_load_pkg(int32_t asset, uint32_t base_off, const MgrtTextureAsset *texture) __attribute__((weak));
#endif

typedef struct {
    bool     used;
    uint32_t plat;       /* platform handle */
    void    *block;      /* the asset, kept while the platform may point into it */
    float    us, vs;     /* texture coordinates of the game (0..1 over width/height) to stored */
    int32_t  width, height;
    /* Paged texture (flags bit 1, larger than the platform's limit): pages of page_w x page_h
     * pixels, each a texture asset at page_offset[i] inside the asset, uploaded when a sprite
     * from it is drawn; page[i] is its handle in g_tex or -1. */
    bool      paged;
    bool      raw_pages;    /* pages baked by us (PGP1 raw asset): fixed-size LRU cache */
    int32_t   asset;
    uint16_t  cols, rows, page_w, page_h;
    int32_t  *page;
    uint32_t *page_offset, *page_size;
    uint32_t *page_gen;     /* raw_pages: batch generation in which the page was last used */
    uint32_t *page_last_ms; /* raw_pages: time (ms) when the page was last used (proactive trim) */
    uint32_t  page_bytes;   /* raw_pages: bytes of this loaded page (diagnostics) */
    /* Created by the game (new Texture2D(device, w, h)): its pixels as SetData wrote them,
     * cw x ch RGBA bytes (XNA Color's memory order), uploaded after every SetData. cw/ch are
     * width/height, or a power-of-two downscale of them when they exceed the platform's
     * largest texture side (PSP: 512): the game keeps its logical width/height. */
    uint8_t  *rgba;
    int32_t   cw, ch;
    /* A RenderTarget2D: the platform renders into it (mgrt_gfx_target_create). For targets
     * stored smaller than the logical size, content_w/h is the stored pixel size of the
     * logical width/height. */
    bool      target;
    int32_t   content_w, content_h;
    /* A paged texture drawn in 3D: a copy scaled down by halves until it fits (+1: handle). */
    int32_t   reduced1;
} MgrtTex;

#define MGRT_TEX_FLAG_PAGED 2u

static MgrtTex g_tex[MGRT_MAX_TEXTURES];

/* Fixed-size cache of the streamed atlas pages (raw_pages): at most MGRT_PAGE_POOL pages of
 * 256x256 16-bit (128 KB each, 18 MB) loaded at once. A page is evicted (least recently used
 * one not touched in the batch being drawn) when the pool is full; up to MGRT_PAGE_HARD when
 * every page of the pool was used in the current batch. 144 covers the menus without
 * thrashing (title + main menu + file select + journal). */
/* Port (PSP): pool cap 144 -> 112 pages (18 -> 14 MB) with the same 96-page trim low; HARD keeps
 * the old worst case for a single batch that touches more than the pool. */
#if defined(MGRT_PSP_64MB)
/* PSP-2000/3000 build (64 MB user RAM): keep more streamed atlas pages cached so
 * rooms/menus do not re-read them from the Memory Stick. */
#define MGRT_PAGE_POOL 256
#define MGRT_PAGE_HARD 384
#elif defined(MGRT_PSP_LOWRAM)
/* PSP-1000 build: 96 pages (~1.4 MB) is above the gameplay working set (~64-70 pages)
 * and leaves more main RAM for flat textures/GC in heavy rooms. */
#define MGRT_PAGE_POOL 96
#define MGRT_PAGE_HARD 384
#else
#define MGRT_PAGE_POOL 128
#define MGRT_PAGE_HARD 384
#endif
/* Proactive trim (Port PSP): pages that have not been drawn for a while are evicted while
 * more than MGRT_PAGE_TRIM_LOW pages are loaded, so the menus / Overworld after a level do
 * not keep the level's pages forever. Pages still being drawn are never old enough. */
/* Port (PSP) IO: the trim low floor was 64 pages, right at the gameplay working set (~64-70
 * pages), so pages were evicted and re-read from the Memory Stick every few seconds. Keep the
 * LRU pool (128) as the real cache and only trim clearly stale pages above 112. */
#if defined(MGRT_PSP_64MB)
#define MGRT_PAGE_TRIM_LOW 224
#elif defined(MGRT_PSP_LOWRAM)
#define MGRT_PAGE_TRIM_LOW 80
#else
#define MGRT_PAGE_TRIM_LOW 112
#endif
#define MGRT_PAGE_TRIM_AGE_MS 15000u
#define MGRT_PAGE_TRIM_EVERY_MS 2000u
static uint32_t g_pv_gen = 1;     /* incremented after each batch is drawn */
static int32_t  g_pv_loaded;      /* pages of raw_pages textures currently loaded */
static uint32_t g_pv_bytes;       /* bytes of raw_pages pages currently loaded */
static uint32_t g_pv_now_ms;      /* mgrt_plat_time_us() / 1000, refreshed per flush */
static uint32_t g_pv_last_trim_ms;
static uint32_t g_pv_trim_evicted;

uint32_t mgrt_page_loaded_count(void) { return (uint32_t)g_pv_loaded; }
uint32_t mgrt_page_loaded_bytes(void) { return g_pv_bytes; }
uint32_t mgrt_page_trim_count(void) { return g_pv_trim_evicted; }
/* Port (PSP) Fase 0: texture memory report (atlas pages, flat VirtualTextures and CPU copies). */
extern uint32_t mgrt_gfx_main_tex_bytes, mgrt_gfx_vram_bytes, mgrt_gfx_tex_count;
void mgrt_gfx_mem_report(void)
{
    const uint32_t now = (uint32_t)(mgrt_plat_time_us() / 1000u);
    int i, j, paged_vt = 0, flat_vt = 0, glued = 0, raw_loaded = 0, touch5 = 0, touch30 = 0;
    uint64_t raw_bytes = 0, cpy_bytes = 0;
    char b[288];
    for (i = 0; i < MGRT_MAX_TEXTURES; i++) {
        MgrtTex *t = &g_tex[i];
        if (!t->used) continue;
        glued++;
        if (t->raw_pages) {
            const int n = (int)t->cols * (int)t->rows;
            paged_vt++;
            for (j = 0; j < n; j++) {
                if (t->page[j] < 0) continue;
                raw_loaded++;
                raw_bytes += t->page_bytes;
                if (t->page_last_ms != NULL) {
                    const uint32_t age = now - t->page_last_ms[j];
                    if (age <= 5000u) touch5++;
                    if (age <= 30000u) touch30++;
                }
            }
        } else {
            flat_vt++;
            if (t->rgba != NULL) cpy_bytes += (uint64_t)t->cw * (uint64_t)t->ch * 4u;
        }
    }
    (void)raw_bytes;
    snprintf(b, sizeof(b),
             "MEM GFX tex=%.2fMB vram=%.2fMB slots=%u pagedVT=%d rawPages=%d rawMB=%.2f touch5s=%d touch30s=%d flatVT=%d cpuRGBA=%.2fMB\n",
             (double)mgrt_gfx_main_tex_bytes / (1024.0 * 1024.0), (double)mgrt_gfx_vram_bytes / (1024.0 * 1024.0),
             (unsigned)mgrt_gfx_tex_count, paged_vt, raw_loaded, (double)g_pv_bytes / (1024.0 * 1024.0),
             touch5, touch30, flat_vt, (double)cpy_bytes / (1024.0 * 1024.0));
    mgrt_plat_log(b);
}

/* Diagnostics (PSP hitch log): streamed page loads, time spent in them and LRU evictions. */
uint32_t mgrt_page_loads;
uint64_t mgrt_page_us;
uint32_t mgrt_page_evict;

void mgrt_texture_unload(int32_t handle);

int32_t mgrt_content_find(const wchar_t *name)
{
    char utf8[256];
    mgrt_core_utf8(name, utf8, sizeof(utf8));
    return mgrt_package_find(utf8);
}

int32_t mgrt_content_type(int32_t asset)
{
    return mgrt_package_type(asset);
}

/* Directory.GetFiles over the package's raw files: how many assets there are, and the UTF-8
 * name of asset `index` into `buffer` (only raw files; returns its length or -1). */
int32_t mgrt_content_count(void)
{
    return (int32_t)mgrt_package_count();
}

int32_t mgrt_content_name(int32_t index, System_Array *buffer)
{
    const char *name;
    size_t      n;

    if (buffer == NULL || mgrt_package_type(index) != MGRT_ASSET_RAW) return -1;
    name = mgrt_package_name(index);
    if (name == NULL) return -1;
    n = strlen(name);
    if ((intptr_t)n > buffer->Length) return -1;
    memcpy(il2c_array_item0ptr__(buffer), name, n);
    return (int32_t)n;
}

/* Port (PSP) perf: Directory.GetFiles/Directories over the package without materializing the
 * names of all 2300 assets as C# strings. Copies the names under `prefix` (relative to it) into
 * `buffer` as newline-terminated UTF-8 lines; returns the byte count needed (or written). */
static int content_ci_match_prefix(const char *name, const char *prefix, size_t plen, const char **rest)
{
    size_t i;
    for (i = 0; i < plen; i++) {
        int a = (unsigned char)name[i];
        int b = (unsigned char)prefix[i];
        if (a == '\\') a = '/';
        if (b == '\\') b = '/';
        if (a >= 'A' && a <= 'Z') a += 32;
        if (b >= 'A' && b <= 'Z') b += 32;
        if (a != b) return 0;
    }
    if (plen == 0) {
        *rest = name;
        return name[0] != 0;
    }
    if (name[plen] != '/' && name[plen] != '\\') return 0;
    *rest = name + plen + 1;
    return 1;
}

static void content_prefix_prepare(const wchar_t *prefix_w, char *utf8, size_t cap, size_t *plen)
{
    size_t n;
    size_t i;
    mgrt_core_utf8(prefix_w, utf8, cap);
    n = strlen(utf8);
    for (i = 0; i < n; i++) if (utf8[i] == '\\') utf8[i] = '/';
    while (n > 0 && utf8[n - 1] == '/') utf8[--n] = 0;
    *plen = n;
}

int32_t mgrt_content_prefix_bytes(const wchar_t *prefix_w)
{
    char utf8[256];
    size_t plen, i;
    uint32_t total = 0;
    int32_t count;
    content_prefix_prepare(prefix_w, utf8, sizeof(utf8), &plen);
    count = mgrt_package_count();
    for (i = 0; (int32_t)i < count; i++) {
        const char *name, *rest;
        if (mgrt_package_type((int32_t)i) != MGRT_ASSET_RAW) continue;
        name = mgrt_package_name((int32_t)i);
        if (name == NULL) continue;
        if (!content_ci_match_prefix(name, utf8, plen, &rest)) continue;
        total += (uint32_t)strlen(rest) + 1u;
    }
    return (int32_t)total;
}

int32_t mgrt_content_prefix_copy(const wchar_t *prefix_w, System_Array *buffer)
{
    char utf8[256];
    size_t plen, i, pos = 0, cap;
    int32_t count;
    if (buffer == NULL) return 0;
    content_prefix_prepare(prefix_w, utf8, sizeof(utf8), &plen);
    cap = (size_t)buffer->Length;
    {
        char *out = (char *)il2c_array_item0ptr__(buffer);
        count = mgrt_package_count();
        for (i = 0; (int32_t)i < count; i++) {
            const char *name, *rest;
            size_t n;
            if (mgrt_package_type((int32_t)i) != MGRT_ASSET_RAW) continue;
            name = mgrt_package_name((int32_t)i);
            if (name == NULL) continue;
            if (!content_ci_match_prefix(name, utf8, plen, &rest)) continue;
            n = strlen(rest);
            if (pos + n + 1u > cap) break;
            memcpy(out + pos, rest, n);
            pos += n;
            out[pos++] = '\n';
        }
    }
    return (int32_t)pos;
}

/* The raw (type 5) package asset of a UTF-8 path, as PackageFiles.Find resolves it: the name
 * itself, or without its first component ("Content/x" -> "x"). -1 if there is none. */
static int32_t raw_find_utf8(const char *utf8)
{
    const char *slash;
    int32_t     a;

    a = mgrt_package_find(utf8);
    if (a >= 0 && mgrt_package_type(a) == MGRT_ASSET_RAW) return a;
    slash = strchr(utf8, '/');
    if (slash == NULL) slash = strchr(utf8, '\\');
    if (slash != NULL) {
        a = mgrt_package_find(slash + 1);
        if (a >= 0 && mgrt_package_type(a) == MGRT_ASSET_RAW) return a;
    }
    return -1;
}

int32_t mgrt_content_raw_find(const wchar_t *name)
{
    char utf8[512];
    mgrt_core_utf8(name, utf8, sizeof(utf8));
    return raw_find_utf8(utf8);
}

/* Reads the first bytes of a raw asset into `buffer` (those that fit). Bytes read, or -1. */
int32_t mgrt_content_read(int32_t asset, int32_t offset, System_Array *buffer)
{
    uint32_t size, total;

    if (buffer == NULL || offset < 0 || mgrt_package_type(asset) != MGRT_ASSET_RAW) return -1;
    total = mgrt_package_size(asset);
    if ((uint32_t)offset > total) return -1;
    size = (uint32_t)buffer->Length;
    if (size > total - (uint32_t)offset) size = total - (uint32_t)offset;
    if (size > 0 && !mgrt_package_read_into_range(asset, (uint32_t)offset, il2c_array_item0ptr__(buffer), size)) return -1;
    return (int32_t)size;
}

/* Reads up to `count` bytes of the raw asset `asset` at `offset` into buffer[buf_offset..].
 * Bytes read (0 at end of file), or -1. Streams compressed texture atlases in chunks. */
int32_t mgrt_content_read_into(int32_t asset, int32_t offset, System_Array *buffer, int32_t buf_offset, int32_t count)
{
    uint32_t total, size;

    if (buffer == NULL || asset < 0 || offset < 0 || buf_offset < 0 || count < 0) return -1;
    if ((int64_t)buf_offset + (int64_t)count > (int64_t)buffer->Length) return -1;
    if (mgrt_package_type(asset) != MGRT_ASSET_RAW) return -1;
    total = mgrt_package_size(asset);
    if ((uint32_t)offset >= total) return 0;
    size = (uint32_t)count;
    if (size > total - (uint32_t)offset) size = total - (uint32_t)offset;
    if (size == 0) return 0;
    if (!mgrt_package_read_into_range(asset, (uint32_t)offset, (uint8_t *)il2c_array_item0ptr__(buffer) + buf_offset, size)) return -1;
    return (int32_t)size;
}

/* Directory.Exists over the package's raw files. */
int32_t mgrt_content_dir_exists(const wchar_t *path)
{
    char utf8[256];
    int  n;

    mgrt_core_utf8(path, utf8, sizeof(utf8));
    n = (int)strlen(utf8);
    while (n > 0 && (utf8[n - 1] == '/' || utf8[n - 1] == '\\')) utf8[--n] = 0;
    return mgrt_package_has_directory(utf8) ? 1 : 0;
}

/* TitleContainer.OpenStream: the raw bytes of an asset into a byte[] of mgrt_content_size. */
int32_t mgrt_content_size(int32_t asset)
{
    return (int32_t)mgrt_package_size(asset);
}

void mgrt_content_copy(int32_t asset, System_Array *buffer)
{
    const uint32_t psz = mgrt_package_size(asset);
    const uint32_t blen = buffer != NULL ? (uint32_t)buffer->Length : 0u;
    bool ok = false;
    if (buffer == NULL || buffer->Length < (intptr_t)psz) return;
    ok = mgrt_package_read_into(asset, il2c_array_item0ptr__(buffer), (uint32_t)buffer->Length);
}

/* Hands a texture (type 1 layout) to the platform. `owned` is freed with the texture (NULL
 * when the texture lives inside another asset, e.g. a font atlas). Returns the handle or -1. */
static int32_t register_texture(const MgrtTextureAsset *t, void *owned)
{
    uint32_t plat;
    int32_t  i;

    for (i = 0; i < MGRT_MAX_TEXTURES && g_tex[i].used; i++) {}
    if (i == MGRT_MAX_TEXTURES) {
        mgrt_plat_log("mgrt: more than 256 textures\n");
        return -1;
    }
    plat = mgrt_gfx_texture_load(t);
    if (plat == MGRT_NONE32) return -1;
    memset(&g_tex[i], 0, sizeof(g_tex[i]));
    g_tex[i].asset = -1;
    g_tex[i].used = true;
    g_tex[i].plat = plat;
    g_tex[i].block = owned;
    g_tex[i].us = (float)t->content_width / (float)t->stored_width;
    g_tex[i].vs = (float)t->content_height / (float)t->stored_height;
    g_tex[i].width = t->width;
    g_tex[i].height = t->height;
    return i;
}

#if defined(MGRT_PSP_LOWRAM)
/* Same as register_texture, but the platform streams the pixels from the package asset. */
static int32_t register_texture_pkg(const MgrtTextureAsset *t, int32_t asset, uint32_t base_off)
{
    uint32_t plat;
    int32_t  i;

    for (i = 0; i < MGRT_MAX_TEXTURES && g_tex[i].used; i++) {}
    if (i == MGRT_MAX_TEXTURES) {
        mgrt_plat_log("mgrt: more than 256 textures\n");
        return -1;
    }
    if (mgrt_gfx_texture_load_pkg == NULL) return -1;
    plat = mgrt_gfx_texture_load_pkg(asset, base_off, t);
    if (plat == MGRT_NONE32) return -1;
    memset(&g_tex[i], 0, sizeof(g_tex[i]));
    g_tex[i].asset = -1;
    g_tex[i].used = true;
    g_tex[i].plat = plat;
    g_tex[i].block = NULL;
    g_tex[i].us = (float)t->content_width / (float)t->stored_width;
    g_tex[i].vs = (float)t->content_height / (float)t->stored_height;
    g_tex[i].width = t->width;
    g_tex[i].height = t->height;
    return i;
}

#endif

/* A paged texture: only the header and the page table now; pages come with their first draw. */
static int32_t load_paged(int32_t asset, const MgrtTextureAsset *head)
{
    const uint16_t *grid = (const uint16_t *)(head + 1);
    uint32_t       *table;
    int32_t         i, n;

    for (i = 0; i < MGRT_MAX_TEXTURES && g_tex[i].used; i++) {}
    if (i == MGRT_MAX_TEXTURES) return -1;
    n = grid[0] * grid[1];
    table = (uint32_t *)mgrt_package_read_range(asset, 24, (uint32_t)n * 8u);
    if (table == NULL) return -1;
    memset(&g_tex[i], 0, sizeof(g_tex[i]));
    g_tex[i].used = true;
    g_tex[i].paged = true;
    g_tex[i].plat = MGRT_NONE32;
    g_tex[i].us = g_tex[i].vs = 1.0f;
    g_tex[i].width = head->width;
    g_tex[i].height = head->height;
    g_tex[i].asset = asset;
    g_tex[i].cols = grid[0];
    g_tex[i].rows = grid[1];
    g_tex[i].page_w = head->stored_width;
    g_tex[i].page_h = head->stored_height;
    g_tex[i].page = (int32_t *)malloc(sizeof(int32_t) * (size_t)n);
    g_tex[i].page_offset = (uint32_t *)malloc(sizeof(uint32_t) * (size_t)n);
    g_tex[i].page_size = (uint32_t *)malloc(sizeof(uint32_t) * (size_t)n);
    for (int32_t k = 0; k < n; k++) {
        g_tex[i].page[k] = -1;
        g_tex[i].page_offset[k] = table[k * 2];
        g_tex[i].page_size[k] = table[k * 2 + 1];
    }
    free(table);
    return i;
}

/* The handle of page (col, row) of a paged texture, uploaded on first use; -1 if it fails. */
static int32_t paged_page(MgrtTex *t, int col, int row)
{
    int32_t k = row * t->cols + col, handle;
    void   *block;
    uint64_t t0;

    if (t->page[k] >= 0) {
        if (t->raw_pages) { t->page_gen[k] = g_pv_gen; t->page_last_ms[k] = g_pv_now_ms; }
        return t->page[k];
    }
    if (t->raw_pages) {
        if (g_pv_loaded >= MGRT_PAGE_POOL) {
            int32_t  bi = -1, bj = -1, i, j;
            uint32_t best = 0xFFFFFFFFu;
            for (i = 0; i < MGRT_MAX_TEXTURES; i++) {
                MgrtTex *o = &g_tex[i];
                if (!o->used || !o->raw_pages) continue;
                for (j = 0; j < (int32_t)o->cols * (int32_t)o->rows; j++) {
                    if (o->page[j] < 0) continue;
                    if (o->page_gen[j] >= g_pv_gen) continue;   /* used in this batch */
                    if (o->page_gen[j] < best) { best = o->page_gen[j]; bi = i; bj = j; }
                }
            }
            if (bi >= 0) {
                int32_t old = g_tex[bi].page[bj];
                g_tex[bi].page[bj] = -1;
                g_tex[bi].page_gen[bj] = 0;
                g_tex[bi].page_last_ms[bj] = 0;
                g_pv_bytes -= g_tex[old].page_bytes;
                g_tex[old].page_bytes = 0;
                mgrt_texture_unload(old);
                g_pv_loaded--;
                mgrt_page_evict++;
            } else if (g_pv_loaded >= MGRT_PAGE_HARD) {
                return -1;
            }
        }
        t0 = g_mgrt_profile ? mgrt_plat_time_us() : 0;
        {
#if defined(MGRT_PSP_LOWRAM)
            const uint64_t dg0 = mgrt_plat_time_us();
            uint32_t       nbytes;
            MgrtTextureAsset pa;
            block = NULL;
            if (mgrt_gfx_texture_load_pkg != NULL) {
                if (!mgrt_package_read_into_range(t->asset, t->page_offset[k], &pa, sizeof(pa))) return -1;
            } else {
                block = mgrt_package_read_range(t->asset, t->page_offset[k], t->page_size[k]);
                if (block == NULL) return -1;
                memcpy(&pa, block, sizeof(pa));
            }
            {
                const uint32_t pw2 = pa.stored_width, ph2 = pa.stored_height;
                char lb[176];
                switch (pa.format) {
                case MGRT_TEX_T4_GU: nbytes = (pw2 * ph2) / 2u + 16u * 4u; break;
                case MGRT_TEX_T8_GU: nbytes = pw2 * ph2 + 256u * 4u; break;
                case MGRT_TEX_RGBA8: nbytes = pw2 * ph2 * 4u; break;
                default:             nbytes = pw2 * ph2 * 2u; break;
                }
#if defined(MGRT_MEM_REPORT)
                snprintf(lb, sizeof(lb), "mgrt: PAGELOAD tex=%d k=%d fmt=%u sw=%u sh=%u cw=%u ch=%u w=%u h=%u rows=%u nb=%u\n",
                         (int)(t - g_tex), (int)k, (unsigned)pa.format, (unsigned)pw2, (unsigned)ph2,
                         (unsigned)pa.content_width, (unsigned)pa.content_height,
                         (unsigned)pa.width, (unsigned)pa.height, (unsigned)pa.stored_rows, (unsigned)nbytes);
                mgrt_plat_log(lb);
#endif
            }
            if (mgrt_gfx_texture_load_pkg != NULL) handle = register_texture_pkg(&pa, t->asset, t->page_offset[k]);
            else handle = register_texture((const MgrtTextureAsset *)block, NULL);
            free(block);
#else
            const uint64_t dg0 = mgrt_plat_time_us();
            uint32_t       nbytes;
            block = mgrt_package_read_range(t->asset, t->page_offset[k], t->page_size[k]);
            if (block == NULL) return -1;
            {
                const MgrtTextureAsset *pa = (const MgrtTextureAsset *)block;
                const uint32_t pw2 = pa->stored_width, ph2 = pa->stored_height;
                char lb[176];
                switch (pa->format) {
                case MGRT_TEX_T4_GU: nbytes = (pw2 * ph2) / 2u + 16u * 4u; break;
                case MGRT_TEX_T8_GU: nbytes = pw2 * ph2 + 256u * 4u; break;
                case MGRT_TEX_RGBA8: nbytes = pw2 * ph2 * 4u; break;
                default:             nbytes = pw2 * ph2 * 2u; break;
                }
#if defined(MGRT_MEM_REPORT)
                snprintf(lb, sizeof(lb), "mgrt: PAGELOAD tex=%d k=%d fmt=%u sw=%u sh=%u cw=%u ch=%u w=%u h=%u rows=%u nb=%u\n",
                         (int)(t - g_tex), (int)k, (unsigned)pa->format, (unsigned)pw2, (unsigned)ph2,
                         (unsigned)pa->content_width, (unsigned)pa->content_height,
                         (unsigned)pa->width, (unsigned)pa->height, (unsigned)pa->stored_rows, (unsigned)nbytes);
                mgrt_plat_log(lb);
#endif
            }
            handle = register_texture((const MgrtTextureAsset *)block, NULL);
            free(block);
#endif
            if (handle >= 0) {
                g_tex[handle].page_bytes = nbytes;
                g_pv_bytes += nbytes;
            }
            mgrt_page_loads++;
            mgrt_page_us += mgrt_plat_time_us() - dg0;
#if defined(MGRT_MEM_REPORT)
            { char lb[64]; snprintf(lb, sizeof(lb), "mgrt: PAGEOK handle=%d\n", (int)handle); mgrt_plat_log(lb); }
#endif
        }
        if (g_mgrt_profile) mgrt_profile_add(MGRT_PROF_X2, mgrt_plat_time_us() - t0);
        if (handle < 0) {
            mgrt_plat_log("mgrt: no memory for a texture page\n");
            return -1;
        }
        t->page[k] = handle;
        t->page_gen[k] = g_pv_gen;
        t->page_last_ms[k] = g_pv_now_ms;
        g_pv_loaded++;
        return handle;
    }
#if defined(MGRT_PSP_LOWRAM)
    t0 = g_mgrt_profile ? mgrt_plat_time_us() : 0;
    {
        const uint64_t dg0 = mgrt_plat_time_us();
        block = NULL;
        if (mgrt_gfx_texture_load_pkg != NULL) {
            MgrtTextureAsset pa;
            if (!mgrt_package_read_into_range(t->asset, t->page_offset[k], &pa, sizeof(pa))) return -1;
            handle = register_texture_pkg(&pa, t->asset, t->page_offset[k]);
        } else {
            block = mgrt_package_read_range(t->asset, t->page_offset[k], t->page_size[k]);
            if (block == NULL) return -1;
            handle = register_texture((const MgrtTextureAsset *)block, NULL);
            free(block);
        }
        mgrt_page_loads++;
        mgrt_page_us += mgrt_plat_time_us() - dg0;
    }
#else
    t0 = g_mgrt_profile ? mgrt_plat_time_us() : 0;
    {
        const uint64_t dg0 = mgrt_plat_time_us();
        block = mgrt_package_read_range(t->asset, t->page_offset[k], t->page_size[k]);
        if (block == NULL) return -1;
        handle = register_texture((const MgrtTextureAsset *)block, NULL);
        free(block);
        mgrt_page_loads++;
        mgrt_page_us += mgrt_plat_time_us() - dg0;
    }
#endif
    if (g_mgrt_profile) mgrt_profile_add(MGRT_PROF_X2, mgrt_plat_time_us() - t0);   /* x2: pages loaded */
    if (handle < 0) {
        mgrt_plat_log("mgrt: no memory for a texture page\n");
        return -1;
    }
    t->page[k] = handle;
    return handle;
}

/* A paged atlas baked by us: raw asset `pagesName` with header "PGP1" (u16 cols, rows,
 * page_w, page_h; table at 24 of offset/size pairs) and an MgrtTextureAsset per page. The
 * logical size is width x height (one texel per pixel, 1:1); pages come on first use. */
int32_t mgrt_texture_create_paged_raw(int32_t width, int32_t height, const wchar_t *pagesName)
{
    int32_t   asset, i, n, k;
    uint8_t   hdr[24];
    uint32_t *table;
    uint16_t  cols, rows, pw, ph;

    asset = mgrt_content_raw_find(pagesName);
    if (asset < 0 || width <= 0 || height <= 0) return -1;
    if (!mgrt_package_read_into_range(asset, 0, hdr, 24) || memcmp(hdr, "PGP1", 4) != 0) return -1;
    cols = (uint16_t)(hdr[4] | (hdr[5] << 8));
    rows = (uint16_t)(hdr[6] | (hdr[7] << 8));
    pw   = (uint16_t)(hdr[8] | (hdr[9] << 8));
    ph   = (uint16_t)(hdr[10] | (hdr[11] << 8));
    n = (int32_t)cols * (int32_t)rows;
    if (n <= 0 || pw == 0 || ph == 0) return -1;
    for (i = 0; i < MGRT_MAX_TEXTURES && g_tex[i].used; i++) {}
    if (i == MGRT_MAX_TEXTURES) return -1;
    table = (uint32_t *)mgrt_package_read_range(asset, 24, (uint32_t)n * 8u);
    if (table == NULL) return -1;
    memset(&g_tex[i], 0, sizeof(g_tex[i]));
    g_tex[i].used = true;
    g_tex[i].paged = true;
    g_tex[i].raw_pages = true;
    g_tex[i].plat = MGRT_NONE32;
    g_tex[i].us = g_tex[i].vs = 1.0f;
    g_tex[i].width = width;
    g_tex[i].height = height;
    g_tex[i].asset = asset;
    g_tex[i].cols = cols;
    g_tex[i].rows = rows;
    g_tex[i].page_w = pw;
    g_tex[i].page_h = ph;
    g_tex[i].page = (int32_t *)malloc(sizeof(int32_t) * (size_t)n);
    g_tex[i].page_gen = (uint32_t *)malloc(sizeof(uint32_t) * (size_t)n);
    g_tex[i].page_last_ms = (uint32_t *)malloc(sizeof(uint32_t) * (size_t)n);
    g_tex[i].page_offset = (uint32_t *)malloc(sizeof(uint32_t) * (size_t)n);
    g_tex[i].page_size = (uint32_t *)malloc(sizeof(uint32_t) * (size_t)n);
    if (g_tex[i].page == NULL || g_tex[i].page_gen == NULL || g_tex[i].page_last_ms == NULL ||
        g_tex[i].page_offset == NULL || g_tex[i].page_size == NULL) {
        free(table);
        free(g_tex[i].page); free(g_tex[i].page_gen); free(g_tex[i].page_last_ms);
        free(g_tex[i].page_offset); free(g_tex[i].page_size);
        g_tex[i].used = false;
        return -1;
    }
    for (k = 0; k < n; k++) {
        g_tex[i].page[k] = -1;
        g_tex[i].page_gen[k] = 0;
        g_tex[i].page_last_ms[k] = 0;
        g_tex[i].page_offset[k] = table[k * 2];
        g_tex[i].page_size[k] = table[k * 2 + 1];
    }
    free(table);
    {
        char lb[224];
        const char *nm = mgrt_package_name(asset);
        snprintf(lb, sizeof(lb), "mgrt: TEX raw %s %dx%d grid=%ux%u pages=%d\n",
                 nm != NULL ? nm : "?", (int)width, (int)height, (unsigned)cols, (unsigned)rows, (int)((uint32_t)cols * rows));
        mgrt_plat_log(lb);
    }
    return i;
}

/* Loads a texture asset. Returns the handle the framework keeps in Texture2D, or -1. */
#if defined(MGRT_PSP_LOWRAM)
int32_t mgrt_texture_load(int32_t asset, int32_t *width, int32_t *height)
{
    uint32_t size;
    void    *block;
    int32_t  handle;

    if (mgrt_package_type(asset) != MGRT_ASSET_TEXTURE) return -1;
    if (mgrt_package_size(asset) >= 24) {
        uint8_t phead[24];
        if (mgrt_package_read_into_range(asset, 0, phead, 24) && (phead[13] & MGRT_TEX_FLAG_PAGED) != 0) {
            handle = load_paged(asset, (const MgrtTextureAsset *)phead);
            if (handle < 0) return -1;
            *width = g_tex[handle].width;
            *height = g_tex[handle].height;
            {
                char lb[224];
                const char *nm = mgrt_package_name(asset);
                snprintf(lb, sizeof(lb), "mgrt: TEX paged %s %dx%d grid=%ux%u\n",
                         nm != NULL ? nm : "?", (int)g_tex[handle].width, (int)g_tex[handle].height,
                         (unsigned)g_tex[handle].cols, (unsigned)g_tex[handle].rows);
                mgrt_plat_log(lb);
            }
            return handle;
        }
    }
    if (mgrt_gfx_texture_load_pkg != NULL && mgrt_package_size(asset) >= (uint32_t)sizeof(MgrtTextureAsset)) {
        MgrtTextureAsset ta;
        if (!mgrt_package_read_into_range(asset, 0, &ta, sizeof(ta))) return -1;
        uint32_t kb = (uint32_t)ta.stored_width * (uint32_t)ta.stored_height * (ta.format == MGRT_TEX_RGBA8 ? 4u : 2u) / 1024u;
        char lb[224];
        const char *nm = mgrt_package_name(asset);
        handle = register_texture_pkg(&ta, asset, 0);
        snprintf(lb, sizeof(lb), "mgrt: TEX flat %s %dx%d %uKB\n",
                 nm != NULL ? nm : "?", (int)ta.stored_width, (int)ta.stored_height, (unsigned)kb);
        mgrt_plat_log(lb);
        if (handle < 0) return -1;
        g_tex[handle].asset = asset;   /* for GetData */
        *width = g_tex[handle].width;
        *height = g_tex[handle].height;
        return handle;
    }
    block = mgrt_package_read(asset, &size);
    if (block == NULL) return -1;
    {
        const MgrtTextureAsset *ta = (const MgrtTextureAsset *)block;
        uint32_t kb = (uint32_t)ta->stored_width * (uint32_t)ta->stored_height * (ta->format == MGRT_TEX_RGBA8 ? 4u : 2u) / 1024u;
        char lb[224];
        const char *nm = mgrt_package_name(asset);
        /* The platform has copied the pixels; the asset is not needed any more. */
        handle = register_texture(ta, NULL);
        snprintf(lb, sizeof(lb), "mgrt: TEX flat %s %dx%d %uKB\n",
                 nm != NULL ? nm : "?", (int)ta->stored_width, (int)ta->stored_height, (unsigned)kb);
        mgrt_plat_log(lb);
    }
    free(block);
    if (handle < 0) return -1;
    g_tex[handle].asset = asset;   /* for GetData */
    *width = g_tex[handle].width;
    *height = g_tex[handle].height;
    return handle;
}

#else
int32_t mgrt_texture_load(int32_t asset, int32_t *width, int32_t *height)
{
    uint32_t size;
    void    *block;
    int32_t  handle;

    if (mgrt_package_type(asset) != MGRT_ASSET_TEXTURE) return -1;
    if (mgrt_package_size(asset) >= 24) {
        MgrtTextureAsset *head = (MgrtTextureAsset *)mgrt_package_read_range(asset, 0, 24);
        if (head != NULL && (head->flags & MGRT_TEX_FLAG_PAGED) != 0) {
            handle = load_paged(asset, head);
            free(head);
            if (handle < 0) return -1;
            *width = g_tex[handle].width;
            *height = g_tex[handle].height;
            {
                char lb[224];
                const char *nm = mgrt_package_name(asset);
                snprintf(lb, sizeof(lb), "mgrt: TEX paged %s %dx%d grid=%ux%u\n",
                         nm != NULL ? nm : "?", (int)g_tex[handle].width, (int)g_tex[handle].height,
                         (unsigned)g_tex[handle].cols, (unsigned)g_tex[handle].rows);
                mgrt_plat_log(lb);
            }
            return handle;
        }
        free(head);
    }
    block = mgrt_package_read(asset, &size);
    if (block == NULL) return -1;
    {
        const MgrtTextureAsset *ta = (const MgrtTextureAsset *)block;
        uint32_t kb = (uint32_t)ta->stored_width * (uint32_t)ta->stored_height * (ta->format == MGRT_TEX_RGBA8 ? 4u : 2u) / 1024u;
        char lb[224];
        const char *nm = mgrt_package_name(asset);
        /* The platform has copied the pixels; the asset is not needed any more. */
        handle = register_texture(ta, NULL);
        snprintf(lb, sizeof(lb), "mgrt: TEX flat %s %dx%d %uKB\n",
                 nm != NULL ? nm : "?", (int)ta->stored_width, (int)ta->stored_height, (unsigned)kb);
        mgrt_plat_log(lb);
    }
    free(block);
    if (handle < 0) return -1;
    g_tex[handle].asset = asset;   /* for GetData */
    *width = g_tex[handle].width;
    *height = g_tex[handle].height;
    return handle;
}

#endif

void mgrt_texture_size(int32_t handle, int32_t *width, int32_t *height)
{
    if (handle < 0 || handle >= MGRT_MAX_TEXTURES || !g_tex[handle].used) {
        *width = *height = 0;
        return;
    }
    *width = g_tex[handle].width;
    *height = g_tex[handle].height;
}

/* --- fonts (docs/package-format.md, type 2) ------------------------------------------------ */

#define MGRT_MAX_FONTS 64

typedef struct {
    int32_t  line_spacing;
    float    spacing;
    uint32_t default_char;
    uint32_t glyph_count;
    uint32_t texture_offset;
    uint32_t texture_size;
} MgrtFontAsset;

typedef struct {
    uint32_t character;
    int32_t  bounds[4];
    int32_t  cropping[4];
    float    kerning[3];
} MgrtGlyph;

static struct {
    void   *block;
    int32_t texture;
} g_fonts[MGRT_MAX_FONTS];

/* Loads a font asset; its atlas becomes a texture (mgrt_font_texture). Returns a handle or -1. */
int32_t mgrt_font_load(int32_t asset, int32_t *line_spacing, float *spacing, int32_t *default_char, int32_t *glyph_count)
{
    const MgrtFontAsset *f;
    uint32_t size;
    void    *block;
    int32_t  i;

    if (mgrt_package_type(asset) != MGRT_ASSET_FONT) return -1;
    for (i = 0; i < MGRT_MAX_FONTS && g_fonts[i].block != NULL; i++) {}
    if (i == MGRT_MAX_FONTS) return -1;
    block = mgrt_package_read(asset, &size);
    if (block == NULL) return -1;
    f = (const MgrtFontAsset *)block;
    g_fonts[i].texture = register_texture((const MgrtTextureAsset *)((uint8_t *)block + f->texture_offset), NULL);
    if (g_fonts[i].texture < 0) {
        free(block);
        return -1;
    }
    g_fonts[i].block = block;
    {
        char lb[224];
        const char *nm = mgrt_package_name(asset);
        snprintf(lb, sizeof(lb), "mgrt: TEX font %s %dx%d %uKB\n", nm != NULL ? nm : "?",
                 (int)g_tex[g_fonts[i].texture].width, (int)g_tex[g_fonts[i].texture].height,
                 (unsigned)(f->texture_size / 1024u));
        mgrt_plat_log(lb);
    }
    *line_spacing = f->line_spacing;
    *spacing = f->spacing;
    *default_char = f->default_char == 0xFFFFFFFFu ? -1 : (int32_t)f->default_char;
    *glyph_count = (int32_t)f->glyph_count;
    return i;
}

int32_t mgrt_font_texture(int32_t font)
{
    return (font >= 0 && font < MGRT_MAX_FONTS && g_fonts[font].block != NULL) ? g_fonts[font].texture : -1;
}

void mgrt_font_glyph(int32_t font, int32_t index, int32_t *character,
                   int32_t *bx, int32_t *by, int32_t *bw, int32_t *bh,
                   int32_t *cx, int32_t *cy, int32_t *cw, int32_t *ch,
                   float *left, float *width, float *right)
{
    const MgrtFontAsset *f = (const MgrtFontAsset *)g_fonts[font].block;
    const MgrtGlyph     *g = (const MgrtGlyph *)(f + 1) + index;

    *character = (int32_t)g->character;
    *bx = g->bounds[0]; *by = g->bounds[1]; *bw = g->bounds[2]; *bh = g->bounds[3];
    *cx = g->cropping[0]; *cy = g->cropping[1]; *cw = g->cropping[2]; *ch = g->cropping[3];
    *left = g->kerning[0]; *width = g->kerning[1]; *right = g->kerning[2];
}

void mgrt_font_unload(int32_t font)
{
    if (font < 0 || font >= MGRT_MAX_FONTS || g_fonts[font].block == NULL) return;
    mgrt_gfx_texture_unload(g_tex[g_fonts[font].texture].plat);
    g_tex[g_fonts[font].texture].used = false;
    free(g_fonts[font].block);
    g_fonts[font].block = NULL;
}

void mgrt_texture_unload(int32_t handle)
{
    if (handle < 0 || handle >= MGRT_MAX_TEXTURES || !g_tex[handle].used) return;
    if (g_tex[handle].paged) {
        int32_t k, n = g_tex[handle].cols * g_tex[handle].rows;
        if (g_tex[handle].reduced1 > 0) mgrt_texture_unload(g_tex[handle].reduced1 - 1);
        for (k = 0; k < n; k++) {
            int32_t pg = g_tex[handle].page[k];
            if (pg >= 0) {
                if (g_tex[handle].raw_pages) {
                    g_pv_loaded--;
                    g_pv_bytes -= g_tex[pg].page_bytes;
                    g_tex[pg].page_bytes = 0;
                }
                mgrt_texture_unload(pg);
            }
        }
        free(g_tex[handle].page);
        free(g_tex[handle].page_gen);
        free(g_tex[handle].page_last_ms);
        free(g_tex[handle].page_offset);
        free(g_tex[handle].page_size);
        g_tex[handle].used = false;
        return;
    }
    mgrt_gfx_texture_unload(g_tex[handle].plat);
    free(g_tex[handle].block);
    free(g_tex[handle].rgba);
    g_tex[handle].rgba = NULL;
    g_tex[handle].used = false;
}

/* --- textures the game creates (Texture2D(GraphicsDevice, w, h), SetData, GetData) -------- */

static uint32_t next_pow2(uint32_t v)
{
    uint32_t p = 1;
    while (p < v) p <<= 1;
    return p;
}

static uint16_t to5(uint8_t v) { return (uint16_t)((v * 31 + 127) / 255); }
static uint16_t to6(uint8_t v) { return (uint16_t)((v * 63 + 127) / 255); }
static uint16_t to4(uint8_t v) { return (uint16_t)((v * 15 + 127) / 255); }

/* Builds the texture asset of a created texture in the platform's format and hands it over:
 * update in place when possible, else a new platform texture. Stored sides are padded to the
 * platform's rules by repeating the last column and row (no fringe when filtered). */
static bool upload_created(MgrtTex *t)
{
    MgrtTextureCaps    caps;
    MgrtTextureAsset  *head;
    const uint32_t     cw = (uint32_t)(t->cw > 0 ? t->cw : t->width);
    const uint32_t     ch = (uint32_t)(t->ch > 0 ? t->ch : t->height);
    uint32_t           sw = cw, sh = ch, x, y, bpp;
    uint8_t            format;
    bool               translucent = false, holes = false, ok;

    mgrt_gfx_texture_caps(&caps);
    if (caps.pow2) { sw = next_pow2(sw); sh = next_pow2(sh); }
    if (sw < caps.min_size) sw = caps.min_size;
    if (sh < caps.min_size) sh = caps.min_size;
    if (caps.rgba8) format = MGRT_TEX_RGBA8;
    else {
        for (y = 0; y < ch; y++) {
            for (x = 0; x < cw; x++) {
                uint8_t a = t->rgba[(y * cw + x) * 4 + 3];
                if (a == 0) holes = true;
                else if (a != 255) translucent = true;
            }
        }
        format = translucent ? MGRT_TEX_ARGB4444 : holes ? MGRT_TEX_ARGB1555 : MGRT_TEX_RGB565;
    }
    bpp = format == MGRT_TEX_RGBA8 ? 4u : 2u;
    head = (MgrtTextureAsset *)malloc(sizeof(MgrtTextureAsset) + sw * sh * bpp);
    if (head == NULL) return false;
    memset(head, 0, sizeof(*head));
    head->stored_width = (uint16_t)sw;
    head->stored_height = (uint16_t)sh;
    head->content_width = (uint16_t)cw;
    head->content_height = (uint16_t)ch;
    head->width = (uint16_t)t->width;
    head->height = (uint16_t)t->height;
    head->format = format;
    for (y = 0; y < sh; y++) {
        const uint32_t sy = y < ch ? y : ch - 1;
        for (x = 0; x < sw; x++) {
            const uint32_t sx = x < cw ? x : cw - 1;
            const uint8_t *c = t->rgba + (sy * cw + sx) * 4;
            if (bpp == 4) memcpy((uint8_t *)(head + 1) + (y * sw + x) * 4, c, 4);
            else {
                uint16_t v;
                if (format == MGRT_TEX_RGB565) v = (uint16_t)(to5(c[0]) << 11 | to6(c[1]) << 5 | to5(c[2]));
                else if (format == MGRT_TEX_ARGB1555) v = (uint16_t)((c[3] >= 128 ? 0x8000 : 0) | to5(c[0]) << 10 | to5(c[1]) << 5 | to5(c[2]));
                else v = (uint16_t)(to4(c[3]) << 12 | to4(c[0]) << 8 | to4(c[1]) << 4 | to4(c[2]));
                ((uint16_t *)(head + 1))[y * sw + x] = v;
            }
        }
    }
    ok = t->plat != MGRT_NONE32 && mgrt_gfx_texture_update(t->plat, head);
    if (!ok) {
        if (t->plat != MGRT_NONE32) mgrt_gfx_texture_unload(t->plat);
        t->plat = mgrt_gfx_texture_load(head);
        ok = t->plat != MGRT_NONE32;
    }
    t->us = (float)cw / (float)sw;
    t->vs = (float)ch / (float)sh;
    free(head);
    return ok;
}

/* new Texture2D(device, width, height): transparent black. Returns the handle or -1. */
int32_t mgrt_texture_create(int32_t width, int32_t height)
{
    MgrtTextureCaps caps;
    int32_t         i, cw, ch, scale = 1;

    if (width <= 0 || height <= 0) return -1;
    mgrt_gfx_texture_caps(&caps);
    /* Larger than the platform's limit: the game keeps its logical size, and a power-of-two
     * downscaled copy (cw x ch) is kept here and uploaded to the platform. */
    while (width / scale > caps.max_size || height / scale > caps.max_size) scale <<= 1;
    /* ceil: the decoded copy keeps every scale-th pixel, including a last partial row/column
     * (the game's decoder uses the same (w + scale - 1) / scale). */
    cw = (width + scale - 1) / scale;
    ch = (height + scale - 1) / scale;
    if (cw < 1) cw = 1;
    if (ch < 1) ch = 1;
    for (i = 0; i < MGRT_MAX_TEXTURES && g_tex[i].used; i++) {}
    if (i == MGRT_MAX_TEXTURES) {
        mgrt_plat_log("mgrt: more than 256 textures\n");
        return -1;
    }
    memset(&g_tex[i], 0, sizeof(g_tex[i]));
    g_tex[i].used = true;
    g_tex[i].asset = -1;
    g_tex[i].plat = MGRT_NONE32;
    g_tex[i].width = width;
    g_tex[i].height = height;
    g_tex[i].cw = cw;
    g_tex[i].ch = ch;
    g_tex[i].rgba = (uint8_t *)calloc((size_t)cw * (size_t)ch, 4);
    if (g_tex[i].rgba == NULL || !upload_created(&g_tex[i])) {
        free(g_tex[i].rgba);
        g_tex[i].rgba = NULL;
        g_tex[i].used = false;
        return -1;
    }
    return i;
}

/* A created texture with these RGBA pixels (the core's own: mgrt_cube.c's sphere maps). */
int32_t mgrt_texture_create_rgba(int32_t width, int32_t height, const uint8_t *rgba)
{
    int32_t h = mgrt_texture_create(width, height);
    if (h < 0) return -1;
    memcpy(g_tex[h].rgba, rgba, (size_t)g_tex[h].cw * (size_t)g_tex[h].ch * 4u);
    if (!upload_created(&g_tex[h])) {
        mgrt_texture_unload(h);
        return -1;
    }
    return h;
}

/* ---- VirtualTexture ".data" decoder, native -------------------------------------------------
 * The game's Monocle.VirtualTexture decodes Celeste's compressed .data atlases (RLE runs of
 * pixels, header: i32 width, i32 height, u8 alpha-flag) on first use, downscaling to the
 * platform's largest texture side by averaging power-of-two blocks. The C#/IL2C version took
 * 0.1-4 s per atlas on the PSP CPU; this does the same decode in C, straight into the new
 * texture, reading the raw asset from the package in 64 KB chunks. */
typedef struct {
    int32_t  asset;
    uint32_t pos, total;   /* next package offset to read, asset size */
    int32_t  off, len;     /* window into buf */
    uint8_t  buf[65536];
} VtxReader;

static int vtx_byte(VtxReader *r)
{
    if (r->off >= r->len) {
        uint32_t n = r->total - r->pos;
        if (r->asset < 0 || n == 0) return -1;
        if (n > sizeof(r->buf)) n = sizeof(r->buf);
        if (!mgrt_package_read_into_range(r->asset, r->pos, r->buf, n)) {
            r->pos = r->total;
            r->off = r->len = 0;
            return -1;
        }
        r->pos += n;
        r->off = 0;
        r->len = (int32_t)n;
    }
    return r->buf[r->off++];
}

static void vtx_flush(uint8_t *dst, int32_t dstW, int32_t bx, int32_t by, int32_t r, int32_t g, int32_t b, int32_t a, int32_t n)
{
    int32_t off;
    if (n <= 0) return;
    off = (by * dstW + bx) * 4;
    dst[off]     = (uint8_t)((r + (n >> 1)) / n);
    dst[off + 1] = (uint8_t)((g + (n >> 1)) / n);
    dst[off + 2] = (uint8_t)((b + (n >> 1)) / n);
    dst[off + 3] = (uint8_t)((a + (n >> 1)) / n);
}

/* Creates a texture from a raw ".data" virtual texture asset `name` (logical size w x h from
 * its header, stored downscaled to max_side like the game's decoder does). Returns the core
 * texture handle and the logical size, or -1 when the asset is missing or not a .data. */
#if defined(MGRT_PSP_LOWRAM)
int32_t mgrt_texture_create_vtex(const wchar_t *name, int32_t max_side, int32_t *out_w, int32_t *out_h)
{
    char       vname[512];
    size_t     vn;
    int32_t    asset, idx;
    uint8_t    hdr[9];
    int32_t    w, h, flag, scale = 1, shift = 0, dstW, dstH, vmax = max_side > 0 ? max_side : 512;
    int32_t    curBX = -1, curBY = -1, accR = 0, accG = 0, accB = 0, accA = 0, accN = 0;
    int32_t    px = 0, py = 0;
    uint32_t   total, num6 = 0;
    uint8_t   *dst;
    VtxReader *r;

    /* Baked companion (bake_vtx.py): "<path>.vt" is the same atlas already decoded, downscaled
     * and quantised to 16 bits in the GU's order (formats 5..7): only upload it. */
    mgrt_core_utf8(name, vname, sizeof(vname));
    vn = strlen(vname);
    {
        int32_t vcap = vmax;
        if (strstr(vname, "Atlases/Portraits/") != NULL && strstr(vname, "/textbox/") == NULL) vcap = 128;
        vmax = vcap;
    }
    if (vn > 5 && strcmp(vname + vn - 5, ".data") == 0) {
        int32_t baked;
        memcpy(vname + vn - 5, ".vt", 4);
        baked = raw_find_utf8(vname);
        if (baked >= 0) {
            const uint32_t bsize = mgrt_package_size(baked);
            if (mgrt_gfx_texture_load_pkg != NULL && bsize >= (uint32_t)sizeof(MgrtTextureAsset)) {
                MgrtTextureAsset t;
                if (mgrt_package_read_into_range(baked, 0, &t, sizeof(t))) {
                    const uint32_t sw = t.stored_width, sh = t.stored_height;
                    uint32_t       need;
                    if (t.format == MGRT_TEX_T4_GU) need = (sw * sh) / 2u + 16u * 4u;
                    else if (t.format == MGRT_TEX_T8_GU) need = sw * sh + 256u * 4u;
                    else need = sw * sh * 2u;
                    if (((t.format >= MGRT_TEX_RGB565_GU && t.format <= MGRT_TEX_ARGB4444_GU) ||
                         t.format == MGRT_TEX_T4_GU || t.format == MGRT_TEX_T8_GU) &&
                        sw >= 8 && sh >= 8 && sw <= (uint32_t)vmax && sh <= (uint32_t)vmax &&
                        (sw & (sw - 1u)) == 0 && (sh & (sh - 1u)) == 0 &&
                        t.content_width >= 1 && t.content_width <= sw &&
                        t.content_height >= 1 && t.content_height <= sh &&
                        t.width > 0 && t.height > 0 &&
                        (t.stored_rows == 0 || t.stored_rows == sh) &&
                        bsize >= (uint32_t)sizeof(MgrtTextureAsset) + need) {
                        const int32_t  bw = t.width, bh = t.height;
                        const uint64_t tb = mgrt_plat_time_us();
                        const int32_t  handle = register_texture_pkg(&t, baked, 0);
                        const uint64_t dt = mgrt_plat_time_us() - tb;
                        if (handle >= 0) {
                            if (dt >= 30000) {
                                char msg[640];
                                snprintf(msg, sizeof(msg), "mgrt: VTX %s baked tot=%lums %dx%d\n",
                                         vname, (unsigned long)(dt / 1000u), (int)bw, (int)bh);
                                mgrt_plat_log(msg);
                            }
                            if (out_w != NULL) *out_w = bw;
                            if (out_h != NULL) *out_h = bh;
                            return handle;
                        }
                        return -1;
                    }
                }
            } else {
            void    *bblock = mgrt_package_read(baked, NULL);
            if (bblock != NULL && bsize >= sizeof(MgrtTextureAsset)) {
                const MgrtTextureAsset *t = (const MgrtTextureAsset *)bblock;
                const uint32_t sw = t->stored_width, sh = t->stored_height;
                uint32_t       need;
                if (t->format == MGRT_TEX_T4_GU) need = (sw * sh) / 2u + 16u * 4u;
                else if (t->format == MGRT_TEX_T8_GU) need = sw * sh + 256u * 4u;
                else need = sw * sh * 2u;
                if (((t->format >= MGRT_TEX_RGB565_GU && t->format <= MGRT_TEX_ARGB4444_GU) ||
                     t->format == MGRT_TEX_T4_GU || t->format == MGRT_TEX_T8_GU) &&
                    sw >= 8 && sh >= 8 && sw <= (uint32_t)vmax && sh <= (uint32_t)vmax &&
                    (sw & (sw - 1u)) == 0 && (sh & (sh - 1u)) == 0 &&
                    t->content_width >= 1 && t->content_width <= sw &&
                    t->content_height >= 1 && t->content_height <= sh &&
                    t->width > 0 && t->height > 0 &&
                    (t->stored_rows == 0 || t->stored_rows == sh) &&
                    bsize >= (uint32_t)sizeof(MgrtTextureAsset) + need) {
                    const int32_t  bw = t->width, bh = t->height;
                    const uint64_t tb = mgrt_plat_time_us();
                    const int32_t  handle = register_texture(t, NULL);
                    const uint64_t dt = mgrt_plat_time_us() - tb;
                    free(bblock);
                    if (handle >= 0) {
                        if (dt >= 30000) {
                            char msg[640];
                            snprintf(msg, sizeof(msg), "mgrt: VTX %s baked tot=%lums %dx%d\n",
                                     vname, (unsigned long)(dt / 1000u), (int)bw, (int)bh);
                            mgrt_plat_log(msg);
                        }
                        if (out_w != NULL) *out_w = bw;
                        if (out_h != NULL) *out_h = bh;
                        return handle;
                    }
                    return -1;
                }
            }
            free(bblock);
            }
        }
    }

    asset = mgrt_content_raw_find(name);
    if (asset < 0 || !mgrt_package_read_into_range(asset, 0, hdr, 9)) return -1;
    memcpy(&w, hdr, 4);
    memcpy(&h, hdr + 4, 4);
    flag = hdr[8] == 1;
    if (w <= 0 || h <= 0 || w > 8192 || h > 8192) return -1;
    while (w / scale > vmax || h / scale > vmax) {
        scale <<= 1;
        shift++;
    }
    dstW = (w + scale - 1) / scale;
    dstH = (h + scale - 1) / scale;
    if (dstW < 1) dstW = 1;
    if (dstH < 1) dstH = 1;
    for (idx = 0; idx < MGRT_MAX_TEXTURES && g_tex[idx].used; idx++) {}
    if (idx == MGRT_MAX_TEXTURES) return -1;
    memset(&g_tex[idx], 0, sizeof(g_tex[idx]));
    g_tex[idx].used = true;
    g_tex[idx].asset = -1;
    g_tex[idx].plat = MGRT_NONE32;
    g_tex[idx].width = w;
    g_tex[idx].height = h;
    g_tex[idx].cw = dstW;
    g_tex[idx].ch = dstH;
    g_tex[idx].rgba = (uint8_t *)calloc((size_t)dstW * (size_t)dstH, 4);
    r = (VtxReader *)malloc(sizeof(VtxReader));
    if (g_tex[idx].rgba == NULL || r == NULL) {
        free(g_tex[idx].rgba);
        free(r);
        g_tex[idx].used = false;
        return -1;
    }
    r->asset = asset;
    r->pos = 9;
    r->total = mgrt_package_size(asset);
    r->off = r->len = 0;
    dst = g_tex[idx].rgba;
    total = (uint32_t)w * (uint32_t)h;

    while (num6 < total) {
        int32_t rl = vtx_byte(r), br, bg, bb, ba;
        if (rl <= 0) break;
        if (flag) {
            ba = vtx_byte(r);
            if (ba < 0) break;
            if (ba > 0) {
                bb = vtx_byte(r); bg = vtx_byte(r); br = vtx_byte(r);
                if (bb < 0 || bg < 0 || br < 0) break;
            } else {
                br = bg = bb = 0;
            }
        } else {
            bb = vtx_byte(r); bg = vtx_byte(r); br = vtx_byte(r);
            if (bb < 0 || bg < 0 || br < 0) break;
            ba = 255;
        }
        if (scale == 1) {
            uint32_t last = num6 + (uint32_t)rl, col, k;
            uint32_t *d32 = (uint32_t *)(void *)dst;
            if (last > total) last = total;
            col = (uint32_t)br | ((uint32_t)bg << 8) | ((uint32_t)bb << 16) | ((uint32_t)ba << 24);
            for (k = num6; k < last; k++) d32[k] = col;
            num6 = last;
        } else {
            int32_t rem = rl;
            while (rem > 0 && num6 < total) {
                int32_t bx = px >> shift, by = py >> shift, endx, t;
                if (bx != curBX || by != curBY) {
                    vtx_flush(dst, dstW, curBX, curBY, accR, accG, accB, accA, accN);
                    curBX = bx; curBY = by;
                    accR = accG = accB = accA = accN = 0;
                }
                endx = (bx + 1) << shift;
                if (endx > w) endx = w;
                t = endx - px;
                if (t > rem) t = rem;
                if ((uint32_t)t > total - num6) t = (int32_t)(total - num6);
                accR += br * t; accG += bg * t; accB += bb * t; accA += ba * t; accN += t;
                px += t; num6 += (uint32_t)t; rem -= t;
                if (px >= w) { px = 0; py++; }
            }
        }
    }
    if (scale > 1) vtx_flush(dst, dstW, curBX, curBY, accR, accG, accB, accA, accN);
    free(r);

    if (!upload_created(&g_tex[idx])) {
        free(g_tex[idx].rgba);
        g_tex[idx].rgba = NULL;
        g_tex[idx].used = false;
        return -1;
    }
    if (out_w != NULL) *out_w = w;
    if (out_h != NULL) *out_h = h;
    return idx;
}

#else
int32_t mgrt_texture_create_vtex(const wchar_t *name, int32_t max_side, int32_t *out_w, int32_t *out_h)
{
    char       vname[512];
    size_t     vn;
    int32_t    asset, idx;
    uint8_t    hdr[9];
    int32_t    w, h, flag, scale = 1, shift = 0, dstW, dstH, vmax = max_side > 0 ? max_side : 512;
    int32_t    curBX = -1, curBY = -1, accR = 0, accG = 0, accB = 0, accA = 0, accN = 0;
    int32_t    px = 0, py = 0;
    uint32_t   total, num6 = 0;
    uint8_t   *dst;
    VtxReader *r;

    /* Baked companion (bake_vtx.py): "<path>.vt" is the same atlas already decoded, downscaled
     * and quantised to 16 bits in the GU's order (formats 5..7): only upload it. */
    mgrt_core_utf8(name, vname, sizeof(vname));
    vn = strlen(vname);
    {
        int32_t vcap = vmax;
        if (strstr(vname, "Atlases/Portraits/") != NULL && strstr(vname, "/textbox/") == NULL) vcap = 128;
        vmax = vcap;
    }
    if (vn > 5 && strcmp(vname + vn - 5, ".data") == 0) {
        int32_t baked;
        memcpy(vname + vn - 5, ".vt", 4);
        baked = raw_find_utf8(vname);
        if (baked >= 0) {
            uint32_t bsize = 0;
            void    *bblock = mgrt_package_read(baked, &bsize);
            if (bblock != NULL && bsize >= sizeof(MgrtTextureAsset)) {
                const MgrtTextureAsset *t = (const MgrtTextureAsset *)bblock;
                const uint32_t sw = t->stored_width, sh = t->stored_height;
                uint32_t       need;
                if (t->format == MGRT_TEX_T4_GU) need = (sw * sh) / 2u + 16u * 4u;
                else if (t->format == MGRT_TEX_T8_GU) need = sw * sh + 256u * 4u;
                else need = sw * sh * 2u;
                if (((t->format >= MGRT_TEX_RGB565_GU && t->format <= MGRT_TEX_ARGB4444_GU) ||
                     t->format == MGRT_TEX_T4_GU || t->format == MGRT_TEX_T8_GU) &&
                    sw >= 8 && sh >= 8 && sw <= (uint32_t)vmax && sh <= (uint32_t)vmax &&
                    (sw & (sw - 1u)) == 0 && (sh & (sh - 1u)) == 0 &&
                    t->content_width >= 1 && t->content_width <= sw &&
                    t->content_height >= 1 && t->content_height <= sh &&
                    t->width > 0 && t->height > 0 &&
                    (t->stored_rows == 0 || t->stored_rows == sh) &&
                    bsize >= (uint32_t)sizeof(MgrtTextureAsset) + need) {
                    const int32_t  bw = t->width, bh = t->height;
                    const uint64_t tb = mgrt_plat_time_us();
                    const int32_t  handle = register_texture(t, NULL);
                    const uint64_t dt = mgrt_plat_time_us() - tb;
                    free(bblock);
                    if (handle >= 0) {
                        if (dt >= 30000) {
                            char msg[640];
                            snprintf(msg, sizeof(msg), "mgrt: VTX %s baked tot=%lums %dx%d\n",
                                     vname, (unsigned long)(dt / 1000u), (int)bw, (int)bh);
                            mgrt_plat_log(msg);
                        }
                        if (out_w != NULL) *out_w = bw;
                        if (out_h != NULL) *out_h = bh;
                        return handle;
                    }
                    return -1;
                }
            }
            free(bblock);
        }
    }

    asset = mgrt_content_raw_find(name);
    if (asset < 0 || !mgrt_package_read_into_range(asset, 0, hdr, 9)) return -1;
    memcpy(&w, hdr, 4);
    memcpy(&h, hdr + 4, 4);
    flag = hdr[8] == 1;
    if (w <= 0 || h <= 0 || w > 8192 || h > 8192) return -1;
    while (w / scale > vmax || h / scale > vmax) {
        scale <<= 1;
        shift++;
    }
    dstW = (w + scale - 1) / scale;
    dstH = (h + scale - 1) / scale;
    if (dstW < 1) dstW = 1;
    if (dstH < 1) dstH = 1;
    for (idx = 0; idx < MGRT_MAX_TEXTURES && g_tex[idx].used; idx++) {}
    if (idx == MGRT_MAX_TEXTURES) return -1;
    memset(&g_tex[idx], 0, sizeof(g_tex[idx]));
    g_tex[idx].used = true;
    g_tex[idx].asset = -1;
    g_tex[idx].plat = MGRT_NONE32;
    g_tex[idx].width = w;
    g_tex[idx].height = h;
    g_tex[idx].cw = dstW;
    g_tex[idx].ch = dstH;
    g_tex[idx].rgba = (uint8_t *)calloc((size_t)dstW * (size_t)dstH, 4);
    r = (VtxReader *)malloc(sizeof(VtxReader));
    if (g_tex[idx].rgba == NULL || r == NULL) {
        free(g_tex[idx].rgba);
        free(r);
        g_tex[idx].used = false;
        return -1;
    }
    r->asset = asset;
    r->pos = 9;
    r->total = mgrt_package_size(asset);
    r->off = r->len = 0;
    dst = g_tex[idx].rgba;
    total = (uint32_t)w * (uint32_t)h;

    while (num6 < total) {
        int32_t rl = vtx_byte(r), br, bg, bb, ba;
        if (rl <= 0) break;
        if (flag) {
            ba = vtx_byte(r);
            if (ba < 0) break;
            if (ba > 0) {
                bb = vtx_byte(r); bg = vtx_byte(r); br = vtx_byte(r);
                if (bb < 0 || bg < 0 || br < 0) break;
            } else {
                br = bg = bb = 0;
            }
        } else {
            bb = vtx_byte(r); bg = vtx_byte(r); br = vtx_byte(r);
            if (bb < 0 || bg < 0 || br < 0) break;
            ba = 255;
        }
        if (scale == 1) {
            uint32_t last = num6 + (uint32_t)rl, col, k;
            uint32_t *d32 = (uint32_t *)(void *)dst;
            if (last > total) last = total;
            col = (uint32_t)br | ((uint32_t)bg << 8) | ((uint32_t)bb << 16) | ((uint32_t)ba << 24);
            for (k = num6; k < last; k++) d32[k] = col;
            num6 = last;
        } else {
            int32_t rem = rl;
            while (rem > 0 && num6 < total) {
                int32_t bx = px >> shift, by = py >> shift, endx, t;
                if (bx != curBX || by != curBY) {
                    vtx_flush(dst, dstW, curBX, curBY, accR, accG, accB, accA, accN);
                    curBX = bx; curBY = by;
                    accR = accG = accB = accA = accN = 0;
                }
                endx = (bx + 1) << shift;
                if (endx > w) endx = w;
                t = endx - px;
                if (t > rem) t = rem;
                if ((uint32_t)t > total - num6) t = (int32_t)(total - num6);
                accR += br * t; accG += bg * t; accB += bb * t; accA += ba * t; accN += t;
                px += t; num6 += (uint32_t)t; rem -= t;
                if (px >= w) { px = 0; py++; }
            }
        }
    }
    if (scale > 1) vtx_flush(dst, dstW, curBX, curBY, accR, accG, accB, accA, accN);
    free(r);

    if (!upload_created(&g_tex[idx])) {
        free(g_tex[idx].rgba);
        g_tex[idx].rgba = NULL;
        g_tex[idx].used = false;
        return -1;
    }
    if (out_w != NULL) *out_w = w;
    if (out_h != NULL) *out_h = h;
    return idx;
}

#endif

/* Frees the CPU copy of a created texture (no more SetData/GetData on it): the platform's
 * pixels stay. Celeste's VirtualTexture loads each texture once (PSP memory). */
void mgrt_texture_release_cpu(int32_t handle)
{
    if (handle < 0 || handle >= MGRT_MAX_TEXTURES || !g_tex[handle].used) return;
    free(g_tex[handle].rgba);
    g_tex[handle].rgba = NULL;
}

void mgrt_texture_release(uint32_t handle)
{
    mgrt_texture_unload((int32_t)handle);
}

/* new RenderTarget2D(device, width, height): a texture the platform renders into. */
int32_t mgrt_texture_create_target(int32_t width, int32_t height)
{
    MgrtTextureCaps caps;
    uint16_t        sw = 0, sh = 0, cw = 0, ch = 0;
    uint32_t        plat;
    int32_t         i;

    mgrt_gfx_texture_caps(&caps);
    /* logical size: may be larger than the platform's max texture side; the platform stores
     * the target scaled down to fit. */
    if (width <= 0 || height <= 0 || width > 4096 || height > 4096) return -1;
    for (i = 0; i < MGRT_MAX_TEXTURES && g_tex[i].used; i++) {}
    if (i == MGRT_MAX_TEXTURES) return -1;
    plat = mgrt_gfx_target_create(width, height, &sw, &sh, &cw, &ch);
    if (plat == MGRT_NONE32) return -1;
    memset(&g_tex[i], 0, sizeof(g_tex[i]));
    g_tex[i].used = true;
    g_tex[i].asset = -1;
    g_tex[i].plat = plat;
    g_tex[i].target = true;
    g_tex[i].width = width;
    g_tex[i].height = height;
    g_tex[i].content_w = cw;
    g_tex[i].content_h = ch;
    g_tex[i].us = (float)cw / (float)sw;
    g_tex[i].vs = (float)ch / (float)sh;
    return i;
}

bool mgrt_texture_target_info(int32_t handle, uint32_t *plat, int *width, int *height)
{
    if (handle < 0 || handle >= MGRT_MAX_TEXTURES || !g_tex[handle].used || !g_tex[handle].target) return false;
    *plat = g_tex[handle].plat;
    *width = g_tex[handle].width;
    *height = g_tex[handle].height;
    return true;
}

/* Scale from a target's logical pixels to the stored content pixels (1,1 when not scaled). */
bool mgrt_texture_target_scale(int32_t handle, float *sx, float *sy)
{
    if (handle < 0 || handle >= MGRT_MAX_TEXTURES || !g_tex[handle].used || !g_tex[handle].target) return false;
    *sx = (float)g_tex[handle].content_w / (float)g_tex[handle].width;
    *sy = (float)g_tex[handle].content_h / (float)g_tex[handle].height;
    return true;
}

/* Bytes per element of a T[] the game passes (Color, uint, byte, ...). */
static uint32_t element_size(System_Array *data)
{
    return il2c_sizeof__(data->elementType__);
}

/* SetData: `count` elements of `data` from `start` into the rectangle. Returns 0, or -1 when
 * the sizes do not match (ArgumentException), -2 for a texture loaded from content. */
int32_t mgrt_texture_set_data(int32_t handle, int32_t x, int32_t y, int32_t w, int32_t h,
                              System_Array *data, int32_t start, int32_t count)
{
    MgrtTex  *t;
    uint32_t  size, row;
    uint8_t  *from;

    if (handle < 0 || handle >= MGRT_MAX_TEXTURES || !g_tex[handle].used || data == NULL) return -1;
    t = &g_tex[handle];
    if (t->rgba == NULL) return -2;
    size = element_size(data);
    /* Full-rect upload of the game's logical-size pixels into a texture stored downscaled
     * (cw x ch): sampled down here. Data is RGBA bytes or 4-byte Color elements. */
    if (t->cw > 0 && t->cw != t->width && x == 0 && y == 0 && w == t->width && h == t->height &&
        start >= 0 && count >= 0 && (intptr_t)start + count <= data->Length &&
        (uint32_t)count * size == (uint32_t)t->width * (uint32_t)t->height * 4u) {
        uint32_t row, col;
        from = (uint8_t *)il2c_array_item0ptr__(data) + (size_t)start * size;
        for (row = 0; row < (uint32_t)t->ch; row++) {
            const uint32_t sy = row * (uint32_t)t->height / (uint32_t)t->ch;
            uint8_t *dst = t->rgba + row * (uint32_t)t->cw * 4;
            for (col = 0; col < (uint32_t)t->cw; col++) {
                const uint32_t sx = col * (uint32_t)t->width / (uint32_t)t->cw;
                memcpy(dst + col * 4, from + ((size_t)sy * (size_t)t->width + sx) * 4, 4);
                if (MGRT_BIG_ENDIAN && size == 4) mgrt_swap32s(dst + col * 4, 1);
            }
        }
        return upload_created(t) ? 0 : -3;
    }
    /* Full-rect upload of a created texture stored downscaled (its pixels are cw x ch). */
    if (t->cw > 0 && x == 0 && y == 0 && w == t->width && h == t->height) { w = t->cw; h = t->ch; }
    if (x < 0 || y < 0 || w <= 0 || h <= 0 || x + w > t->cw || y + h > t->ch ||
        start < 0 || count < 0 || (intptr_t)start + count > data->Length ||
        (uint32_t)count * size != (uint32_t)w * (uint32_t)h * 4u)
        return -1;
    from = (uint8_t *)il2c_array_item0ptr__(data) + (size_t)start * size;
    for (row = 0; row < (uint32_t)h; row++) {
        uint8_t *dst = t->rgba + (((uint32_t)y + row) * (uint32_t)t->cw + (uint32_t)x) * 4;
        memcpy(dst, from + row * (uint32_t)w * 4u, (size_t)w * 4);
        if (MGRT_BIG_ENDIAN && size == 4) mgrt_swap32s(dst, (uint32_t)w);   /* Color, uint: A, B, G, R */
    }
    return upload_created(t) ? 0 : -3;
}

/* The RGBA bytes of pixel (x, y) of a content texture block (stored formats 1..4). */
static void decode_pixel(const MgrtTextureAsset *a, uint32_t x, uint32_t y, uint8_t *out)
{
    const uint8_t *p = (const uint8_t *)(a + 1);
    uint16_t       v;
    if (a->format == MGRT_TEX_RGBA8) {
        memcpy(out, p + (y * a->stored_width + x) * 4, 4);
        return;
    }
    v = ((const uint16_t *)p)[y * a->stored_width + x];
    switch (a->format) {
    case MGRT_TEX_RGB565:
        out[0] = (uint8_t)(((v >> 11) & 31) * 255 / 31); out[1] = (uint8_t)(((v >> 5) & 63) * 255 / 63);
        out[2] = (uint8_t)((v & 31) * 255 / 31); out[3] = 255;
        break;
    case MGRT_TEX_ARGB1555:
        out[0] = (uint8_t)(((v >> 10) & 31) * 255 / 31); out[1] = (uint8_t)(((v >> 5) & 31) * 255 / 31);
        out[2] = (uint8_t)((v & 31) * 255 / 31); out[3] = (v & 0x8000) ? 255 : 0;
        break;
    case MGRT_TEX_RGB565_GU:
        out[0] = (uint8_t)((v & 31) * 255 / 31); out[1] = (uint8_t)(((v >> 5) & 63) * 255 / 63);
        out[2] = (uint8_t)(((v >> 11) & 31) * 255 / 31); out[3] = 255;
        break;
    case MGRT_TEX_ARGB1555_GU:
        out[0] = (uint8_t)((v & 31) * 255 / 31); out[1] = (uint8_t)(((v >> 5) & 31) * 255 / 31);
        out[2] = (uint8_t)(((v >> 10) & 31) * 255 / 31); out[3] = (v & 0x8000) ? 255 : 0;
        break;
    case MGRT_TEX_ARGB4444_GU:
        out[0] = (uint8_t)((v & 15) * 17); out[1] = (uint8_t)(((v >> 4) & 15) * 17);
        out[2] = (uint8_t)(((v >> 8) & 15) * 17); out[3] = (uint8_t)(((v >> 12) & 15) * 17);
        break;
    default:
        out[0] = (uint8_t)(((v >> 8) & 15) * 17); out[1] = (uint8_t)(((v >> 4) & 15) * 17);
        out[2] = (uint8_t)((v & 15) * 17); out[3] = (uint8_t)((v >> 12) * 17);
        break;
    }
}

/* GetData: the rectangle into `count` elements of `data` from `start`. Content textures are
 * read back from the package (as baked for this platform: 16-bit colours on the Dreamcast).
 * Returns 0, -1 for mismatching sizes, -2 when the pixels are not available (paged texture). */
static int32_t get_data(int32_t handle, int32_t x, int32_t y, int32_t w, int32_t h,
                        System_Array *data, int32_t start, int32_t count);

int32_t mgrt_texture_get_data(int32_t handle, int32_t x, int32_t y, int32_t w, int32_t h,
                              System_Array *data, int32_t start, int32_t count)
{
    const int32_t r = get_data(handle, x, y, w, h, data, start, count);
    /* RGBA bytes into Color or uint elements: native words (A, B, G, R in memory on big-endian) */
    if (MGRT_BIG_ENDIAN && r == 0 && element_size(data) == 4)
        mgrt_swap32s((uint8_t *)il2c_array_item0ptr__(data) + (size_t)start * 4u, (uint32_t)count);
    return r;
}

static int32_t get_data(int32_t handle, int32_t x, int32_t y, int32_t w, int32_t h,
                        System_Array *data, int32_t start, int32_t count)
{
    MgrtTex  *t;
    uint32_t  size, row, col;
    uint8_t  *to;

    if (handle < 0 || handle >= MGRT_MAX_TEXTURES || !g_tex[handle].used || data == NULL) return -1;
    t = &g_tex[handle];
    size = element_size(data);
    if (x < 0 || y < 0 || w <= 0 || h <= 0 || x + w > t->width || y + h > t->height ||
        start < 0 || count < 0 || (intptr_t)start + count > data->Length ||
        (uint32_t)count * size != (uint32_t)w * (uint32_t)h * 4u)
        return -1;
    to = (uint8_t *)il2c_array_item0ptr__(data) + (size_t)start * size;
    if (t->rgba != NULL) {
        if (t->cw == t->width && t->ch == t->height) {
            for (row = 0; row < (uint32_t)h; row++)
                memcpy(to + row * (uint32_t)w * 4u, t->rgba + (((uint32_t)y + row) * (uint32_t)t->width + (uint32_t)x) * 4, (size_t)w * 4);
        } else {
            for (row = 0; row < (uint32_t)h; row++)
                for (col = 0; col < (uint32_t)w; col++) {
                    uint32_t sx = ((uint32_t)x + col) * (uint32_t)t->cw / (uint32_t)t->width;
                    uint32_t sy = ((uint32_t)y + row) * (uint32_t)t->ch / (uint32_t)t->height;
                    memcpy(to + ((row * (uint32_t)w) + col) * 4u, t->rgba + (sy * (uint32_t)t->cw + sx) * 4u, 4);
                }
        }
        return 0;
    }
    if (t->target) {
        uint8_t *all = (uint8_t *)malloc((size_t)t->width * (size_t)t->height * 4u);
        if (all == NULL) return -2;
        if (!mgrt_gfx_target_read(t->plat, all, t->width, t->height)) { free(all); return -2; }
        for (row = 0; row < (uint32_t)h; row++)
            memcpy(to + row * (uint32_t)w * 4u, all + (((uint32_t)y + row) * (uint32_t)t->width + (uint32_t)x) * 4, (size_t)w * 4);
        free(all);
        return 0;
    }
    if (t->paged || t->asset < 0) return -2;
    {
        uint32_t                bytes;
        const MgrtTextureAsset *a = (const MgrtTextureAsset *)mgrt_package_read(t->asset, &bytes);
        if (a == NULL) return -2;
        /* content may be stored smaller than the game's size (scaled for the platform) */
        for (row = 0; row < (uint32_t)h; row++)
            for (col = 0; col < (uint32_t)w; col++) {
                uint32_t sx = ((uint32_t)x + col) * a->content_width / (uint32_t)t->width;
                uint32_t sy = ((uint32_t)y + row) * a->content_height / (uint32_t)t->height;
                decode_pixel(a, sx, sy, to + (row * (uint32_t)w + col) * 4);
            }
        free((void *)a);
    }
    return 0;
}

/* --- SpriteBatch ------------------------------------------------------------------------- */

#ifndef MGRT_SB_MAX
/* Port (PSP) RAM: 512 sprites per batch (was 2048); more flushes when a frame has more. */
#define MGRT_SB_MAX 512
#endif

/* XNA SpriteSortMode */
enum { SORT_DEFERRED = 0, SORT_IMMEDIATE = 1, SORT_TEXTURE = 2, SORT_BACK_TO_FRONT = 3, SORT_FRONT_TO_BACK = 4 };

typedef struct {
    int32_t  tex;
    float    key;
    float    xy[8];   /* TL, TR, BR, BL in back buffer pixels, before the matrix */
    float    uv[8];
    uint32_t rgba;
} MgrtSprite;

static MgrtSprite  g_sprites[MGRT_SB_MAX];
static uint16_t  g_order[MGRT_SB_MAX], g_order_tmp[MGRT_SB_MAX];
static uint32_t  g_count;
static int32_t   g_sort, g_blend;
static bool      g_linear, g_wrap;
static int       g_sb_open;   /* Port (PSP): a Deferred batch has emitted at least one quad */
static float     g_m[16];
static float     g_vp_x, g_vp_y;   /* viewport offset of the current flush */
static float     g_scr_sx = 1.0f, g_scr_ox = 0.0f, g_scr_sy = 1.0f, g_scr_oy = 0.0f;
extern void mgrt_core_screen_params(float *sx, float *ox, float *sy, float *oy);

/* `matrix` is an XNA Matrix (16 floats, M11..M44) or NULL for the identity. */
static void sb_flush_qb(void);
void mgrt_sb_begin(int32_t sort_mode, int32_t blend, int32_t linear, int32_t wrap, const float *matrix)
{
    static const float identity[16] = { 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1 };
    g_sort = sort_mode;
    g_blend = blend;
    g_linear = linear != 0;
    g_wrap = wrap != 0;
    memcpy(g_m, matrix != NULL ? matrix : identity, sizeof(g_m));
    sb_flush_qb();
    g_count = 0;
    g_sb_open = 0;
}

static void draw_sprite(const MgrtSprite *s)
{
    float xy[8];
    int   i;
    const MgrtTex *t = (s->tex >= 0 && s->tex < MGRT_MAX_TEXTURES && g_tex[s->tex].used) ? &g_tex[s->tex] : NULL;

    for (i = 0; i < 4; i++) {
        const float x = s->xy[i * 2], y = s->xy[i * 2 + 1];
        /* XNA: row vector times matrix */
        const float tx = x * g_m[0] + y * g_m[4] + g_m[12] + g_vp_x;
        const float ty = x * g_m[1] + y * g_m[5] + g_m[13] + g_vp_y;
        mgrt_core_to_screen(tx, ty, &xy[i * 2], &xy[i * 2 + 1]);
    }
    mgrt_gfx_draw_quad(t != NULL ? t->plat : MGRT_NONE32, xy, s->uv, s->rgba);
}

/* Stable merge sort of g_order by key. */
static void sort_sprites(void)
{
    uint32_t width, i;
    uint16_t *a = g_order, *b = g_order_tmp, *t;

    for (width = 1; width < g_count; width *= 2) {
        for (i = 0; i < g_count; i += 2 * width) {
            uint32_t l = i, m = i + width < g_count ? i + width : g_count;
            uint32_t r = m, e = i + 2 * width < g_count ? i + 2 * width : g_count, k = i;
            while (l < m && r < e)
                b[k++] = g_sprites[a[r]].key < g_sprites[a[l]].key ? a[r++] : a[l++];
            while (l < m) b[k++] = a[l++];
            while (r < e) b[k++] = a[r++];
        }
        t = a; a = b; b = t;
    }
    if (a != g_order) memcpy(g_order, a, g_count * sizeof(uint16_t));
}

/* Port (PSP) perf: Deferred SpriteBatch quads with the same platform texture and colour are
 * queued and emitted through one mgrt_gfx_draw_quad_batch call (one apply_state / vertex loop
 * instead of one call per sprite). Flushed on any texture/colour/state/viewport change and at
 * SpriteBatch.End, so draw order and blending are unchanged. */
#define MGRT_QBUF_MAX 256
static float    g_qb_xy[MGRT_QBUF_MAX * 8];
static float    g_qb_uv[MGRT_QBUF_MAX * 8];
static int      g_qb_n;
static uint32_t g_qb_tex, g_qb_rgba;
extern void mgrt_gfx_draw_quad_batch(uint32_t texture, const float *xy, const float *uv, int count, uint32_t rgba) __attribute__((weak));
static void sb_flush_qb(void);
static void glyph_flush(void);

static void qb_push(uint32_t qtex, uint32_t rgba, const float *xy, const float *uv)
{
    if (g_qb_n > 0 && (qtex != g_qb_tex || rgba != g_qb_rgba)) sb_flush_qb();
    if (g_qb_n >= MGRT_QBUF_MAX) sb_flush_qb();
    if (g_qb_n == 0) { g_qb_tex = qtex; g_qb_rgba = rgba; }
    memcpy(g_qb_xy + g_qb_n * 8, xy, 8 * sizeof(float));
    memcpy(g_qb_uv + g_qb_n * 8, uv, 8 * sizeof(float));
    g_qb_n++;
}

static void sb_flush_qb__(void)
{
    glyph_flush();
    if (g_qb_n <= 0) return;
    if (mgrt_gfx_draw_quad_batch != NULL) {
        mgrt_gfx_draw_quad_batch(g_qb_tex, g_qb_xy, g_qb_uv, g_qb_n, g_qb_rgba);
    } else {
        int i;
        for (i = 0; i < g_qb_n; i++)
            mgrt_gfx_draw_quad(g_qb_tex, g_qb_xy + i * 8, g_qb_uv + i * 8, g_qb_rgba);
    }
    g_qb_n = 0;
}
static void sb_flush_qb(void) { sb_flush_qb__(); }
/* MonoGame's SpriteBatch projects with the viewport that is set when the batch is drawn
 * (End, or each Draw in Immediate mode): sprite coordinates are relative to its top left
 * corner, and nothing is drawn outside it or outside the back buffer. */
static void set_viewport(void)
{
    int   x, y, w, h, bw, bh, cx, cy, cw, ch;
    float sx0, sy0, sx1, sy1;

    sb_flush_qb();
    mgrt_core_screen_params(&g_scr_sx, &g_scr_ox, &g_scr_sy, &g_scr_oy);
    mgrt_core_get_viewport(&x, &y, &w, &h);
    mgrt_core_target_size(&bw, &bh);
    g_vp_x = (float)x;
    g_vp_y = (float)y;
    if (x < 0) { w += x; x = 0; }
    if (y < 0) { h += y; y = 0; }
    if (x + w > bw) w = bw - x;
    if (y + h > bh) h = bh - y;
    /* RasterizerState.ScissorTestEnable: also inside GraphicsDevice.ScissorRectangle */
    if (mgrt_core_get_scissor(&cx, &cy, &cw, &ch)) {
        const int x1 = x + w < cx + cw ? x + w : cx + cw, y1 = y + h < cy + ch ? y + h : cy + ch;
        if (cx > x) x = cx;
        if (cy > y) y = cy;
        w = x1 - x;
        h = y1 - y;
    }
    if (w < 0) w = 0;
    if (h < 0) h = 0;
    mgrt_core_to_screen((float)x, (float)y, &sx0, &sy0);
    mgrt_core_to_screen((float)(x + w), (float)(y + h), &sx1, &sy1);
    mgrt_gfx_set_clip((int)(sx0 + 0.5f), (int)(sy0 + 0.5f), (int)(sx1 + 0.5f), (int)(sy1 + 0.5f));
}

void mgrt_core_apply_clip(void)
{
    set_viewport();
}

/* Proactive page trim: called once per flush; evicts raw pages older than the age threshold
 * while more than MGRT_PAGE_TRIM_LOW pages are loaded (see the constants at the top). */
static void pv_trim_tick(void)
{
    uint32_t now = (uint32_t)(mgrt_plat_time_us() / 1000u);
    int32_t i, j;
    g_pv_now_ms = now;
    if (now - g_pv_last_trim_ms < MGRT_PAGE_TRIM_EVERY_MS) return;
    g_pv_last_trim_ms = now;
    if (g_pv_loaded <= MGRT_PAGE_TRIM_LOW) return;
    for (i = 0; i < MGRT_MAX_TEXTURES && g_pv_loaded > MGRT_PAGE_TRIM_LOW; i++) {
        MgrtTex *o = &g_tex[i];
        if (!o->used || !o->raw_pages) continue;
        for (j = 0; j < (int32_t)o->cols * (int32_t)o->rows && g_pv_loaded > MGRT_PAGE_TRIM_LOW; j++) {
            int32_t old;
            if (o->page[j] < 0) continue;
            if (g_pv_now_ms - o->page_last_ms[j] < MGRT_PAGE_TRIM_AGE_MS) continue;
            old = o->page[j];
            o->page[j] = -1;
            o->page_gen[j] = 0;
            o->page_last_ms[j] = 0;
            g_pv_bytes -= g_tex[old].page_bytes;
            g_tex[old].page_bytes = 0;
            mgrt_texture_unload(old);
            g_pv_loaded--;
            mgrt_page_evict++;
            g_pv_trim_evicted++;
        }
    }
}

/* Port (PSP) RAM: evict cached raw pages older than max_age_ms (0 = all) at explicit memory
 * trim points (scene transitions / GC) so stale menu pages do not sit in RAM while a level
 * loads. Equivalent bookkeeping to pv_trim_tick, without the TRIM_LOW floor. */
void mgrt_gfx_evict_raw_pages(uint32_t max_age_ms)
{
    uint32_t now = (uint32_t)(mgrt_plat_time_us() / 1000u);
    int32_t i, j;
    g_pv_now_ms = now;
    for (i = 0; i < MGRT_MAX_TEXTURES; i++) {
        MgrtTex *o = &g_tex[i];
        if (!o->used || !o->raw_pages) continue;
        for (j = 0; j < (int32_t)o->cols * (int32_t)o->rows; j++) {
            int32_t old;
            if (o->page[j] < 0) continue;
            if (max_age_ms != 0u && (uint32_t)(now - o->page_last_ms[j]) < max_age_ms) continue;
            old = o->page[j];
            o->page[j] = -1;
            o->page_gen[j] = 0;
            o->page_last_ms[j] = 0;
            g_pv_bytes -= g_tex[old].page_bytes;
            g_tex[old].page_bytes = 0;
            mgrt_texture_unload(old);
            g_pv_loaded--;
            mgrt_page_evict++;
            g_pv_trim_evicted++;
        }
    }
}
static void flush(void)
{
    uint32_t i;

    if (g_count == 0) return;
    mgrt_core_open_frame();
    mgrt_gfx_set_state(g_blend, g_linear, g_wrap);
    set_viewport();
    for (i = 0; i < g_count; i++) g_order[i] = (uint16_t)i;
    if (g_sort == SORT_TEXTURE || g_sort == SORT_BACK_TO_FRONT || g_sort == SORT_FRONT_TO_BACK)
        sort_sprites();
    for (i = 0; i < g_count; i++) draw_sprite(&g_sprites[g_order[i]]);
    g_count = 0;
    g_pv_gen++;   /* pages touched in this batch are now old enough to be evicted */
    pv_trim_tick();
}

/* Port (PSP): Deferred mode (SpriteSortMode.Deferred, what Celeste uses everywhere) used to
 * copy every sprite into g_sprites and transform it later in flush(). Now the quad is
 * transformed to screen pixels and emitted straight to the platform when added: same output,
 * one pass fewer and no staging copy. Other sort modes keep the queued path. */
static void sb_direct_begin(void)
{
    if (g_sb_open) return;
    g_sb_open = 1;
    mgrt_core_open_frame();
    mgrt_gfx_set_state(g_blend, g_linear, g_wrap);
    set_viewport();
}
static void sb_direct_emit(int32_t tex, const float *xy, float u0, float v0, float u1, float v1, uint32_t rgba)
{
    const MgrtTex *t = (tex >= 0 && tex < MGRT_MAX_TEXTURES && g_tex[tex].used) ? &g_tex[tex] : NULL;
    const float us = t != NULL ? t->us : 1.0f, vs = t != NULL ? t->vs : 1.0f;
    float uv[8], sc[8];
    const float m0 = g_m[0], m1 = g_m[1], m4 = g_m[4], m5 = g_m[5];
    const float ox = g_m[12] + g_vp_x, oy = g_m[13] + g_vp_y;
    int i;
    glyph_flush();
    sb_direct_begin();
    uv[0] = u0 * us; uv[1] = v0 * vs;
    uv[2] = u1 * us; uv[3] = v0 * vs;
    uv[4] = u1 * us; uv[5] = v1 * vs;
    uv[6] = u0 * us; uv[7] = v1 * vs;
    for (i = 0; i < 4; i++) {
        const float x = xy[i * 2], y = xy[i * 2 + 1];
        const float tx = x * m0 + y * m4 + ox;
        const float ty = x * m1 + y * m5 + oy;
        sc[i * 2] = tx * g_scr_sx + g_scr_ox;
        sc[i * 2 + 1] = ty * g_scr_sy + g_scr_oy;
    }
    qb_push(t != NULL ? t->plat : MGRT_NONE32, rgba, sc, uv);
}

/* Adds one sprite: corners xy (top left, top right, bottom right, bottom left), texture
 * coordinates over the texture's width/height. */
static void add_sprite(int32_t tex, const float *xy, float u0, float v0, float u1, float v1, uint32_t rgba, float key)
{
    MgrtSprite *s;
    float       us = 1.0f, vs = 1.0f;

    if (g_sort == SORT_DEFERRED) {
        sb_direct_emit(tex, xy, u0, v0, u1, v1, rgba);
        return;
    }
    if (g_count == MGRT_SB_MAX) flush();
    s = &g_sprites[g_count++];
    s->tex = tex;
    s->key = g_sort == SORT_TEXTURE ? (float)tex : key;
    memcpy(s->xy, xy, sizeof(s->xy));
    if (tex >= 0 && tex < MGRT_MAX_TEXTURES && g_tex[tex].used) {
        us = g_tex[tex].us;
        vs = g_tex[tex].vs;
    }
    s->uv[0] = u0 * us; s->uv[1] = v0 * vs;
    s->uv[2] = u1 * us; s->uv[3] = v0 * vs;
    s->uv[4] = u1 * us; s->uv[5] = v1 * vs;
    s->uv[6] = u0 * us; s->uv[7] = v1 * vs;
    s->rgba = rgba;
    if (g_sort == SORT_IMMEDIATE) flush();
}

/* A sprite of a paged texture: one sprite per page its source rectangle covers, each with the
 * part of the quad that shows that page (the quad is a parallelogram, so the corners are
 * interpolated along its edges; this holds for rotated and flipped sprites too). */
/* --- multi-page sprite cache ------------------------------------------------------------- */
extern int32_t mgrt_gfx_sprite_cache_create(int slot) __attribute__((weak));
extern int32_t mgrt_gfx_texture_read_4444(uint32_t plat, int x, int y, int w, int h, uint16_t *dst) __attribute__((weak));
extern void mgrt_gfx_sprite_cache_write_row(int slot, int x, int y, int w, const uint16_t *row) __attribute__((weak));
extern void mgrt_gfx_sprite_cache_flush(int slot) __attribute__((weak));
extern void mgrt_gfx_sprite_cache_destroy(void) __attribute__((weak));
extern int32_t mgrt_core_heap_end(void) __attribute__((weak));
#define MGRT_SC_W 512
#define MGRT_SC_H 512
#define MGRT_SC_N 1
#define MGRT_SC_HASH 512
typedef struct {
    int32_t tex, x0, y0, w, h;
    int16_t k, cx, cy, cw, ch;
    int8_t slot;
    uint8_t used, rejected;
} MgrtScEntry;
static MgrtScEntry g_sc_tab[MGRT_SC_HASH];
static int g_sc_x, g_sc_y, g_sc_rowh;
static int g_sc_slot, g_sc_full, g_sc_fills;
static uint32_t g_sc_frame, g_sc_reset_frame;
static int g_sc_tex[MGRT_SC_N] = { -1 };
static uint32_t mgrt_sc_hash(int32_t tex, int x0, int y0, int w, int h, int k)
{
    return ((uint32_t)tex * 2654435761u) ^ ((uint32_t)x0 * 3266489917u) ^ ((uint32_t)y0 * 668265263u) ^
           ((uint32_t)w * 374761393u) ^ ((uint32_t)h * 1274126177u) ^ ((uint32_t)k * 2246822519u);
}
void mgrt_gfx_sprite_cache_frame(void)
{
    g_sc_frame++;
}
/* Clear the sprite cache on scene/room transitions (called from mgrt_core_trim_memory):
 * cached regions of the previous room/menu are no longer needed. While full within one
 * scene new sprites fall back to the normal paged path (no per-frame reset thrash). */
void mgrt_gfx_sprite_cache_reset(void)
{
    int s;
    for (s = 0; s < MGRT_SC_N; s++) {
        if (g_sc_tex[s] >= 0) {
            if (g_sc_tex[s] < MGRT_MAX_TEXTURES) memset(&g_tex[g_sc_tex[s]], 0, sizeof(g_tex[g_sc_tex[s]]));
            g_sc_tex[s] = -1;
        }
    }
    if (mgrt_gfx_sprite_cache_destroy != NULL) mgrt_gfx_sprite_cache_destroy();
    memset(g_sc_tab, 0, sizeof(g_sc_tab));
    g_sc_x = g_sc_y = g_sc_rowh = 0;
    g_sc_slot = 0;
    g_sc_full = 0;
    g_sc_fills = 0;
    g_sc_reset_frame = g_sc_frame;
}
#if defined(MGRT_PSP_LOWRAM)
/* Port (PSP) RAM: true when the 512 KB glyph/sprite caches must not be allocated (main heap
 * tight); used by both the core sprite cache and the platform glyph cache. */
int mgrt_gfx_cache_memory_tight(void)
{
    int heap;
    if (mgrt_core_heap_end == NULL) return 0;
    heap = mgrt_core_heap_end();
    if (heap < 0x08800000) return 0;
#if defined(MGRT_PSP_64MB)
    {
        extern uint32_t mgrt_64mb_heap_cap(void);
        return (uint32_t)(heap - 0x08800000) + 1024u * 1024u > mgrt_64mb_heap_cap();
    }
#else
    return (uint32_t)(heap - 0x08800000) > 20500u * 1024u;
#endif
}
#endif
#if defined(MGRT_PSP_LOWRAM)
static int32_t mgrt_sc_ensure_tex(int slot)
{
    int32_t plat;
    int i;
    if (g_sc_tex[slot] >= 0) return g_sc_tex[slot];
    if (mgrt_gfx_sprite_cache_create == NULL) return -1;
    if (mgrt_gfx_cache_memory_tight()) return -1;
    plat = mgrt_gfx_sprite_cache_create(slot);
    if (plat < 0) return -1;
    for (i = 0; i < MGRT_MAX_TEXTURES; i++) if (!g_tex[i].used) break;
    if (i >= MGRT_MAX_TEXTURES) { if (mgrt_gfx_sprite_cache_destroy != NULL) mgrt_gfx_sprite_cache_destroy(); return -1; }
    memset(&g_tex[i], 0, sizeof(g_tex[i]));
    g_tex[i].used = true; g_tex[i].plat = (uint32_t)plat; g_tex[i].asset = -1;
    g_tex[i].us = 1.0f; g_tex[i].vs = 1.0f; g_tex[i].width = MGRT_SC_W; g_tex[i].height = MGRT_SC_H;
    g_sc_tex[slot] = i;
    return i;
}

#else
static int32_t mgrt_sc_ensure_tex(int slot)
{
    int32_t plat, heap;
    int i;
    if (g_sc_tex[slot] >= 0) return g_sc_tex[slot];
    if (mgrt_gfx_sprite_cache_create == NULL) return -1;
    /* Port (PSP) RAM: do not take 512 KB for the sprite cache when the main heap is tight
     * (gameplay rooms); sprites fall back to the normal paged draw. */
#if defined(MGRT_PSP_64MB)
    if (mgrt_core_heap_end != NULL) {
        extern uint32_t mgrt_64mb_heap_cap(void);
        heap = mgrt_core_heap_end();
        if (heap >= 0x08800000 && (uint32_t)(heap - 0x08800000) + 1024u * 1024u > mgrt_64mb_heap_cap()) return -1;
    }
#else
    if (mgrt_core_heap_end != NULL) {
        heap = mgrt_core_heap_end();
        if (heap >= 0x08800000 && (uint32_t)(heap - 0x08800000) > 20500u * 1024u) return -1;
    }
#endif
    plat = mgrt_gfx_sprite_cache_create(slot);
    if (plat < 0) return -1;
    for (i = 0; i < MGRT_MAX_TEXTURES; i++) if (!g_tex[i].used) break;
    if (i >= MGRT_MAX_TEXTURES) { if (mgrt_gfx_sprite_cache_destroy != NULL) mgrt_gfx_sprite_cache_destroy(); return -1; }
    memset(&g_tex[i], 0, sizeof(g_tex[i]));
    g_tex[i].used = true; g_tex[i].plat = (uint32_t)plat; g_tex[i].asset = -1;
    g_tex[i].us = 1.0f; g_tex[i].vs = 1.0f; g_tex[i].width = MGRT_SC_W; g_tex[i].height = MGRT_SC_H;
    g_sc_tex[slot] = i;
    return i;
}

#endif
static int mgrt_sc_alloc_box(int bw, int bh, int *slot, int *ox, int *oy)
{
    if (bw > MGRT_SC_W || bh > MGRT_SC_H) return 0;
    for (;;) {
        if (g_sc_x + bw > MGRT_SC_W) { g_sc_x = 0; g_sc_y += g_sc_rowh; g_sc_rowh = 0; }
        if (g_sc_y + bh <= MGRT_SC_H) {
            *slot = g_sc_slot; *ox = g_sc_x; *oy = g_sc_y;
            g_sc_x += bw;
            if (bh > g_sc_rowh) g_sc_rowh = bh;
            return 1;
        }
        if (g_sc_slot + 1 < MGRT_SC_N) {
            g_sc_slot++;
            g_sc_x = g_sc_y = g_sc_rowh = 0;
            continue;
        }
        if (!g_sc_full) { g_sc_full = 1; g_sc_fills++; }
        return 0;
    }
}
static int mgrt_sc_round_bound(float v)
{
    float r = (float)(int)(v + (v >= 0.0f ? 0.5f : -0.5f));
    if (v - r < 0.01f && r - v < 0.01f) return (int)r;
    return (int)floorf(v);
}
static int mgrt_sprite_cache_resolve(MgrtTex *t, float px0, float py0, float px1, float py1,
                                     float ou0, float ov0, float ou1, float ov1, const float *xy,
                                     int32_t *out_core_tex, float *cu0, float *cv0, float *cu1, float *cv1)
{
    int texidx = (int32_t)(t - g_tex);
    int x0 = mgrt_sc_round_bound(px0), y0 = mgrt_sc_round_bound(py0);
    int x1 = mgrt_sc_round_bound(px1), y1 = mgrt_sc_round_bound(py1);
    int php = t->page_h, pwp = t->page_w, col0, col1, k, cw, ch, cx = 0, cy = 0, idx, probe, dy, i;
    int slot = 0;
    float spp;
    float fpx0 = px0 < px1 ? px0 : px1, fpx1 = px0 < px1 ? px1 : px0;
    float fpy0 = py0 < py1 ? py0 : py1, fpy1 = py0 < py1 ? py1 : py0;
    MgrtScEntry *ent = NULL;
    uint16_t acc[MGRT_SC_W * 4];
    uint16_t rowbuf[MGRT_SC_W + 2], tmp[512];
    int cntx[MGRT_SC_W];
    if (mgrt_gfx_sprite_cache_create == NULL || mgrt_gfx_texture_read_4444 == NULL ||
        mgrt_gfx_sprite_cache_write_row == NULL || mgrt_gfx_sprite_cache_flush == NULL) return 0;
    if (pwp <= 0 || php <= 0 || pwp > 512) return 0;
    if (x1 <= x0 || y1 <= y0) return 0;
    if (x0 < 0) x0 = 0; if (y0 < 0) y0 = 0;
    if (x1 > t->width) x1 = t->width; if (y1 > t->height) y1 = t->height;
    if (x1 <= x0 || y1 <= y0) return 0;
    /* Screen-space size of the quad vs source pixels: cache at the resolution actually
     * displayed (world sprites are ~1.5 screen px per source px, UI sprites ~0.25).
     * Only shrink when the sprite is minified, so world sprites stay sharp. */
    {
        float m0 = g_m[0], m1 = g_m[1], m4 = g_m[4], m5 = g_m[5];
        float oxm = g_m[12] + g_vp_x, oym = g_m[13] + g_vp_y;
        float tx0 = xy[0] * m0 + xy[1] * m4 + oxm, ty0 = xy[0] * m1 + xy[1] * m5 + oym;
        float sx0 = tx0 * g_scr_sx + g_scr_ox, sy0 = ty0 * g_scr_sy + g_scr_oy;
        float tx1 = xy[2] * m0 + xy[3] * m4 + oxm, ty1 = xy[2] * m1 + xy[3] * m5 + oym;
        float sx1 = tx1 * g_scr_sx + g_scr_ox, sy1 = ty1 * g_scr_sy + g_scr_oy;
        float tx2 = xy[6] * m0 + xy[7] * m4 + oxm, ty2 = xy[6] * m1 + xy[7] * m5 + oym;
        float sx2 = tx2 * g_scr_sx + g_scr_ox, sy2 = ty2 * g_scr_sy + g_scr_oy;
        float d1x = sx1 - sx0, d1y = sy1 - sy0, d2x = sx2 - sx0, d2y = sy2 - sy0;
        float len1 = sqrtf(d1x * d1x + d1y * d1y), len2 = sqrtf(d2x * d2x + d2y * d2y);
        spp = len1 / (float)(x1 - x0);
        if (len2 / (float)(y1 - y0) < spp) spp = len2 / (float)(y1 - y0);
        k = spp >= 0.95f ? 1 : spp >= 0.48f ? 2 : 4;
    }
    idx = (int)(mgrt_sc_hash(texidx, x0, y0, x1 - x0, y1 - y0, k) & (MGRT_SC_HASH - 1));
    for (probe = 0; probe < MGRT_SC_HASH; probe++) {
        MgrtScEntry *e = &g_sc_tab[idx];
        if (!e->used) { ent = e; break; }
        if (e->tex == texidx && e->x0 == x0 && e->y0 == y0 && e->w == x1 - x0 && e->h == y1 - y0 && e->k == k) {
            if (e->rejected) return 0;
            ent = e; goto found;
        }
        idx = (idx + 1) & (MGRT_SC_HASH - 1);
    }
    if (ent == NULL) return 0;
    cw = (int)ceilf((float)(x1 - x0) / (float)k);
    ch = (int)ceilf((float)(y1 - y0) / (float)k);
    if (cw <= 0 || ch <= 0 || cw + 2 > MGRT_SC_W || ch + 2 > MGRT_SC_H) {
        ent->tex = texidx; ent->x0 = x0; ent->y0 = y0; ent->w = x1 - x0; ent->h = y1 - y0; ent->k = (int16_t)k;
        ent->used = 1; ent->rejected = 1; ent->cx = ent->cy = ent->cw = ent->ch = 0; ent->slot = -1;
        return 0;
    }
    if (mgrt_sc_ensure_tex(0) < 0) return 0;
    if (!mgrt_sc_alloc_box(cw + 2, ch + 2, &slot, &cx, &cy)) return 0;
    for (i = 0; i < cw; i++) {
        int bx0 = x0 + i * k, bx1 = bx0 + k;
        if (bx1 > x1) bx1 = x1;
        cntx[i] = bx1 - bx0;
    }
    col0 = x0 / pwp; col1 = (x1 - 1) / pwp;
    for (dy = 0; dy < ch; dy++) {
        int rstart = y0 + dy * k, rend = rstart + k, sy, nrows;
        if (rend > y1) rend = y1;
        nrows = rend - rstart;
        memset(acc, 0, (size_t)cw * 4u * sizeof(uint16_t));
        for (sy = rstart; sy < rend; sy++) {
            int prow = sy / php, py = sy - prow * php, col;
            for (col = col0; col <= col1; col++) {
                int sx0 = col * pwp, sx1 = sx0 + pwp, seg0, seg1, segw, j, page;
                if (sx0 < x0) sx0 = x0;
                if (sx1 > x1) sx1 = x1;
                if (sx1 <= sx0) continue;
                seg0 = sx0; seg1 = sx1; segw = seg1 - seg0;
                page = paged_page(t, col, prow);
                if (page < 0) continue;
                if (!mgrt_gfx_texture_read_4444(g_tex[page].plat, seg0 - col * pwp, py, segw, 1, tmp)) {
                    ent->tex = texidx; ent->x0 = x0; ent->y0 = y0; ent->w = x1 - x0; ent->h = y1 - y0; ent->k = (int16_t)k;
                    ent->used = 1; ent->rejected = 1; ent->cx = ent->cy = ent->cw = ent->ch = 0; ent->slot = -1;
                    return 0;
                }
                for (j = 0; j < segw; j++) {
                    uint16_t w = tmp[j];
                    int dx = (seg0 + j - x0) / k;
                    uint16_t *a = &acc[dx * 4];
                    a[0] = (uint16_t)(a[0] + (w & 15u));
                    a[1] = (uint16_t)(a[1] + ((w >> 4) & 15u));
                    a[2] = (uint16_t)(a[2] + ((w >> 8) & 15u));
                    a[3] = (uint16_t)(a[3] + ((w >> 12) & 15u));
                }
            }
        }
        rowbuf[0] = 0;
        for (i = 0; i < cw; i++) {
            int cnt = cntx[i] * nrows, r, g, b, a;
            if (cnt <= 0) { rowbuf[i + 1] = 0; continue; }
            r = (acc[i * 4] + cnt / 2) / cnt; g = (acc[i * 4 + 1] + cnt / 2) / cnt;
            b = (acc[i * 4 + 2] + cnt / 2) / cnt; a = (acc[i * 4 + 3] + cnt / 2) / cnt;
            if (r > 15) r = 15; if (g > 15) g = 15; if (b > 15) b = 15; if (a > 15) a = 15;
            rowbuf[i + 1] = (uint16_t)(r | (g << 4) | (b << 8) | (a << 12));
        }
        rowbuf[cw + 1] = 0;
        mgrt_gfx_sprite_cache_write_row(slot, cx, cy + 1 + dy, cw + 2, rowbuf);
    }
    memset(rowbuf, 0, (size_t)(cw + 2) * sizeof(uint16_t));
    mgrt_gfx_sprite_cache_write_row(slot, cx, cy, cw + 2, rowbuf);
    mgrt_gfx_sprite_cache_write_row(slot, cx, cy + 1 + ch, cw + 2, rowbuf);
    mgrt_gfx_sprite_cache_flush(slot);
    ent->tex = texidx; ent->x0 = x0; ent->y0 = y0; ent->w = x1 - x0; ent->h = y1 - y0; ent->k = (int16_t)k;
    ent->cx = (int16_t)cx; ent->cy = (int16_t)cy; ent->cw = (int16_t)cw; ent->ch = (int16_t)ch;
    ent->slot = (int8_t)slot; ent->used = 1; ent->rejected = 0;
found:
    {
        MgrtScEntry *e = ent;
        float ua, ub, va, vb;
        ua = ((float)e->cx + 1.0f + (fpx0 - (float)e->x0) / (float)e->k) / (float)MGRT_SC_W;
        ub = ((float)e->cx + 1.0f + (fpx1 - (float)e->x0) / (float)e->k) / (float)MGRT_SC_W;
        va = ((float)e->cy + 1.0f + (fpy0 - (float)e->y0) / (float)e->k) / (float)MGRT_SC_H;
        vb = ((float)e->cy + 1.0f + (fpy1 - (float)e->y0) / (float)e->k) / (float)MGRT_SC_H;
        *out_core_tex = g_sc_tex[(int)e->slot];
        *cu0 = ou0 <= ou1 ? ua : ub; *cu1 = ou0 <= ou1 ? ub : ua;
        *cv0 = ov0 <= ov1 ? va : vb; *cv1 = ov0 <= ov1 ? vb : va;
        return 1;
    }
}

static void add_paged(MgrtTex *t, const float *xy, float u0, float v0, float u1, float v1, uint32_t rgba, float key)
{
    const float px0 = (u0 < u1 ? u0 : u1) * (float)t->width, py0 = (v0 < v1 ? v0 : v1) * (float)t->height;
    const float px1 = (u0 < u1 ? u1 : u0) * (float)t->width, py1 = (v0 < v1 ? v1 : v0) * (float)t->height;
    const float du = u1 - u0, dv = v1 - v0;
    /* Port (PSP): page sizes are powers of two, so multiplying by the reciprocal is exact and
     * replaces four float divisions per sprite (the PSP's div.s is slow). */
    const float ipw = 1.0f / (float)t->page_w, iph = 1.0f / (float)t->page_h;
    int         c0 = (int)(px0 * ipw), r0 = (int)(py0 * iph);
    int         c1 = (int)((px1 - 0.001f) * ipw), r1 = (int)((py1 - 0.001f) * iph);
    int         col, row;

    if (c0 >= t->cols) c0 = t->cols - 1;
    if (r0 >= t->rows) r0 = t->rows - 1;
    if (c1 >= t->cols) c1 = t->cols - 1;
    if (r1 >= t->rows) r1 = t->rows - 1;
    if (c1 < c0) c1 = c0;
    if (r1 < r0) r1 = r0;
    if (c0 == c1 && r0 == r1) {
        /* Port (PSP): sprite wholly inside one page (the common case): skip the piecewise
         * interpolation and pass the quad as is, in page texel space. */
        const int32_t page = paged_page(t, c0, r0);
        float         ox0, oy0, rpw, rph, tw, th;
        if (page < 0) return;
        ox0 = (float)(c0 * t->page_w);
        oy0 = (float)(r0 * t->page_h);
        rpw = 1.0f / (float)g_tex[page].width;
        rph = 1.0f / (float)g_tex[page].height;
        tw = (float)t->width;
        th = (float)t->height;
        add_sprite(page, xy, (u0 * tw - ox0) * rpw, (v0 * th - oy0) * rph,
                   (u1 * tw - ox0) * rpw, (v1 * th - oy0) * rph, rgba, key);
        return;
    }
    /* Port (PSP) perf: a sprite whose source rect spans several 128x128 atlas pages used to
     * be split into one draw + texture bind per page piece every frame (the title logo alone
     * 72 pieces, menu icon outlines ~36 each). Cache a downsampled copy once in a single
     * contiguous texture and draw one quad from it. */
    if (mgrt_gfx_sprite_cache_create != NULL && mgrt_gfx_sprite_cache_write_row != NULL) {
        int32_t ct; float cu0, cv0, cu1, cv1;
        if (mgrt_sprite_cache_resolve(t, px0, py0, px1, py1, u0, v0, u1, v1, xy, &ct, &cu0, &cv0, &cu1, &cv1)) {
            add_sprite(ct, xy, cu0, cv0, cu1, cv1, rgba, key);
            return;
        }
    }
    for (row = r0; row <= r1; row++)
        for (col = c0; col <= c1; col++) {
            const int32_t page = paged_page(t, col, row);
            const float   ox0 = (float)(col * t->page_w), oy0 = (float)(row * t->page_h);
            float         qx0 = px0 > ox0 ? px0 : ox0, qx1 = px1 < ox0 + (float)t->page_w ? px1 : ox0 + (float)t->page_w;
            float         qy0 = py0 > oy0 ? py0 : oy0, qy1 = py1 < oy0 + (float)t->page_h ? py1 : oy0 + (float)t->page_h;
            float         a0, a1, b0, b1, pw, ph, sub[8];
            int           i;
            if (page < 0) continue;
            /* the part's place along the quad's edges: 0 at u0/v0, 1 at u1/v1 */
            a0 = du != 0.0f ? (qx0 / (float)t->width - u0) / du : 0.0f;
            a1 = du != 0.0f ? (qx1 / (float)t->width - u0) / du : 1.0f;
            b0 = dv != 0.0f ? (qy0 / (float)t->height - v0) / dv : 0.0f;
            b1 = dv != 0.0f ? (qy1 / (float)t->height - v0) / dv : 1.0f;
            if (a0 > a1) { const float k = a0; a0 = a1; a1 = k; }
            if (b0 > b1) { const float k = b0; b0 = b1; b1 = k; }
            for (i = 0; i < 4; i++) {
                const float a = (i == 1 || i == 2) ? a1 : a0, b = i >= 2 ? b1 : b0;
                sub[i * 2] = xy[0] + a * (xy[2] - xy[0]) + b * (xy[6] - xy[0]);
                sub[i * 2 + 1] = xy[1] + a * (xy[3] - xy[1]) + b * (xy[7] - xy[1]);
            }
            pw = (float)g_tex[page].width;
            ph = (float)g_tex[page].height;
            add_sprite(page, sub, ((u0 + a0 * du) * (float)t->width - ox0) / pw, ((v0 + b0 * dv) * (float)t->height - oy0) / ph,
                       ((u0 + a1 * du) * (float)t->width - ox0) / pw, ((v0 + b1 * dv) * (float)t->height - oy0) / ph, rgba, key);
        }
}

/* One sprite, after SpriteBatch.DrawInternal: destination x, y, w, h, origin (already scaled),
 * rotation, texture coordinates over the texture's width/height (already flipped), the XNA
 * packed colour (0xAABBGGRR) and the layer depth. */
static void sb_emit_quad(int32_t tex, float x, float y, float w, float h, float ox, float oy, float rotation,
                         float u0, float v0, float u1, float v1, uint32_t rgba, float key)
{
    float xy[8];
    if (rotation == 0.0f) {
        /* SpriteBatchItem.Set(x - origin.X, y - origin.Y, w, h, ...) */
        const float l = x - ox, t = y - oy;
        xy[0] = l;     xy[1] = t;
        xy[2] = l + w; xy[3] = t;
        xy[4] = l + w; xy[5] = t + h;
        xy[6] = l;     xy[7] = t + h;
    } else {
        /* SpriteBatchItem.Set(x, y, -origin.X, -origin.Y, w, h, sin, cos, ...). */
        const float sn = sinf(rotation), cs = cosf(rotation);
        const float dx = -ox, dy = -oy;
        xy[0] = x + dx * cs - dy * sn;             xy[1] = y + dx * sn + dy * cs;
        xy[2] = x + (dx + w) * cs - dy * sn;       xy[3] = y + (dx + w) * sn + dy * cs;
        xy[4] = x + (dx + w) * cs - (dy + h) * sn; xy[5] = y + (dx + w) * sn + (dy + h) * cs;
        xy[6] = x + dx * cs - (dy + h) * sn;       xy[7] = y + dx * sn + (dy + h) * cs;
    }

    if (tex >= 0 && tex < MGRT_MAX_TEXTURES && g_tex[tex].used && g_tex[tex].paged)
        add_paged(&g_tex[tex], xy, u0, v0, u1, v1, rgba, key);
    else
        add_sprite(tex, xy, u0, v0, u1, v1, rgba, key);
}
void mgrt_sb_draw(int32_t tex, float x, float y, float w, float h, float ox, float oy, float rotation,
                float u0, float v0, float u1, float v1, uint32_t color, float depth)
{
    float          key;
    const uint32_t rgba = ((color & 0xFFu) << 24) | (((color >> 8) & 0xFFu) << 16) | (((color >> 16) & 0xFFu) << 8) | (color >> 24);

    switch (g_sort) {
    case SORT_FRONT_TO_BACK: key = depth; break;
    case SORT_BACK_TO_FRONT: key = -depth; break;
    default:                 key = 0.0f; break;
    }
    sb_emit_quad(tex, x, y, w, h, ox, oy, rotation, u0, v0, u1, v1, rgba, key);
}
/* Port (PSP): the outline copies of GraphicsComponent.DrawOutline (8 neighbours, mode 1) and
 * PlayerHair (4 cardinal, mode 2) in one native call: same quads and order as the repeated
 * MTexture.Draw(position +/- offset) calls, without the managed round-trips. Offsetting the
 * position before the rotation is the same as shifting the final corners by (dx, dy). */
void mgrt_sb_draw_outlines(int32_t tex, float x, float y, float w, float h, float ox, float oy,
                           float rotation, float u0, float v0, float u1, float v1, uint32_t color,
                           float offset, int32_t mode)
{
    extern void mgrt_gfx_draw_quad_batch(uint32_t texture, const float *xy, const float *uv, int count, uint32_t rgba) __attribute__((weak));
    const uint32_t rgba = ((color & 0xFFu) << 24) | (((color >> 8) & 0xFFu) << 16) | (((color >> 16) & 0xFFu) << 8) | (color >> 24);
    int i, j;
    if (g_sort == SORT_DEFERRED && rotation == 0.0f) {
        /* Port (PSP) perf: Deferred unrotated outlines (PlayerHair, outlined sprites) share one
         * texture/UV rectangle and only differ by the world offset; batch all copies into one
         * platform call using the affine core->screen basis. */
        const float oxw = g_m[12] + g_vp_x, oyw = g_m[13] + g_vp_y;
        const float l = x - ox, t0 = y - oy;
        float p0x, p0y, ax, ay, bx, by, tx, ty, q_u0 = u0, q_v0 = v0, q_u1 = u1, q_v1 = v1;
        uint32_t qtex = MGRT_NONE32;
        int offs[8][2], n = 0, use_batch = 0;
        if (mode == 2) {
            offs[0][0] = -1; offs[0][1] = 0;
            offs[1][0] = 1;  offs[1][1] = 0;
            offs[2][0] = 0;  offs[2][1] = -1;
            offs[3][0] = 0;  offs[3][1] = 1;
            n = 4;
        } else {
            for (i = -1; i < 2; i++)
                for (j = -1; j < 2; j++)
                    if (i != 0 || j != 0) { offs[n][0] = i; offs[n][1] = j; n++; }
        }
        if (tex >= 0 && tex < MGRT_MAX_TEXTURES && g_tex[tex].used) {
            MgrtTex *mt = &g_tex[tex];
            if (mt->paged) {
                const float tW = (float)mt->width, tH = (float)mt->height;
                const float px0 = (u0 < u1 ? u0 : u1) * tW, py0 = (v0 < v1 ? v0 : v1) * tH;
                const float px1 = (u0 < u1 ? u1 : u0) * tW, py1 = (v0 < v1 ? v1 : v0) * tH;
                const float ipw = 1.0f / (float)mt->page_w, iph = 1.0f / (float)mt->page_h;
                int c0 = (int)(px0 * ipw), r0 = (int)(py0 * iph);
                int c1 = (int)((px1 - 0.001f) * ipw), r1 = (int)((py1 - 0.001f) * iph);
                if (c0 >= mt->cols) c0 = mt->cols - 1;
                if (r0 >= mt->rows) r0 = mt->rows - 1;
                if (c1 >= mt->cols) c1 = mt->cols - 1;
                if (r1 >= mt->rows) r1 = mt->rows - 1;
                if (c1 < c0) c1 = c0;
                if (r1 < r0) r1 = r0;
                if (c0 == c1 && r0 == r1) {
                    const int32_t page = paged_page(mt, c0, r0);
                    if (page >= 0) {
                        const float ox0 = (float)(c0 * mt->page_w), oy0 = (float)(r0 * mt->page_h);
                        const float rpw = 1.0f / (float)g_tex[page].width, rph = 1.0f / (float)g_tex[page].height;
                        const float pus = g_tex[page].us, pvs = g_tex[page].vs;
                        qtex = g_tex[page].plat;
                        q_u0 = (u0 * tW - ox0) * rpw * pus;
                        q_v0 = (v0 * tH - oy0) * rph * pvs;
                        q_u1 = (u1 * tW - ox0) * rpw * pus;
                        q_v1 = (v1 * tH - oy0) * rph * pvs;
                        use_batch = 1;
                    }
                }
            } else {
                const float us = mt->us, vs = mt->vs;
                qtex = mt->plat;
                q_u0 = u0 * us; q_v0 = v0 * vs; q_u1 = u1 * us; q_v1 = v1 * vs;
                use_batch = 1;
            }
        } else {
            use_batch = 1;
        }
        if (use_batch) {
            float b_xy[8 * 8], b_uv[8 * 8];
            int k;
            sb_direct_begin();
            sb_flush_qb();
            tx = oxw; ty = oyw;
            mgrt_core_to_screen(tx, ty, &p0x, &p0y);
            tx = g_m[0] + oxw; ty = g_m[1] + oyw;
            mgrt_core_to_screen(tx, ty, &ax, &ay); ax -= p0x; ay -= p0y;
            tx = g_m[4] + oxw; ty = g_m[5] + oyw;
            mgrt_core_to_screen(tx, ty, &bx, &by); bx -= p0x; by -= p0y;
            for (k = 0; k < n; k++) {
                const float lx = l + (float)offs[k][0] * offset;
                const float ly = t0 + (float)offs[k][1] * offset;
                const float sx0 = p0x + lx * ax + ly * bx, sy0 = p0y + lx * ay + ly * by;
                const float sx1 = sx0 + w * ax, sy1 = sy0 + w * ay;
                const float sx3 = sx0 + h * bx, sy3 = sy0 + h * by;
                const float sx2 = sx1 + h * bx, sy2 = sy1 + h * by;
                float *pxy = b_xy + k * 8, *puv = b_uv + k * 8;
                pxy[0] = sx0; pxy[1] = sy0; pxy[2] = sx1; pxy[3] = sy1;
                pxy[4] = sx2; pxy[5] = sy2; pxy[6] = sx3; pxy[7] = sy3;
                puv[0] = q_u0; puv[1] = q_v0; puv[2] = q_u1; puv[3] = q_v0;
                puv[4] = q_u1; puv[5] = q_v1; puv[6] = q_u0; puv[7] = q_v1;
            }
            if (mgrt_gfx_draw_quad_batch != NULL) {
                mgrt_gfx_draw_quad_batch(qtex, b_xy, b_uv, n, rgba);
            } else {
                for (k = 0; k < n; k++) mgrt_gfx_draw_quad(qtex, b_xy + k * 8, b_uv + k * 8, rgba);
            }
            return;
        }
    }
    if (mode == 2) {
        sb_emit_quad(tex, x - offset, y, w, h, ox, oy, rotation, u0, v0, u1, v1, rgba, 0.0f);
        sb_emit_quad(tex, x + offset, y, w, h, ox, oy, rotation, u0, v0, u1, v1, rgba, 0.0f);
        sb_emit_quad(tex, x, y - offset, w, h, ox, oy, rotation, u0, v0, u1, v1, rgba, 0.0f);
        sb_emit_quad(tex, x, y + offset, w, h, ox, oy, rotation, u0, v0, u1, v1, rgba, 0.0f);
        return;
    }
    for (i = -1; i < 2; i++)
        for (j = -1; j < 2; j++)
            if (i != 0 || j != 0)
                sb_emit_quad(tex, x + (float)i * offset, y + (float)j * offset, w, h, ox, oy, rotation,
                             u0, v0, u1, v1, rgba, 0.0f);
}

/* Port (PSP): a straight line quad from the two endpoints, without trigonometry (Draw.Line
 * used to go through Calc.Angle/atan2 plus double sin/cos for every 4-pixel dash of the zip
 * mover ropes and wires; ~50 us per line on the PSP). */
void mgrt_sb_draw_line(int32_t tex, float x0, float y0, float x1, float y1, float thickness, int32_t centered,
                       float u0, float v0, float u1, float v1, uint32_t color)
{
    const uint32_t rgba = ((color & 0xFFu) << 24) | (((color >> 8) & 0xFFu) << 16) | (((color >> 16) & 0xFFu) << 8) | (color >> 24);
    const float    dx = x1 - x0, dy = y1 - y0;
    const float    len = sqrtf(dx * dx + dy * dy);
    float          px, py, xy[8];

    if (!(len > 0.0001f) || !(thickness > 0.0f)) return;
    px = -dy / len * thickness;
    py = dx / len * thickness;
    if (centered) {
        px *= 0.5f;
        py *= 0.5f;
    }
    xy[0] = x0;        xy[1] = y0;
    xy[2] = x1;        xy[3] = y1;
    xy[4] = x1 + px;   xy[5] = y1 + py;
    xy[6] = x0 + px;   xy[7] = y0 + py;
    if (centered) {
        xy[0] -= px;   xy[1] -= py;
        xy[2] -= px;   xy[3] -= py;
    }
    if (tex >= 0 && tex < MGRT_MAX_TEXTURES && g_tex[tex].used && g_tex[tex].paged)
        add_paged(&g_tex[tex], xy, u0, v0, u1, v1, rgba, 0.0f);
    else
        add_sprite(tex, xy, u0, v0, u1, v1, rgba, 0.0f);
}

/* Port (PSP) perf: many small coloured quads that share one texture (Snow particles). `pts` are
 * the top-left corners (x, y pairs), `idx[i]` selects colors[idx[i]] (packed XNA colours).
 * Emitted grouped by colour so the Deferred quad batch flushes once per colour. */
void mgrt_sb_draw_points(int32_t tex, System_Array *xy_array, System_Array *idx_array, System_Array *colors_array,
                         int32_t count, float w, float h, float u0, float v0, float u1, float v1,
                         float cam_x, float cam_y)
{
    const float    *pts;
    const uint8_t  *idx;
    const uint32_t *cols;
    const MgrtTex  *t;
    float           us = 1.0f, vs = 1.0f, A, B, C, D, E, F, u0n, v0n, u1n, v1n, AW, DT, BH, EW;
    uint32_t        qtex;
    int32_t         ncol, ci, i;
    if (xy_array == NULL || idx_array == NULL || colors_array == NULL || count <= 0) return;
    pts = (const float *)il2c_array_item0ptr__(xy_array);
    idx = (const uint8_t *)il2c_array_item0ptr__(idx_array);
    cols = (const uint32_t *)il2c_array_item0ptr__(colors_array);
    ncol = (int32_t)colors_array->Length;
    sb_direct_begin();
    t = (tex >= 0 && tex < MGRT_MAX_TEXTURES && g_tex[tex].used) ? &g_tex[tex] : NULL;
    if (t != NULL) { us = t->us; vs = t->vs; qtex = t->plat; } else qtex = MGRT_NONE32;
    /* combined quad -> screen transform (batch matrix then scaling layer), straight into g_qb */
    A = g_m[0] * g_scr_sx; B = g_m[4] * g_scr_sx; C = (g_m[12] + g_vp_x) * g_scr_sx + g_scr_ox;
    D = g_m[1] * g_scr_sy; E = g_m[5] * g_scr_sy; F = (g_m[13] + g_vp_y) * g_scr_sy + g_scr_oy;
    AW = A * w; DT = D * w; BH = B * h; EW = E * h;
    u0n = u0 * us; v0n = v0 * vs; u1n = u1 * us; v1n = v1 * vs;
    for (ci = 0; ci < ncol; ci++) {
        const uint32_t c = cols[ci];
        const uint32_t rgba = ((c & 0xFFu) << 24) | (((c >> 8) & 0xFFu) << 16) | (((c >> 16) & 0xFFu) << 8) | (c >> 24);
        for (i = 0; i < count; i++) {
            float x0, y0, tl, tt;
            float *qxy, *quv;
            if ((int32_t)idx[i] != ci) continue;
            x0 = pts[i * 2] - cam_x;
            x0 -= (float)(int)(x0 * (1.0f / 320.0f)) * 320.0f;
            if (x0 < 0.0f) x0 += 320.0f; else if (x0 >= 320.0f) x0 -= 320.0f;
            y0 = pts[i * 2 + 1] - cam_y;
            y0 -= (float)(int)(y0 * (1.0f / 180.0f)) * 180.0f;
            if (y0 < 0.0f) y0 += 180.0f; else if (y0 >= 180.0f) y0 -= 180.0f;
            x0 -= 0.5f * w; y0 -= 0.5f * h;
            tl = x0 * A + y0 * B + C;
            tt = x0 * D + y0 * E + F;
            if (g_qb_n > 0 && (qtex != g_qb_tex || rgba != g_qb_rgba)) sb_flush_qb();
            if (g_qb_n >= MGRT_QBUF_MAX) sb_flush_qb();
            if (g_qb_n == 0) { g_qb_tex = qtex; g_qb_rgba = rgba; }
            qxy = g_qb_xy + g_qb_n * 8;
            quv = g_qb_uv + g_qb_n * 8;
            qxy[0] = tl;           qxy[1] = tt;
            qxy[2] = tl + AW;      qxy[3] = tt + DT;
            qxy[4] = tl + AW + BH; qxy[5] = tt + DT + EW;
            qxy[6] = tl + BH;      qxy[7] = tt + EW;
            quv[0] = u0n; quv[1] = v0n; quv[2] = u1n; quv[3] = v0n;
            quv[4] = u1n; quv[5] = v1n; quv[6] = u0n; quv[7] = v1n;
            g_qb_n++;
        }
    }
}
/* Port (PSP) perf: a repeating backdrop (Parallax): nx x ny copies of the texture rectangle at
 * (x0 + tx*xstep, y0 + ty*ystep), size w x h. For a paged atlas the copies used to be split into
 * page pieces one tile at a time (a texture switch per piece per tile); here the pieces are
 * emitted page by page across all tiles, so each page is bound once per backdrop. */
void mgrt_sb_draw_tiled(int32_t tex, float x0, float y0, float xstep, float ystep, int32_t nx, int32_t ny,
                        float w, float h, float u0, float v0, float u1, float v1, int32_t flip, uint32_t color)
{
    const uint32_t rgba = ((color & 0xFFu) << 24) | (((color >> 8) & 0xFFu) << 16) | (((color >> 16) & 0xFFu) << 8) | (color >> 24);
    MgrtTex *t = (tex >= 0 && tex < MGRT_MAX_TEXTURES && g_tex[tex].used) ? &g_tex[tex] : NULL;
    int tx, ty;
    if (nx <= 0 || ny <= 0) return;
    if (flip & 1) { const float s = u0; u0 = u1; u1 = s; }
    if (flip & 2) { const float s = v0; v0 = v1; v1 = s; }
    if (t != NULL && t->paged) {
        const float tW = (float)t->width, tH = (float)t->height;
        const float px0 = (u0 < u1 ? u0 : u1) * tW, py0 = (v0 < v1 ? v0 : v1) * tH;
        const float px1 = (u0 < u1 ? u1 : u0) * tW, py1 = (v0 < v1 ? v1 : v0) * tH;
        const float du = u1 - u0, dv = v1 - v0;
        const float ipw = 1.0f / (float)t->page_w, iph = 1.0f / (float)t->page_h;
        int c0 = (int)(px0 * ipw), r0 = (int)(py0 * iph);
        int c1 = (int)((px1 - 0.001f) * ipw), r1 = (int)((py1 - 0.001f) * iph);
        int col, row;
        if (c0 >= t->cols) c0 = t->cols - 1;
        if (r0 >= t->rows) r0 = t->rows - 1;
        if (c1 >= t->cols) c1 = t->cols - 1;
        if (r1 >= t->rows) r1 = t->rows - 1;
        if (c1 < c0) c1 = c0;
        if (r1 < r0) r1 = r0;
        if (c0 == c1 && r0 == r1) {
            const int32_t page = paged_page(t, c0, r0);
            float ox0, oy0, rpw, rph, su0, sv0, su1, sv1;
            if (page < 0) return;
            ox0 = (float)(c0 * t->page_w); oy0 = (float)(r0 * t->page_h);
            rpw = 1.0f / (float)g_tex[page].width; rph = 1.0f / (float)g_tex[page].height;
            su0 = (u0 * tW - ox0) * rpw; sv0 = (v0 * tH - oy0) * rph;
            su1 = (u1 * tW - ox0) * rpw; sv1 = (v1 * tH - oy0) * rph;
            for (ty = 0; ty < ny; ty++)
                for (tx = 0; tx < nx; tx++) {
                    const float lx = x0 + (float)tx * xstep, ly = y0 + (float)ty * ystep;
                    float xy[8];
                    xy[0] = lx;     xy[1] = ly;
                    xy[2] = lx + w; xy[3] = ly;
                    xy[4] = lx + w; xy[5] = ly + h;
                    xy[6] = lx;     xy[7] = ly + h;
                    add_sprite(page, xy, su0, sv0, su1, sv1, rgba, 0.0f);
                }
            return;
        }
        for (row = r0; row <= r1; row++)
            for (col = c0; col <= c1; col++) {
                const int32_t page = paged_page(t, col, row);
                const float ox0 = (float)(col * t->page_w), oy0 = (float)(row * t->page_h);
                const float qx0 = px0 > ox0 ? px0 : ox0, qx1 = px1 < ox0 + (float)t->page_w ? px1 : ox0 + (float)t->page_w;
                const float qy0 = py0 > oy0 ? py0 : oy0, qy1 = py1 < oy0 + (float)t->page_h ? py1 : oy0 + (float)t->page_h;
                float a0, a1, b0, b1, rpw, rph, su0, sv0, su1, sv1;
                if (page < 0) continue;
                a0 = du != 0.0f ? (qx0 / tW - u0) / du : 0.0f;
                a1 = du != 0.0f ? (qx1 / tW - u0) / du : 1.0f;
                b0 = dv != 0.0f ? (qy0 / tH - v0) / dv : 0.0f;
                b1 = dv != 0.0f ? (qy1 / tH - v0) / dv : 1.0f;
                if (a0 > a1) { const float k = a0; a0 = a1; a1 = k; }
                if (b0 > b1) { const float k = b0; b0 = b1; b1 = k; }
                rpw = 1.0f / (float)g_tex[page].width; rph = 1.0f / (float)g_tex[page].height;
                su0 = ((u0 + a0 * du) * tW - ox0) * rpw;
                su1 = ((u0 + a1 * du) * tW - ox0) * rpw;
                sv0 = ((v0 + b0 * dv) * tH - oy0) * rph;
                sv1 = ((v0 + b1 * dv) * tH - oy0) * rph;
                for (ty = 0; ty < ny; ty++)
                    for (tx = 0; tx < nx; tx++) {
                        const float lx = x0 + (float)tx * xstep, ly = y0 + (float)ty * ystep;
                        float xy[8];
                        xy[0] = lx + a0 * w; xy[1] = ly + b0 * h;
                        xy[2] = lx + a1 * w; xy[3] = ly + b0 * h;
                        xy[4] = lx + a1 * w; xy[5] = ly + b1 * h;
                        xy[6] = lx + a0 * w; xy[7] = ly + b1 * h;
                        add_sprite(page, xy, su0, sv0, su1, sv1, rgba, 0.0f);
                    }
            }
        return;
    }
    for (ty = 0; ty < ny; ty++)
        for (tx = 0; tx < nx; tx++) {
            const float lx = x0 + (float)tx * xstep, ly = y0 + (float)ty * ystep;
            float xy[8];
            xy[0] = lx;     xy[1] = ly;
            xy[2] = lx + w; xy[3] = ly;
            xy[4] = lx + w; xy[5] = ly + h;
            xy[6] = lx;     xy[7] = ly + h;
            add_sprite(tex, xy, u0, v0, u1, v1, rgba, 0.0f);
        }
}

/* Port (PSP): bulk draw of a TileGrid: `tiles` holds 3 uint16 per non-empty tile
 * (gridX, gridY, uvIndex) and `uvs` holds 4 floats per unique texture (u0, v0, u1, v1).
 * One native call replaces one C#/native call per tile, with 4x less cached memory than
 * the old 6-float-per-tile layout. */
void mgrt_sb_draw_tiles(int32_t tex, System_Array *tiles_array, System_Array *uvs_array, int32_t count, float ox, float oy, float tw, float th,
                        float cx0, float cy0, float cx1, float cy1, uint32_t color)
{
    extern void mgrt_gfx_draw_quad_batch(uint32_t texture, const float *xy, const float *uv, int count, uint32_t rgba) __attribute__((weak));
    extern void mgrt_gfx_draw_tiles_sprites(uint32_t texture, const float *xy, const float *uv, int count, uint32_t rgba) __attribute__((weak));
    const uint32_t rgba = ((color & 0xFFu) << 24) | (((color >> 8) & 0xFFu) << 16) | (((color >> 16) & 0xFFu) << 8) | (color >> 24);
    const uint16_t *tiles;
    const float    *uvs;
    int             i, start, end, gx0, gx1, gy0, gy1;
    MgrtTex        *pt;
    if (tiles_array == NULL || uvs_array == NULL || count <= 0 || !(tw > 0.0f) || !(th > 0.0f)) return;
    tiles = (const uint16_t *)il2c_array_item0ptr__(tiles_array);
    uvs = (const float *)il2c_array_item0ptr__(uvs_array);
    /* Tiles are sorted by gridY then gridX (TileGrid.BuildFastTiles): narrow to the visible rows
     * with integer grid coordinates + binary search instead of scanning the whole chapter. */
    gx0 = (int)floorf((cx0 - ox) / tw);
    gx1 = (int)ceilf((cx1 - ox) / tw) - 1;
    gy0 = (int)floorf((cy0 - oy) / th);
    gy1 = (int)ceilf((cy1 - oy) / th) - 1;
    if (gx0 < 0) gx0 = 0;
    if (gy0 < 0) gy0 = 0;
    if (gx1 > 65535) gx1 = 65535;
    if (gy1 > 65535) gy1 = 65535;
    if (gx1 < gx0 || gy1 < gy0) return;
    {
        int lo = 0, hi = count;
        while (lo < hi) {
            const int mid = (lo + hi) >> 1;
            if ((int)tiles[mid * 3 + 1] < gy0) lo = mid + 1; else hi = mid;
        }
        start = lo;
        lo = start; hi = count;
        while (lo < hi) {
            const int mid = (lo + hi) >> 1;
            if ((int)tiles[mid * 3 + 1] <= gy1) lo = mid + 1; else hi = mid;
        }
        end = lo;
    }
    if (start >= end) return;
    pt = (tex >= 0 && tex < MGRT_MAX_TEXTURES && g_tex[tex].used && g_tex[tex].paged) ? &g_tex[tex] : NULL;
    if (g_sort == SORT_DEFERRED) {
        /* Port (PSP): in the common Deferred batch the screen transform is affine, so the
         * screen position of tile (gx, gy) is P0 + gx*stepX + gy*stepY. Compute that basis
         * once; tiles with the same texture are accumulated and emitted in one platform call
         * (mgrt_gfx_draw_quad_batch), falling back to single draws if the platform lacks it. */
        float p0x, p0y, sXx, sXy, sYx, sYy, sc[8], uv[8];
        const float oxw = g_m[12] + g_vp_x, oyw = g_m[13] + g_vp_y;
        float tx, ty;
        float b_xy[64 * 8], b_uv[64 * 8];
        int b_n = 0, __nflush = 0;
        uint32_t b_tex = 0xFFFFFFFFu;
#define TILE_BATCH_FLUSH() do { \
            __nflush++; \
            sb_flush_qb(); \
            if (b_n > 0) { \
                if (mgrt_gfx_draw_tiles_sprites != NULL) { \
                    mgrt_gfx_draw_tiles_sprites(b_tex, b_xy, b_uv, b_n, rgba); \
                } else if (mgrt_gfx_draw_quad_batch != NULL) { \
                    mgrt_gfx_draw_quad_batch(b_tex, b_xy, b_uv, b_n, rgba); \
                } else { \
                    int bi_; \
                    for (bi_ = 0; bi_ < b_n; bi_++) \
                        mgrt_gfx_draw_quad(b_tex, b_xy + bi_ * 8, b_uv + bi_ * 8, rgba); \
                } \
                b_n = 0; \
            } \
        } while (0)
        sb_direct_begin();
        sb_flush_qb();
        tx = ox * g_m[0] + oy * g_m[4] + oxw; ty = ox * g_m[1] + oy * g_m[5] + oyw;
        mgrt_core_to_screen(tx, ty, &p0x, &p0y);
        tx = (ox + tw) * g_m[0] + oy * g_m[4] + oxw; ty = (ox + tw) * g_m[1] + oy * g_m[5] + oyw;
        mgrt_core_to_screen(tx, ty, &sXx, &sXy);
        tx = ox * g_m[0] + (oy + th) * g_m[4] + oxw; ty = ox * g_m[1] + (oy + th) * g_m[5] + oyw;
        mgrt_core_to_screen(tx, ty, &sYx, &sYy);
        sXx -= p0x; sXy -= p0y;
        sYx -= p0x; sYy -= p0y;
        if (pt != NULL) {
            /* Port (PSP) perf: tiles live on different pages of the streamed atlas (128x128
             * pages for the Game atlas), so drawing each tile as its own sprite flushed a GE
             * batch per tile. Resolve each visible tile to its page + page UVs (tiles crossing
             * a page border become one piece per page), collect them, then emit everything
             * grouped by page texture: one batch per page of the atlas. */
            enum { TILE_MAX = 1280, SPLIT_MAX = 96, PIECE_MAX = 384 };
            struct ResTile { uint16_t tile; int16_t page; float u0, v0, u1, v1; };
            struct ResPiece { float fx0, fy0, fx1, fy1, u0, v0, u1, v1; uint16_t gx, gy; int16_t page; };
            struct ResTile rec[TILE_MAX];
            struct ResPiece pcs[PIECE_MAX];
            uint16_t split[SPLIT_MAX];
            uint32_t plats[MGRT_MAX_TEXTURES];
            int nr = 0, npc = 0, nsplit = 0, np = 0, pi, k;
            const float inv_pw = 1.0f / (float)pt->page_w, inv_ph = 1.0f / (float)pt->page_h;
            const float tW = (float)pt->width, tH = (float)pt->height;
            const int   cols = pt->cols, rows = pt->rows, page_w = pt->page_w, page_h = pt->page_h;
            float m_u0 = -1.0f, m_v0 = 0.0f, m_u1 = 0.0f, m_v1 = 0.0f;
            float m_ru0 = 0.0f, m_rv0 = 0.0f, m_ru1 = 0.0f, m_rv1 = 0.0f;
            int32_t m_page = -2;
            for (i = start; i < end; i++) {
                const uint16_t *t = tiles + i * 3;
                const int gx = (int)t[0], uvi = (int)t[2];
                const float *uvr;
                float u0, v0, u1, v1, ru0, rv0, ru1, rv1;
                float px0, py0, px1, py1;
                int32_t page;
                int c0 = 0, r0 = 0, c1 = 0, r1 = 0;
                if (gx < gx0 || gx > gx1) continue;
                uvr = uvs + uvi * 4;
                u0 = uvr[0]; v0 = uvr[1]; u1 = uvr[2]; v1 = uvr[3];
                if (u0 == m_u0 && v0 == m_v0 && u1 == m_u1 && v1 == m_v1) {
                    page = m_page; ru0 = m_ru0; rv0 = m_rv0; ru1 = m_ru1; rv1 = m_rv1;
                    px0 = py0 = px1 = py1 = 0.0f;
                } else {
                    px0 = (u0 < u1 ? u0 : u1) * tW; py0 = (v0 < v1 ? v0 : v1) * tH;
                    px1 = (u0 < u1 ? u1 : u0) * tW; py1 = (v0 < v1 ? v1 : v0) * tH;
                    c0 = (int)(px0 * inv_pw); r0 = (int)(py0 * inv_ph);
                    c1 = (int)((px1 - 0.001f) * inv_pw); r1 = (int)((py1 - 0.001f) * inv_ph);
                    if (c0 >= cols) c0 = cols - 1;
                    if (r0 >= rows) r0 = rows - 1;
                    if (c1 >= cols) c1 = cols - 1;
                    if (r1 >= rows) r1 = rows - 1;
                    if (c1 < c0) c1 = c0;
                    if (r1 < r0) r1 = r0;
                    page = -1;
                    if (c0 == c1 && r0 == r1) {
                        page = paged_page(pt, c0, r0);
                        if (page >= 0) {
                            const float ox0 = (float)(c0 * page_w), oy0 = (float)(r0 * page_h);
                            const float rpw = 1.0f / (float)g_tex[page].width, rph = 1.0f / (float)g_tex[page].height;
                            const float pus = g_tex[page].us, pvs = g_tex[page].vs;
                            ru0 = (u0 * tW - ox0) * rpw * pus;
                            rv0 = (v0 * tH - oy0) * rph * pvs;
                            ru1 = (u1 * tW - ox0) * rpw * pus;
                            rv1 = (v1 * tH - oy0) * rph * pvs;
                            m_u0 = u0; m_v0 = v0; m_u1 = u1; m_v1 = v1; m_page = page;
                            m_ru0 = ru0; m_rv0 = rv0; m_ru1 = ru1; m_rv1 = rv1;
                        } else {
                            m_u0 = -3.0f;
                        }
                    } else {
                        m_u0 = -2.0f;   /* multi-page: decompose below */
                    }
                }
                if (page >= 0) {
                    if (nr < TILE_MAX) {
                        const uint32_t q = g_tex[page].plat;
                        rec[nr].tile = (uint16_t)i;
                        rec[nr].page = (int16_t)page;
                        rec[nr].u0 = ru0; rec[nr].v0 = rv0; rec[nr].u1 = ru1; rec[nr].v1 = rv1;
                        nr++;
                        for (pi = 0; pi < np; pi++) if (plats[pi] == q) break;
                        if (pi == np && np < MGRT_MAX_TEXTURES) plats[np++] = q;
                    } else if (nsplit < SPLIT_MAX) {
                        split[nsplit++] = (uint16_t)i;
                    } else {
                        float xw = ox + (float)gx * tw, yw = oy + (float)t[1] * th, xy_[8];
                        xy_[0] = xw;      xy_[1] = yw;
                        xy_[2] = xw + tw; xy_[3] = yw;
                        xy_[4] = xw + tw; xy_[5] = yw + th;
                        xy_[6] = xw;      xy_[7] = yw + th;
                        add_paged(pt, xy_, u0, v0, u1, v1, rgba, 0.0f);
                    }
                } else {
                    /* MTexture rectangle spanning several atlas pages: split into page pieces */
                    const int npc0 = npc;
                    int ok = 1, cc, rr;
                    const float invdx = 1.0f / (px1 - px0), invdy = 1.0f / (py1 - py0);
                    for (rr = r0; rr <= r1 && ok; rr++) {
                        for (cc = c0; cc <= c1 && ok; cc++) {
                            const float pox = (float)(cc * page_w), poy = (float)(rr * page_h);
                            const float qx0 = px0 > pox ? px0 : pox;
                            const float qx1 = px1 < pox + (float)page_w ? px1 : pox + (float)page_w;
                            const float qy0 = py0 > poy ? py0 : poy;
                            const float qy1 = py1 < poy + (float)page_h ? py1 : poy + (float)page_h;
                            const int32_t pg = paged_page(pt, cc, rr);
                            if (pg < 0) continue;
                            if (npc >= PIECE_MAX) { ok = 0; break; }
                            pcs[npc].fx0 = (qx0 - px0) * invdx; pcs[npc].fx1 = (qx1 - px0) * invdx;
                            pcs[npc].fy0 = (qy0 - py0) * invdy; pcs[npc].fy1 = (qy1 - py0) * invdy;
                            pcs[npc].u0 = (qx0 - pox) / (float)g_tex[pg].width * g_tex[pg].us;
                            pcs[npc].u1 = (qx1 - pox) / (float)g_tex[pg].width * g_tex[pg].us;
                            pcs[npc].v0 = (qy0 - poy) / (float)g_tex[pg].height * g_tex[pg].vs;
                            pcs[npc].v1 = (qy1 - poy) / (float)g_tex[pg].height * g_tex[pg].vs;
                            pcs[npc].gx = (uint16_t)gx; pcs[npc].gy = t[1];
                            pcs[npc].page = (int16_t)pg;
                            npc++;
                            {
                                const uint32_t q = g_tex[pg].plat;
                                for (pi = 0; pi < np; pi++) if (plats[pi] == q) break;
                                if (pi == np && np < MGRT_MAX_TEXTURES) plats[np++] = q;
                            }
                        }
                    }
                    if (!ok) {
                        npc = npc0;
                        if (nsplit < SPLIT_MAX) {
                            split[nsplit++] = (uint16_t)i;
                        } else {
                            float xw = ox + (float)gx * tw, yw = oy + (float)t[1] * th, xy_[8];
                            xy_[0] = xw;      xy_[1] = yw;
                            xy_[2] = xw + tw; xy_[3] = yw;
                            xy_[4] = xw + tw; xy_[5] = yw + th;
                            xy_[6] = xw;      xy_[7] = yw + th;
                            add_paged(pt, xy_, u0, v0, u1, v1, rgba, 0.0f);
                        }
                    }
                }
            }
            for (pi = 0; pi < np; pi++) {
                const uint32_t q = plats[pi];
                b_n = 0;
                b_tex = q;
                for (k = 0; k < nr; k++) {
                    const uint16_t *t;
                    int gx, gy;
                    float x0, y0;
                    if (g_tex[rec[k].page].plat != q) continue;
                    t = tiles + (int)rec[k].tile * 3;
                    gx = (int)t[0]; gy = (int)t[1];
                    if (b_n == 64) TILE_BATCH_FLUSH();
                    x0 = p0x + (float)gx * sXx + (float)gy * sYx;
                    y0 = p0y + (float)gx * sXy + (float)gy * sYy;
                    b_xy[b_n * 8 + 0] = x0;      b_xy[b_n * 8 + 1] = y0;
                    b_xy[b_n * 8 + 2] = x0 + sXx; b_xy[b_n * 8 + 3] = y0 + sXy;
                    b_xy[b_n * 8 + 4] = x0 + sXx + sYx; b_xy[b_n * 8 + 5] = y0 + sXy + sYy;
                    b_xy[b_n * 8 + 6] = x0 + sYx; b_xy[b_n * 8 + 7] = y0 + sYy;
                    b_uv[b_n * 8 + 0] = rec[k].u0; b_uv[b_n * 8 + 1] = rec[k].v0;
                    b_uv[b_n * 8 + 2] = rec[k].u1; b_uv[b_n * 8 + 3] = rec[k].v0;
                    b_uv[b_n * 8 + 4] = rec[k].u1; b_uv[b_n * 8 + 5] = rec[k].v1;
                    b_uv[b_n * 8 + 6] = rec[k].u0; b_uv[b_n * 8 + 7] = rec[k].v1;
                    b_n++;
                }
                for (k = 0; k < npc; k++) {
                    const struct ResPiece *pp = &pcs[k];
                    float bx, by, xa, ya;
                    if (g_tex[pp->page].plat != q) continue;
                    if (b_n == 64) TILE_BATCH_FLUSH();
                    bx = p0x + (float)pp->gx * sXx + (float)pp->gy * sYx;
                    by = p0y + (float)pp->gx * sXy + (float)pp->gy * sYy;
                    xa = bx + pp->fx0 * sXx + pp->fy0 * sYx; ya = by + pp->fx0 * sXy + pp->fy0 * sYy;
                    b_xy[b_n * 8 + 0] = xa; b_xy[b_n * 8 + 1] = ya;
                    xa = bx + pp->fx1 * sXx + pp->fy0 * sYx; ya = by + pp->fx1 * sXy + pp->fy0 * sYy;
                    b_xy[b_n * 8 + 2] = xa; b_xy[b_n * 8 + 3] = ya;
                    xa = bx + pp->fx1 * sXx + pp->fy1 * sYx; ya = by + pp->fx1 * sXy + pp->fy1 * sYy;
                    b_xy[b_n * 8 + 4] = xa; b_xy[b_n * 8 + 5] = ya;
                    xa = bx + pp->fx0 * sXx + pp->fy1 * sYx; ya = by + pp->fx0 * sXy + pp->fy1 * sYy;
                    b_xy[b_n * 8 + 6] = xa; b_xy[b_n * 8 + 7] = ya;
                    b_uv[b_n * 8 + 0] = pp->u0; b_uv[b_n * 8 + 1] = pp->v0;
                    b_uv[b_n * 8 + 2] = pp->u1; b_uv[b_n * 8 + 3] = pp->v0;
                    b_uv[b_n * 8 + 4] = pp->u1; b_uv[b_n * 8 + 5] = pp->v1;
                    b_uv[b_n * 8 + 6] = pp->u0; b_uv[b_n * 8 + 7] = pp->v1;
                    b_n++;
                }
                TILE_BATCH_FLUSH();
            }
            for (k = 0; k < nsplit; k++) {
                const uint16_t *t = tiles + (int)split[k] * 3;
                const int gx = (int)t[0];
                const float *uvr2 = uvs + (int)t[2] * 4;
                float xw = ox + (float)gx * tw, yw = oy + (float)t[1] * th, xy_[8];
                xy_[0] = xw;      xy_[1] = yw;
                xy_[2] = xw + tw; xy_[3] = yw;
                xy_[4] = xw + tw; xy_[5] = yw + th;
                xy_[6] = xw;      xy_[7] = yw + th;
                add_paged(pt, xy_, uvr2[0], uvr2[1], uvr2[2], uvr2[3], rgba, 0.0f);
            }
            return;
        }        {
            const uint32_t plat = (tex >= 0 && tex < MGRT_MAX_TEXTURES && g_tex[tex].used) ? g_tex[tex].plat : MGRT_NONE32;
            const float us = (tex >= 0 && tex < MGRT_MAX_TEXTURES && g_tex[tex].used) ? g_tex[tex].us : 1.0f;
            const float vs = (tex >= 0 && tex < MGRT_MAX_TEXTURES && g_tex[tex].used) ? g_tex[tex].vs : 1.0f;
            b_tex = plat;
            for (i = start; i < end; i++) {
                const uint16_t *t = tiles + i * 3;
                const int gx = (int)t[0], gy = (int)t[1];
                const float *uvr;
                float x0, y0;
                if (gx < gx0 || gx > gx1) continue;
                uvr = uvs + (int)t[2] * 4;
                if (b_n == 64) TILE_BATCH_FLUSH();
                x0 = p0x + (float)gx * sXx + (float)gy * sYx;
                y0 = p0y + (float)gx * sXy + (float)gy * sYy;
                b_xy[b_n * 8 + 0] = x0;      b_xy[b_n * 8 + 1] = y0;
                b_xy[b_n * 8 + 2] = x0 + sXx; b_xy[b_n * 8 + 3] = y0 + sXy;
                b_xy[b_n * 8 + 4] = x0 + sXx + sYx; b_xy[b_n * 8 + 5] = y0 + sXy + sYy;
                b_xy[b_n * 8 + 6] = x0 + sYx; b_xy[b_n * 8 + 7] = y0 + sYy;
                b_uv[b_n * 8 + 0] = uvr[0] * us; b_uv[b_n * 8 + 1] = uvr[1] * vs;
                b_uv[b_n * 8 + 2] = uvr[2] * us; b_uv[b_n * 8 + 3] = uvr[1] * vs;
                b_uv[b_n * 8 + 4] = uvr[2] * us; b_uv[b_n * 8 + 5] = uvr[3] * vs;
                b_uv[b_n * 8 + 6] = uvr[0] * us; b_uv[b_n * 8 + 7] = uvr[3] * vs;
                b_n++;
            }
            TILE_BATCH_FLUSH();
        }
#undef TILE_BATCH_FLUSH
        return;
    }
    /* Sorted batches (rare): queue with the generic sprite path. */
    for (i = start; i < end; i++) {
        const uint16_t *t = tiles + i * 3;
        const int gx = (int)t[0];
        const float x = ox + (float)gx * tw, y = oy + (float)t[1] * th;
        const float *uv = uvs + (int)t[2] * 4;
        float xy[8];
        if (gx < gx0 || gx > gx1) continue;
        xy[0] = x;      xy[1] = y;
        xy[2] = x + tw; xy[3] = y;
        xy[4] = x + tw; xy[5] = y + th;
        xy[6] = x;      xy[7] = y + th;
        if (pt != NULL) add_paged(pt, xy, uv[0], uv[1], uv[2], uv[3], rgba, 0.0f);
        else add_sprite(tex, xy, uv[0], uv[1], uv[2], uv[3], rgba, 0.0f);
    }
}
/* --- compiled TileGrid layers -------------------------------------------------------------- */
/* Port (PSP) perf: a TileGrid's tiles and UV rectangles never change once frozen. Build a static
 * vertex cache grouped by (atlas page, column band) in grid order: every quad is two 16-bit
 * vertices holding level tile coordinates (normalised around the grid) and page-relative UVs.
 * At draw time only the visible page/band groups are selected with a binary search on their row
 * array and handed straight to the GE with a single camera matrix; no per-tile CPU work. */
#define MGRT_MAX_TILELAYERS 64
#define MGRT_TILE_BAND 16
typedef struct { int16_t u, v, x, y, z; } TileV16;
typedef struct {
    uint16_t  k;       /* atlas page index (row * cols + col) */
    uint16_t  band;    /* tile column / MGRT_TILE_BAND */
    uint32_t  count;
    uint32_t  fill;
    TileV16  *verts;   /* count * 2 vertices (TL, BR); TL.z holds the grid row for search */
} TileGroup;
typedef struct {
    bool       used;
    int32_t    tex;
    float      sx, sy; /* half spans (tiles) used to normalise x/y into [-1, 1] */
    int32_t    ngroups;
    TileGroup *groups; /* sorted by (k, band) */
} TileLayer;
static TileLayer g_tlayers[MGRT_MAX_TILELAYERS];

static int tile_group_cmp(const void *a, const void *b)
{
    const TileGroup *x = (const TileGroup *)a, *y = (const TileGroup *)b;
    if (x->k != y->k) return x->k < y->k ? -1 : 1;
    if (x->band != y->band) return x->band < y->band ? -1 : 1;
    return 0;
}

static void tile_layer_free(TileLayer *L)
{
    int i;
    if (L->groups != NULL) {
        for (i = 0; i < L->ngroups; i++) {
            free(L->groups[i].verts);
        }
        free(L->groups);
    }
    memset(L, 0, sizeof(*L));
}

void mgrt_tiles_free(int32_t layer)
{
    if (layer >= 0 && layer < MGRT_MAX_TILELAYERS && g_tlayers[layer].used) tile_layer_free(&g_tlayers[layer]);
}

void mgrt_tiles_free_all(void)
{
    int i;
    for (i = 0; i < MGRT_MAX_TILELAYERS; i++) if (g_tlayers[i].used) tile_layer_free(&g_tlayers[i]);
}

static int16_t tg_qpos(float p, float half)
{
    float n = ((p - half) / half) * 32767.0f;
    int v = (int)(n >= 0.0f ? n + 0.5f : n - 0.5f);
    if (v > 32767) v = 32767;
    if (v < -32767) v = -32767;
    return (int16_t)v;
}

static int16_t tg_quv(float f)
{
    int v;
    if (f < 0.0f) f = 0.0f;
    else if (f > 1.0f) f = 1.0f;
    v = (int)(f * 32767.0f + 0.5f);
    if (v > 32767) v = 32767;
    return (int16_t)v;
}

#define TG_HASH_SIZE 2048
static int tg_hash_find_add(TileGroup **groups, int *ngroups, int *capgroups, int32_t *htab,
                            int k, int band, int add)
{
    uint32_t key = ((uint32_t)k << 12) | (uint32_t)band;
    uint32_t h = ((key * 2654435761u) >> 20) & (TG_HASH_SIZE - 1);
    int probe;
    for (probe = 0; probe < TG_HASH_SIZE; probe++) {
        int idx = htab[h];
        if (idx < 0) {
            if (!add) return -1;
            if (*ngroups >= *capgroups) {
                int nc = *capgroups > 0 ? *capgroups * 2 : 32;
                TileGroup *ng = (TileGroup *)realloc(*groups, sizeof(TileGroup) * (size_t)nc);
                if (ng == NULL) return -1;
                *groups = ng;
                *capgroups = nc;
            }
            idx = (*ngroups)++;
            memset(&(*groups)[idx], 0, sizeof(TileGroup));
            (*groups)[idx].k = (uint16_t)k;
            (*groups)[idx].band = (uint16_t)band;
            htab[h] = idx;
            return idx;
        }
        if ((int)(*groups)[idx].k == k && (int)(*groups)[idx].band == band) return idx;
        h = (h + 1) & (TG_HASH_SIZE - 1);
    }
    return -1;
}

static int tg_lookup_sorted(const TileGroup *groups, int ng, int k, int band)
{
    int lo = 0, hi = ng - 1;
    while (lo <= hi) {
        int mid = (lo + hi) >> 1;
        const TileGroup *g = &groups[mid];
        if ((int)g->k == k && (int)g->band == band) return mid;
        if (g->k < (uint16_t)k || (g->k == (uint16_t)k && g->band < (uint16_t)band)) lo = mid + 1;
        else hi = mid - 1;
    }
    return -1;
}

static void tg_emit(TileGroup *groups, int ng, int k, int band, int gy,
                    float u0, float v0, float u1, float v1,
                    float x0, float y0, float x1, float y1, float sx, float sy)
{
    int gi = tg_lookup_sorted(groups, ng, k, band);
    TileGroup *g;
    TileV16 *v;
    uint32_t pos;
    if (gi < 0) return;
    g = &groups[gi];
    if (g->fill >= g->count) return;
    pos = g->fill++;
    v = g->verts + (size_t)pos * 2u;
    v[0].u = tg_quv(u0); v[0].v = tg_quv(v0);
    v[0].x = tg_qpos(x0, sx); v[0].y = tg_qpos(y0, sy); v[0].z = (gy > 32767) ? 32767 : (int16_t)gy;
    v[1].u = tg_quv(u1); v[1].v = tg_quv(v1);
    v[1].x = tg_qpos(x1, sx); v[1].y = tg_qpos(y1, sy); v[1].z = 0;
}

int32_t mgrt_tiles_compile(int32_t tex, System_Array *tiles_array, System_Array *uvs_array, int32_t count)
{
    extern void mgrt_gfx_dcache_wb(const void *p, uint32_t n) __attribute__((weak));
    const uint16_t *tiles;
    const float    *uvs;
    MgrtTex        *pt;
    TileGroup      *gr = NULL;
    int             ng = 0, capg = 0, gi, i;
    int32_t        *htab = NULL;
    float           inv_pw, inv_ph, tW, tH, sx, sy;
    int             cols, rows, page_w, page_h, slot, maxgx = -1, maxgy = -1;
    int             fail = 0;

    if (tiles_array == NULL || uvs_array == NULL || count <= 0) return -1;
    if (!(tex >= 0 && tex < MGRT_MAX_TEXTURES && g_tex[tex].used && g_tex[tex].paged)) return -1;
    pt = &g_tex[tex];
    tiles = (const uint16_t *)il2c_array_item0ptr__(tiles_array);
    uvs = (const float *)il2c_array_item0ptr__(uvs_array);
    tW = (float)pt->width; tH = (float)pt->height;
    inv_pw = 1.0f / (float)pt->page_w; inv_ph = 1.0f / (float)pt->page_h;
    cols = pt->cols; rows = pt->rows; page_w = pt->page_w; page_h = pt->page_h;

    htab = (int32_t *)malloc(sizeof(int32_t) * TG_HASH_SIZE);
    if (htab == NULL) return -1;
    for (i = 0; i < TG_HASH_SIZE; i++) htab[i] = -1;

    /* pass 1: validate, count quads per (page, band) group and find grid bounds */
    for (i = 0; i < count; i++) {
        const uint16_t *t = tiles + i * 3;
        const float *uvr = uvs + (int)t[2] * 4;
        const float u0 = uvr[0], v0 = uvr[1], u1 = uvr[2], v1 = uvr[3];
        const float px0 = (u0 < u1 ? u0 : u1) * tW, py0 = (v0 < v1 ? v0 : v1) * tH;
        const float px1 = (u0 < u1 ? u1 : u0) * tW, py1 = (v0 < v1 ? v1 : v0) * tH;
        int c0 = (int)(px0 * inv_pw), r0 = (int)(py0 * inv_ph);
        int c1 = (int)((px1 - 0.001f) * inv_pw), r1 = (int)((py1 - 0.001f) * inv_ph);
        int gx = (int)t[0], gy = (int)t[1], band = gx / MGRT_TILE_BAND;
        if (c0 >= cols) c0 = cols - 1;
        if (r0 >= rows) r0 = rows - 1;
        if (c1 >= cols) c1 = cols - 1;
        if (r1 >= rows) r1 = rows - 1;
        if (c1 < c0) c1 = c0;
        if (r1 < r0) r1 = r0;
        if (gx > maxgx) maxgx = gx;
        if (gy > maxgy) maxgy = gy;
        if (c0 == c1 && r0 == r1) {
            gi = tg_hash_find_add(&gr, &ng, &capg, htab, r0 * cols + c0, band, 1);
            if (gi < 0) { fail = 1; break; }
            gr[gi].count++;
        } else {
            int cc, rr;
            for (rr = r0; rr <= r1 && !fail; rr++) {
                for (cc = c0; cc <= c1; cc++) {
                    gi = tg_hash_find_add(&gr, &ng, &capg, htab, rr * cols + cc, band, 1);
                    if (gi < 0) { fail = 1; break; }
                    gr[gi].count++;
                }
            }
            if (fail) break;
        }
    }
    free(htab);
    htab = NULL;
    if (fail || ng <= 0 || maxgx < 0 || maxgy < 0) goto fail;

    qsort(gr, (size_t)ng, sizeof(TileGroup), tile_group_cmp);
    for (gi = 0; gi < ng; gi++) {
        size_t vbytes = (size_t)gr[gi].count * 2u * sizeof(TileV16) + 16u;
        gr[gi].verts = (TileV16 *)memalign(16, vbytes);
        if (gr[gi].verts == NULL) { fail = 1; goto fail; }
        memset(gr[gi].verts, 0, vbytes);
        gr[gi].fill = 0;
    }
    sx = 0.5f * (float)(maxgx + 2);
    sy = 0.5f * (float)(maxgy + 2);

    /* pass 2: fill the static vertices in row order (input tiles are already row-sorted) */
    for (i = 0; i < count; i++) {
        const uint16_t *t = tiles + i * 3;
        const float *uvr = uvs + (int)t[2] * 4;
        const float u0 = uvr[0], v0 = uvr[1], u1 = uvr[2], v1 = uvr[3];
        const float px0 = (u0 < u1 ? u0 : u1) * tW, py0 = (v0 < v1 ? v0 : v1) * tH;
        const float px1 = (u0 < u1 ? u1 : u0) * tW, py1 = (v0 < v1 ? v1 : v0) * tH;
        int c0 = (int)(px0 * inv_pw), r0 = (int)(py0 * inv_ph);
        int c1 = (int)((px1 - 0.001f) * inv_pw), r1 = (int)((py1 - 0.001f) * inv_ph);
        const int gx = (int)t[0], gy = (int)t[1], band = gx / MGRT_TILE_BAND;
        if (c0 >= cols) c0 = cols - 1;
        if (r0 >= rows) r0 = rows - 1;
        if (c1 >= cols) c1 = cols - 1;
        if (r1 >= rows) r1 = rows - 1;
        if (c1 < c0) c1 = c0;
        if (r1 < r0) r1 = r0;
        if (c0 == c1 && r0 == r1) {
            const float ox0 = (float)(c0 * page_w), oy0 = (float)(r0 * page_h);
            tg_emit(gr, ng, r0 * cols + c0, band, gy,
                    (px0 - ox0) / (float)page_w, (py0 - oy0) / (float)page_h,
                    (px1 - ox0) / (float)page_w, (py1 - oy0) / (float)page_h,
                    (float)gx, (float)gy, (float)(gx + 1), (float)(gy + 1), sx, sy);
        } else {
            int cc, rr;
            const float idp = 1.0f / (px1 - px0), idq = 1.0f / (py1 - py0);
            for (rr = r0; rr <= r1; rr++) {
                for (cc = c0; cc <= c1; cc++) {
                    const float pox = (float)(cc * page_w), poy = (float)(rr * page_h);
                    const float qx0 = px0 > pox ? px0 : pox;
                    const float qx1 = px1 < pox + (float)page_w ? px1 : pox + (float)page_w;
                    const float qy0 = py0 > poy ? py0 : poy;
                    const float qy1 = py1 < poy + (float)page_h ? py1 : poy + (float)page_h;
                    const float fx0 = (qx0 - px0) * idp, fx1 = (qx1 - px0) * idp;
                    const float fy0 = (qy0 - py0) * idq, fy1 = (qy1 - py0) * idq;
                    tg_emit(gr, ng, rr * cols + cc, band, gy,
                            (qx0 - pox) / (float)page_w, (qy0 - poy) / (float)page_h,
                            (qx1 - pox) / (float)page_w, (qy1 - poy) / (float)page_h,
                            (float)gx + fx0, (float)gy + fy0, (float)gx + fx1, (float)gy + fy1, sx, sy);
                }
            }
        }
    }

    for (gi = 0; gi < ng; gi++) {
        if (mgrt_gfx_dcache_wb != NULL) {
            uint32_t nb = (uint32_t)((size_t)gr[gi].count * 2u * sizeof(TileV16));
            nb = (nb + 15u) & ~15u;
            mgrt_gfx_dcache_wb(gr[gi].verts, nb);
        }
    }

    for (slot = 0; slot < MGRT_MAX_TILELAYERS && g_tlayers[slot].used; slot++) {}
    /* Never recycle a live slot: another TileGrid may still hold its index. When all slots
     * are used, fail and let that TileGrid keep its managed arrays (generic RenderAt path). */
    if (slot == MGRT_MAX_TILELAYERS) goto fail;
    g_tlayers[slot].used = true;
    g_tlayers[slot].tex = tex;
    g_tlayers[slot].sx = sx;
    g_tlayers[slot].sy = sy;
    g_tlayers[slot].ngroups = ng;
    g_tlayers[slot].groups = gr;
    return slot;

fail:
    free(htab);
    if (gr != NULL) {
        for (gi = 0; gi < ng; gi++) { free(gr[gi].verts); }
        free(gr);
    }
    return -1;
}

static uint32_t tg_lower_row(const TileGroup *g, int gy)
{
    uint32_t lo = 0, hi = g->count;
    while (lo < hi) {
        uint32_t mid = (lo + hi) >> 1;
        if ((int)g->verts[(size_t)mid * 2u].z < gy) lo = mid + 1; else hi = mid;
    }
    return lo;
}

/* Draws the visible quads of a compiled TileGrid layer. Returns 1 when handled, 0 to fall back. */
int32_t mgrt_sb_draw_tiles_compiled(int32_t layer, float ox, float oy, float tw, float th,
                                    float cx0, float cy0, float cx1, float cy1, uint32_t color)
{
    extern void mgrt_gfx_tiles_static_begin(const float *xf) __attribute__((weak));
    extern void mgrt_gfx_draw_tiles_static(uint32_t texture, const void *verts, int32_t sprites, uint32_t rgba) __attribute__((weak));
    TileLayer *L;
    MgrtTex   *pt;
    int gx0, gx1, gy0, gy1, band0, band1, gi, begun = 0, i;
    float p0x, p0y, sXx, sXy, sYx, sYy, tx, ty, xf[6];
    const float oxw = g_m[12] + g_vp_x, oyw = g_m[13] + g_vp_y;
    const uint32_t rgba = ((color & 0xFFu) << 24) | (((color >> 8) & 0xFFu) << 16) | (((color >> 16) & 0xFFu) << 8) | (color >> 24);

    if (layer < 0 || layer >= MGRT_MAX_TILELAYERS) return 0;
    L = &g_tlayers[layer];
    if (!L->used || L->ngroups <= 0 || L->groups == NULL) return 0;
    if (!(tw > 0.0f) || !(th > 0.0f)) return 1;
    if (mgrt_gfx_tiles_static_begin == NULL || mgrt_gfx_draw_tiles_static == NULL) return 0;
    pt = &g_tex[L->tex];
    gx0 = (int)floorf((cx0 - ox) / tw);
    gx1 = (int)ceilf((cx1 - ox) / tw) - 1;
    gy0 = (int)floorf((cy0 - oy) / th);
    gy1 = (int)ceilf((cy1 - oy) / th) - 1;
    if (gx0 < 0) gx0 = 0;
    if (gy0 < 0) gy0 = 0;
    if (gx1 > 65535) gx1 = 65535;
    if (gy1 > 65535) gy1 = 65535;
    if (gx1 < gx0 || gy1 < gy0) return 1;
    band0 = gx0 / MGRT_TILE_BAND;
    band1 = gx1 / MGRT_TILE_BAND;

    sb_direct_begin();
    sb_flush_qb();
    tx = ox * g_m[0] + oy * g_m[4] + oxw; ty = ox * g_m[1] + oy * g_m[5] + oyw;
    mgrt_core_to_screen(tx, ty, &p0x, &p0y);
    tx = (ox + tw) * g_m[0] + oy * g_m[4] + oxw; ty = (ox + tw) * g_m[1] + oy * g_m[5] + oyw;
    mgrt_core_to_screen(tx, ty, &sXx, &sXy);
    tx = ox * g_m[0] + (oy + th) * g_m[4] + oxw; ty = ox * g_m[1] + (oy + th) * g_m[5] + oyw;
    mgrt_core_to_screen(tx, ty, &sYx, &sYy);
    sXx -= p0x; sXy -= p0y;
    sYx -= p0x; sYy -= p0y;
    /* vertex normalised coord (nx, ny) -> tile coord (sx*(1+nx), sy*(1+ny)) -> screen pixels */
    xf[0] = L->sx * sXx;
    xf[1] = L->sy * sYx;
    xf[2] = p0x + L->sx * sXx + L->sy * sYx;
    xf[3] = L->sx * sXy;
    xf[4] = L->sy * sYy;
    xf[5] = p0y + L->sx * sXy + L->sy * sYy;

    for (gi = 0; gi < L->ngroups; gi++) {
        TileGroup *g = &L->groups[gi];
        uint32_t lo, hi;
        int ggx0, ggx1, kk;
        int32_t page;
        if (g->count == 0 || (int)g->band < band0 || (int)g->band > band1) continue;
        ggx0 = (int)g->band * MGRT_TILE_BAND;
        ggx1 = ggx0 + MGRT_TILE_BAND - 1;
        if (ggx1 < gx0 || ggx0 > gx1) continue;
        lo = tg_lower_row(g, gy0);
        hi = (gy1 >= 65535) ? g->count : tg_lower_row(g, gy1 + 1);
        if (lo >= hi) continue;
        kk = (int)g->k;
        if (kk < 0 || kk >= (int)pt->cols * (int)pt->rows) continue;
        page = pt->page[kk];
        if (page < 0) page = paged_page(pt, kk % (int)pt->cols, kk / (int)pt->cols);
        else if (pt->raw_pages) { pt->page_gen[kk] = g_pv_gen; pt->page_last_ms[kk] = g_pv_now_ms; }
        if (page < 0) continue;
        if (!begun) { mgrt_gfx_tiles_static_begin(xf); begun = 1; }
        mgrt_gfx_draw_tiles_static(g_tex[page].plat, g->verts + (size_t)lo * 2u, (int32_t)(hi - lo), rgba);
    }
    return 1;
}

static void glyph_quad(int32_t tex, float x, float y, float w, float h, float ox, float oy,
                       float u0, float v0, float u1, float v1, uint32_t color)
{
    const uint32_t rgba = ((color & 0xFFu) << 24) | (((color >> 8) & 0xFFu) << 16) | (((color >> 16) & 0xFFu) << 8) | (color >> 24);
    const float    l = x - ox, t = y - oy;
    float          xy[8];
    xy[0] = l;     xy[1] = t;
    xy[2] = l + w; xy[3] = t;
    xy[4] = l + w; xy[5] = t + h;
    xy[6] = l;     xy[7] = t + h;
    if (tex >= 0 && tex < MGRT_MAX_TEXTURES && g_tex[tex].used && g_tex[tex].paged)
        add_paged(&g_tex[tex], xy, u0, v0, u1, v1, rgba, 0.0f);
    else
        add_sprite(tex, xy, u0, v0, u1, v1, rgba, 0.0f);
}

/* Port (PSP) perf: glyph layer batching. Outlined text used to emit each glyph's stroke
 * copies, edge and fill as separate colour runs (8+ quads + fill), which flushed the quad
 * batch twice per glyph: a full options menu produced ~2000 GE batches/frame. Glyphs with the
 * same platform texture and colours now accumulate per layer (stroke, edge, fill) and are
 * flushed as three batches per run. Same quads and order per layer; all outlines of a run are
 * drawn before the fills (cleaner where neighbouring glyphs' outlines overlap). */
#define MGRT_GB_MAX 192
typedef struct {
    int      n;
    uint32_t qtex, rgba;
    float    xy[MGRT_GB_MAX * 8];
    float    uv[MGRT_GB_MAX * 8];
} MgrtGlyphLayer;
static MgrtGlyphLayer g_glyph_layer[3];
static int      g_glyph_active, g_glyph_flushing;
static uint32_t g_glyph_key_tex, g_glyph_key_c[3];
static int      g_glyph_key_has[3];

static void glyph_flush(void)
{
    int L, i;
    if (g_glyph_flushing || !g_glyph_active) return;
    g_glyph_flushing = 1;
    g_glyph_active = 0;
    for (L = 0; L < 3; L++) {
        MgrtGlyphLayer *gl = &g_glyph_layer[L];
        for (i = 0; i < gl->n; i++) qb_push(gl->qtex, gl->rgba, gl->xy + i * 8, gl->uv + i * 8);
        gl->n = 0;
    }
    g_glyph_flushing = 0;
}

static void glyph_group_start(uint32_t qtex, uint32_t cs, uint32_t ce, uint32_t cf, int hs, int he)
{
    g_glyph_active = 1;
    g_glyph_key_tex = qtex;
    g_glyph_key_c[0] = cs; g_glyph_key_c[1] = ce; g_glyph_key_c[2] = cf;
    g_glyph_key_has[0] = hs; g_glyph_key_has[1] = he;
    g_glyph_layer[0].qtex = qtex; g_glyph_layer[0].rgba = cs;
    g_glyph_layer[1].qtex = qtex; g_glyph_layer[1].rgba = ce;
    g_glyph_layer[2].qtex = qtex; g_glyph_layer[2].rgba = cf;
}

static inline uint32_t glyph_rgba(uint32_t color)
{
    return ((color & 0xFFu) << 24) | (((color >> 8) & 0xFFu) << 16) | (((color >> 16) & 0xFFu) << 8) | (color >> 24);
}

/* Resolves the platform texture and final UVs of a glyph quad. 0 = crosses pages (caller
 * falls back to the per-page path), -1 = page load failed, 1 = ok. */
extern int32_t mgrt_gfx_glyph_cache_find(int32_t srckey, int px0, int py0, int w, int h,
                                         uint32_t *out_tex, float *u0, float *v0, float *u1, float *v1) __attribute__((weak));
extern int32_t mgrt_gfx_glyph_cache_alloc(int w, int h, int *cx, int *cy) __attribute__((weak));
extern int32_t mgrt_gfx_glyph_cache_copy(uint32_t srctex, int dx, int dy, int sx, int sy, int sw, int sh) __attribute__((weak));
extern int32_t mgrt_gfx_glyph_cache_add(int32_t srckey, int px0, int py0, int w, int h, int cx, int cy,
                                        uint32_t *out_tex, float *u0, float *v0, float *u1, float *v1) __attribute__((weak));
extern int32_t mgrt_gfx_glyph_outline_cache(uint32_t srctex, float su0, float sv0, float su1, float sv1,
                                     float radius, float *out_pad, uint32_t *out_tex,
                                     float *ou0, float *ov0, float *ou1, float *ov1) __attribute__((weak));

/* Port (PSP): decode a glyph (which may span several atlas pages) into the platform glyph cache. */
static int glyph_try_cache(MgrtTex *t, int32_t srckey, int ix0, int iy0, int iw, int ih,
                           int32_t *pqtex, float *pu0, float *pv0, float *pu1, float *pv1)
{
    uint32_t ctex;
    if (mgrt_gfx_glyph_cache_find == NULL || iw <= 0 || ih <= 0) return 0;
    if (mgrt_gfx_glyph_cache_find(srckey, ix0, iy0, iw, ih, &ctex, pu0, pv0, pu1, pv1)) {
        *pqtex = (int32_t)ctex;
        return 1;
    }
    if (mgrt_gfx_glyph_cache_alloc == NULL || mgrt_gfx_glyph_cache_copy == NULL || mgrt_gfx_glyph_cache_add == NULL) return 0;
    {
        int cx, cy;
        if (!mgrt_gfx_glyph_cache_alloc(iw, ih, &cx, &cy)) return 0;
        if (t->paged) {
            const int pw = t->page_w, ph = t->page_h;
            const int c0 = ix0 / pw, r0 = iy0 / ph;
            const int c1 = (ix0 + iw - 1) / pw, r1 = (iy0 + ih - 1) / ph;
            int r, c;
            for (r = r0; r <= r1; r++) {
                for (c = c0; c <= c1; c++) {
                    int32_t page;
                    int ax0, ay0, ax1, ay1, sx, sy, sw, sh;
                    if (c < 0 || r < 0 || c >= t->cols || r >= t->rows) return 0;
                    page = paged_page(t, c, r);
                    if (page < 0) return 0;
                    ax0 = ix0 > c * pw ? ix0 : c * pw;
                    ay0 = iy0 > r * ph ? iy0 : r * ph;
                    ax1 = (ix0 + iw) < (c + 1) * pw ? (ix0 + iw) : (c + 1) * pw;
                    ay1 = (iy0 + ih) < (r + 1) * ph ? (iy0 + ih) : (r + 1) * ph;
                    if (ax1 <= ax0 || ay1 <= ay0) continue;
                    sx = ax0 - c * pw; sy = ay0 - r * ph; sw = ax1 - ax0; sh = ay1 - ay0;
                    if (!mgrt_gfx_glyph_cache_copy(g_tex[page].plat, cx + (ax0 - ix0), cy + (ay0 - iy0), sx, sy, sw, sh)) return 0;
                }
            }
        } else {
            if (!mgrt_gfx_glyph_cache_copy(t->plat, cx, cy, ix0, iy0, iw, ih)) return 0;
        }
        if (mgrt_gfx_glyph_cache_add(srckey, ix0, iy0, iw, ih, cx, cy, &ctex, pu0, pv0, pu1, pv1)) {
            *pqtex = (int32_t)ctex;
            return 1;
        }
    }
    return 0;
}

static int glyph_resolve(int32_t tex, float u0, float v0, float u1, float v1,
                         int32_t *pqtex, float *pu0, float *pv0, float *pu1, float *pv1)
{
    MgrtTex *t = (tex >= 0 && tex < MGRT_MAX_TEXTURES && g_tex[tex].used) ? &g_tex[tex] : NULL;
    if (t == NULL) {
        *pqtex = MGRT_NONE32; *pu0 = u0; *pv0 = v0; *pu1 = u1; *pv1 = v1;
        return 1;
    }
    {
        const float tw = (float)t->width, th = (float)t->height;
        const float px0f = (u0 < u1 ? u0 : u1) * tw, py0f = (v0 < v1 ? v0 : v1) * th;
        const float px1f = (u0 < u1 ? u1 : u0) * tw, py1f = (v0 < v1 ? v1 : v0) * th;
        const int ix0 = (int)(px0f + 0.5f), iy0 = (int)(py0f + 0.5f);
        const int ix1 = (int)(px1f + 0.5f), iy1 = (int)(py1f + 0.5f);
        if (glyph_try_cache(t, tex, ix0, iy0, ix1 - ix0, iy1 - iy0, pqtex, pu0, pv0, pu1, pv1)) return 1;
        if (!t->paged) {
            *pqtex = t->plat;
            *pu0 = u0 * t->us; *pv0 = v0 * t->vs; *pu1 = u1 * t->us; *pv1 = v1 * t->vs;
            return 1;
        }
        {
            const float ipw = 1.0f / (float)t->page_w, iph = 1.0f / (float)t->page_h;
            int c0 = (int)(px0f * ipw), r0 = (int)(py0f * iph);
            int c1 = (int)((px1f - 0.001f) * ipw), r1 = (int)((py1f - 0.001f) * iph);
            int32_t page;
            if (c0 >= t->cols) c0 = t->cols - 1;
            if (r0 >= t->rows) r0 = t->rows - 1;
            if (c1 >= t->cols) c1 = t->cols - 1;
            if (r1 >= t->rows) r1 = t->rows - 1;
            if (c1 < c0) c1 = c0;
            if (r1 < r0) r1 = r0;
            if (!(c0 == c1 && r0 == r1)) return 0;   /* multi-page: legacy per-page path */
            page = paged_page(t, c0, r0);
            if (page < 0) return -1;
            {
                const float ox0 = (float)(c0 * t->page_w), oy0 = (float)(r0 * t->page_h);
                const float rpw = 1.0f / (float)g_tex[page].width, rph = 1.0f / (float)g_tex[page].height;
                const float pus = g_tex[page].us, pvs = g_tex[page].vs;
                *pqtex = g_tex[page].plat;
                *pu0 = (u0 * tw - ox0) * rpw * pus; *pv0 = (v0 * th - oy0) * rph * pvs;
                *pu1 = (u1 * tw - ox0) * rpw * pus; *pv1 = (v1 * th - oy0) * rph * pvs;
            }
        }
        return 1;
    }
}

/* Port (PSP): PixelFontSize.Draw outline+fill of one glyph in a single call (same quads and
 * order as the 8/10 MTexture.Draw calls it replaces). stroke is already 0 when disabled. */
/* Port (PSP) perf: resolve a glyph once into a fast descriptor (platform texture + UVs)
 * stored by the native font code, and emit cached glyph quads directly into the deferred quad
 * batch without per-glyph hashing, atlas resolution or layer arithmetic. */
int32_t mgrt_sb_glyph_prepare(int32_t tex, float u0, float v0, float u1, float v1, int32_t mode, float radius,
                              uint32_t *out_plat, float *ou0, float *ov0, float *ou1, float *ov1, float *opad)
{
    int32_t qtex = MGRT_NONE32;
    float qu0 = u0, qv0 = v0, qu1 = u1, qv1 = v1;
    int r = glyph_resolve(tex, u0, v0, u1, v1, &qtex, &qu0, &qv0, &qu1, &qv1);
    if (r <= 0) return 0;
    if (mode == 0) {
        *out_plat = (uint32_t)qtex;
        *ou0 = qu0; *ov0 = qv0; *ou1 = qu1; *ov1 = qv1;
        *opad = 0.0f;
        return 1;
    }
    if (mode == 1 && mgrt_gfx_glyph_outline_cache != NULL)
        return mgrt_gfx_glyph_outline_cache((uint32_t)qtex, qu0, qv0, qu1, qv1, radius, opad, out_plat, ou0, ov0, ou1, ov1);
    return 0;
}
void mgrt_sb_draw_cached_sprite(int32_t plat, float l, float t, float w, float h,
                                float u0, float v0, float u1, float v1, uint32_t color)
{
    float xy[8], uv[8], m0, m1, m4, m5, oxm, oym;
    int k;
    const uint32_t rgba = glyph_rgba(color);
    if (g_glyph_active) glyph_flush();
    sb_direct_begin();
    m0 = g_m[0]; m1 = g_m[1]; m4 = g_m[4]; m5 = g_m[5];
    oxm = g_m[12] + g_vp_x; oym = g_m[13] + g_vp_y;
    {
        const float lx[4] = { l, l + w, l + w, l };
        const float ly[4] = { t, t, t + h, t + h };
        for (k = 0; k < 4; k++) {
            const float tx = lx[k] * m0 + ly[k] * m4 + oxm;
            const float ty = lx[k] * m1 + ly[k] * m5 + oym;
            xy[k * 2] = tx * g_scr_sx + g_scr_ox;
            xy[k * 2 + 1] = ty * g_scr_sy + g_scr_oy;
        }
    }
    uv[0] = u0; uv[1] = v0; uv[2] = u1; uv[3] = v0;
    uv[4] = u1; uv[5] = v1; uv[6] = u0; uv[7] = v1;
    qb_push((uint32_t)plat, rgba, xy, uv);
}
extern int32_t mgrt_gfx_disc_texture(void) __attribute__((weak));
static int32_t g_disc_plat = -2;
void mgrt_sb_draw_disc(float cx, float cy, float radius, uint32_t color)
{
    if (g_disc_plat == -2) g_disc_plat = (mgrt_gfx_disc_texture != NULL) ? mgrt_gfx_disc_texture() : -1;
    if (g_disc_plat < 0 || radius <= 0.0f) return;
    mgrt_sb_draw_cached_sprite(g_disc_plat, cx - radius, cy - radius, radius * 2.0f, radius * 2.0f,
                               0.0f, 0.0f, 1.0f, 1.0f, color);
}
void mgrt_sb_draw_glyph(int32_t tex, float x, float y, float gw, float gh, float ox, float oy,
                        float u0, float v0, float u1, float v1, float sx, float sy,
                        float stroke, uint32_t strokeColor, float edgeDepth, uint32_t edgeColor, uint32_t fillColor)
{
    const float w = gw * sx, h = gh * sy, qx = ox * sx, qy = oy * sy;
    const int hasStroke = stroke > 0.0f, hasEdge = edgeDepth > 0.0f;
    if (g_sort == SORT_DEFERRED) {
        const uint32_t cs = glyph_rgba(strokeColor), ce = glyph_rgba(edgeColor), cf = glyph_rgba(fillColor);
        int32_t qtex = MGRT_NONE32;
        float qu0 = u0, qv0 = v0, qu1 = u1, qv1 = v1;
        const int r = glyph_resolve(tex, u0, v0, u1, v1, &qtex, &qu0, &qv0, &qu1, &qv1);
        if (r < 0) return;
        if (r > 0) {
            float l, t, m0, m1, m4, m5, oxm, oym;
            float scx[4], scy[4];
            int nDy = 0, needS = 0, k;
            float ddy;
            /* Port (PSP) perf: black-outlined text (all menus, HUD labels) used to push 8
             * stroke copies + fill (9 quads) per glyph. The platform glyph cache can bake the
             * stroke union and fill into a single texture region, so one quad is drawn. */
            if (hasStroke && !hasEdge && sx == sy && sx > 0.0f && (strokeColor & 0x00FFFFFFu) == 0u &&
                mgrt_gfx_glyph_outline_cache != NULL) {
                uint32_t otex; float ou0, ov0, ou1, ov1, opad;
                if (mgrt_gfx_glyph_outline_cache((uint32_t)qtex, qu0, qv0, qu1, qv1, stroke / sx,
                                                 &opad, &otex, &ou0, &ov0, &ou1, &ov1) != 0) {
                    float l2, t2, w2, h2;
                    sb_direct_begin();
                    if (!g_glyph_active || g_glyph_key_tex != (uint32_t)qtex ||
                        g_glyph_key_has[0] != hasStroke || g_glyph_key_has[1] != hasEdge ||
                        g_glyph_key_c[0] != cs || g_glyph_key_c[1] != 0u || g_glyph_key_c[2] != cf) {
                        glyph_flush();
                        glyph_group_start((uint32_t)qtex, cs, 0u, cf, hasStroke, hasEdge);
                    }
                    if (g_glyph_layer[2].n + 1 > MGRT_GB_MAX) {
                        glyph_flush();
                        glyph_group_start((uint32_t)qtex, cs, 0u, cf, hasStroke, hasEdge);
                    }
                    l2 = x - qx - opad * sx; t2 = y - qy - opad * sy;
                    w2 = w + 2.0f * opad * sx; h2 = h + 2.0f * opad * sy;
                    m0 = g_m[0]; m1 = g_m[1]; m4 = g_m[4]; m5 = g_m[5];
                    oxm = g_m[12] + g_vp_x; oym = g_m[13] + g_vp_y;
                    {
                        const float lx[4] = { l2, l2 + w2, l2 + w2, l2 };
                        const float ly[4] = { t2, t2, t2 + h2, t2 + h2 };
                        for (k = 0; k < 4; k++) {
                            const float tx = lx[k] * m0 + ly[k] * m4 + oxm;
                            const float ty = lx[k] * m1 + ly[k] * m5 + oym;
                            scx[k] = tx * g_scr_sx + g_scr_ox;
                            scy[k] = ty * g_scr_sy + g_scr_oy;
                        }
                    }
                    {
                        MgrtGlyphLayer *gl = &g_glyph_layer[2];
                        const int gi = gl->n++;
                        float *px = gl->xy + gi * 8;
                        float *pu = gl->uv + gi * 8;
                        px[0] = scx[0]; px[1] = scy[0]; px[2] = scx[1]; px[3] = scy[1];
                        px[4] = scx[2]; px[5] = scy[2]; px[6] = scx[3]; px[7] = scy[3];
                        pu[0] = ou0; pu[1] = ov0; pu[2] = ou1; pu[3] = ov0;
                        pu[4] = ou1; pu[5] = ov1; pu[6] = ou0; pu[7] = ov1;
                    }
                    return;
                }
            }
            if (hasStroke && hasEdge) { for (ddy = -stroke; ddy < edgeDepth + stroke; ddy += stroke) nDy++; needS = 4 + 2 * nDy; }
            else if (hasStroke) needS = 8;
            sb_direct_begin();
            if (!g_glyph_active || g_glyph_key_tex != (uint32_t)qtex ||
                g_glyph_key_has[0] != hasStroke || g_glyph_key_has[1] != hasEdge ||
                g_glyph_key_c[0] != (hasStroke ? cs : 0u) || g_glyph_key_c[1] != (hasEdge ? ce : 0u) ||
                g_glyph_key_c[2] != cf) {
                glyph_flush();
                glyph_group_start((uint32_t)qtex, hasStroke ? cs : 0u, hasEdge ? ce : 0u, cf, hasStroke, hasEdge);
            }
            if (g_glyph_layer[0].n + needS > MGRT_GB_MAX ||
                g_glyph_layer[1].n + (hasEdge ? 1 : 0) > MGRT_GB_MAX ||
                g_glyph_layer[2].n + 1 > MGRT_GB_MAX) {
                glyph_flush();
                glyph_group_start((uint32_t)qtex, hasStroke ? cs : 0u, hasEdge ? ce : 0u, cf, hasStroke, hasEdge);
            }
            l = x - qx; t = y - qy;
            m0 = g_m[0]; m1 = g_m[1]; m4 = g_m[4]; m5 = g_m[5];
            oxm = g_m[12] + g_vp_x; oym = g_m[13] + g_vp_y;
            {
                const float lx[4] = { l, l + w, l + w, l };
                const float ly[4] = { t, t, t + h, t + h };
                for (k = 0; k < 4; k++) {
                    const float tx = lx[k] * m0 + ly[k] * m4 + oxm;
                    const float ty = lx[k] * m1 + ly[k] * m5 + oym;
                    scx[k] = tx * g_scr_sx + g_scr_ox;
                    scy[k] = ty * g_scr_sy + g_scr_oy;
                }
            }
#define GLYPH_PUSH(L, DX, DY) do { \
                MgrtGlyphLayer *gl__ = &g_glyph_layer[L]; \
                const int gi__ = gl__->n++; \
                float *px__ = gl__->xy + gi__ * 8; \
                float *pu__ = gl__->uv + gi__ * 8; \
                const float dxs__ = ((DX) * m0 + (DY) * m4) * g_scr_sx; \
                const float dys__ = ((DX) * m1 + (DY) * m5) * g_scr_sy; \
                px__[0] = scx[0] + dxs__; px__[1] = scy[0] + dys__; \
                px__[2] = scx[1] + dxs__; px__[3] = scy[1] + dys__; \
                px__[4] = scx[2] + dxs__; px__[5] = scy[2] + dys__; \
                px__[6] = scx[3] + dxs__; px__[7] = scy[3] + dys__; \
                pu__[0] = qu0; pu__[1] = qv0; pu__[2] = qu1; pu__[3] = qv0; \
                pu__[4] = qu1; pu__[5] = qv1; pu__[6] = qu0; pu__[7] = qv1; \
            } while (0)
            if (hasStroke) {
                if (hasEdge) {
                    float dy;
                    GLYPH_PUSH(0, 0.0f, -stroke);
                    for (dy = -stroke; dy < edgeDepth + stroke; dy += stroke) {
                        GLYPH_PUSH(0, -stroke, dy);
                        GLYPH_PUSH(0, stroke, dy);
                    }
                    GLYPH_PUSH(0, -stroke, edgeDepth + stroke);
                    GLYPH_PUSH(0, 0.0f, edgeDepth + stroke);
                    GLYPH_PUSH(0, stroke, edgeDepth + stroke);
                } else {
                    GLYPH_PUSH(0, -stroke, -stroke);
                    GLYPH_PUSH(0, 0.0f, -stroke);
                    GLYPH_PUSH(0, stroke, -stroke);
                    GLYPH_PUSH(0, -stroke, 0.0f);
                    GLYPH_PUSH(0, stroke, 0.0f);
                    GLYPH_PUSH(0, -stroke, stroke);
                    GLYPH_PUSH(0, 0.0f, stroke);
                    GLYPH_PUSH(0, stroke, stroke);
                }
            }
            if (hasEdge) GLYPH_PUSH(1, 0.0f, edgeDepth);
            GLYPH_PUSH(2, 0.0f, 0.0f);
#undef GLYPH_PUSH
            return;
        }
        glyph_flush();
    }
    /* fallback (non-deferred sort modes or a glyph crossing atlas pages): old per-quad path */
    if (stroke > 0.0f) {
        if (edgeDepth > 0.0f) {
            float dy;
            glyph_quad(tex, x, y - stroke, w, h, qx, qy, u0, v0, u1, v1, strokeColor);
            for (dy = -stroke; dy < edgeDepth + stroke; dy += stroke) {
                glyph_quad(tex, x - stroke, y + dy, w, h, qx, qy, u0, v0, u1, v1, strokeColor);
                glyph_quad(tex, x + stroke, y + dy, w, h, qx, qy, u0, v0, u1, v1, strokeColor);
            }
            glyph_quad(tex, x - stroke, y + edgeDepth + stroke, w, h, qx, qy, u0, v0, u1, v1, strokeColor);
            glyph_quad(tex, x, y + edgeDepth + stroke, w, h, qx, qy, u0, v0, u1, v1, strokeColor);
            glyph_quad(tex, x + stroke, y + edgeDepth + stroke, w, h, qx, qy, u0, v0, u1, v1, strokeColor);
        } else {
            glyph_quad(tex, x - stroke, y - stroke, w, h, qx, qy, u0, v0, u1, v1, strokeColor);
            glyph_quad(tex, x, y - stroke, w, h, qx, qy, u0, v0, u1, v1, strokeColor);
            glyph_quad(tex, x + stroke, y - stroke, w, h, qx, qy, u0, v0, u1, v1, strokeColor);
            glyph_quad(tex, x - stroke, y, w, h, qx, qy, u0, v0, u1, v1, strokeColor);
            glyph_quad(tex, x + stroke, y, w, h, qx, qy, u0, v0, u1, v1, strokeColor);
            glyph_quad(tex, x - stroke, y + stroke, w, h, qx, qy, u0, v0, u1, v1, strokeColor);
            glyph_quad(tex, x, y + stroke, w, h, qx, qy, u0, v0, u1, v1, strokeColor);
            glyph_quad(tex, x + stroke, y + stroke, w, h, qx, qy, u0, v0, u1, v1, strokeColor);
        }
    }
    if (edgeDepth > 0.0f) glyph_quad(tex, x, y + edgeDepth, w, h, qx, qy, u0, v0, u1, v1, edgeColor);
    glyph_quad(tex, x, y, w, h, qx, qy, u0, v0, u1, v1, fillColor);
}

void mgrt_sb_end(void)
{
    sb_flush_qb();
    if (g_sort == SORT_DEFERRED) {
        if (g_sb_open) {
            g_sb_open = 0;
            g_pv_gen++;   /* pages touched in this batch are now old enough to be evicted */
            pv_trim_tick();
        }
        return;
    }
    flush();
}

/* The copy of a paged texture for 3D: sampled from the pages (nearest), scaled by a power of
 * two so that it fits the platform. Made on first use; -1 if it cannot be made. */
static int32_t reduce_paged(int32_t handle)
{
    MgrtTex        *t = &g_tex[handle];
    MgrtTextureCaps caps;
    int32_t         scale = 1, w, h, i, col, row;
    uint8_t        *rgba;

    mgrt_gfx_texture_caps(&caps);
    while (t->width / scale > caps.max_size || t->height / scale > caps.max_size) scale *= 2;
    w = t->width / scale;
    h = t->height / scale;
    rgba = (uint8_t *)malloc((size_t)w * (size_t)h * 4u);
    if (rgba == NULL) return -1;
    for (row = 0; row < t->rows; row++)
        for (col = 0; col < t->cols; col++) {
            const int32_t k = row * t->cols + col;
            const MgrtTextureAsset *a = (const MgrtTextureAsset *)mgrt_package_read_range(t->asset, t->page_offset[k], t->page_size[k]);
            const int32_t x0 = col * t->page_w, y0 = row * t->page_h;
            int32_t rx, ry;
            if (a == NULL) { free(rgba); return -1; }
            for (ry = 0; ry < h; ry++) {
                const int32_t gy = ry * scale + scale / 2 - y0;
                if (gy < 0 || gy >= a->height) continue;
                for (rx = 0; rx < w; rx++) {
                    const int32_t gx = rx * scale + scale / 2 - x0;
                    if (gx < 0 || gx >= a->width) continue;
                    decode_pixel(a, (uint32_t)gx * a->content_width / a->width, (uint32_t)gy * a->content_height / a->height,
                                 rgba + ((size_t)ry * (size_t)w + (size_t)rx) * 4u);
                }
            }
            free((void *)a);
        }
    for (i = 0; i < MGRT_MAX_TEXTURES && g_tex[i].used; i++) {}
    if (i == MGRT_MAX_TEXTURES) { free(rgba); return -1; }
    memset(&g_tex[i], 0, sizeof(g_tex[i]));
    g_tex[i].used = true;
    g_tex[i].asset = -1;
    g_tex[i].plat = MGRT_NONE32;
    g_tex[i].width = w;
    g_tex[i].height = h;
    g_tex[i].rgba = rgba;
    if (!upload_created(&g_tex[i])) { free(rgba); g_tex[i].rgba = NULL; g_tex[i].used = false; return -1; }
    free(rgba);           /* not changed by SetData: the platform's copy is enough */
    g_tex[i].rgba = NULL;
    return i;
}

/* The platform texture of a handle for 3D drawing and the scale from the game's texture
 * coordinates to the stored ones. A paged texture is drawn through a reduced copy. */
bool mgrt_texture_for_3d(int32_t handle, uint32_t *plat, float *us, float *vs)
{
    static bool warned;
    if (handle < 0 || handle >= MGRT_MAX_TEXTURES || !g_tex[handle].used) return false;
    if (g_tex[handle].raw_pages) return false;
    if (g_tex[handle].paged) {
        if (g_tex[handle].reduced1 == 0) {
            const int32_t r = reduce_paged(handle);
            g_tex[handle].reduced1 = r >= 0 ? r + 1 : -1;   /* -1: failed, do not retry */
            if (r >= 0) mgrt_plat_log("mgrt: a texture larger than the platform's limit is drawn in 3D at a reduced size\n");
        }
        if (g_tex[handle].reduced1 <= 0) {
            if (!warned) mgrt_plat_log("mgrt: a paged texture cannot be drawn in 3D (no memory for a reduced copy)\n");
            warned = true;
            return false;
        }
        handle = g_tex[handle].reduced1 - 1;
    }
    *plat = g_tex[handle].plat;
    *us = g_tex[handle].us;
    *vs = g_tex[handle].vs;
    return true;
}
