#include "game.h"
#pragma optimize("s", on)

extern "C" u32 fn_00951f87(s32 value, s32 value_2, s32 value_3)
{
    s32 result = 0;
    u32 value_4 = value + value_2;
    if (value_4 < value || value_4 < value_2) {
        result = 1;
    }
    *(s32 *)value_3 = value_4;
    return result;
}
