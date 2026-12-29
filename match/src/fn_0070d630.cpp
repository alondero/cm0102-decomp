#include "game.h"
extern "C" s32 abs(s32);

u8 MatchPl::is_in_scoring_position()
{
    if (*(float *)((u32)distance_table + ((s8)abs(this->pitch_row - (s8)(this->team_side != 0 ? 11 : 0)) * 36 + (s8)abs(this->pitch_column - 4) * 4)) > 1.0) {
        s8 is_player_in_offside_position_2 = ((MatchEng *)this->match_engine)->is_player_in_offside_position(this);
        if (is_player_in_offside_position_2 == 0) {
            return is_player_in_offside_position_2;
        }
    }
    return 1;
}
