#include "game.h"

s32 compare_by_year_and_day(s32 left, s32 right)
{
    u16 value = *(u16 *)(left + 4);
    u16 value_2 = *(u16 *)(right + 4);
    if (value != value_2) {
        return value - value_2;
    }
    return *(u16 *)(left + 31) - *(u16 *)(right + 31);
}
