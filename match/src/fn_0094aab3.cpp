#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00de3028[];
extern "C" s32 fn_0094a913(s32, s32, s32);

extern "C" u32 fn_0094aab3(s32 a1, s32 a2, s32 a3)
{
    s32 v1;
    *(s8 *)g_00de3028 = 1;
    v1 = fn_0094a913(a1, a2, a3);
    *(s8 *)g_00de3028 = 0;
    return v1;
}
