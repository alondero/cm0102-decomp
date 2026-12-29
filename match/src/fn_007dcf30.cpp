#include "game.h"

s32 RbDenmark::is_denmark_near_ban(s32 record, s32 out_count, s32 out_extra, s32 value)
{
    if (out_count != 0) {
        *(s8 *)out_count = 1;
    }
    if (out_extra != 0) {
        *(s8 *)out_extra = -1;
    }
    s32 threshold = 15;
    s32 points = *(u16 *)(record + 8);
    s32 next_points = points + 3;
    if (next_points >= 15) {
        while (1) {
            if (points >= (s16)threshold) {
                if ((s16)threshold == 15) {
                    threshold = 30;
                } else {
                    threshold += 14;
                }
                if ((s16)threshold > next_points) {
                    break;
                }
            } else {
                return 1;
            }
        }
    }
    return 0;
}
