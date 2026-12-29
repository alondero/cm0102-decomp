#include "game.h"

s32 compare_dates_league(s32 left, s32 right)
{
    u16 value = *(u16 *)(left + 2);
    u16 value_2 = *(u16 *)(right + 2);
    if (value < value_2) {
        return -1;
    }
    if (value > value_2) {
        return 1;
    }
    s16 value_3 = *(s16 *)left;
    s16 value_4 = *(s16 *)right;
    if (value_3 < value_4) {
        return -1;
    }
    return value_3 > value_4;
}
