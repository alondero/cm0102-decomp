#include "game.h"

s32 compare_friendly_by_nation(s32 left, s32 right)
{
    s32 left_club = *(s32 *)left;
    s32 right_club = *(s32 *)right;
    s32 nation_diff = *(s32 *)(left_club + 6) - *(s32 *)(right_club + 6);
    if (nation_diff == 0) {
        s8 value = *(s8 *)(left_club + 5);
        if (value != -1) {
            s8 value_2 = *(s8 *)(right_club + 5);
            if (value_2 != -1) {
                return value_2 - value;
            }
        }
        return 0;
    }
    return nation_diff;
}
