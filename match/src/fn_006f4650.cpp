#include "game.h"

s8 MatchPl::is_facing_goal()
{
    s32 value = (s32)&this->pitch_row;
    if (this->team_side == 0) {
        if (*(s8 *)value == 11) {
            s8 pitch_column = this->pitch_column;
            if (pitch_column >= 3 && pitch_column <= 5) {
                return 1;
            }
        }
        return is_square_in_view(4, 11, 0, 0, 0, 0);
    }
    if (*(s8 *)value == 0) {
        s8 pitch_column_2 = this->pitch_column;
        if (pitch_column_2 >= 3 && pitch_column_2 <= 5) {
            return 1;
        }
    }
    return is_square_in_view(4, 0, 0, 0, 0, 0);
}
