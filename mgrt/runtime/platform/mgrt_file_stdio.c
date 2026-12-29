/* File access for platforms whose C library maps paths to their file systems (the PC;
 * KallistiOS: /rd, /cd, /pc). The data directory is MGRT_DATA_DIR, or on the PC the
 * environment variable MGRT_DATA. MGRT_PATH_BACKSLASH: paths with backslashes (the Xbox).
 * Port (PSP): on real PSP hardware use raw sceIoOpen/sceIoLseek/sceIoRead instead of newlib
 * stdio: stdio fread returned 0 for content.xpk reads at offsets > ~815 MB (Gui0.pages),
 * which aborted asset loading on the Memory Stick even though the file is intact. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "../core/mgrt_platform.h"

#ifdef _PSP_FW_VERSION
#include <pspiofilemgr.h>
#endif

#ifndef MGRT_DATA_DIR
#define MGRT_DATA_DIR "data"
#endif

struct MgrtFile {
#ifdef _PSP_FW_VERSION
    int fd;
#else
    FILE *f;
#endif
};

static void file_fail_log(const char *what, const char *path, long long a, long long b, long long r)
{
    char line[220];
    extern void mgrt_plat_log(const char *text);
    snprintf(line, sizeof(line), "mgrt: FILEIO %s path=%s a=%lld b=%lld r=%lld\n", what, path ? path : "?", a, b, r);
    mgrt_plat_log(line);
}

MgrtFile *mgrt_plat_open(const char *path)
{
    char        full[512];
    const char *dir = getenv("MGRT_DATA");
    MgrtFile     *file;
    size_t      i;

    snprintf(full, sizeof(full), "%s/%s", dir != NULL ? dir : MGRT_DATA_DIR, path);
#ifdef MGRT_PATH_BACKSLASH
    for (i = 0; full[i] != 0; i++)
        if (full[i] == '/') full[i] = '\\';
#else
    for (i = 0; full[i] != 0; i++)
        if (full[i] == '\\') full[i] = '/';
#endif
#ifdef _PSP_FW_VERSION
    {
        int fd = sceIoOpen(full, PSP_O_RDONLY, 0777);
        if (fd < 0) {
            file_fail_log("open", full, 0, 0, fd);
            return NULL;
        }
        file = malloc(sizeof(MgrtFile));
        if (file == NULL) { sceIoClose(fd); return NULL; }
        file->fd = fd;
        return file;
    }
#else
    {
        FILE *f = fopen(full, "rb");
        if (f == NULL) return NULL;
        file = malloc(sizeof(MgrtFile));
        if (file == NULL) { fclose(f); return NULL; }
        file->f = f;
        return file;
    }
#endif
}

uint32_t mgrt_plat_read(MgrtFile *file, void *buffer, uint32_t size)
{
#ifdef _PSP_FW_VERSION
    int r = sceIoRead(file->fd, buffer, (SceSize)size);
    if (r < 0) {
        file_fail_log("read", NULL, (long long)size, 0, r);
        return 0;
    }
    return (uint32_t)r;
#else
    return (uint32_t)fread(buffer, 1, size, file->f);
#endif
}

bool mgrt_plat_seek(MgrtFile *file, uint32_t offset)
{
#ifdef _PSP_FW_VERSION
    SceOff r = sceIoLseek(file->fd, (SceOff)offset, PSP_SEEK_SET);
    if (r < 0) {
        file_fail_log("seek", NULL, (long long)offset, 0, (long long)r);
        return false;
    }
    return true;
#else
    return fseek(file->f, (long)offset, SEEK_SET) == 0;
#endif
}

uint32_t mgrt_plat_size(MgrtFile *file)
{
#ifdef _PSP_FW_VERSION
    SceOff keep = sceIoLseek(file->fd, 0, PSP_SEEK_CUR);
    SceOff size = sceIoLseek(file->fd, 0, PSP_SEEK_END);
    if (keep >= 0) sceIoLseek(file->fd, keep, PSP_SEEK_SET);
    return size > 0 ? (uint32_t)size : 0u;
#else
    long keep = ftell(file->f), size;
    fseek(file->f, 0, SEEK_END);
    size = ftell(file->f);
    fseek(file->f, keep, SEEK_SET);
    return (uint32_t)size;
#endif
}

void mgrt_plat_close(MgrtFile *file)
{
#ifdef _PSP_FW_VERSION
    if (file->fd >= 0) sceIoClose(file->fd);
#else
    fclose(file->f);
#endif
    free(file);
}
