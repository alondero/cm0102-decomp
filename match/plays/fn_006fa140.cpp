#include "game.h"
extern "C" s32 abs(s32);
#pragma optimize("p", on)

u8 MatchPl::is_square_within_turn_range(s8 column, s8 row)
{
    s32 self = (s32)this;
    s8 dx = column - *(s8 *)(self + 258);
    s8 dy = row - *(s8 *)(self + 259);
    if (dx == 0 && dy == 0) {
        return dx;
    }
    s16 value = *(s16 *)(self + 410);
    s16 direction = *(s16 *)((u32)direction_table + (dy * 2 + dx * 48));
    if (value == direction) {
        return 1;
    }
    s8 value_2 = *(s8 *)(self + 268);
    s32 value_3 = abs(value - direction);
    s16 value_4 = value_3;
    if ((s16)value_3 > 180) {
        value_4 = 360 - value_3;
    }
    s8 result = value_4 < (s16)(s32)((double)value_2 * 2.25 + 45.0);
    return result;
}
