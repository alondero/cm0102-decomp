#include "game.h"
extern "C" s32 g_00adadfc;

u16 OfficialsManager::copy_competition_officials(s32 competition, s32 out_records)
{
    s32 range_count;
    s32 value;
    s32 nation_id;
    s32 value_2;
    s32 *pointer;
    s32 left;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 range_start;
    s32 value_6;
    s8 found;
    s32 count;
    s32 competition_id;
    s8 value_7;
    s32 value_8;
    found = 0;
    if (competition != 0) {
        competition_id = *(s32 *)competition;
        value_8 = *(s32 *)(g_00adadfc + competition_id * 4);
        if (value_8 != 0) {
            value_7 = *(s8 *)(value_8 + 66);
            if (value_7 != 4 && value_7 != 2 && has_club_league_table(competition_id) != 0) {
                value_2 = *(s32 *)(competition + 93);
                if (value_2 != 0) {
                    nation_id = *(s32 *)value_2;
                } else {
                    nation_id = random_below(nation_count);
                }
                value = (s32)this->nation_officials + nation_id * 258;
                range_count = *(s16 *)(value + 16);
                if (range_count > 0) {
                    pointer = (s32 *)(value + 18);
                    count = range_count;
                    range_start = range_count;
                    do {
                        if (found == 0 && pointer[3] == *(s32 *)competition) {
                            range_start = *pointer;
                            range_count = pointer[1];
                            found = 1;
                        }
                        pointer += 4;
                        count--;
                    } while (count != 0);
                    if (found != 0) {
                        goto L16_l;
                    }
                }
                range_start = *(s32 *)(value + 8);
                range_count = *(s32 *)(value + 4);
            L16_l:;
                ;
                if (range_count > 0) {
                    value_4 = range_start * 17;
                    left = range_count;
                    do {
                        value_5 = value_4 + 17;
                        value_3 = value_4 + (s32)this->field_0;
                        value_6 = out_records + 17;
                        left--;
                        *(s32 *)out_records = *(s32 *)value_3;
                        *(s32 *)(out_records + 4) = *(s32 *)(value_3 + 4);
                        *(s32 *)(out_records + 8) = *(s32 *)(value_3 + 8);
                        *(s32 *)(out_records + 12) = *(s32 *)(value_3 + 12);
                        *(s8 *)(out_records + 16) = *(s8 *)(value_3 + 16);
                        value_4 = value_5;
                        out_records = value_6;
                    } while (left != 0);
                }
                return range_count;
            }
        }
    }
    return 0;
}
