#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00ad9550[];
extern "C" u8 g_00ad95d0[];

extern "C" u32 fn_0094e5d8(s32 a1)
{
    u32 v1;
    s32 v2;
    v2 = *(s32 *)g_00ad95d0;
    v1 = (u32)g_00ad9550;
    v1 = (u32)g_00ad9550;
    if (*(s32 *)g_00ad9550 != a1) {
        do {
            v1 = v1 + 12;
        } while (v1 < (u32)g_00ad9550 + v2 * 12 && *(s32 *)v1 != a1);
    } else {
    }
    if (v1 < (u32)g_00ad9550 + v2 * 12 && *(s32 *)v1 == a1) {
        return v1;
    }
    return 0;
}
