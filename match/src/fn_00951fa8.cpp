#include "game.h"
#pragma optimize("s", on)

extern "C" u32 fn_00951fa8(s32 value, s32 value_2)
{
    if (fn_00951f87(*(s32 *)value, *(s32 *)value_2, value) != 0 && fn_00951f87(*(s32 *)(value + 4), 1, value + 4) != 0) {
        *(s32 *)(value + 8) += 1;
    }
    if (fn_00951f87(*(s32 *)(value + 4), *(s32 *)(value_2 + 4), value + 4) != 0) {
        *(s32 *)(value + 8) += 1;
    }
    return fn_00951f87(*(s32 *)(value + 8), *(s32 *)(value_2 + 8), value + 8);
}
