#include "game.h"
extern "C" u8 g_00adadfc[];

void League::apply_promotion_relegation_swe_prm()
{
    s32 *count;
    s32 *league;
    s32 value;
    s16 index = 0;
    league = (s32 *)((s32 *)*(s32 *)g_00adadfc)[SWEDISH_SECOND_DIVISION];
    s32 value_2 = *(s32 *)(league[3] + 24);
    if (*(s16 *)(value_2 + 62) > 0) {
        do {
            if (*(s8 *)(*(s32 *)(value_2 + 167) + index * 6 + 5) == 1 && (s32)((Club *)*(s32 *)(*(s32 *)(value_2 + 167) + index * 6))->division != league[1]) {
                move_club_to_division((Club *)*(s32 *)(*(s32 *)(value_2 + 167) + index * 6), (Competition *)league[1], 1);
            }
            index++;
        } while (index < *(s16 *)(value_2 + 62));
    }
    for (s8 group = -1; group < 5; group++) {
        if (group == -1) {
            value = (s32)league;
        } else {
            value = ((s32 *)league[3])[group];
        }
        s16 count_2 = 0;
        if (*(s16 *)(value + 62) > 0) {
            do {
                if (*(s8 *)(count_2 * 59 + *(s32 *)(value + 177) + 55) == 3) {
                    relegate_club((Club *)*(s32 *)(count_2 * 59 + *(s32 *)(value + 177)), &competitions[SWEDISH_LOWER_DIVISION], 1);
                }
                count_2++;
            } while (count_2 < *(s16 *)(value + 62));
        }
    }
    count = (s32 *)((s32)league + 238);
    for (s32 left = 12; left != 0; left--) {
        move_club_to_division(&clubs[*count], &competitions[SWEDISH_SECOND_DIVISION], 1);
        count++;
    }
}
