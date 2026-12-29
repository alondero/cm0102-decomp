#include "game.h"
extern "C" s32 abs(s32);

float MatchPl::get_distance_to_square(s8 column, s8 row)
{
    return *(float *)((u32)distance_table + ((s8)abs(this->pitch_row - row) * 36 + (s8)abs(this->pitch_column - column) * 4));
}
