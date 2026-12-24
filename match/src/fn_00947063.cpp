#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00ad8fd0[];
extern "C" u8 g_00ad91dc[];
extern "C" s32 fn_0094c322(s32, s32);

extern "C" u32 fn_00947063(s32 a1)
{
    if (*(s32 *)g_00ad91dc > 1) {
        return fn_0094c322(a1, 128);
    }
    return (u8)(*(s8 *)(*(s32 *)g_00ad8fd0 + a1 * 2) & 128);
}
