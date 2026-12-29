#include "game.h"
extern "C" s32 abs(s32);

float MatchPl::get_distance_to_opposing_goal()
{
    if (this->team_side == 0) {
        return *(float *)((u32)distance_table + ((s8)abs(this->pitch_row - 11) * 36 + (s8)abs(this->pitch_column - 4) * 4));
    }
    return *(float *)((u32)distance_table + ((s8)abs(this->pitch_row) * 36 + (s8)abs(this->pitch_column - 4) * 4));
}
