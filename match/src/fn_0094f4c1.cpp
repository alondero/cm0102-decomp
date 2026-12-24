#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_0096706c[];

extern "C" u32 fn_0094f4c1(s32 a1)
{
    s32 v1;
    v1 = 1;
    if ((*(s32 (__stdcall **)(s32))g_0096706c)(a1) != 0) {
        v1 = 0;
    }
    return v1;
}
