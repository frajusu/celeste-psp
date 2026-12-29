/* Reader of the content package (docs/package-format.md): the header, the asset table and the
 * string table are read once; each asset when it is loaded. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "mgrt_package.h"
#include "mgrt_platform.h"

#define MGRT_PACKAGE_VERSION 1

typedef struct {
    uint32_t name;
    uint8_t  type;
    uint8_t  pad[3];
    uint32_t offset;
    uint32_t size;
} Asset;

static MgrtFile  *g_file;
static Asset   *g_assets;
static uint32_t g_asset_count;
static char    *g_strings;
static uint32_t g_strings_size;
/* Port (PSP) perf: hash index (name -> asset) built once; linear scans of 2300 assets on every
 * file/header lookup made boot (atlas headers, portraits) very slow. 4 bytes per slot, ~16 KB. */
static int32_t *g_index;
static uint32_t g_index_mask;

static int lower(int c)
{
    if (c == '\\') return '/';
    return (c >= 'A' && c <= 'Z') ? c + 32 : c;
}

static uint32_t name_hash(const char *s)
{
    uint32_t h = 2166136261u;
    while (*s != 0) {
        h ^= (uint32_t)lower((unsigned char)*s++);
        h *= 16777619u;
    }
    return h;
}

static int name_eq(const char *a, const char *b)
{
    while (*a != 0 && lower((unsigned char)*a) == lower((unsigned char)*b)) { a++; b++; }
    return *a == 0 && *b == 0;
}

static void log_error(const char *what)
{
    char text[160];
    snprintf(text, sizeof(text), "mgrt: content package: %s\n", what);
    mgrt_plat_log(text);
}

bool mgrt_package_open(void)
{
    uint8_t  head[32];
    uint32_t table_offset, strings_offset;
    const uint16_t one = 1;
    const bool big_endian = *(const uint8_t *)&one == 0;

    if (g_file != NULL) return true;
    g_file = mgrt_plat_open("content.xpk");
    if (g_file == NULL) {
        static bool said;   /* a game without content asks again at every file access */
        if (!said) log_error("content.xpk not found");
        said = true;
        return false;
    }
    if (mgrt_plat_read(g_file, head, sizeof(head)) != sizeof(head) || memcmp(head, "XPKG", 4) != 0) {
        log_error("not a package");
        return false;
    }
    if (head[4] != mgrt_plat_id() || head[5] != (big_endian ? 1 : 0)) {
        log_error("baked for another platform or byte order");
        return false;
    }
    if (*(uint16_t *)(head + 6) != MGRT_PACKAGE_VERSION) {
        log_error("wrong version; bake it again");
        return false;
    }
    table_offset = *(uint32_t *)(head + 12);
    g_asset_count = *(uint32_t *)(head + 16);
    strings_offset = *(uint32_t *)(head + 20);
    g_strings_size = *(uint32_t *)(head + 24);

    g_assets = malloc(g_asset_count * sizeof(Asset) + 1);
    g_strings = malloc(g_strings_size + 1);
    if (g_assets == NULL || g_strings == NULL ||
        !mgrt_plat_seek(g_file, table_offset) ||
        mgrt_plat_read(g_file, g_assets, g_asset_count * sizeof(Asset)) != g_asset_count * sizeof(Asset) ||
        !mgrt_plat_seek(g_file, strings_offset) ||
        mgrt_plat_read(g_file, g_strings, g_strings_size) != g_strings_size) {
        log_error("cannot read the tables");
        return false;
    }
    g_strings[g_strings_size] = 0;
    {
        uint32_t cap = 1, i;
        while (cap < g_asset_count * 2u) cap <<= 1;
        g_index = (int32_t *)malloc((size_t)cap * sizeof(int32_t));
        if (g_index != NULL) {
            g_index_mask = cap - 1u;
            for (i = 0; i < cap; i++) g_index[i] = -1;
            for (i = 0; i < g_asset_count; i++) {
                const char *nm = g_assets[i].name < g_strings_size ? g_strings + g_assets[i].name : "";
                uint32_t slot = name_hash(nm) & g_index_mask;
                while (g_index[slot] >= 0) slot = (slot + 1u) & g_index_mask;
                g_index[slot] = (int32_t)i;
            }
        }
    }
    return true;
}

int32_t mgrt_package_find(const char *name)
{
    uint32_t i;

    if (!mgrt_package_open()) return -1;
    if (g_index != NULL) {
        uint32_t slot = name_hash(name) & g_index_mask;
        int32_t idx;
        while ((idx = g_index[slot]) >= 0) {
            const char *a = (uint32_t)idx < g_asset_count && g_assets[idx].name < g_strings_size
                                ? g_strings + g_assets[idx].name : "";
            if (name_eq(a, name)) return idx;
            slot = (slot + 1u) & g_index_mask;
        }
        return -1;
    }
    for (i = 0; i < g_asset_count; i++) {
        const char *a = g_assets[i].name < g_strings_size ? g_strings + g_assets[i].name : "";
        if (name_eq(a, name)) return (int32_t)i;
    }
    return -1;
}

/* Whether an asset's name starts with `prefix` + '/' (Directory.Exists). */
bool mgrt_package_has_directory(const char *prefix)
{
    uint32_t i;

    if (!mgrt_package_open()) return false;
    for (i = 0; i < g_asset_count; i++) {
        const char *a = g_assets[i].name < g_strings_size ? g_strings + g_assets[i].name : "";
        const char *b = prefix;
        while (*b != 0 && lower(*a) == lower(*b)) { a++; b++; }
        if (*b == 0 && (*a == '/' || *a == '\\')) return true;
    }
    return false;
}

/* Reads `size` bytes at `offset` inside an asset into a buffer of that size (no allocation). */
bool mgrt_package_read_into_range(int32_t index, uint32_t offset, void *buffer, uint32_t size)
{
    const Asset *a;

    if (index < 0 || (uint32_t)index >= g_asset_count || buffer == NULL) return false;
    a = &g_assets[index];
    if (offset > a->size || size > a->size - offset) return false;
    return mgrt_plat_seek(g_file, a->offset + offset) && mgrt_plat_read(g_file, buffer, size) == size;
}

uint8_t mgrt_package_type(int32_t index)
{
    return (index >= 0 && (uint32_t)index < g_asset_count) ? g_assets[index].type : 0;
}

uint32_t mgrt_package_count(void)
{
    if (!mgrt_package_open()) return 0u;
    return g_asset_count;
}

const char *mgrt_package_name(int32_t index)
{
    if (!mgrt_package_open() || index < 0 || (uint32_t)index >= g_asset_count) return NULL;
    return g_assets[index].name < g_strings_size ? g_strings + g_assets[index].name : "";
}

uint32_t mgrt_package_size(int32_t index)
{
    return (index >= 0 && (uint32_t)index < g_asset_count) ? g_assets[index].size : 0u;
}

static void log_read_fail(const char *fn, int32_t index, const Asset *a, uint32_t off, uint32_t size, int seek_ok, uint32_t got, int malloc_fail)
{
    char b[240];
    const char *nm = (a->name < g_strings_size) ? g_strings + a->name : "?";
    snprintf(b, sizeof(b), "mgrt: PKGFAIL fn=%s idx=%d off=%u size=%u seek=%d got=%u malloc=%d name=%s\n",
             fn, (int)index, (unsigned)off, (unsigned)size, seek_ok, (unsigned)got, malloc_fail, nm);
    mgrt_plat_log(b);
}

bool mgrt_package_read_into(int32_t index, void *buffer, uint32_t size)
{
    const Asset *a;
    int seek_ok = 0;
    uint32_t got = 0;

    if (index < 0 || (uint32_t)index >= g_asset_count) return false;
    a = &g_assets[index];
    if (size < a->size) return false;
    seek_ok = mgrt_plat_seek(g_file, a->offset) ? 1 : 0;
    if (seek_ok) got = mgrt_plat_read(g_file, buffer, a->size);
    if (!seek_ok || got != a->size) {
        log_error("cannot read an asset");
        log_read_fail("read_into", index, a, a->offset, a->size, seek_ok, got, 0);
        return false;
    }
    return true;
}

void *mgrt_package_read_range(int32_t index, uint32_t offset, uint32_t size)
{
    const Asset *a;
    void        *block;
    int seek_ok = 0;
    uint32_t got = 0;

    if (index < 0 || (uint32_t)index >= g_asset_count) return NULL;
    a = &g_assets[index];
    if (offset > a->size || size > a->size - offset) return NULL;
    block = malloc(size + 4);
    if (block == NULL) {
        log_error("cannot read an asset");
        log_read_fail("range_malloc", index, a, a->offset + offset, size, 0, 0, 1);
        return NULL;
    }
    seek_ok = mgrt_plat_seek(g_file, a->offset + offset) ? 1 : 0;
    if (seek_ok) got = mgrt_plat_read(g_file, block, size);
    if (!seek_ok || got != size) {
        free(block);
        log_error("cannot read an asset");
        log_read_fail("range", index, a, a->offset + offset, size, seek_ok, got, 0);
        return NULL;
    }
    return block;
}
void *mgrt_package_read(int32_t index, uint32_t *size)
{
    const Asset *a;
    void        *block;
    int seek_ok = 0;
    uint32_t got = 0;

    if (index < 0 || (uint32_t)index >= g_asset_count) return NULL;
    a = &g_assets[index];
    block = malloc(a->size + 4);   /* malloc is at least 8-byte aligned */
    if (block == NULL) {
        log_error("cannot read an asset");
        log_read_fail("read_malloc", index, a, a->offset, a->size, 0, 0, 1);
        return NULL;
    }
    seek_ok = mgrt_plat_seek(g_file, a->offset) ? 1 : 0;
    if (seek_ok) got = mgrt_plat_read(g_file, block, a->size);
    if (!seek_ok || got != a->size) {
        free(block);
        log_error("cannot read an asset");
        log_read_fail("read", index, a, a->offset, a->size, seek_ok, got, 0);
        return NULL;
    }
    if (size != NULL) *size = a->size;
    return block;
}
