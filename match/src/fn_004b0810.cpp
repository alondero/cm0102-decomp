#include "game.h"

s32 compare_club_reputation_ascending_nulls(s32 first, s32 second)
{
    s32 value = *(s32 *)first;
    s32 value_2 = *(s32 *)second;
    if (value == 0) {
        return value_2 != 0;
    }
    if (value_2 == 0) {
        return -1;
    }
    return *(s16 *)(value + 128) - *(s16 *)(value_2 + 128);
}
