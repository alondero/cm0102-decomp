#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00967104[];

extern "C" u32 fn_0094f4a5(s32 a1, s32 a2)
{
    s32 v1;
    v1 = 1;
    if ((*(s32 (__stdcall **)(s32, s32))g_00967104)(a1, a2) != 0) {
        v1 = 0;
    }
    return v1;
}
