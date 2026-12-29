#include "game.h"
struct T {
    void do_nothing();  // fn_005a53c0
    s32 fn_007875e0(s32);
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b7431c;
#pragma optimize("p", on)
namespace here {
    s32 fn_00669950(s32);
}
void before() {}

u32 ClubRecords::update_nation_season_records(s32 nation)
{
    char text[910];
    char frame__8[912];
    s32 result;
    s32 i;
    s32 value;
    s32 value_2;
    Club *club;
    Club *club_2;
    s32 season_record;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    ClubRecords2 *club_records2;
    s32 value_11;
    ClubRecords2 *club_records2_2;
    ClubRecords2 *club_records2_3;
    ClubRecords2 *club_records2_4;
    s32 value_12;
    s32 frame__8_2;
    s32 unused;
    s32 j;
    s32 value_13;
    s32 all_time_record;
    Date *date;
    s32 unused_2;
    s32 k;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s8 club_nation_slot;
    ((ClubRecords *)text)->construct_records();
    club_2 = 0;
    if (nation == 0) {
        REPORT_ERROR(club_records_source, 1423);
        ((T *)text)->do_nothing();
        result = 0;
    } else {
        for (i = 0; i < club_count; i = i + 1, club_2 = club_2 + 1) {
            club = (Club *)((s32)club_2 + (s32)clubs);
            club_nation_slot = get_club_nation_slot(club);
            if ((u32)nation_season_table + club_nation_slot * 72 == nation) {
                season_record = get_season_record(club, 0);
                all_time_record = get_all_time_record(club, 0);
                value_2 = (s32)this->club_records + *(s32 *)club * 106;
                frame__8_2 = here::fn_00669950((s32)club);
                if (is_record_tracked(6, club, 1) != 0) {
                    if (season_record != 0) {
                        value_17 = *(s32 *)(season_record + 119);
                        if (value_17 > -1) {
                            value_16 = *(s32 *)(all_time_record + 119);
                            if (value_16 == -1 || value_17 > value_16) {
                                if (all_time_record == 0) {
                                    all_time_record = get_all_time_record(club, 1);
                                }
                                value_15 = all_time_record + 119;
                                *(s32 *)value_15 = *(s32 *)(season_record + 119);
                                *(s16 *)(value_15 + 4) = *(s16 *)(season_record + 123);
                                *(s16 *)(all_time_record + 123) = frame__8_2;
                                if ((is_managed_by_human(club, 0, 1, 0, 0) != 0 || is_human_club(club) != 0) && *(s16 *)(value_2 + 104) >= 5) {
                                    value_14 = (s32)this->field_24;
                                    for (k = 0; k < (s32)this->field_2c; k++) {
                                        if (*(s32 *)value_14 == *(s32 *)club && *(s8 *)(value_14 + 4) == 6) {
                                            goto L21_l;
                                        }
                                        value_14 += 6;
                                    }
                                    queue_record_news(*(s32 *)club, 6);
                                }
                            }
                        }
                    } else {
                        goto L24_l;
                    }
                }
            L21_l:;
                ;
                if (season_record != 0 && *(float *)(season_record + 497) == -1.0) {
                    update_best_rating(club);
                }
            L24_l:;
                ;
                if (is_record_tracked(20, club, 1) != 0 && season_record != 0 && *(float *)(season_record + 497) > -1.0 && (*(float *)(all_time_record + 497) == -1.0 || *(float *)(season_record + 497) > *(float *)(all_time_record + 497))) {
                    if (all_time_record == 0) {
                        all_time_record = get_all_time_record(club, 1);
                    }
                    *(s32 *)(all_time_record + 497) = *(s32 *)(season_record + 497);
                    *(s32 *)(all_time_record + 501) = *(s32 *)(season_record + 501);
                    *(s32 *)(all_time_record + 505) = *(s32 *)(season_record + 505);
                    *(s32 *)(all_time_record + 509) = *(s32 *)(season_record + 509);
                    date = (Date *)(season_record + 517);
                    *(s32 *)(all_time_record + 513) = *(s32 *)(season_record + 513);
                    ((ClubRecords2 *)(all_time_record + 517))->copy_date(date);
                    *(s8 *)(all_time_record + 525) = *(s8 *)(season_record + 525);
                    *(s16 *)(all_time_record + 526) = *(s16 *)(season_record + 526);
                    *(s16 *)(all_time_record + 526) = frame__8_2;
                    if (is_managed_by_human(club, 0, 1, 0, 0) != 0 || is_human_club(club) != 0) {
                        if (*(s16 *)(value_2 + 104) >= 5) {
                            value_13 = (s32)this->field_24;
                            for (j = 0; j < (s32)this->field_2c; j++) {
                                if (*(s32 *)value_13 == *(s32 *)club && *(s8 *)(value_13 + 4) == 20) {
                                    goto L41_l;
                                }
                                value_13 += 6;
                            }
                            queue_record_news(*(s32 *)club, 20);
                        }
                    }
                }
            L41_l:;
                ;
                if (is_record_tracked(32, club, 2) != 0) {
                    value = 0;
                    if (season_record != 0) {
                        if (pick_player_of_year(club, season_record) != 0) {
                            if (((T *)g_00b7431c)->fn_007875e0((s32)club) != 0) {
                                Message news(1000, 0);
                                pack_record_news(*(s32 *)club, season_record, 32, (NewsObject *)&news);
                                ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&news, club);
                            }
                            staff_records->record_departure((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(season_record + 893) * 110), club, frame__8_2, *(s32 *)(nation + 23));
                        }
                    } else {
                        goto L50_l;
                    }
                }
                if (season_record != 0) {
                    *(s16 *)&frame__8 = frame__8_2;
                    *(s32 *)&text = *(s32 *)season_record;
                    value_12 = season_record + 7;
                    *(s16 *)((u8 *)&text + 4) = *(s16 *)(season_record + 4);
                    *(s8 *)((u8 *)&text + 6) = *(s8 *)(season_record + 6);
                    *(s32 *)((u8 *)&text + 7) = *(s32 *)value_12;
                    *(s16 *)((u8 *)&text + 11) = *(s16 *)(value_12 + 4);
                    club_records2_4 = (ClubRecords2 *)(season_record + 18);
                    *(s8 *)((u8 *)&text + 13) = *(s8 *)(value_12 + 6);
                    *(s32 *)((u8 *)&text + 14) = *(s32 *)(season_record + 14);
                    ((ClubRecords2 *)(u32)((u8 *)&text + 18))->copy_match_record(club_records2_4);
                    club_records2_3 = (ClubRecords2 *)(season_record + 53);
                    *(s32 *)((u8 *)&text + 49) = *(s32 *)(season_record + 49);
                    ((ClubRecords2 *)(u32)((u8 *)&text + 53))->copy_match_record(club_records2_3);
                    club_records2_2 = (ClubRecords2 *)(season_record + 88);
                    *(s32 *)((u8 *)&text + 84) = *(s32 *)(season_record + 84);
                    ((ClubRecords2 *)(u32)((u8 *)&text + 88))->copy_match_record(club_records2_2);
                    value_11 = season_record + 119;
                    *(s32 *)((u8 *)&text + 119) = *(s32 *)(season_record + 119);
                    club_records2 = (ClubRecords2 *)(season_record + 125);
                    *(s16 *)((u8 *)&text + 123) = *(s16 *)(value_11 + 4);
                    ((ClubRecords2 *)(u32)((u8 *)&text + 125))->copy_match_record(club_records2);
                    ((ClubRecords2 *)(u32)((u8 *)&text + 156))->copy_match_record((ClubRecords2 *)(season_record + 156));
                    ((ClubRecords2 *)(u32)((u8 *)&text + 187))->copy_match_record((ClubRecords2 *)(season_record + 187));
                    ((ClubRecords2 *)(u32)((u8 *)&text + 218))->copy_match_record((ClubRecords2 *)(season_record + 218));
                    ((ClubRecords2 *)(u32)((u8 *)&text + 249))->copy_match_record((ClubRecords2 *)(season_record + 249));
                    ((ClubRecords *)(u32)((u8 *)&text + 280))->copy_dated_pair((u8 *)(season_record + 280));
                    ((ClubRecords *)(u32)((u8 *)&text + 300))->copy_dated_pair((u8 *)(season_record + 300));
                    ((ClubRecords *)(u32)((u8 *)&text + 320))->copy_dated_pair((u8 *)(season_record + 320));
                    ((ClubRecords *)(u32)((u8 *)&text + 340))->copy_dated_pair((u8 *)(season_record + 340));
                    value_10 = season_record + 361;
                    *(s8 *)((u8 *)&text + 360) = *(s8 *)(season_record + 360);
                    ((ClubRecords3 *)(u32)((u8 *)&text + 361))->copy_person_record((u8 *)value_10);
                    value_9 = season_record + 388;
                    *(s16 *)((u8 *)&text + 385) = *(s16 *)(season_record + 385);
                    *(s8 *)((u8 *)&text + 387) = *(s8 *)(season_record + 387);
                    ((ClubRecords3 *)(u32)((u8 *)&text + 388))->copy_person_record((u8 *)value_9);
                    value_8 = season_record + 415;
                    *(s16 *)((u8 *)&text + 412) = *(s16 *)(season_record + 412);
                    *(s8 *)((u8 *)&text + 414) = *(s8 *)(season_record + 414);
                    ((ClubRecords3 *)(u32)((u8 *)&text + 415))->copy_person_record((u8 *)value_8);
                    ((ClubRecords2 *)(u32)((u8 *)&text + 439))->copy_match_record((ClubRecords2 *)(season_record + 439));
                    value_7 = season_record + 471;
                    *(s8 *)((u8 *)&text + 470) = *(s8 *)(season_record + 470);
                    ((ClubRecords3 *)(u32)((u8 *)&text + 471))->copy_person_record((u8 *)value_7);
                    value_6 = season_record + 497;
                    *(s16 *)((u8 *)&text + 495) = *(s16 *)(season_record + 495);
                    ((ClubRecords3 *)(u32)((u8 *)&text + 497))->copy_rating_record((u8 *)value_6);
                    ((ClubRecords4 *)(u32)((u8 *)&text + 528))->copy_single_streak_record((u8 *)(season_record + 528));
                    ((ClubRecords3 *)(u32)((u8 *)&text + 555))->copy_pair_streak_record((u8 *)(season_record + 555));
                    ((ClubRecords2 *)(u32)((u8 *)&text + 583))->copy_count_record((u8 *)(season_record + 583));
                    ((ClubRecords2 *)(u32)((u8 *)&text + 609))->copy_count_record((u8 *)(season_record + 609));
                    ((ClubRecords2 *)(u32)((u8 *)&text + 635))->copy_match_record_comp_stats((Date *)(season_record + 635));
                    ((ClubRecords2 *)(u32)((u8 *)&text + 698))->copy_match_record_comp_stats((Date *)(season_record + 698));
                    ((ClubRecords2 *)(u32)((u8 *)&text + 761))->copy_count_record((u8 *)(season_record + 761));
                    ((ClubRecords3 *)(u32)((u8 *)&text + 787))->copy_transfer_record((ClubRecords3 *)(season_record + 787));
                    ((ClubRecords3 *)(u32)((u8 *)&text + 828))->copy_transfer_record((ClubRecords3 *)(season_record + 828));
                    value_5 = season_record + 869;
                    *(s32 *)((u8 *)&text + 869) = *(s32 *)(season_record + 869);
                    value_4 = season_record + 875;
                    *(s16 *)((u8 *)&text + 873) = *(s16 *)(value_5 + 4);
                    *(s32 *)((u8 *)&text + 875) = *(s32 *)value_4;
                    value_3 = season_record + 881;
                    *(s16 *)((u8 *)&text + 879) = *(s16 *)(value_4 + 4);
                    ((ClubRecords3 *)(u32)((u8 *)&text + 881))->copy_fan_player_record((u8 *)value_3);
                    ((FileLlist *)*(s32 *)this)->append_file_record(value_2 + 8, value_2 + 12, (char *)(u8 *)&frame__8);
                    clear_club_record(season_record);
                }
                value = 0;
            L50_l:;
                ;
                *(s16 *)(value_2 + 104) += 1;
                *(s8 *)(value_2 + 16) = 0;
                *(s8 *)(value_2 + 17) = 0;
                *(s32 *)(value_2 + 20) = value;
                *(s32 *)(value_2 + 24) = value;
                *(s32 *)(value_2 + 44) = value;
                *(s32 *)(value_2 + 64) = value;
                *(s32 *)(value_2 + 84) = value;
            }
        }
        ((T *)(u32)((u8 *)&text + 828))->do_nothing();
        ((T *)(u32)((u8 *)&text + 787))->do_nothing();
        ((T *)(u32)((u8 *)&text + 698))->do_nothing();
        ((T *)(u32)((u8 *)&text + 635))->do_nothing();
        ((T *)(u32)((u8 *)&text + 414))->do_nothing();
        ((T *)(u32)((u8 *)&text + 340))->do_nothing();
        ((T *)(u32)((u8 *)&text + 320))->do_nothing();
        ((T *)(u32)((u8 *)&text + 300))->do_nothing();
        ((T *)(u32)((u8 *)&text + 280))->do_nothing();
        result = 1;
    }
    return result;
}
