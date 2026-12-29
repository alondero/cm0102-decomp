#include "game.h"
struct T {
    s16 weekday();  // fn_0054a3f0
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date fn_0054c8e0(s32);
    s32 get_fixtures_on_date(s32, s32, s32);  // fn_005ae6a0
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void before() {}

void RecordUtils::schedule_reserve_fixtures(Date *date)
{
    char text[12];
    s32 nation_season_table_2;
    u8 fixture[84];
    s32 left;
    s32 nation_entry;
    s8 group;
    s32 fixture_2;
    s32 division;
    Stadium *stadium;
    Club *home;
    Stadium *main_ground;
    s32 booking;
    s32 year;
    s32 day;
    Stadium *ground;
    s32 value;
    s32 competition_id;
    s32 value_2;
    s32 value_3;
    s32 old_home;
    s32 list;
    s32 nation;
    List unused;
    List list_2;
    List o_local_100040_c;
    Date date_2;
    if (((T *)date)->weekday() == 4) {
        ((ClubRecords2 *)&date_2)->copy_date(&((T *)date)->add_days_to_date(2));
    } else {
        ((ClubRecords2 *)&date_2)->copy_date(&((T *)date)->fn_0054c8e0(2));
    }
    nation_entry = (u32)nation_season_table;
    nation_season_table_2 = (u32)nation_season_table;
    *(s32 *)&text = 35;
    do {
        nation = *(s32 *)nation_entry;
        if (nation != 0 && *(s8 *)(nation + 284) != 0 && *(s32 *)nation != g_009cf300) {
            group = 0;
            do {
                list = ((T *)fixture_manager)->get_fixtures_on_date((s32)date, group, *(s8 *)(nation_entry + 20));
                if (list != 0) {
                    *(s32 *)&list_2 = *(s32 *)list;
                    *(s32 *)((u8 *)&list_2 + 4) = *(s32 *)(list + 4);
                    *(s32 *)((u8 *)&list_2 + 8) = *(s32 *)(list + 8);
                    *(s16 *)((u8 *)&list_2 + 12) = *(s16 *)(list + 12);
                }
                *(s32 *)((u8 *)&list_2 + 10) = *(s32 *)((u8 *)&list_2 + 2);
                fixture_2 = ((LinkedList *)&list_2)->next_item();
                if (fixture_2 != 0) {
                    do {
                        if (has_club_league_table(*(s32 *)*(s32 *)(fixture_2 + 20)) != 0 && can_both_sides_play(fixture_2, 1) != 0) {
                            memcpy((s32 *)fixture, (s32 *)fixture_2, 79);
                            if (*(s32 *)*(s32 *)(*(s32 *)(fixture_2 + 20) + 93) != g_009cf4dc) {
                                old_home = *(s32 *)&fixture[28];
                                home = (Club *)*(s32 *)&fixture[32];
                                *(s32 *)&fixture[28] = (s32)home;
                                *(s32 *)&fixture[32] = old_home;
                                *(s32 *)&fixture[12] = *(s32 *)home;
                                *(s32 *)&fixture[16] = *(s32 *)old_home;
                            } else {
                                home = (Club *)*(s32 *)&fixture[28];
                            }
                            competition_id = g_009cf684;
                            day = *(s32 *)&date_2;
                            year = *(s32 *)&date_2.year;
                            *(s16 *)&fixture[77] = *(s16 *)&fixture[77] & 0xfcff;
                            value_3 = competition_id * 3;
                            *(s32 *)fixture = competition_id;
                            *(s16 *)&fixture[42] = day;
                            *(s16 *)&fixture[40] = year;
                            value_2 = value_3 * 9;
                            *(s8 *)&fixture[64] = 0;
                            value = value_2 * 4 + (s32)competitions - competition_id;
                            *(s8 *)&fixture[65] = 0;
                            *(s8 *)&fixture[59] = -1;
                            *(s8 *)&fixture[58] = 1;
                            *(s8 *)&fixture[66] = -1;
                            *(s16 *)&fixture[52] = 0;
                            *(s32 *)&fixture[8] = -1;
                            *(s32 *)&fixture[20] = value;
                            *(s16 *)&fixture[50] = 0;
                            *(s16 *)&fixture[48] = 0;
                            ground = home->reserve_stadium;
                            if (ground != 0) {
                                booking = fixture_manager->is_stadium_booked(ground, day, year, -1);
                                home = (Club *)*(s32 *)&fixture[28];
                                if (booking == 0) {
                                    stadium = home->reserve_stadium;
                                    if (stadium != 0) {
                                        goto L26_l;
                                    }
                                }
                            }
                            main_ground = home->stadium;
                            if (main_ground != 0 && fixture_manager->is_stadium_booked(main_ground, *(s16 *)&fixture[42], *(s16 *)&fixture[40], -1) == 0) {
                                stadium = (Stadium *)*(s32 *)(*(s32 *)&fixture[28] + 105);
                                if (stadium == 0) {
                                    goto L30_l;
                                }
                            } else {
                                goto L30_l;
                            }
                        L26_l:;
                            ;
                            *(s32 *)&fixture[24] = (s32)stadium;
                            *(s32 *)&fixture[4] = *(s32 *)stadium;
                            division = *(s32 *)(*(s32 *)(fixture_2 + 20) + 93);
                            if (division != 0 && *(s32 *)division == g_009cf244) {
                                *(s16 *)&fixture[77] = *(s32 *)&fixture[77] & 0xff44 | 68;
                            }
                            fixture_manager->schedule_fixture((Preferences *)fixture, 1);
                        }
                    L30_l:;
                        ;
                        fixture_2 = ((LinkedList *)&list_2)->next_item();
                    } while (fixture_2 != 0);
                    nation_entry = nation_season_table_2;
                }
                *(s32 *)((u8 *)&list_2 + 4) = *(s32 *)((u8 *)&o_local_100040_c + 4);
                *(s32 *)&list_2 = *(s32 *)&o_local_100040_c;
                group++;
                *(s32 *)((u8 *)&list_2 + 8) = *(s32 *)((u8 *)&o_local_100040_c + 8);
                *(s16 *)((u8 *)&list_2 + 12) = *(s16 *)((u8 *)&o_local_100040_c + 12);
            } while (group <= 2);
        }
        nation_entry += 72;
        left = *(s32 *)&text - 1;
        nation_season_table_2 = nation_entry;
        *(s32 *)&text = left;
    } while (left != 0);
}
