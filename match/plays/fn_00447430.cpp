#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 club_records_source[];  // g_0098b6a0
extern "C" s32 competition_count_2;  // g_00ae2378
extern "C" s32 competitions;  // g_00ae23d0
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
s32 is_human_club(s32);  // fn_0053b900
void show_message(s32, s32, s32);  // fn_005e8290
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
s16 get_club_season_year(s32);  // fn_00669950
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct T {
    u32 update_league_position_records(s32, s32);  // fn_00447430
    s32 is_record_tracked(s32, s32, s32);  // fn_00449590
    s32 get_all_time_record(s32, s32);  // fn_00452710
    s32 get_season_record(s32, s32);  // fn_004528d0
    void queue_record_news(s32, s32);  // fn_00452cb0
    s32 get_stage(s32);  // fn_0048d200
    void clear_table(s32);  // fn_006827d0
};

u32 T::update_league_position_records(s32 competition, s32 update_all_time)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 table;
    s32 stage;
    s32 value;
    s32 row;
    s32 club;
    s32 value_2;
    s32 unused;
    s32 unused_2;
    s32 i;
    s32 value_3;
    s32 unused_3;
    s32 value_4;
    s16 club_season_year;
    s32 all_time_record;
    s32 competition_id;
    u8 position;
    s32 value_5;
    s32 value_6;
    s32 season_record;
    s32 value_7;
    s32 unused_4;
    s32 j;
    s32 value_8;
    s32 unused_5;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    if (competition == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)club_records_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1257);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    if (*(s8 *)(competition + 68) != -1) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)club_records_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 1265);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    competition_id = *(s32 *)*(s32 *)(competition + 4);
    table = competition;
    while (1) {
        ((T *)table)->clear_table(0);
        for (row = 0; row < *(s16 *)(table + 62); row++) {
            value_2 = *(s32 *)(table + 177) + row * 59;
            if (*(s8 *)(value_2 + 17) != 0) {
                club = *(s32 *)value_2;
                if (club != 0) {
                    season_record = ((T *)self)->get_season_record(club, 1);
                    all_time_record = ((T *)self)->get_all_time_record(club, 1);
                    value_4 = *(s32 *)(self + 28) + *(s32 *)club * 106;
                    club_season_year = get_club_season_year(club);
                    position = *(u8 *)(*(s32 *)(table + 177) + row * 59 + 4);
                    if (((T *)self)->is_record_tracked(1, club, 1) != 0) {
                        value_11 = *(s32 *)(season_record + 1);
                        if (value_11 >= 0) {
                            value_10 = competitions;
                            if (*(s16 *)(competition_id * 107 + value_10 + 105) <= *(s16 *)(value_11 * 107 + value_10 + 105) && (competition_id != value_11 || position >= *(u8 *)season_record)) {
                                goto L19_l;
                            }
                        }
                        *(s8 *)season_record = position;
                        *(s32 *)(season_record + 1) = competition_id;
                        *(s16 *)(season_record + 5) = 0;
                        value_10 = competitions;
                    L19_l:;
                        ;
                        if (update_all_time != 0) {
                            value_9 = *(s32 *)(all_time_record + 1);
                            if (value_9 < 0 || value_9 > competition_count_2 || *(s16 *)(competition_id * 107 + value_10 + 105) > *(s16 *)(value_9 * 107 + value_10 + 105) || competition_id == value_9 && position < *(u8 *)all_time_record) {
                                *(s8 *)all_time_record = position;
                                *(s32 *)(all_time_record + 1) = competition_id;
                                *(s16 *)(all_time_record + 5) = club_season_year;
                                if ((is_managed_by_human(club, 0, 1, 0, 0) != 0 || is_human_club(club) != 0) && *(s16 *)(value_4 + 104) >= 5) {
                                    value_8 = *(s32 *)(self + 36);
                                    for (j = 0; j < *(s32 *)(self + 44); j++) {
                                        if (*(s32 *)value_8 == *(s32 *)club && *(s8 *)(value_8 + 4) == 1) {
                                            goto L34_l;
                                        }
                                        value_8 += 6;
                                    }
                                    ((T *)self)->queue_record_news(*(s32 *)club, 1);
                                }
                            }
                        }
                    }
                L34_l:;
                    ;
                    if (((T *)self)->is_record_tracked(2, club, 1) != 0) {
                        value_7 = *(s32 *)(season_record + 8);
                        if (value_7 >= 0) {
                            value_6 = competitions;
                            if (*(s16 *)(competition_id * 107 + value_6 + 105) >= *(s16 *)(value_7 * 107 + value_6 + 105) && (competition_id != value_7 || position <= *(u8 *)(season_record + 7))) {
                                goto L40_l;
                            }
                        }
                        *(s8 *)(season_record + 7) = position;
                        *(s32 *)(season_record + 8) = competition_id;
                        *(s16 *)(season_record + 12) = 0;
                        value_6 = competitions;
                    L40_l:;
                        ;
                        if (update_all_time != 0) {
                            value_5 = *(s32 *)(all_time_record + 8);
                            if (value_5 < 0 || value_5 > competition_count_2 || *(s16 *)(competition_id * 107 + value_6 + 105) < *(s16 *)(value_5 * 107 + value_6 + 105) || competition_id == value_5 && position > *(u8 *)(all_time_record + 7)) {
                                *(s8 *)(all_time_record + 7) = position;
                                *(s32 *)(all_time_record + 8) = competition_id;
                                *(s16 *)(all_time_record + 12) = club_season_year;
                                if ((is_managed_by_human(club, 0, 1, 0, 0) != 0 || is_human_club(club) != 0) && *(s16 *)(value_4 + 104) >= 5) {
                                    value_3 = *(s32 *)(self + 36);
                                    for (i = 0; i < *(s32 *)(self + 44); i++) {
                                        if (*(s32 *)value_3 == *(s32 *)club && *(s8 *)(value_3 + 4) == 2) {
                                            goto L55_l;
                                        }
                                        value_3 += 6;
                                    }
                                    ((T *)self)->queue_record_news(*(s32 *)club, 2);
                                }
                            }
                        }
                    }
                }
            }
        L55_l:;
            ;
        }
        value = *(s8 *)(table + 68);
        if (value < *(s32 *)(competition + 48)) {
            stage = ((T *)competition)->get_stage(value + 1);
            if (*(s8 *)(stage + 67) == 2 && *(s16 *)(stage + 62) == *(s16 *)(table + 62)) {
                table = stage;
            } else {
                break;
            }
        } else {
            break;
        }
    }
    return 1;
}
