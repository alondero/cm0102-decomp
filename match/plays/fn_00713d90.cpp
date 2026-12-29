#include "game.h"
struct T {
    s16 get_direction_to_square(s32, s32, s32, s32);  // fn_006cb6c0
    double get_square_distance(s32, s32, s32, s32);  // fn_006cc4e0
};
extern "C" s32 abs(s32);
#pragma optimize("p", on)

u8 MatchPl::is_square_in_shot_path(s32 column, s32 row)
{
    s8 goal_row;
    s16 goal_direction;
    if ((s8)column == this->pitch_column && (s8)row == this->pitch_row) {
        return 1;
    }
    if (this->team_side == 0) {
        goal_row = 0;
        goal_direction = ((T *)this->match_engine)->get_direction_to_square(column, row, 4, 0);
    } else {
        goal_row = 11;
        goal_direction = ((T *)this->match_engine)->get_direction_to_square(column, row, 4, 11);
    }
    if (abs(goal_direction - ((T *)this->match_engine)->get_direction_to_square(column, row, this->pitch_column, this->pitch_row)) < this->field_10c + 10) {
        double square_distance = *(float *)((u32)distance_table + ((s8)abs(this->pitch_row - (s8)row) * 36 + (s8)abs(this->pitch_column - (s8)column) * 4));
        if (((T *)this->match_engine)->get_square_distance(column, row, 4, goal_row) >= square_distance) {
            return 1;
        }
    }
    return 0;
}
