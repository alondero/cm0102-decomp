#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00de3144[];
extern "C" s32 fn_00944e46(s32);

extern "C" u32 fn_0094ec37(s32 a1)
{
    s32 v1;
    s32 v2;
    *(s32 *)g_00de3144 += 1;
    v2 = fn_00944e46(0x1000);
    *(s32 *)(a1 + 8) = v2;
    if (v2 != 0) {
        *(s32 *)(a1 + 12) = *(s32 *)(a1 + 12) | 8;
        *(s32 *)(a1 + 24) = 0x1000;
    } else {
        *(s32 *)(a1 + 12) = *(s32 *)(a1 + 12) | 4;
        *(s32 *)(a1 + 8) = a1 + 20;
        *(s32 *)(a1 + 24) = 2;
    }
    v1 = *(s32 *)(a1 + 8);
    *(s32 *)(a1 + 4) = 0;
    *(s32 *)a1 = v1;
    return v1;
}
