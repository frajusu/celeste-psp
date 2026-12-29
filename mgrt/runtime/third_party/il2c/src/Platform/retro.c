// MonoGame Homebrew Toolkit: bare single-threaded platform (Dreamcast, PSP, Wii).

#include <il2c_private.h>

#if defined(IL2C_RETRO)

void il2c_initialize(void)
{
    il2c_initialize__();
}

void il2c_shutdown(void)
{
    il2c_shutdown__();
}

void il2c_sleep(uint32_t milliseconds)
{
    // Not used by the game loop; the platform layer owns frame timing.
    (void)milliseconds;
}

// MonoGame Homebrew Toolkit (fix 64): Console output as UTF-8 bytes (narrow stdio): non-ASCII
// text survives (it became '?' before), and stdout stays byte-oriented, so the runtime's own
// fputs logs are not dropped (a wide write had made glibc drop them).
// MonoGame Homebrew Toolkit: platforms can switch console output off (PSP: diagnostic log
// switch in psp_system.c; console output goes to stdout/log.txt).
extern int mgrt_plat_log_enabled(void) __attribute__((weak));
static int il2c_log_on__(void)
{
    return mgrt_plat_log_enabled == NULL || mgrt_plat_log_enabled() != 0;
}

extern void mgrt_plat_console_write(const char *s, int len) __attribute__((weak));

static void il2c_out__(const char *p, int n)
{
    if (n <= 0) return;
    if (mgrt_plat_console_write != NULL) mgrt_plat_console_write(p, n);
    else fwrite(p, 1, (size_t)n, stdout);
}

static void il2c_write_utf8__(const wchar_t* s)
{
    char buf[128];
    int n = 0;
    if (!il2c_log_on__()) return;
    for (; *s; s++) {
        uint32_t c = (uint32_t)*s;
        if (c >= 0xD800 && c <= 0xDBFF && s[1] >= 0xDC00 && s[1] <= 0xDFFF) {
            c = 0x10000u + ((c - 0xD800u) << 10) + ((uint32_t)s[1] - 0xDC00u);
            s++;
        }
        if (n > 120) { il2c_out__(buf, n); n = 0; }
        if (c < 0x80) buf[n++] = (char)c;
        else if (c < 0x800) { buf[n++] = (char)(0xC0 | (c >> 6)); buf[n++] = (char)(0x80 | (c & 0x3F)); }
        else if (c < 0x10000) { buf[n++] = (char)(0xE0 | (c >> 12)); buf[n++] = (char)(0x80 | ((c >> 6) & 0x3F)); buf[n++] = (char)(0x80 | (c & 0x3F)); }
        else { buf[n++] = (char)(0xF0 | (c >> 18)); buf[n++] = (char)(0x80 | ((c >> 12) & 0x3F)); buf[n++] = (char)(0x80 | ((c >> 6) & 0x3F)); buf[n++] = (char)(0x80 | (c & 0x3F)); }
    }
    if (n > 0) il2c_out__(buf, n);
}

void il2c_write(const wchar_t* s)
{
    il2c_assert(s != NULL);
    il2c_write_utf8__(s);
}

void il2c_writeline(const wchar_t* s)
{
    if (!il2c_log_on__()) return;
    il2c_write(s);
    if (mgrt_plat_console_write != NULL) {
        char nl = '\n';
        mgrt_plat_console_write(&nl, 1);
    } else {
        putchar('\n');
        fflush(stdout); /* newlib buffers stdout fully when it is not a terminal */
    }
}
bool il2c_readline(wchar_t* buffer, int32_t length)
{
    (void)buffer; (void)length;
    return false;
}

#endif
