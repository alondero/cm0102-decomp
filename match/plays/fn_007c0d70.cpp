#include "game.h"
struct T {
    s32 get_area_stats(s32, s32);  // fn_007c3920
    s32 create_area_stats(s32, s32);  // fn_007c5d80
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2c74;
#pragma optimize("p", on)
#pragma pack(1)

u32 PlayerStats2::record_match_stats(s32 fixture, char *match_sheet)
{
    struct Frame {
        u8 unused[512];
        char file_type[256];
        char file_name[260];
        u8 unused_2[4];
    } frame;
    s32 side;
    s32 value;
    s32 i;
    MatchScreens *entry;
    s32 value_2;
    s32 history_entry;
    u8 value_3;
    s32 value_4;
    s32 contract;
    Person *person;
    s32 person_id;
    s32 competition_id;
    s8 stats_type;
    s32 pass_index;
    s32 value_5;
    s8 minute_came_on;
    s32 value_6;
    s8 minute_went_off;
    s8 value_7;
    s8 minute_went_off_2;
    s32 area_stats;
    s8 value_8;
    s32 value_9;
    s8 area;
    Player *player_data;
    s32 player_index;
    s32 competition_id_2;
    s8 value_10;
    s32 value_11;
    s32 team_id;
    s32 value_12;
    side = 0;
    if (fixture == 0) {
        {
            {
                REPORT_ERROR(player_stats_source, 652);
                return 0;
            }
        }
    }
    if (match_sheet == 0) {
        {
            char unused_3[256];
            {
                char unused_4[256];
                REPORT_ERROR(player_stats_source, 660);
                return 0;
            }
        }
    }
    if (*(s32 *)fixture == -2) {
        stats_type = random_below(9) != 0 ? 2 : 3;
    }
    do {
        if (*(s32 *)fixture != -2) {
            if (side == 0) {
                team_id = *(s32 *)(fixture + 28);
            } else {
                team_id = *(s32 *)(fixture + 32);
            }
            if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(fixture + 20)) != 0) {
                stats_type = is_human_club((Club *)*(s32 *)(fixture + 28)) != 0 ? 5 : 1;
            } else {
                value_12 = *(s32 *)*(s32 *)(fixture + 20);
                if (value_12 != RESERVE && value_12 != UNDER_21_INTERNATIONAL && value_12 != _B_INTERNATIONAL && (team_id != *(s32 *)(fixture + 28) || *(s8 *)(fixture + 64) != 0) && (team_id != *(s32 *)(fixture + 32) || *(s8 *)(fixture + 65) != 0)) {
                    competition_id_2 = *(s32 *)fixture;
                    value_11 = *(s32 *)(g_00adadfc + competition_id_2 * 4);
                    if (value_11 == 0) {
                        {
                            char file_name_2[256];
                            {
                                char file_type_2[256];
                                split_path(player_stats_source, 0, 0, file_name_2, file_type_2);
                                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x103a);
                            }
                        }
                        show_message(error_title, message_text, 0);
                    } else {
                        value_10 = *(s8 *)(value_11 + 66);
                        if (value_10 == 4) {
                            stats_type = 5;
                            goto L37_l;
                        }
                        if (value_10 == 2) {
                            stats_type = 4;
                            goto L37_l;
                        }
                        if (value_10 == 1) {
                            stats_type = has_club_league_table(competition_id_2) != 0 ? 2 : 3;
                            goto L37_l;
                        }
                        split_path(player_stats_source, 0, 0, frame.file_name, frame.file_type);
                        print_to_text(message_text, error_format, version_text(), frame.file_name, frame.file_type, 0x105d);
                        show_message(error_title, message_text, 0);
                    }
                    left_button_down = 0;
                    stats_type = 2;
                } else {
                    stats_type = 1;
                }
            }
        }
    L37_l:;
        ;
        value_2 = side * 1573;
        value_9 = (s32)match_sheet - value_2 + 1860;
        i = 0;
        entry = (MatchScreens *)(value_2 + (s32)match_sheet + 400);
        value = side;
        while (i < 20) {
            if (i <= 10 || entry->minute_came_on != -1) {
                person_id = *(s32 *)entry;
                if (person_id != -1) {
                    player_index = entry->club_id;
                    if (player_index != -1) {
                        person = (Person *)(*(s32 *)g_00ae23bc + person_id * 110);
                        if (person != 0 && *(s32 *)person >= person_count) {
                            value = side;
                        } else {
                            player_data = &players[player_index];
                            if (match_sheet[76] != 0) {
                                this->field_20 = (double)entry->match_rating + this->field_20;
                                this->field_28 += 1.0;
                            } else {
                                this->rating_total = (double)entry->match_rating + this->rating_total;
                                this->rating_count += 1.0;
                            }
                            pass_index = 1;
                            while (pass_index <= 2) {
                                if (pass_index == 1) {
                                    if (stats_type != 6) {
                                        area = stats_type;
                                        goto L52_l;
                                    }
                                    area = stats_type;
                                } else {
                                    area = 6;
                                }
                                if (stats_type == 5 || stats_type == 1) {
                                    goto L76_l;
                                }
                            L52_l:;
                                ;
                                area_stats = ((T *)this)->get_area_stats((s32)player_data, area);
                                if (area_stats == 0) {
                                    area_stats = ((T *)this)->create_area_stats((s32)player_data, area);
                                }
                                *(s8 *)area_stats += 1;
                                if (i > 10) {
                                    *(s8 *)(area_stats + 1) += 1;
                                }
                                *(s8 *)(area_stats + 2) += entry->field_21;
                                *(s8 *)(area_stats + 3) += entry->field_22;
                                *(s8 *)(area_stats + 4) += entry->field_23;
                                *(s8 *)(area_stats + 5) += entry->field_24;
                                *(s8 *)(area_stats + 6) += entry->field_27;
                                *(s8 *)(area_stats + 7) += *(s8 *)(value_2 + (s32)match_sheet + 287);
                                *(s8 *)(area_stats + 8) += *(s8 *)value_9;
                                if (*(u8 *)(value_2 + (s32)match_sheet + 287) > *(u8 *)value_9) {
                                    *(s8 *)(area_stats + 9) += 1;
                                }
                                if (*(u8 *)(value_2 + (s32)match_sheet + 287) < *(u8 *)value_9) {
                                    *(s8 *)(area_stats + 10) += 1;
                                }
                                *(s8 *)(area_stats + 11) += entry->field_2c;
                                *(s8 *)(area_stats + 12) += entry->field_2d;
                                if (entry->club_id == *(s32 *)(match_sheet + 60)) {
                                    *(s8 *)(area_stats + 13) += 1;
                                }
                                *(s16 *)(area_stats + 14) += entry->match_rating;
                                *(s16 *)(area_stats + 16) += *(u8 *)&entry->field_3e;
                                *(s16 *)(area_stats + 18) += *(u8 *)&entry->field_3f;
                                *(s16 *)(area_stats + 20) += *(u8 *)&entry->field_42;
                                *(s16 *)(area_stats + 22) += *(u8 *)&entry->field_28;
                                *(s16 *)(area_stats + 24) += *(u8 *)&entry->field_25;
                                *(s16 *)(area_stats + 26) += *(u8 *)&entry->field_26;
                                if (i < 11) {
                                    value_8 = entry->field_34;
                                    if (value_8 > -1) {
                                        *(s32 *)(area_stats + 28) += value_8;
                                        goto L76_l;
                                    }
                                    minute_went_off_2 = entry->minute_went_off;
                                    if (minute_went_off_2 > -1) {
                                        value_5 = minute_went_off_2;
                                    } else {
                                        *(s32 *)(area_stats + 28) += *(s16 *)(match_sheet + 77);
                                        goto L76_l;
                                    }
                                } else {
                                    minute_came_on = entry->minute_came_on;
                                    if (minute_came_on != -1) {
                                        value_7 = entry->field_34;
                                        if (value_7 > -1) {
                                            value_6 = value_7;
                                        } else {
                                            minute_went_off = entry->minute_went_off;
                                            value_6 = minute_went_off;
                                            if (minute_went_off <= -1) {
                                                value_6 = *(s16 *)(match_sheet + 77);
                                            }
                                        }
                                        value_5 = value_6 - minute_came_on;
                                    } else {
                                        goto L76_l;
                                    }
                                }
                                *(s32 *)(area_stats + 28) += value_5;
                            L76_l:;
                                ;
                                pass_index++;
                            }
                            history_entry = this->season_records + entry->club_id * 39;
                            if (stats_type != 2) {
                                competition_id = *(s32 *)fixture;
                                if (competition_id <= -1 || has_club_league_table(competition_id) == 0) {
                                    goto L83_l;
                                }
                            }
                            *(s16 *)(history_entry + 32) += 1;
                            *(s16 *)(history_entry + 34) += *(u8 *)&entry->field_21;
                            if (contract_manager_2->find_second_contract(person) == 0 && contract_manager_2->find_contract(person) != 0) {
                                contract = (s32)contract_manager_2->find_contract(person);
                                *(s16 *)(contract + 59) += 1;
                            }
                        L83_l:;
                            ;
                            value_3 = *(u8 *)(history_entry + 37);
                            value_4 = history_entry + 38;
                            *(s8 *)(history_entry + 36) = value_3 * 16 | ((Bits4_4 *)(history_entry + 36))->field;
                            *(s8 *)(history_entry + 37) = *(s8 *)value_4 * 16 | value_3 >> 4;
                            ((Bits0_4 *)(history_entry + 38))->field = ((Bits0_4 *)(s32)&entry->match_rating)->field;
                            value = side;
                        }
                    }
                }
            }
            i++;
            entry = (MatchScreens *)((s32)entry + 73);
        }
        side = value + 1;
    } while (side < 2);
    return 1;
}
