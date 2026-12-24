#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00ad8fda[];
extern "C" u8 g_00de4521[];

extern "C" u32 fn_00951d5b(u8 a1, s32 a2, s8 a3)
{
    s32 v1;
    if ((s8)(*(s8 *)((u32)g_00de4521 + a1) & a3) == 0) {
        if (a2 != 0) {
            v1 = *(u16 *)((u32)g_00ad8fda + a1 * 2) & a2;
        } else {
            v1 = 0;
        }
        if (v1 == 0) {
            return v1;
        }
    }
    return 1;
}
