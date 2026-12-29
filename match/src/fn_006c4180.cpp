#include "game.h"

s8 MatchEng::get_offside_margin_of_row(s8 side, s8 row)
{
    if (side == 1) {
        return this->field_8eb0 - row;
    }
    return row - this->field_8eaf;
}
