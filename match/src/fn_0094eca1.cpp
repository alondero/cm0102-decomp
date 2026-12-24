#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_009670d8[];
extern "C" u8 g_00ad91dc[];
extern "C" u8 g_00de2f8c[];
extern "C" u8 g_00de3048[];
extern "C" u8 g_00de3058[];

extern "C" u32 fn_0094eca1(s16 a1, s16 a2)
{
    s32 v1;
    s32 v2;
    u16 v3;
    v2 = *(s32 *)&a1;
    if (v2 == 0) {
        return v2;
    }
    if (*(s32 *)g_00de3048 == 0) {
        v3 = *(u16 *)&a2;
        if (v3 <= 255) {
            *(s8 *)v2 = v3;
            return 1;
        }
    } else {
        *(s32 *)&a1 = 0;
        v1 = (*(s32 (__stdcall **)(s32, s32, s32, s32, s32, s32, s32, s32))g_009670d8)(*(s32 *)g_00de3058, 544, (u32)&a2, 1, v2, *(s32 *)g_00ad91dc, 0, (u32)&a1);
        if (v1 != 0 && *(s32 *)&a1 == 0) {
            return v1;
        }
    }
    *(s32 *)g_00de2f8c = 42;
    return -1;
}
