#include "game.h"
struct T {
    s8 is_crossing_position(s32, s32, s32);  // fn_006cb9b0
    s8 count_players_on_line(s32, s32, s32, s32);  // fn_006cbc00
};
extern "C" s32 abs(s32);
#pragma optimize("p", on)

s8 MatchPl::is_square_in_view(s32 column, s8 row, s8 use_vision, float bonus, float nearness, s32 out_blockers)
{
    s32 view_angle;
    double number;
    s16 direction = *(s16 *)((u32)direction_table + ((s8)(row - this->pitch_row) * 2 + (s8)(column - this->pitch_column) * 48));
    if (this->facing_direction == direction) {
        return 1;
    }
    if (use_vision != 0) {
        s8 is_crossing_position_2 = ((T *)this->match_engine)->is_crossing_position((s32)this, column, row);
        s32 value = this->field_10b;
        if (is_crossing_position_2 != 0) {
            number = (double)(value * 4) + bonus * 10.0 + 60.0;
        } else {
            number = (double)(value * 5) + bonus * 10.0 + 40.0;
        }
        view_angle = (s32)number - (s32)(((double)*(float *)((u32)distance_table + ((s8)abs(this->pitch_row - row) * 36 + (s8)abs(this->pitch_column - (s8)column) * 4)) - nearness) * 20.0 - 50.0);
        if ((s16)view_angle < 30) {
            view_angle = 30;
        } else if ((s16)view_angle > 135) {
            view_angle = 135;
        }
    } else {
        view_angle = 75;
    }
    s32 value_2 = abs(this->facing_direction - direction);
    s16 angle = value_2;
    if ((s16)value_2 > 180) {
        angle = 360 - value_2;
    }
    if (angle < (s16)view_angle) {
        if (out_blockers != 0) {
            s8 player_count_2 = ((T *)this->match_engine)->count_players_on_line(this->pitch_column, this->pitch_row, column, row);
            *(s8 *)out_blockers = player_count_2;
            s8 value_3 = this->field_10b;
            if (value_3 < random_below(player_count_2 * player_count_2)) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
