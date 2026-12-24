#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00ad8fd0[];
extern "C" u8 g_00ad91dc[];
extern "C" s32 fn_0094c322(s32, s32);

extern "C" u32 fn_0094da2b(s32 a1)
{
    s32 v1;
    if (*(s32 *)g_00ad91dc > 1) {
        v1 = fn_0094c322(a1, 4);
    } else {
        v1 = (u8)(*(s8 *)(*(s32 *)g_00ad8fd0 + a1 * 2) & 4);
    }
    if (v1 == 0) {
        a1 = (a1 & 0xffffffdfu) - 7;
    }
    return a1;
}
