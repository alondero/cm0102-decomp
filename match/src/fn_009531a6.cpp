#include "match.h"
#pragma optimize("s", on)

struct LD12 { u16 lo; u8 b[10]; };
extern "C" LD12 g_00ad9998[];
extern "C" LD12 g_00ad9af8[];
extern "C" void fn_00952f86(LD12 *, LD12 *);

extern "C" void fn_009531a6(LD12 *pld, s32 pow, s32 mult)
{
    LD12 tmp;
    LD12 *table = g_00ad9998 - 8;
    LD12 *e;
    s32 n;
    if (pow == 0) {
        return;
    }
    if (pow < 0) {
        pow = -pow;
        table = g_00ad9af8 - 8;
    }
    if (mult == 0) {
        pld->lo = 0;
    }
    while (pow != 0) {
        table += 7;
        n = pow & 7;
        pow >>= 3;
        if (n != 0) {
            e = table + n;
            if (e->lo >= 0x8000) {
                tmp = *e;
                (*(s32 *)((u8 *)&tmp + 2))--;
                e = &tmp;
            }
            fn_00952f86(pld, e);
        }
    }
}
