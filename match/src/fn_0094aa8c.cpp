#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00de3028[];
extern "C" s32 fn_0094a80f(s32, s32, s32, s32);

extern "C" s32 fn_0094aa8c(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 v1;
    *(s8 *)g_00de3028 = 1;
    v1 = fn_0094a80f(a1, a2, a3, a4);
    *(s8 *)g_00de3028 = 0;
    return v1;
}
