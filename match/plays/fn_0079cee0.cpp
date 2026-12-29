#include "game.h"
extern "C" s32 g_00adadfc;

u8 OfficialsManager::refresh_competition_officials(Competition *competition)
{
    u8 whole_frame[512];
    s32 range_count;
    s32 *pointer;
    s32 *pointer_2;
    s32 value;
    s32 nation_id;
    Nation *nation;
    char *nation_officials;
    s32 zero;
    s32 value_2;
    s32 range_start;
    s32 left;
    s32 value_3;
    s8 result;
    Nation *nation_2;
    s32 official;
    s8 age;
    s32 value_4;
    s8 game_year_2;
    s8 found;
    s32 count;
    s32 competition_id;
    s8 value_5;
    s32 value_6;
    found = 0;
    if (competition != 0) {
        competition_id = competition->id;
        value_6 = *(s32 *)(g_00adadfc + competition_id * 4);
        if (value_6 != 0) {
            value_5 = *(s8 *)(value_6 + 66);
            if (value_5 != 4 && value_5 != 2 && has_club_league_table(competition_id) != 0) {
                nation = competition->nation;
                if (nation != 0) {
                    nation_id = nation->id;
                } else {
                    nation_id = random_below(nation_count);
                }
                nation_officials = this->nation_officials;
                value = nation_id * 258 + (s32)nation_officials;
                count = *(s16 *)(value + 16);
                pointer_2 = (s32 *)value;
                if (count > 0) {
                    pointer = (s32 *)((s32)pointer_2 + 18);
                    do {
                        if (found == 0) {
                            if (pointer[3] == competition->id) {
                                range_start = *pointer;
                                found = 1;
                                range_count = pointer[1];
                            }
                        }
                        pointer += 4;
                        count--;
                    } while (count != 0);
                    if (found != 0) {
                        goto L18_l;
                    }
                }
                range_start = pointer_2[2];
                range_count = pointer_2[1];
            L18_l:;
                ;
                zero = 0;
                if (range_count > 0) {
                    value_3 = range_start * 43;
                    left = range_count;
                    do {
                        official = value_3 + (s32)officials;
                        if (official == zero) {
                            REPORT_ERROR(officials_manager_source, 2657);
                        } else {
                            game_year_2 = *(s8 *)&game_year;
                            value_4 = official + 14;
                            if (*(s16 *)(official + 12) - *(s16 *)&game_date > 0) {
                                age = game_year_2 - *(s8 *)value_4 - 1;
                            } else {
                                age = game_year_2 - *(s8 *)value_4;
                            }
                            if (age > 45) {
                                nation_2 = (Nation *)*(s32 *)(official + 22);
                            } else if (age > 40 && random_below(3) == 0) {
                                nation_2 = (Nation *)*(s32 *)(value_3 + (s32)officials + 22);
                            } else {
                                goto L34_l;
                            }
                            *(s32 *)(value_3 + (s32)officials + 4) = (s32)pick_first_name(nation_2);
                            *(s32 *)(value_3 + (s32)officials + 8) = (s32)pick_first_name((Nation *)*(s32 *)(value_3 + (s32)officials + 22));
                            if (random_below(10) != 0) {
                                *(s8 *)(value_3 + (s32)officials + 37) = random_below(16) + 5;
                            } else {
                                result = random_below(11);
                                *(s8 *)(value_3 + (s32)officials + 37) = result + random_below(11);
                                zero = 0;
                            }
                            *(s16 *)(value_3 + (s32)officials + 14) = random_below(5) + (game_year - 27);
                            *(s16 *)(value_3 + (s32)officials + 12) = random_below(340);
                        }
                    L34_l:;
                        ;
                        value_3 += 43;
                        left--;
                    } while (left != 0);
                    if (range_count > zero) {
                        value_2 = range_start * 17;
                        do {
                            value_2 += 17;
                            range_count--;
                            *(s8 *)(value_2 + (s32)this->field_0 - 2) = 0;
                            *(s16 *)(value_2 + (s32)this->field_0 - 9) = zero;
                            *(s16 *)(value_2 + (s32)this->field_0 - 7) = zero;
                            *(s16 *)(value_2 + (s32)this->field_0 - 5) = zero;
                            *(s32 *)(value_2 + (s32)this->field_0 - 13) = zero;
                        } while (range_count != 0);
                    }
                }
                return 1;
            }
        }
    }
    return 0;
}
