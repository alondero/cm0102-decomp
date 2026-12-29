#include "game.h"

extern "C" u32 fn_0094f80c(s32 value, s32 value_2)
{
    s32 *result;
    result = (s32 *)value_2;
    for (s32 left = 3; left != 0; left--) {
        *(s32 *)(value + (s32)result - value_2) = *result;
        result++;
    }
    return (u32)result;
}
