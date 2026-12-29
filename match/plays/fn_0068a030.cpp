#include "game.h"

s32 next_team_index(s32 index, s32 pattern_state, s32 competition_id, s16 team_total, s16 leg, s16 count, s8 flags)
{
    s32 result;
    s32 result_2;
    s32 result_3;
    s32 result_4;
    if (competition_id == EUROPEAN_CHAMPIONS_CUP) {
        if (index == 2) {
            return 4;
        }
        if (index == 5) {
            return 3;
        }
    } else if (leg >= 2 && team_total >= 8) {
        if ((s8)(flags & 64) != 0) {
            return index + 1;
        }
        if ((s8)(flags & 128) != 0) {
            s32 result_5 = index + 1;
            s32 result_6 = count / 2;
            if (result_5 == result_6) {
                return count - 1;
            }
            if (result_5 != count) {
                return result_5;
            }
            return result_6;
        }
        s32 value = *(s8 *)pattern_state;
        switch (value) {
        default:
            if (index < count - 5 && random_below(4) >= 2) {
                s32 result_7 = index + 3;
                *(s8 *)pattern_state = 1;
                if (result_7 >= count) {
                    return result_7 - count;
                }
                return result_7;
            }
            result_4 = index + 1;
            if (result_4 >= count) {
                return result_4 - count;
            }
            return result_4;
        case 3:
            *(s8 *)pattern_state = 0;
            result_3 = index + 3;
            if (result_3 >= count) {
                return result_3 - count;
            }
            return result_3;
        case 2:
            *(s8 *)pattern_state = 3;
            result_2 = index - 1;
            if (result_2 < 0) {
                return count - 1;
            }
            return result_2;
        case 1:
            *(s8 *)pattern_state = 2;
            result = index - 1;
            if (result < 0) {
                return count - 1;
            }
            return result;
        }
    }
    return index + 1;
}
