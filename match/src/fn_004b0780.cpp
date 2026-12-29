#include "game.h"

s32 compare_by_rating_byte_descending(s32 first, s32 second)
{
    s8 value = 0;
    s32 value_2 = *(s32 *)first;
    s32 value_3 = *(s32 *)second;
    s8 value_4 = 0;
    if (value_2 != 0) {
        value = *(s8 *)(value_2 + 95);
    }
    if (value_3 != 0) {
        value_4 = *(s8 *)(value_3 + 95);
    }
    return value_4 - value;
}
