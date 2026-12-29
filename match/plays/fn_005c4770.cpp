#include "game.h"
struct T {
    s32 fn_0054cab0(s32, s32);
    s32 find_friendly_opponent(s32, s32, s32, s32, s32);  // fn_005c4cb0
};
struct Words2 {
    u32 at[2];
};
extern "C" s32 g_00adadfc;
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
    u32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

void Friendly::plan_friendly_round(char *clubs_2, char *entries, s32 count)
{
    struct Frame {
        s32 value;
        u8 unused[4];
        char text[8];
        char text_2[8];
        char text_3[24];
        char text_4[8];
        u8 unused_2[512];
    } frame;
    s32 left;
    u32 value_2;
    u32 value_3;
    u32 value_4;
    s8 value_5;
    s32 match;
    s8 range_days;
    s8 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    Club *clubs_3;
    s32 friendly_opponent;
    s8 count_2;
    s32 value_11;
    Club *club;
    Nation **nation_season_table_2;
    s32 value_12;
    Nation *club_b;
    s32 date;
    s32 day;
    u16 year;
    u16 value_13;
    Nation *nation;
    char *table;
    char *old_table;
    old_table = this->release_dates;
    if (old_table != 0) {
        free_memory((s32)old_table);
    }
    this->field_34e4 = 100;
    this->release_date_count = 0;
    this->field_34dc = 0;
    table = (char *)allocate(2000);
    this->release_dates = table;
    if (table == 0) {
        REPORT_ERROR(friendly_source, 1777);
        return;
    }
    year = game_year;
    nation_season_table_2 = (Nation **)nation_season_table;
    for (left = 35; left != 0; left--) {
        nation = *nation_season_table_2;
        if (nation != 0 && nation->league_selected != 0) {
            *(Words2 *)(s32)frame.text_2 = *(Words2 *)((s32)nation_season_table_2 + 42);
            day = *(s32 *)frame.text_2;
            value_13 = *(u16 *)&frame.text_2[2];
            if (value_13 >= year && (value_13 > year || (s16)day >= game_date.day)) {
                date = ((T *)((s32)nation_season_table_2 + 57))->fn_0054cab0((u32)frame.text_4, 52);
                year = game_year;
                *(Words2 *)(s32)frame.text = *(Words2 *)date;
                if (date_later((u32)frame.text, (u32)&game_date) == 0) {
                    club_b = *nation_season_table_2;
                    *(s32 *)frame.text_3 = 0;
                    frame.text_3[4] = 0;
                    frame.text_3[5] = -1;
                    *(s32 *)&frame.text_3[6] = *(s32 *)club_b;
                    *(s32 *)&frame.text_3[10] = 0;
                    *(s32 *)&frame.text_3[14] = 0;
                    *(s32 *)&frame.text_3[18] = 0;
                    frame.value = (u32)frame.text_3;
                    value_3 = here::fn_00946464((u32)&frame.value, (u32)entries, count, 4, (u32)compare_friendly_by_nation);
                    if (value_3 != 0) {
                        if (value_3 > (u32)entries) {
                            value_12 = *(s32 *)*nation_season_table_2;
                            do {
                                value_4 = value_3 - 4;
                                if (*(s32 *)(*(s32 *)(value_3 - 4) + 6) != value_12) {
                                    goto L20_l;
                                }
                                value_3 = value_4;
                            } while (value_4 > (u32)entries);
                            value_3 = value_4;
                        }
                    L20_l:;
                        ;
                        value_2 = (u32)entries + count * 4 - 4;
                        if (value_3 < value_2) {
                            while (1) {
                                club = &clubs[*(s32 *)*(s32 *)value_3];
                                if (club->nation == *nation_season_table_2) {
                                    if (is_managed_by_human(club, 1, 1, 0, 0) == 0) {
                                        match = *(s32 *)value_3;
                                        clubs_3 = clubs;
                                        if (clubs_3[*(s32 *)match].euro_flag != INTER_TOTO_CUP) {
                                            value_9 = *(s32 *)match;
                                            value_10 = (s32)clubs_3 + value_9;
                                            value_8 = value_9 * 580 + value_10;
                                            value_11 = *(s32 *)(value_8 + 87);
                                            value_7 = value_8;
                                            if (value_11 != 0 && *(s32 *)(g_00adadfc + *(s32 *)value_11 * 4) != 0) {
                                                value_6 = random_below(3) + 1;
                                                if (value_6 == 3 && random_below(4) == 0) {
                                                    value_6 = 2;
                                                }
                                                range_days = *(s16 *)(value_7 + 128) / 500 + value_6;
                                                value_5 = random_below(3) + 4;
                                                count_2 = 0;
                                                if (*(s8 *)(match + 4) < value_5) {
                                                    do {
                                                        if (count_2 >= value_5) {
                                                            break;
                                                        }
                                                        friendly_opponent = ((T *)this)->find_friendly_opponent(match, (s32)clubs_2, count, range_days, 0);
                                                        if (friendly_opponent != 0) {
                                                            if (*(s8 *)(match + 5) > *(s8 *)(friendly_opponent + 5)) {
                                                                if (schedule_friendly_match(match, friendly_opponent, match) != 0) {
                                                                } else {
                                                                    goto L38_l;
                                                                }
                                                            } else if (schedule_friendly_match(match, match, friendly_opponent) == 0) {
                                                                goto L38_l;
                                                            }
                                                        }
                                                        range_days = (s32)((double)range_days * 0.8);
                                                        if (range_days < 1) {
                                                            range_days = 1;
                                                        }
                                                    L38_l:;
                                                        ;
                                                        count_2++;
                                                    } while (*(s8 *)(match + 4) < value_5);
                                                }
                                            }
                                        }
                                    }
                                    value_3 += 4;
                                    if (value_3 >= value_2) {
                                        year = game_year;
                                        goto L43_l;
                                    }
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                    year = game_year;
                }
            }
        }
    L43_l:;
        ;
        nation_season_table_2 += 18;
    }
    here::fn_00945333((s32)this->release_dates, this->release_date_count, 20, (u32)compare_release_dates);
}
