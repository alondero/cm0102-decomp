#include "game.h"

extern "C" u32 fn_00952034(s32 result)
{
    u32 value = *(u32 *)(result + 8);
    u32 value_2 = *(u32 *)(result + 4);
    *(s32 *)(result + 4) = value_2 >> 1 | -(value * 0x80000000u);
    s32 value_3 = *(u32 *)result >> 1 | -(value_2 * 0x80000000u);
    *(s32 *)(result + 8) = value >> 1;
    *(s32 *)result = value_3;
    return result;
}
