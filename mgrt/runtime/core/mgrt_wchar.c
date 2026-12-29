/* Port (PSP): 2-byte wide chars (-fshort-wchar) for System.Char / System.String.
 *
 * .NET chars are UTF-16 (2 bytes) but PSP newlib's wchar_t is 4 bytes. Compiling the
 * runtime and generated code with -fshort-wchar halves the IL2C string literal table
 * (.rodata), every managed string and char array (VirtualMap<char> tile maps, ...), and
 * makes System.Char match .NET. Newlib's libc wide-char functions still assume 4-byte
 * wchar_t, so the ones IL2C uses are replaced here with 2-byte implementations that
 * convert to narrow ASCII buffers and delegate the actual parsing to newlib's narrow
 * functions (strtol/strtoul/strtod/...). Build this file with -fno-builtin so GCC does
 * not turn the loops below into calls to themselves.
 */
#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>
#include <wchar.h>

size_t wcslen(const wchar_t *s)
{
    const wchar_t *p = s;
    while (*p != 0) p++;
    return (size_t)(p - s);
}

wchar_t *wcscpy(wchar_t *restrict d, const wchar_t *restrict s)
{
    wchar_t *r = d;
    while ((*d++ = *s++) != 0) {}
    return r;
}

wchar_t *wcsncpy(wchar_t *restrict d, const wchar_t *restrict s, size_t n)
{
    size_t i = 0;
    for (; i < n && s[i] != 0; i++) d[i] = s[i];
    for (; i < n; i++) d[i] = 0;
    return d;
}

int wcscmp(const wchar_t *a, const wchar_t *b)
{
    while (*a != 0 && *a == *b) { a++; b++; }
    return (int)(uint32_t)*a - (int)(uint32_t)*b;
}

int wcsncmp(const wchar_t *a, const wchar_t *b, size_t n)
{
    size_t i;
    for (i = 0; i < n; i++) {
        wchar_t ca = a[i], cb = b[i];
        if (ca != cb || ca == 0) return (int)(uint32_t)ca - (int)(uint32_t)cb;
    }
    return 0;
}

wchar_t *wcschr(const wchar_t *s, wchar_t c)
{
    for (;; s++) {
        if (*s == c) return (wchar_t *)s;
        if (*s == 0) return NULL;
    }
}

wchar_t *wcsrchr(const wchar_t *s, wchar_t c)
{
    const wchar_t *last = NULL;
    for (;; s++) {
        if (*s == c) last = s;
        if (*s == 0) return (wchar_t *)last;
    }
}

static wchar_t wlower(wchar_t c)
{
    return (c >= L'A' && c <= L'Z') ? (wchar_t)(c + (L'a' - L'A')) : c;
}

int wcscasecmp(const wchar_t *a, const wchar_t *b)
{
    for (;; a++, b++) {
        wchar_t ca = wlower(*a), cb = wlower(*b);
        if (ca != cb || ca == 0) return (int)(uint32_t)ca - (int)(uint32_t)cb;
    }
}

/* Copy up to cap-1 ASCII units of a 2-byte wide string into a narrow buffer; the returned
 * offset maps a narrow endptr back to the original wide string. */
static size_t wtoa(const wchar_t *s, char *buf, size_t cap)
{
    size_t i = 0;
    while (i < cap - 1 && s[i] != 0) {
        wchar_t c = s[i];
        buf[i] = (c < 0x80) ? (char)c : '?';
        i++;
    }
    buf[i] = 0;
    return i;
}

#define WTOA_BUF 256

long wcstol(const wchar_t *restrict nptr, wchar_t **restrict endptr, int base)
{
    char buf[WTOA_BUF];
    char *end;
    long v;
    wtoa(nptr, buf, sizeof(buf));
    errno = 0;
    v = strtol(buf, &end, base);
    if (endptr != NULL) *endptr = (wchar_t *)(nptr + (end - buf));
    return v;
}

unsigned long wcstoul(const wchar_t *restrict nptr, wchar_t **restrict endptr, int base)
{
    char buf[WTOA_BUF];
    char *end;
    unsigned long v;
    wtoa(nptr, buf, sizeof(buf));
    errno = 0;
    v = strtoul(buf, &end, base);
    if (endptr != NULL) *endptr = (wchar_t *)(nptr + (end - buf));
    return v;
}

long long wcstoll(const wchar_t *restrict nptr, wchar_t **restrict endptr, int base)
{
    char buf[WTOA_BUF];
    char *end;
    long long v;
    wtoa(nptr, buf, sizeof(buf));
    errno = 0;
    v = strtoll(buf, &end, base);
    if (endptr != NULL) *endptr = (wchar_t *)(nptr + (end - buf));
    return v;
}

unsigned long long wcstoull(const wchar_t *restrict nptr, wchar_t **restrict endptr, int base)
{
    char buf[WTOA_BUF];
    char *end;
    unsigned long long v;
    wtoa(nptr, buf, sizeof(buf));
    errno = 0;
    v = strtoull(buf, &end, base);
    if (endptr != NULL) *endptr = (wchar_t *)(nptr + (end - buf));
    return v;
}

double wcstod(const wchar_t *restrict nptr, wchar_t **restrict endptr)
{
    char buf[WTOA_BUF];
    char *end;
    double v;
    wtoa(nptr, buf, sizeof(buf));
    errno = 0;
    v = strtod(buf, &end);
    if (endptr != NULL) *endptr = (wchar_t *)(nptr + (end - buf));
    return v;
}

float wcstof(const wchar_t *restrict nptr, wchar_t **restrict endptr)
{
    char buf[WTOA_BUF];
    char *end;
    float v;
    wtoa(nptr, buf, sizeof(buf));
    errno = 0;
    v = strtof(buf, &end);
    if (endptr != NULL) *endptr = (wchar_t *)(nptr + (end - buf));
    return v;
}

wchar_t *wmemcpy(wchar_t *restrict d, const wchar_t *restrict s, size_t n)
{
    size_t i;
    for (i = 0; i < n; i++) d[i] = s[i];
    return d;
}

wchar_t *wmemmove(wchar_t *d, const wchar_t *s, size_t n)
{
    size_t i;
    if (d < s) {
        for (i = 0; i < n; i++) d[i] = s[i];
    } else if (d > s) {
        for (i = n; i > 0; i--) d[i - 1] = s[i - 1];
    }
    return d;
}

wchar_t *wmemset(wchar_t *d, wchar_t c, size_t n)
{
    size_t i;
    for (i = 0; i < n; i++) d[i] = c;
    return d;
}
