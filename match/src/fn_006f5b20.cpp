#include "game.h"
struct T {
    s32 is_in_goalmouth(s8);  // fn_006f5b20
};

s32 T::is_in_goalmouth(s8 side)
{
    s32 value = (s32)&((MatchPl *)this)->pitch_column;
    if (side == 1) {
        if (*(s8 *)value >= 2 && *(s8 *)value <= 6) {
            s8 value_2 = ((MatchPl *)this)->pitch_row;
            if (value_2 >= 10 && value_2 <= 11) {
                return 1;
            }
        }
    } else {
        if (*(s8 *)value >= 2 && *(s8 *)value <= 6) {
            s8 value_3 = ((MatchPl *)this)->pitch_row;
            if (value_3 >= 0 && value_3 <= 1) {
                return 1;
            }
        }
    }
    return 0;
}
