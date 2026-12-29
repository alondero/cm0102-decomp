#include "game.h"
#pragma optimize("s", on)

extern "C" u32 fn_0094ec37(s32 value)
{
    g_00de3144++;
    s32 allocate_2 = allocate(0x1000);
    *(s32 *)(value + 8) = allocate_2;
    if (allocate_2 != 0) {
        *(s32 *)(value + 12) = *(s32 *)(value + 12) | 8;
        *(s32 *)(value + 24) = 0x1000;
    } else {
        *(s32 *)(value + 12) = *(s32 *)(value + 12) | 4;
        *(s32 *)(value + 8) = value + 20;
        *(s32 *)(value + 24) = 2;
    }
    s32 result = *(s32 *)(value + 8);
    *(s32 *)(value + 4) = 0;
    *(s32 *)value = result;
    return result;
}
