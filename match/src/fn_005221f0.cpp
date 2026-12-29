#include "game.h"

s8 Cup3::get_match_leg_numbers(s32 match, s8 side, s32 out_goals_needed)
{
    s8 result = *(s8 *)(match + 52) - this->field_3c + this->field_51;
    if (result < 1) {
        result = 1;
    }
    if (*(s8 *)(match + 75) != -1) {
        if (side == 0) {
            *(s8 *)out_goals_needed = *(s8 *)(match + 76) - *(s8 *)(match + 75) + 1;
        } else {
            *(s8 *)out_goals_needed = *(s8 *)(match + 75) - *(s8 *)(match + 76) + 1;
        }
        if (*(s8 *)out_goals_needed < 1) {
            *(s8 *)out_goals_needed = -1;
        }
    }
    return result;
}
