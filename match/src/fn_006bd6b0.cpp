#include "game.h"

void MatchEng::set_crowded_half_flag(s8 team)
{
    s32 value = team + (s32)this + 6;
    s16 weight = 0;
    *(s8 *)value = 0;
    if (team == 0) {
        s8 count = 5;
        s32 value_2 = (s32)this + 0x2379;
        do {
            for (s32 i = 0; i < 9; i++) {
                weight += *(s8 *)(value_2 + i * 1080) * (6 - count);
            }
            count--;
            value_2 -= 90;
        } while (count >= 0);
    } else {
        for (s8 j = 6; j < 12; j++) {
            s32 count_2 = 0;
            do {
                weight += *(s8 *)((s32)this + j * 90 + count_2 * 1080 + 0x21b6) * (j - 5);
                count_2++;
            } while (count_2 < 9);
        }
    }
    if (weight > random_below(15) + 30) {
        *(s8 *)value = 1;
    }
}
