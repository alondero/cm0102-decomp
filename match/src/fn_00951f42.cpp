#include "match.h"
#pragma optimize("s", on)

struct E3 { s32 x; s32 a; s32 y; };
extern "C" E3 g_00ad9550[];
extern "C" s32 g_00ad95d0;

extern "C" E3 *fn_00951f42(s32 code)
{
    E3 *p;
    for (p = g_00ad9550; p->a != code; ) {
        if (++p >= g_00ad9550 + g_00ad95d0) {
            break;
        }
    }
    if (p < g_00ad9550 + g_00ad95d0 && p->a == code) {
        return p;
    }
    return 0;
}
