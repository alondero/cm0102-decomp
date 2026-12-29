#include "game.h"
#pragma optimize("s", on)

extern "C" char *fn_0094a51d(char *text, s32 value)
{
    char *result;
    s32 value_2 = *(s32 *)(value + 4);
    result = (char *)(*(s32 *)value + (s32)text);
    if (value_2 >= 0) {
        result = (char *)((s32)result + *(s32 *)(*(s32 *)(value_2 + (s32)text) + *(s32 *)(value + 8)) + value_2);
    }
    return result;
}
