#include "game.h"
struct T {
    s16 get_direction_to_square(s32, s32, s32, s32);  // fn_006cb6c0
};
#pragma optimize("p", on)

u8 MatchPl::check_turn_to_square(s16 action, s32 column, s32 row, s8 aim_column, s8 aim_row, float pressure, s32 out_penalty)
{
    s8 result;
    s16 right_foot;
    *(s16 *)out_penalty = 0;
    if (action != 91) {
        if (action != 92) {
            if (action != 61) {
                if (action != 54) {
                    if (action != 52) {
                        if (action != 55) {
                            if (action != 90) {
                                if (action != 51) {
                                    if (action != 53) {
                                        if (action != 57) {
                                            if (action != 3) {
                                                s16 angle_difference = ((T *)this->match_engine)->get_direction_to_square(column, row, aim_column, aim_row) - this->facing_direction;
                                                s16 value = (s8)(angle_difference < 0 ? -1 : 1);
                                                s16 value_2 = value * angle_difference;
                                                if (value_2 > 180) {
                                                    value_2 = 360 - value_2;
                                                }
                                                s16 value_3 = value * value_2;
                                                s16 value_4 = (s32)(90.0 - (pressure * 18.0 - this->field_e5));
                                                s16 value_5 = -value_4;
                                                if (value_3 <= value_4) {
                                                    if (value_3 >= value_5) {
                                                        return this->field_2c;
                                                    }
                                                    result = 1;
                                                    right_foot = this->player->right_foot;
                                                } else {
                                                    result = 0;
                                                    right_foot = this->player->left_foot;
                                                }
                                                *(s16 *)out_penalty = -(right_foot * 12) + 240;
                                                return result;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return 2;
}
