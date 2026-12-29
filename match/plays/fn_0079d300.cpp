#include "game.h"
extern "C" s32 g_00adadfc;

s16 OfficialsManager::count_competition_officials(s32 competition)
{
    s32 count;
    s32 value;
    s32 value_2;
    s32 nation_id;
    s32 value_3;
    char *nation_officials;
    s32 *pointer;
    s8 found;
    s32 count_2;
    s32 competition_id;
    s8 value_4;
    s32 value_5;
    found = 0;
    if (competition != 0) {
        competition_id = *(s32 *)competition;
        value_5 = *(s32 *)(g_00adadfc + competition_id * 4);
        if (value_5 != 0) {
            value_4 = *(s8 *)(value_5 + 66);
            if (value_4 != 4 && value_4 != 2 && has_club_league_table(competition_id) != 0) {
                value_3 = *(s32 *)(competition + 93);
                if (value_3 != 0) {
                    nation_id = *(s32 *)value_3;
                } else {
                    nation_id = random_below(nation_count);
                }
                nation_officials = this->nation_officials;
                value_2 = nation_id * 258 + (s32)nation_officials;
                value = value_2;
                count_2 = *(s16 *)(value_2 + 16);
                if (count_2 > 0) {
                    pointer = (s32 *)(value + 22);
                    count = competition;
                    do {
                        if (found == 0 && pointer[2] == *(s32 *)competition) {
                            count = *pointer;
                            found = 1;
                        }
                        pointer += 4;
                        count_2--;
                    } while (count_2 != 0);
                    if (found != 0) {
                        goto L16_l;
                    }
                }
                count = *(s32 *)(value + 4);
            L16_l:;
                ;
                if (count > 100) {
                    return 100;
                }
                return count;
            }
        }
    }
    return 0;
}
