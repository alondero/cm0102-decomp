#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00ad8dc0[];
extern "C" u8 g_00ad8dc4[];
extern "C" u8 g_00ad8f28[];
extern "C" u8 g_00de2f8c[];
extern "C" u8 g_00de2f90[];

extern "C" u32 fn_0094b2a0(u32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    v3 = 0;
    *(s32 *)g_00de2f90 = a1;
    v1 = (u32)g_00ad8dc0;
    while (v1 < (s32)(u32)g_00ad8f28) {
        if (a1 == *(s32 *)v1) {
            v2 = *(s32 *)((u32)g_00ad8dc4 + v3 * 8);
            *(s32 *)g_00de2f8c = v2;
            return v2;
        }
        v1 = v1 + 8;
        v3 = v3 + 1;
    }
    if (a1 >= 19 && a1 <= 36) {
        *(s32 *)g_00de2f8c = 13;
        return v1;
    }
    if (a1 >= 188) {
        *(s32 *)g_00de2f8c = 8;
        if (a1 <= 202) {
            return v1;
        }
    }
    *(s32 *)g_00de2f8c = 22;
    return v1;
}
