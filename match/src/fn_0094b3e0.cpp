#include "match.h"
#pragma optimize("s", on)

struct IO { s32 h; u8 osfile; char ch; u16 pad; };
extern "C" u32 g_00de43e0;
extern "C" IO *g_00de42e0[];
extern "C" s32 g_00de2f8c;
extern "C" u32 g_00de2f90;
typedef s32 (__stdcall *RW)(s32, void *, u32, u32 *, void *);
typedef u32 (__stdcall *GLE)();
extern "C" GLE g_009670e8;
extern "C" void fn_0094b2a0(u32);
extern "C" s32 fn_0094c552(s32, s32, s32);
extern "C" RW g_009670e4;

extern "C" s32 fn_0094b3e0(u32 fh, void *buf, u32 cnt)
{
    s32 bytes_read;
    char *buffer;
    u32 os_read;
    char *p;
    char *q;
    char peekchr;
    u32 err;
    if (fh < g_00de43e0 && (g_00de42e0[(s32)fh >> 5][fh & 31].osfile & 1)) {
        bytes_read = 0;
        buffer = (char *)buf;
        if (cnt == 0 || (g_00de42e0[(s32)fh >> 5][fh & 31].osfile & 2)) {
            return 0;
        }
        if ((g_00de42e0[(s32)fh >> 5][fh & 31].osfile & 0x48) && g_00de42e0[(s32)fh >> 5][fh & 31].ch != 10) {
            *buffer++ = g_00de42e0[(s32)fh >> 5][fh & 31].ch;
            --cnt;
            bytes_read = 1;
            g_00de42e0[(s32)fh >> 5][fh & 31].ch = 10;
        }
        if (!g_009670e4(g_00de42e0[(s32)fh >> 5][fh & 31].h, buffer, cnt, &os_read, 0)) {
            if ((err = g_009670e8()) == 5) {
                g_00de2f8c = 9;
                g_00de2f90 = err;
                return -1;
            } else if (err == 109) {
                return 0;
            } else {
                fn_0094b2a0(err);
                return -1;
            }
        }
        bytes_read += os_read;
        if (g_00de42e0[(s32)fh >> 5][fh & 31].osfile & 0x80) {
            if (os_read != 0 && *(char *)buf == 10) {
                g_00de42e0[(s32)fh >> 5][fh & 31].osfile |= 4;
            } else {
                g_00de42e0[(s32)fh >> 5][fh & 31].osfile &= ~4;
            }
            p = q = (char *)buf;
            while (p < (char *)buf + bytes_read) {
                if (*p == 26) {
                    if (!(g_00de42e0[(s32)fh >> 5][fh & 31].osfile & 0x40)) {
                        g_00de42e0[(s32)fh >> 5][fh & 31].osfile |= 2;
                    }
                    break;
                } else if (*p != 13) {
                    *q++ = *p++;
                } else {
                    if (p < (char *)buf + bytes_read - 1) {
                        if (p[1] == 10) {
                            p += 2;
                            *q++ = 10;
                        } else {
                            *q++ = *p++;
                        }
                    } else {
                        ++p;
                        err = 0;
                        if (!g_009670e4(g_00de42e0[(s32)fh >> 5][fh & 31].h, &peekchr, 1, &os_read, 0)) {
                            err = g_009670e8();
                        }
                        if (err != 0 || os_read == 0) {
                            *q++ = 13;
                        } else if (g_00de42e0[(s32)fh >> 5][fh & 31].osfile & 0x48) {
                            if (peekchr == 10) {
                                *q++ = 10;
                            } else {
                                *q++ = 13;
                                g_00de42e0[(s32)fh >> 5][fh & 31].ch = peekchr;
                            }
                        } else {
                            if (q == buf && peekchr == 10) {
                                *q++ = 10;
                            } else {
                                fn_0094c552(fh, -1, 1);
                                if (peekchr != 10) {
                                    *q++ = 13;
                                }
                            }
                        }
                    }
                }
            }
            bytes_read = q - (char *)buf;
        }
        return bytes_read;
    }
    g_00de2f90 = 0;
    g_00de2f8c = 9;
    return -1;
}
