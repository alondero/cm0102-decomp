#include "game.h"

s16 MatchEng::get_direction_to_square(s8 from_x, s8 from_y, s8 to_x, s8 to_y)
{
    s8 dx = to_x - from_x;
    s8 dy = to_y - from_y;
    if (dx == 0 && dy == 0) {
        return this->field_8ed8;
    }
    return *(s16 *)((u32)direction_table + (dy * 2 + dx * 48));
}
