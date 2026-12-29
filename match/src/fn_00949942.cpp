#include "game.h"
#pragma optimize("s", on)
namespace here {
    s32 fn_00949829(s32) throw();
}

extern "C" u32 fn_00949942(s32 value, s32 value_2, s32 value_3)
{
    s32 *result;
    result = (s32 *)(value + (value_2 - *(s32 *)(value + 16) >> 12) * 8 + 24);
    *result += *(u8 *)value_3;
    *(s8 *)value_3 = 0;
    result[1] = 241;
    if (*result == 240) {
        g_00de3010++;
        if (g_00de3010 == 32) {
            return here::fn_00949829(16);
        }
    }
    return (u32)result;
}
