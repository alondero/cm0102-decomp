// player_stats.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007bfbd0 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(push, 1)
struct E { u8 a[4]; s32 date; u8 b[12]; u32 flags; u8 c[2]; };
#pragma pack(pop)

u8 filter_competitive_entries(s8 count, Preferences *entries, Club *club, s32 out_entries)
{
    s8 n = 0;
    if (count == 0 || entries == 0 || club == 0) {
        return 0;
    }
    E *src = (E *)entries;
    E *dst = (E *)out_entries;
    for (s32 i = 0; i < count; i++) {
        if (src[i].date >= 0 && src[i].date <= person_count && (src[i].flags & 0x40000) == 0 && (src[i].flags & 0x400) != 0) {
            dst[n++] = src[i];
        }
    }
    return n;
}

// fn_007bfc50 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(push, 1)
struct E { u8 a[4]; s32 date; u8 b[12]; u32 flags; u8 c[2]; };
#pragma pack(pop)

u8 filter_competitive_entries_player_stats(s8 count, Preferences *entries, Club *club, s32 out_entries)
{
    s8 n = 0;
    if (count == 0 || entries == 0 || club == 0) {
        return 0;
    }
    E *src = (E *)entries;
    E *dst = (E *)out_entries;
    for (s32 i = 0; i < count; i++) {
        if (src[i].date >= 0 && src[i].date <= person_count && (src[i].flags & 0x40000) == 0 && (src[i].flags & 0x100) != 0) {
            dst[n++] = src[i];
        }
    }
    return n;
}

// fn_007bfcd0 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(push, 1)
struct E { u8 a[4]; s32 date; u8 b[12]; u32 flags; u8 c[2]; };
#pragma pack(pop)

u8 filter_competitive_entries_2(s8 count, Preferences *entries, Club *club, s32 out_entries)
{
    s8 n = 0;
    if (count == 0 || entries == 0 || club == 0) {
        return 0;
    }
    E *src = (E *)entries;
    E *dst = (E *)out_entries;
    for (s32 i = 0; i < count; i++) {
        if (src[i].date >= 0 && src[i].date <= person_count && (src[i].flags & 0x40000) == 0 && (src[i].flags & 0x200) != 0) {
            dst[n++] = src[i];
        }
    }
    return n;
}

// fn_007bfd50 plays alone
#include "game.h"
#include "classes.h"

namespace here {
    void close_file_search(s32);  // fn_004c0c10
    void format_person_name(s32, s32, s32, s32);  // fn_0053dba0
    void shut_down_game();  // fn_005cc7d0
    void show_message(s32, s32, s32);  // fn_005e8290
    void format_text(s32, s32, ...);  // fn_0066f4e0
    void delete_object(s32);  // fn_00944c94
    void print_to_text(s32, s32, ...);  // fn_00944c9f
    __declspec(noreturn) void exit_program(s32);  // fn_00945934
    void compare_language_records();  // fn_007c6d40
    void compare_history_entries_player_stats();  // fn_007c6d90
    void compare_season_records();  // fn_007c6de0
}

void before() {}

struct Bits0_3 {
    u8 field : 3;
};
extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
extern "C" void sort_array(s32, s32, s32, s32);  // fn_00945333
extern "C" s32 find_substring(s32, s32);  // fn_00945a60
extern "C" s64 search_sorted_array(s32, s32, s32, s32, s32);  // fn_00946464
extern "C" s32 *memset(s32 *, s32, u32);
struct FileListObject { u8 body[0x8]; FileListObject(s32, s32); };  // fn_0058e280
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
struct T {
    void record_player_totals(s32, s32, s16, s16);  // fn_00448cb0
    s16 get_days_since(s32, s32);  // fn_0054cdb0
    void append_file_records(s32, s32, s32);  // fn_0058e9b0
    void delete_all_items();  // fn_0068d040
    s32 append_item(s32, s32);  // fn_0068d0d0
    s32 init_player_stats(s32);  // fn_007bfd50
    s32 load_player_stats(s32);  // fn_007c48b0
    s16 get_native_language_score(s32, s8);  // fn_007c6930
    s64 add_language_record(s32, s8, s8, s32);  // fn_007c6a30
    void send_message_packet(s32, s32, s32, s32);  // fn_00802f80
};
#pragma pack(1)

#pragma optimize("p", on)

s32 T::init_player_stats(s32 save_path)
{
    struct Frame {
        char text_0[16];
        u8 unused_10[68];
        char text_54[256];
        char text_154[254];
        s16 part_252;
        char text_254[200];
        char text_31c[200];
        u8 unused_3e4[256];
        char text_4e4[260];
        u8 unused_5e8[256];
        char text_6e8[276];
        u8 unused_7fc[12];
    } locals;
    s32 self = (s32)this;
    u8 frame[43];
    s32 list;
    s32 saved_history_list;
    s32 entry;
    s32 owner_player;
    s32 history_owner;
    StaffHistory *scanned_history;
    s32 histories_base;
    s32 count;
    s32 count_2;
    s32 record_club_id;
    s32 totals_owner_club;
    double number;
    double number_2;
    s16 accumulated_days;
    s32 days_slot_address;
    s8 club_language;
    s32 record_club_nation;
    u16 current_year;
    s32 joined_check_club;
    s32 owner_second_nation;
    s32 result;
    s8 season_flags;
    s32 last_season_year;
    s8 second_item_flags;
    s32 last_second_item;
    s8 first_item_flags;
    s32 result_2;
    StaffHistory *season_history;
    Club *season_club;
    s32 value_22;
    s8 summed_level;
    s8 level;
    s32 days_level_steps;
    s32 fluency_threshold;
    s16 language_days;
    s8 language;
    s64 known_language_record;
    s32 person;
    s32 known_language_count;
    s32 known_languages;
    s16 days_since;
    s32 previous_owner_nation;
    s32 previous_owner_club;
    s16 scanned_year;
    s32 count_3;
    s8 previous_goals;
    s8 previous_appearances;
    s8 previous_on_loan;
    s32 previous_club;
    s16 previous_year;
    s32 previous_person_id;
    s32 previous_history_id;
    s16 goals;
    StaffHistory *totals_history;
    s32 history_byte_offset;
    s16 appearances;
    s32 club;
    s32 totals_club;
    s32 person_2;
    s32 drive;
    s32 player;
    s32 reported_person;
    s32 history_club;
    s32 history_person;
    s32 person_count_done;
    s8 level_2;
    Person *person_3;
    s8 years_at_club;
    s8 language_2;
    s32 employer_nation;
    Club *employer_club;
    s32 found_language_record;
    s8 raised_record_level;
    s32 language_record_count;
    s32 language_records;
    s32 key_person_id;
    s8 language_3;
    s8 level_3;
    s32 exposure_level_steps;
    s32 language_threshold;
    s16 exposure;
    s32 i;
    s32 memory;
    s32 player_total;
    s32 memory_2;
    s32 new_history_file;
    s32 drive_offset_copy;
    s8 drive_offset;
    s32 drive_path;
    drive = 0;
    goals = 0;
    appearances = 0;
    *(s32 *)(locals.text_0 + 8) = 0;
    while (1) {
        if (GetLogicalDriveStringsA(200, (u32)locals.text_254) != 0) {
            drive_offset = 0;
            if (*(s8 *)&locals.text_254 != 0) {
                drive_path = (u32)locals.text_254;
                do {
                    if (GetDriveTypeA(drive_path) == 5) {
                        here::print_to_text((u32)locals.text_4e4, (u32)cd_executable_path_format, drive_path, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                        if (find_first_matching_file((char *)((u32)locals.text_4e4), (FileSearch *)((u32)locals.text_6e8), 0) != 0) {
                            here::close_file_search((u32)locals.text_6e8);
                        } else {
                            again:;
                            new_history_file = (u32)new FileListObject((s32)build_file_path((char *)((u32)data_folder), (char *)((u32)stats_history_file_name)), 43);
                            *(s32 *)self = new_history_file;
                            if (new_history_file == 0) {
                                {
                                    u8 file_name[256];
                                    u8 file_type[256];
                                    split_path((char *)((u32)player_stats_source), (char *)0, (char *)0, (char *)((s32)file_name), (char *)((s32)file_type));
                                    here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name, file_type, 94);
                                    here::show_message((u32)error_title, (u32)message_text, 0);
                                    *(s32 *)&left_button_down = 0;
                                }
                                here::shut_down_game();
                                do_nothing_at_all();
                                here::exit_program(-1);
                            }
                            if (save_path == 0 || ((T *)self)->load_player_stats(save_path) == 0) {
                                *(s32 *)(self + 8) = 100;
                                *(s32 *)(self + 12) = 0;
                                *(s32 *)(self + 56) = 0;
                                memory_2 = allocate(3200);
                                *(s32 *)(self + 4) = memory_2;
                                if (memory_2 == 0) {
                                    {
                                        u8 file_name_1[256];
                                        u8 file_type_2[256];
                                        split_path((char *)((u32)player_stats_source), (char *)0, (char *)0, (char *)((s32)file_name_1), (char *)((s32)file_type_2));
                                        here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_1, file_type_2, 121);
                                        here::show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)&left_button_down = 0;
                                    }
                                    here::shut_down_game();
                                    do_nothing_at_all();
                                    here::exit_program(-1);
                                }
                                player_total = player_count;
                                *(s32 *)(self + 52) = player_total;
                                memory = allocate(player_total * 39);
                                *(s32 *)(self + 48) = memory;
                                if (memory == 0) {
                                    {
                                        u8 file_name_3[256];
                                        u8 file_type_4[256];
                                        split_path((char *)((u32)player_stats_source), (char *)0, (char *)0, (char *)((s32)file_name_3), (char *)((s32)file_type_4));
                                        here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_3, file_type_4, 133);
                                        here::show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)&left_button_down = 0;
                                    }
                                    here::shut_down_game();
                                    do_nothing_at_all();
                                    here::exit_program(-1);
                                }
                                count = *(s32 *)(self + 52);
                                *(s32 *)(self + 32) = 0;
                                *(s32 *)(self + 16) = 0;
                                *(s32 *)(self + 36) = 0x40854000;
                                *(s32 *)(self + 20) = 0x40854000;
                                *(s32 *)(self + 40) = 0;
                                *(s32 *)(self + 24) = 0;
                                *(s32 *)(self + 44) = 0x40590000;
                                *(s32 *)(self + 28) = 0x40590000;
                                i = 0;
                                if (count > 0) {
                                    count = 0;
                                    do {
                                        entry = count + *(s32 *)(self + 48);
                                        i++;
                                        count += 39;
                                        *(s32 *)entry = -1;
                                        *(s32 *)(entry + 4) = -1;
                                        *(s32 *)(entry + 8) = -1;
                                        *(s32 *)(entry + 12) = -1;
                                        *(s32 *)(entry + 16) = -1;
                                        *(s32 *)(entry + 20) = -1;
                                        *(s32 *)(entry + 24) = -1;
                                        *(s32 *)(entry + 28) = -1;
                                        *(s16 *)(entry + 32) = 0;
                                        *(s16 *)(entry + 34) = 0;
                                        *(s8 *)(entry + 38) = 0;
                                        *(s8 *)(entry + 37) = 0;
                                        *(s8 *)(entry + 36) = 0;
                                    } while (i < *(s32 *)(self + 52));
                                }
                                *(s32 *)(self + 60) = 0;
                                *(s32 *)(self + 64) = 0;
                                *(s32 *)(self + 68) = 0;
                                person_3 = (Person *)(*(s32 *)&persons);
                                person_count_done = 0;
                                if (*(s32 *)&person_count > 0) {
                                    do {
                                        language_threshold = -((u16)person_3->adaptability * 10) + 200;
                                        *(s32 *)(locals.text_0 + 12) = language_threshold;
                                        for (language_3 = 1; language_3 <= 64; language_3++) {
                                            exposure = ((T *)self)->get_native_language_score((s32)person_3, language_3);
                                            if (exposure != 0 && exposure >= (s16)language_threshold) {
                                                level_3 = 10;
                                                exposure_level_steps = (exposure - (s16)language_threshold) / 50;
                                                if (exposure_level_steps <= 10) {
                                                    level_3 = exposure_level_steps;
                                                }
                                                ((T *)self)->add_language_record((s32)person_3, language_3, level_3, 0);
                                            }
                                        }
                                        if ((s32)person_3->player == 0 && (s32)person_3->non_player != 0) {
                                            employer_club = (Club *)((s32)person_3->club);
                                            if (employer_club != 0) {
                                                employer_nation = (s32)employer_club->nation;
                                                if (employer_nation != 0 && employer_nation != (s32)person_3->nation) {
                                                    years_at_club = *(s8 *)&game_start_year - *(s8 *)((s32)person_3 + 64);
                                                    if (years_at_club >= 0) {
                                                        if (years_at_club > 10) {
                                                            years_at_club = 10;
                                                        } else if (years_at_club == 0) {
                                                            goto go_on;
                                                        }
                                                        level_2 = (s32)((double)years_at_club * (double)person_3->adaptability * 0.05);
                                                        language_2 = ((Nation *)employer_nation)->first_language;
                                                        language_records = *(s32 *)(self + 60);
                                                        if (language_records == 0) {
                                                            ((T *)self)->add_language_record((s32)person_3, language_2, level_2, 1);
                                                        } else {
                                                            key_person_id = person_3->id;
                                                            *(s8 *)(locals.text_0 + 4) = language_2;
                                                            language_record_count = *(s32 *)(self + 68);
                                                            *(s32 *)locals.text_0 = key_person_id;
                                                            found_language_record = search_sorted_array((u32)locals.text_0, language_records, language_record_count, 6, (u32)here::compare_language_records);
                                                            if (found_language_record != 0) {
                                                                raised_record_level = *(s8 *)(found_language_record + 5) += level_2;
                                                                if (raised_record_level > 10) {
                                                                    *(s8 *)(found_language_record + 5) = 10;
                                                                }
                                                            } else {
                                                                ((T *)self)->add_language_record((s32)person_3, language_2, level_2, 1);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        go_on:;
                                        count = *(s32 *)&person_count;
                                        person_count_done++;
                                        person_3++;
                                    } while (person_count_done < count);
                                    drive = 0;
                                }
                                sort_array(*(s32 *)(self + 60), *(s32 *)(self + 68), 6, (u32)here::compare_language_records);
                                if (find_substring((u32)command_line_options, (u32)init_player_stats_text_1) == 0 && is_player_config_loaded == 0 && use_real_players != 0) {
                                    if ((*(s32 *)&staff_histories) == drive) {
                                        {
                                            u8 file_name_5[256];
                                            u8 file_type_6[256];
                                            split_path((char *)((u32)player_stats_source), (char *)drive, (char *)drive, (char *)((s32)file_name_5), (char *)((s32)file_type_6));
                                            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_5, file_type_6, 239);
                                            here::show_message((u32)error_title, (u32)message_text, drive);
                                            *(s32 *)&left_button_down = drive;
                                        }
                                    } else {
                                        here::format_text((u32)locals.text_31c, (u32)credits_special_thanks_text_27);
                                        sort_array((*(s32 *)&staff_histories), staff_history_count, 17, (u32)here::compare_history_entries_player_stats);
                                        person_2 = 0;
                                        club = 0;
                                        if (staff_history_count - 1 >= 0) {
                                            history_byte_offset = 0;
                                            totals_club = 0;
                                            do {
                                                if (drive % 500 == 0) {
                                                    ((T *)(u32)&screens)->send_message_packet((u32)locals.text_31c, drive + 1, staff_history_count * 2, -1);
                                                }
                                                totals_history = (StaffHistory *)(history_byte_offset + (*(s32 *)&staff_histories));
                                                if (totals_history->goals != 0 && totals_history->appearances == 0) {
                                                    totals_history->goals = 0;
                                                }
                                                history_person = totals_history->person_id;
                                                if (history_person != 0 && *(s32 *)(history_person + 97) != 0) {
                                                    history_club = (s32)totals_history->club;
                                                    if (history_club != 0) {
                                                        if (history_person != person_2 || history_club != club) {
                                                            if (person_2 != 0 && club != 0) {
                                                                ((T *)(*(s32 *)&club_records))->record_player_totals(person_2, club, appearances, goals);
                                                            }
                                                            totals_club = (s32)totals_history->club;
                                                            person_2 = totals_history->person_id;
                                                            appearances = 0;
                                                            goals = 0;
                                                            club = totals_club;
                                                        }
                                                        if (find_substring((u32)command_line_options, (u32)init_player_stats_text_2) != 0) {
                                                            reported_person = totals_history->person_id;
                                                            if (reported_person != 0) {
                                                                player = *(s32 *)(reported_person + 97);
                                                                if (player != 0 && get_player_position_mask((Player *)player) == 1 && *(u8 *)((s32)totals_history + 16) >= 6) {
                                                                    here::print_to_text((u32)text_buffer, (u32)init_player_stats_text_3);
                                                                    here::format_person_name(totals_history->person_id, (u32)text_buffer + strlen((char *)((s8 *)text_buffer)), 2000, 1);
                                                                    strcat((char *)((s8 *)text_buffer), (char *)((s8 *)line_break));
                                                                    {
                                                                        u8 file_name_7[256];
                                                                        u8 file_type_8[256];
                                                                        split_path((char *)((u32)player_stats_source), (char *)0, (char *)0, (char *)((s32)file_name_7), (char *)((s32)file_type_8));
                                                                        here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_7, file_type_8, 313);
                                                                        here::show_message((u32)error_title, (u32)message_text, 0);
                                                                        *(s32 *)&left_button_down = 0;
                                                                    }
                                                                    club = totals_club;
                                                                }
                                                            }
                                                        }
                                                        appearances += *(u8 *)((s32)totals_history + 15);
                                                        goals += *(u8 *)((s32)totals_history + 16);
                                                    }
                                                }
                                                drive++;
                                                history_byte_offset += 17;
                                            } while (drive <= staff_history_count - 1);
                                            if (person_2 != 0 && club != 0) {
                                                ((T *)(*(s32 *)&club_records))->record_player_totals(person_2, club, appearances, goals);
                                            }
                                        }
                                        sort_array((*(s32 *)&staff_histories), staff_history_count, 17, (u32)here::compare_season_records);
                                        count_3 = 1;
                                        if (staff_history_count - 2 > 1) {
                                            do {
                                                previous_person_id = *(s32 *)(count_3 * 17 + (*(s32 *)&staff_histories) - 13);
                                                if (previous_person_id == ((StaffHistory *)(count_3 * 17 + (*(s32 *)&staff_histories)))->person_id) {
                                                    previous_year = *(s16 *)(count_3 * 17 + (*(s32 *)&staff_histories) - 9);
                                                    if (previous_year != *(s16 *)(count_3 * 17 + (*(s32 *)&staff_histories) + 25) && previous_year == ((StaffHistory *)(count_3 * 17 + (*(s32 *)&staff_histories)))->year) {
                                                        previous_club = *(s32 *)(count_3 * 17 + (*(s32 *)&staff_histories) - 7);
                                                        if (previous_club != (s32)((StaffHistory *)(count_3 * 17 + (*(s32 *)&staff_histories)))->club && previous_club == *(s32 *)(count_3 * 17 + (*(s32 *)&staff_histories) + 27) && previous_person_id == *(s32 *)(count_3 * 17 + (*(s32 *)&staff_histories) + 21)) {
                                                            previous_appearances = *(s8 *)(count_3 * 17 + (*(s32 *)&staff_histories) - 2);
                                                            previous_on_loan = *(s8 *)(count_3 * 17 + (*(s32 *)&staff_histories) - 3);
                                                            previous_history_id = *(s32 *)(count_3 * 17 + (*(s32 *)&staff_histories) - 17);
                                                            previous_goals = *(s8 *)(count_3 * 17 + (*(s32 *)&staff_histories) - 1);
                                                            *(s32 *)(count_3 * 17 + (*(s32 *)&staff_histories) - 17) = ((StaffHistory *)(count_3 * 17 + (*(s32 *)&staff_histories)))->id;
                                                            *(s32 *)(count_3 * 17 + (*(s32 *)&staff_histories) - 13) = ((StaffHistory *)(count_3 * 17 + (*(s32 *)&staff_histories)))->person_id;
                                                            *(s16 *)(count_3 * 17 + (*(s32 *)&staff_histories) - 9) = ((StaffHistory *)(count_3 * 17 + (*(s32 *)&staff_histories)))->year;
                                                            *(s32 *)(count_3 * 17 + (*(s32 *)&staff_histories) - 7) = (s32)((StaffHistory *)(count_3 * 17 + (*(s32 *)&staff_histories)))->club;
                                                            *(s8 *)(count_3 * 17 + (*(s32 *)&staff_histories) - 3) = ((StaffHistory *)(count_3 * 17 + (*(s32 *)&staff_histories)))->on_loan;
                                                            *(s8 *)(count_3 * 17 + (*(s32 *)&staff_histories) - 2) = ((StaffHistory *)(count_3 * 17 + (*(s32 *)&staff_histories)))->appearances;
                                                            *(s8 *)(count_3 * 17 + (*(s32 *)&staff_histories) - 1) = ((StaffHistory *)(count_3 * 17 + (*(s32 *)&staff_histories)))->goals;
                                                            ((StaffHistory *)(count_3 * 17 + (*(s32 *)&staff_histories)))->id = previous_history_id;
                                                            ((StaffHistory *)(count_3 * 17 + (*(s32 *)&staff_histories)))->person_id = previous_person_id;
                                                            ((StaffHistory *)(count_3 * 17 + (*(s32 *)&staff_histories)))->year = previous_year;
                                                            *(s32 *)(count_3 * 17 + (*(s32 *)&staff_histories) + 10) = previous_club;
                                                            ((StaffHistory *)(count_3 * 17 + (*(s32 *)&staff_histories)))->on_loan = previous_on_loan;
                                                            ((StaffHistory *)(count_3 * 17 + (*(s32 *)&staff_histories)))->appearances = previous_appearances;
                                                            ((StaffHistory *)(count_3 * 17 + (*(s32 *)&staff_histories)))->goals = previous_goals;
                                                        }
                                                    }
                                                }
                                                count_3++;
                                            } while (count_3 < staff_history_count - 2);
                                            histories_base = (*(s32 *)&staff_histories);
                                        } else {
                                            histories_base = (*(s32 *)&staff_histories);
                                        }
                                        person = 0;
                                        list = 0;
                                        if (staff_history_count > 0) {
                                            saved_history_list = 0;
                                            count_2 = 0;
                                            last_season_year = 0;
                                            result_2 = 0;
                                            do {
                                                if (count_2 % 500 == 0) {
                                                    ((T *)(u32)&screens)->send_message_packet((u32)locals.text_31c, staff_history_count + count_2 + 1, staff_history_count * 2, -1);
                                                    histories_base = (*(s32 *)&staff_histories);
                                                }
                                                scanned_history = (StaffHistory *)(count_2 * 17 + histories_base);
                                                scanned_year = scanned_history->year;
                                                if (scanned_year >= 1900 && scanned_year < *(u16 *)&game_start_year) {
                                                    history_owner = scanned_history->person_id;
                                                    if (history_owner == 0) {
                                                        if (person != 0 && list != 0) {
                                                            ((T *)*(s32 *)self)->append_file_records(entry + 24, entry + 28, list);
                                                            ((T *)list)->delete_all_items();
                                                            here::delete_object(list);
                                                            histories_base = (*(s32 *)&staff_histories);
                                                            list = 0;
                                                            saved_history_list = 0;
                                                            last_season_year = 0;
                                                            person = 0;
                                                        }
                                                    } else {
                                                        owner_player = *(s32 *)(history_owner + 97);
                                                        if (owner_player != 0) {
                                                            if (history_owner != person) {
                                                                if (list != 0) {
                                                                    ((T *)*(s32 *)self)->append_file_records(entry + 24, entry + 28, list);
                                                                    ((T *)list)->delete_all_items();
                                                                    here::delete_object(list);
                                                                    value_22 = 0;
                                                                    *(s32 *)(locals.text_0 + 8) = 0;
                                                                    result_2 = 0;
                                                                    saved_history_list = 0;
                                                                    last_season_year = 0;
                                                                } else {
                                                                    value_22 = 0;
                                                                }
                                                                entry = *(s32 *)owner_player * 39 + *(s32 *)(self + 48);
                                                                if (person != value_22) {
                                                                    fluency_threshold = *(s32 *)(locals.text_0 + 12);
                                                                    language = 1;
                                                                    while (language <= 64) {
                                                                        previous_owner_nation = *(s32 *)(person + 26);
                                                                        if (previous_owner_nation == 0) {
                                                                            break;
                                                                        }
                                                                        previous_owner_club = *(s32 *)(person + 57);
                                                                        if (previous_owner_club != 0 && *(s8 *)(*(s32 *)(previous_owner_club + 83) + 119) == language && *(s8 *)(previous_owner_nation + 119) != language) {
                                                                            days_since = *(s16 *)((u32)&locals.part_252 + language * 2);
                                                                            if (days_since <= ((T *)(u32)&game_start_date)->get_days_since(*(s32 *)(person + 62), *(s32 *)(person + 66))) {
                                                                                days_since = ((T *)(u32)&game_start_date)->get_days_since(*(s32 *)(person + 62), *(s32 *)(person + 66));
                                                                            }
                                                                            *(s16 *)((u32)&locals.part_252 + language * 2) = days_since;
                                                                            fluency_threshold = *(s32 *)(locals.text_0 + 12);
                                                                        }
                                                                        value_22 = language;
                                                                        language_days = *(s16 *)((u32)&locals.part_252 + value_22 * 2);
                                                                        if (language_days != 0 && language_days >= (s16)fluency_threshold) {
                                                                            level = 10;
                                                                            days_level_steps = (language_days - (s16)fluency_threshold) / 50;
                                                                            if (days_level_steps <= 10) {
                                                                                level = days_level_steps;
                                                                            }
                                                                            known_languages = *(s32 *)(self + 60);
                                                                            if (known_languages != 0) {
                                                                                known_language_count = *(s32 *)(self + 68);
                                                                                *(s32 *)locals.text_0 = *(s32 *)person;
                                                                                *(s8 *)(locals.text_0 + 4) = language;
                                                                                known_language_record = search_sorted_array((u32)locals.text_0, known_languages, known_language_count, 6, (u32)here::compare_language_records);
                                                                                if ((s32)known_language_record != 0) {
                                                                                    summed_level = *(s8 *)((s32)known_language_record + 5) += level;
                                                                                    if (summed_level > 10) {
                                                                                        *(s8 *)((s32)known_language_record + 5) = 10;
                                                                                    }
                                                                                } else {
                                                                                    value_22 = (s32)(((T *)self)->add_language_record(person, language, level, 1) >> 32);
                                                                                }
                                                                            } else {
                                                                                value_22 = (s32)(((T *)self)->add_language_record(person, language, level, 1) >> 32);
                                                                            }
                                                                        }
                                                                        language++;
                                                                    }
                                                                }
                                                                memset((s32 *)locals.text_254, 0, 128);
                                                                *(s32 *)(locals.text_0 + 12) = -((u16)*(s8 *)(history_owner + 86) * 10) + 200;
                                                                list = saved_history_list;
                                                            }
                                                            season_history = (StaffHistory *)(count_2 * 17 + histories_base);
                                                            memset((s32 *)(frame + 0), 0, 43);
                                                            *(s16 *)(frame + 0) = season_history->year;
                                                            season_club = (Club *)((s32)season_history->club);
                                                            if (season_club != 0) {
                                                                *(s32 *)(frame + 2) = season_club->id;
                                                            } else {
                                                                *(s32 *)(frame + 2) = -2;
                                                            }
                                                            *(s16 *)(frame + 20) = -1;
                                                            season_flags = ((Bits0_3 *)(frame + 42))->field | 48;
                                                            *(s8 *)(frame + 42) = season_flags;
                                                            *(s8 *)(frame + 6) = season_history->appearances;
                                                            *(s8 *)(frame + 8) = season_history->goals;
                                                            *(s32 *)(frame + 38) = -1;
                                                            if (result_2 != 0) {
                                                                last_second_item = *(s32 *)(locals.text_0 + 8);
                                                                if (last_second_item != 0) {
                                                                    first_item_flags = *(s8 *)(result_2 + 42);
                                                                    if (season_history->on_loan != 0) {
                                                                        *(s8 *)(result_2 + 42) = first_item_flags & 249 | 1;
                                                                        second_item_flags = *(s8 *)(last_second_item + 42) & 249 | 1;
                                                                    } else {
                                                                        *(s8 *)(result_2 + 42) = first_item_flags & 248;
                                                                        second_item_flags = *(s8 *)(last_second_item + 42) & 248;
                                                                    }
                                                                    *(s8 *)(last_second_item + 42) = second_item_flags;
                                                                    season_flags = *(s8 *)(frame + 42);
                                                                }
                                                            }
                                                            if (*(u16 *)(frame + 0) < (u16)last_season_year) {
                                                                {
                                                                    u8 file_name_9[256];
                                                                    u8 file_type_10[256];
                                                                    split_path((char *)((u32)player_stats_source), (char *)0, (char *)0, (char *)((s32)file_name_9), (char *)((s32)file_type_10));
                                                                    here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_9, file_type_10, 480);
                                                                    here::show_message((u32)error_title, (u32)message_text, 0);
                                                                    season_flags = *(s8 *)(frame + 42);
                                                                    *(s32 *)&left_button_down = 0;
                                                                }
                                                            }
                                                            last_season_year = *(s32 *)(frame + 0);
                                                            if (list == 0) {
                                                                list = (u32)new ListObject();
                                                                season_flags = *(s8 *)(frame + 42);
                                                                saved_history_list = list;
                                                            }
                                                            *(s8 *)(frame + 42) = season_flags & 7 | 48;
                                                            result_2 = ((T *)list)->append_item((u32)(frame + 0), 43);
                                                            *(s8 *)(frame + 42) = ((Bits0_3 *)(frame + 42))->field | 16;
                                                            result = ((T *)list)->append_item((u32)(frame + 0), 43);
                                                            record_club_id = *(s32 *)(frame + 2);
                                                            *(s32 *)(locals.text_0 + 8) = result;
                                                            if (record_club_id > -1) {
                                                                record_club_nation = (s32)((Club *)(*(s32 *)&clubs + record_club_id * 581))->nation;
                                                                if (record_club_nation != 0 && record_club_nation != *(s32 *)(history_owner + 26)) {
                                                                    owner_second_nation = *(s32 *)(history_owner + 30);
                                                                    if (owner_second_nation == 0 || record_club_nation != owner_second_nation) {
                                                                        club_language = ((Nation *)record_club_nation)->first_language;
                                                                        if (club_language > 0 && club_language <= 64) {
                                                                            days_slot_address = (u32)&locals.part_252 + club_language * 2;
                                                                            current_year = (*(u16 *)&game_year);
                                                                            joined_check_club = *(s32 *)(history_owner + 57);
                                                                            *(s16 *)days_slot_address += *(frame + 6) * 6 + *(s32 *)(frame + 0) * 2 - current_year * 2 + 180;
                                                                            accumulated_days = *(s16 *)days_slot_address;
                                                                            if (joined_check_club != 0 && *(s32 *)joined_check_club == record_club_id) {
                                                                                number = (double)(current_year * 365 + (*(s16 *)&game_date) - *(u16 *)(history_owner + 64) * 365 - *(s16 *)(history_owner + 62)) * 0.7;
                                                                                number_2 = (double)accumulated_days;
                                                                                if (number <= number_2) {
                                                                                    number = number_2;
                                                                                }
                                                                                *(s16 *)days_slot_address = (s32)number;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            totals_owner_club = *(s32 *)(history_owner + 57);
                                                            if (totals_owner_club != 0 && *(s32 *)totals_owner_club == record_club_id) {
                                                                *(s16 *)(entry + 32) += *(frame + 6);
                                                                *(s16 *)(entry + 34) += *(frame + 8);
                                                            }
                                                            histories_base = (*(s32 *)&staff_histories);
                                                        }
                                                        person = history_owner;
                                                    }
                                                }
                                                count_2++;
                                            } while (count_2 < staff_history_count);
                                            if (list != 0) {
                                                ((T *)*(s32 *)self)->append_file_records(entry + 24, entry + 28, list);
                                                ((T *)list)->delete_all_items();
                                                here::delete_object(list);
                                            }
                                        }
                                        free_city_table();
                                    }
                                }
                            }
                            return self;
                        }
                    }
                    drive_offset += 4;
                    drive_offset_copy = drive_offset;
                    drive_path = (u32)locals.text_254 + drive_offset_copy;
                } while (*(s8 *)((u32)locals.text_254 + drive_offset_copy) != 0);
            }
        }
        here::format_text((u32)locals.text_54, (u32)insert_cd_title);
        here::format_text((u32)locals.text_154, (u32)insert_cd_message);
        here::show_message((u32)locals.text_54, (u32)locals.text_154, 1);
    }
    goto again;
}

// fn_007c0d00 exact
namespace here {
    u32 free_memory(u32) throw();  // fn_009452ca
}

char *PlayerStats::free_player_stats()
{
    u32 *self = (u32 *)this;
    FileLlist *p;
    char *eax;
    p = (FileLlist *)*self;
    if (p) {
        p->destroy_file_list();
        delete_object((s32)p);
        *self = 0;
    }
    eax = (char *)self[1];
    if (eax) {
        here::free_memory((u32)eax);
        self[1] = 0;
        self[2] = 0;
        self[3] = 0;
    }
    eax = (char *)self[12];
    if (eax) {
        here::free_memory((u32)eax);
        self[12] = 0;
        self[13] = 0;
    }
    eax = (char *)self[15];
    if (eax) {
        eax = (char *)here::free_memory((u32)eax);
        self[15] = 0;
        self[16] = 0;
    }
    return eax;
}

// fn_007c0d70 plays alone
#include "game.h"
struct Bits0_4 {
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
#pragma optimize("p", on)
#pragma pack(1)

u32 PlayerStats2::record_match_stats(MatchFixture *fixture, char *match_sheet)
{
    struct Frame {
        u8 unused[512];
        char file_type[256];
        char file_name[260];
        u8 unused_2[4];
    } frame;
    s32 side;
    s32 current_side;
    s32 i;
    PlayerMatchStats *entry;
    s32 side_offset;
    OfficialRecord *season_record;
    u8 older_rating_nibbles;
    s32 newest_rating_address;
    StaffContracts *contract;
    Person *person;
    s32 person_id;
    s32 competition_id;
    s8 stats_type;
    s32 pass_index;
    s32 minutes_on_pitch;
    s8 minute_came_on;
    s32 end_minute;
    s8 minute_went_off;
    s8 substitute_minutes_played;
    s8 starter_minute_off;
    SeasonAreaStats *area_stats;
    s8 starter_minutes_played;
    s32 opponent_score_address;
    s8 area;
    Player *player;
    s32 player_id;
    s32 type_competition_id;
    s8 competition_kind;
    s32 competition_object;
    Club *team_club;
    s32 fixture_competition;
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
    if (fixture->fixture_type == -2) {
        stats_type = random_below(9) != 0 ? 2 : 3;
    }
    do {
        if (fixture->fixture_type != -2) {
            if (side == 0) {
                team_club = fixture->home_club;
            } else {
                team_club = fixture->away_club;
            }
            if (friendly_manager->is_any_friendly_competition(fixture->competition) != 0) {
                stats_type = is_national_team(fixture->home_club) != 0 ? 5 : 1;
            } else {
                fixture_competition = fixture->competition->id;
                if (fixture_competition != RESERVE && fixture_competition != UNDER_21_INTERNATIONAL && fixture_competition != _B_INTERNATIONAL && (team_club != fixture->home_club || fixture->home_is_first_team != 0) && (team_club != fixture->away_club || fixture->away_is_first_team != 0)) {
                    type_competition_id = fixture->fixture_type;
                    competition_object = *(s32 *)((s32)competition_objects + type_competition_id * 4);
                    if (competition_object == 0) {
                        {
                            char file_name_2[256];
                            {
                                char file_type_2[256];
                                split_path(player_stats_source, 0, 0, file_name_2, file_type_2);
                                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x103a);
                            }
                        }
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                        stats_type = 2;
                    } else {
                        competition_kind = *(s8 *)(competition_object + 66);
                        if (competition_kind == 4) {
                            stats_type = 5;
                        } else if (competition_kind == 2) {
                            stats_type = 4;
                        } else if (competition_kind == 1) {
                            stats_type = has_club_league_table(type_competition_id) != 0 ? 2 : 3;
                        } else {
                            split_path(player_stats_source, 0, 0, frame.file_name, frame.file_type);
                            print_to_text(message_text, error_format, version_text(), frame.file_name, frame.file_type, 0x105d);
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                            stats_type = 2;
                        }
                    }
                } else {
                    stats_type = 1;
                }
            }
        }
        side_offset = side * 1573;
        opponent_score_address = (s32)match_sheet - side_offset + 1860;
        i = 0;
        entry = (PlayerMatchStats *)(side_offset + (s32)match_sheet + 400);
        current_side = side;
        while (i < 20) {
            if (i <= 10 || entry->minute_came_on != -1) {
                person_id = entry->competition_id;
                if (person_id != -1) {
                    player_id = entry->club_id;
                    if (player_id != -1) {
                        person = &persons[person_id];
                        if (person != 0 && person->id >= person_count) {
                            current_side = side;
                        } else {
                            player = &players[player_id];
                            if (match_sheet[76] != 0) {
                                this->league_rating_total = (double)entry->match_rating + this->league_rating_total;
                                this->league_rating_count += 1.0;
                            } else {
                                this->rating_total = (double)entry->match_rating + this->rating_total;
                                this->rating_count += 1.0;
                            }
                            for (pass_index = 1; pass_index <= 2; pass_index++) {
                                if (pass_index == 1) {
                                    area = stats_type;
                                } else {
                                    area = 6;
                                }
                                if (area == 6 && (stats_type == 5 || stats_type == 1)) {
                                    continue;
                                }
                                area_stats = (SeasonAreaStats *)this->get_area_stats(player, area);
                                if (area_stats == 0) {
                                    area_stats = this->create_area_stats(player, area);
                                }
                                area_stats->appearance_count++;
                                if (i > 10) {
                                    area_stats->field_1++;
                                }
                                area_stats->field_2 += entry->goals;
                                area_stats->field_3 += entry->goals_conceded;
                                area_stats->field_4 += entry->penalties_taken;
                                area_stats->field_5 += entry->penalties_scored;
                                area_stats->field_6 += entry->assists;
                                area_stats->field_7 += *(s8 *)(side_offset + (s32)match_sheet + 287);
                                area_stats->field_8 += *(s8 *)opponent_score_address;
                                if (*(u8 *)(side_offset + (s32)match_sheet + 287) > *(u8 *)opponent_score_address) {
                                    area_stats->field_9++;
                                }
                                if (*(u8 *)(side_offset + (s32)match_sheet + 287) < *(u8 *)opponent_score_address) {
                                    area_stats->field_a++;
                                }
                                area_stats->field_b += entry->yellow_cards;
                                area_stats->field_c += entry->red_cards;
                                if (entry->club_id == *(s32 *)(match_sheet + 60)) {
                                    area_stats->field_d++;
                                }
                                area_stats->rating_total += entry->match_rating;
                                area_stats->field_10 += (u8)entry->passes_attempted;
                                area_stats->field_12 += (u8)entry->passes_completed;
                                area_stats->field_14 += (u8)entry->tackles;
                                area_stats->field_16 += (u8)entry->dribbles;
                                area_stats->field_18 += (u8)entry->shots;
                                area_stats->field_1a += (u8)entry->shots_on_target;
                                if (i < 11) {
                                    starter_minutes_played = entry->minutes_played;
                                    if (starter_minutes_played > -1) {
                                        area_stats->field_1c += starter_minutes_played;
                                    } else {
                                        starter_minute_off = entry->minute_went_off;
                                        if (starter_minute_off > -1) {
                                            area_stats->field_1c += starter_minute_off;
                                        } else {
                                            area_stats->field_1c += *(s16 *)(match_sheet + 77);
                                        }
                                    }
                                } else {
                                    minute_came_on = entry->minute_came_on;
                                    if (minute_came_on != -1) {
                                        substitute_minutes_played = entry->minutes_played;
                                        if (substitute_minutes_played > -1) {
                                            end_minute = substitute_minutes_played;
                                        } else {
                                            minute_went_off = entry->minute_went_off;
                                            end_minute = minute_went_off;
                                            if (minute_went_off <= -1) {
                                                end_minute = *(s16 *)(match_sheet + 77);
                                            }
                                        }
                                        minutes_on_pitch = end_minute - minute_came_on;
                                        area_stats->field_1c += minutes_on_pitch;
                                    }
                                }
                            }
                            season_record = (OfficialRecord *)(this->season_records + entry->club_id * 39);
                            if (stats_type == 2 || ((competition_id = fixture->fixture_type) > -1 && has_club_league_table(competition_id) != 0)) {
                                season_record->potential_ability++;
                                season_record->field_22 += (u8)entry->goals;
                                if (contract_manager_2->find_second_contract(person) == 0 && contract_manager_2->find_contract(person) != 0) {
                                    contract = contract_manager_2->find_contract(person);
                                    contract->club_appearances++;
                                }
                            }
                            older_rating_nibbles = season_record->field_25;
                            newest_rating_address = (s32)&season_record->field_26;
                            season_record->field_24 = older_rating_nibbles * 16 | ((Bits4_4 *)&season_record->field_24)->field;
                            season_record->field_25 = *(s8 *)newest_rating_address * 16 | older_rating_nibbles >> 4;
                            ((Bits0_4 *)&season_record->field_26)->field = ((Bits0_4 *)&entry->match_rating)->field;
                            current_side = side;
                        }
                    }
                }
            }
            i++;
            entry = (PlayerMatchStats *)((s32)entry + 73);
        }
        side = current_side + 1;
    } while (side < 2);
    return 1;
}

// fn_007c1350 exact
namespace here {
    s8 get_club_nation_slot(s32);  // fn_00669360
}

u32 PlayerStats::archive_club_stats(Block151 *club_block)
{
    char unused[256];
    char unused_2[256];
    Person *person;
    Club *club;
    if (club_block == 0) {
        REPORT_ERROR(player_stats_source, 918);
        return 0;
    }
    for (s32 i = 0; i < club_count; i++) {
        club = &clubs[i];
        if (is_national_team(club) != 0) {
            break;
        }
        if ((s32)&nation_season_table[here::get_club_nation_slot((s32)club)] == (s32)club_block) {
            for (s32 j = 0; j < 50; j++) {
                person = club->squad[j];
                if (person != 0 && person->player != 0 && person->id < person_count && (contract_manager_2->find_second_contract(person) == 0 || person->club == club)) {
                    archive_season_stats(person, -1, 0, 0, -1, 0);
                }
            }
        }
    }
    return 1;
}

// fn_007c14b0 exact
struct T {
    u32 get_stats_area_name(s8, s32, s32);  // fn_007c14b0
};

u32 T::get_stats_area_name(s8 area, s32 out_text, s32 size)
{
    if (out_text != 0 && size >= 51) {
        u32 area_index = area - 1;
        *(s8 *)out_text = 0;
        switch ((s32)area_index) {
        case 0:
            format_text((char *)out_text, get_stats_area_name_text_1, empty_text);
            return 1;
        case 1:
            format_text((char *)out_text, league_label);
            return 1;
        case 2:
            format_text((char *)out_text, tournament_setup_text_3);
            return 1;
        case 3:
            format_text((char *)out_text, get_stats_area_name_text_2, empty_text);
            return 1;
        case 4:
            format_text((char *)out_text, get_stats_area_name_text_3, empty_text);
            return 1;
        case 5:
            format_text((char *)out_text, get_stats_area_name_text_4);
            return 1;
        default:
            {
                char unused[256];
                {
                    char unused_2[256];
                    REPORT_ERROR(player_stats_source, 1028);
                    return 0;
                }
            }
            break;
        }
    } else {
        {
            char unused_3[256];
            {
                char unused_4[256];
                REPORT_ERROR(player_stats_source, 974);
                return 0;
            }
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_007c1660 plays
#pragma pack(1)

u32 PlayerStats::format_recent_ratings(Player *player, char *out_text, s32 size)
{
    struct Frame {
        u8 unused[4];
        char out[52];
        u8 unused_2[512];
    } frame;
    char *records;
    *out_text = 0;
    if (player == 0) {
        REPORT_ERROR(player_stats_source, 1053);
    }
    if (out_text == 0 || size < 51) {
        REPORT_ERROR(player_stats_source, 1060);
    }
    s32 player_index = player->id;
    if (player_index >= player_count) {
        return print_to_text(out_text, dash_text);
    }
    records = this->season_records;
    s32 offset = player_index * 39;
    s8 first_byte = *(s8 *)(offset + (s32)records + 36);
    s32 record = offset + (s32)records;
    if ((s8)(first_byte & 15) != 0) {
        {
            print_to_text(frame.out, rating_format, (u8)(first_byte & 15));
            strcat(out_text, frame.out);
        }
    }
    u8 first_copy = *(u8 *)(record + 36);
    if ((s8)(first_copy & 240) != 0) {
        {
            char out_2[52];
            print_to_text(out_2, rating_format, first_copy >> 4);
            strcat(out_text, out_2);
        }
    }
    s8 second_byte = *(s8 *)(record + 37);
    if ((s8)(second_byte & 15) != 0) {
        {
            char out_3[52];
            print_to_text(out_3, rating_format, (u8)(second_byte & 15));
            strcat(out_text, out_3);
        }
    }
    u8 second_copy = *(u8 *)(record + 37);
    if ((s8)(second_copy & 240) != 0) {
        {
            char out_4[52];
            print_to_text(out_4, rating_format, second_copy >> 4);
            strcat(out_text, out_4);
        }
    }
    s8 third_byte = *(s8 *)(record + 38);
    if ((s8)(third_byte & 15) != 0) {
        {
            char out_5[52];
            print_to_text(out_5, rating_format, (u8)(third_byte & 15));
            strcat(out_text, out_5);
        }
    }
    if (*out_text != 0 && strlen(out_text) >= 2) {
        *(s8 *)(strlen(out_text) + (s32)out_text - 1) = 0;
        return 0;
    }
    s32 length = strlen(dash_text) + 1;
    strcpy(out_text, dash_text);
    return length;
}

// fn_007c1950 plays
struct Bits0_4 {
    u8 field : 4;
};

s8 PlayerStats::get_recent_form_rating(Player *player)
{
    char unused[512];
    s16 form_total;
    s16 four_match_total;
    s16 three_match_total;
    s16 two_match_total;
    s32 total;
    char *records;
    if (player == 0) {
        REPORT_ERROR(player_stats_source, 1141);
        return 0;
    }
    records = this->season_records;
    s32 offset = player->id * 39;
    u8 packed = *(u8 *)(offset + (s32)records + 36);
    s32 record_address = offset + (s32)records;
    u8 low_nibble = packed & 15;
    if (low_nibble != 0) {
        total = low_nibble * 4;
    } else {
        total = 27;
    }
    if ((s8)(packed & 240) != 0) {
        two_match_total = total + (u8)(packed >> 4) * 4;
    } else {
        two_match_total = total + 27;
    }
    u8 second_packed_ratings = *(u8 *)(record_address + 37);
    u8 third_match_rating = second_packed_ratings & 15;
    if (third_match_rating != 0) {
        three_match_total = two_match_total + third_match_rating * 4;
    } else {
        three_match_total = two_match_total + 27;
    }
    if ((s8)(second_packed_ratings & 240) != 0) {
        four_match_total = three_match_total + (u8)(second_packed_ratings >> 4) * 4;
    } else {
        four_match_total = three_match_total + 27;
    }
    u8 fifth_match_rating = ((Bits0_4 *)(record_address + 38))->field;
    if (fifth_match_rating != 0) {
        form_total = four_match_total + fifth_match_rating * 4;
    } else {
        form_total = four_match_total + 27;
    }
    return form_total / 4;
}

// fn_007c1a60 exact
struct Bits0_4 {
    u8 field : 4;
};
#pragma pack(push, 1)
struct Rc { u8 p[38]; Bits0_4 b; u8 q[39 - 38 - sizeof(Bits0_4)]; };
#pragma pack(pop)

float PlayerStats::get_last_rating(Player *player)
{
    char unused[256];
    char unused_2[256];
    if (player == 0) {
        REPORT_ERROR(player_stats_source, 1213);
        return 0.0f;
    }
    Rc *r = &((Rc *)this->season_records)[player->id];
    if (r->b.field != 0) {
        return (float)r->b.field;
    }
    return 6.5f;
}

// fn_007c1b20 exact
struct T {
    u32 get_stat_column_name(s8, s32, s32);  // fn_007c1b20
};

u32 T::get_stat_column_name(s8 column, s32 out_text, s32 size)
{
    if (out_text != 0 && size >= 51) {
        u32 column_index = column - 1;
        *(s8 *)out_text = 0;
        switch ((s32)column_index) {
        case 0:
            format_text((char *)out_text, get_stat_column_name_text_1);
            return 1;
        case 1:
            format_text((char *)out_text, goals_column_heading);
            return 1;
        case 2:
            format_text((char *)out_text, goals_conceded_label, empty_text);
            return 1;
        case 3:
            format_text((char *)out_text, penalties_column_label);
            return 1;
        case 4:
            format_text((char *)out_text, assists_label);
            return 1;
        case 5:
            format_text((char *)out_text, get_stat_column_name_text_2);
            return 1;
        case 6:
            format_text((char *)out_text, get_stat_column_name_text_3);
            return 1;
        case 7:
            format_text((char *)out_text, games_won_label, empty_text);
            return 1;
        case 8:
            format_text((char *)out_text, get_stat_column_name_text_4);
            return 1;
        case 9:
            format_text((char *)out_text, yellow_card_tag);
            return 1;
        case 10:
            format_text((char *)out_text, get_stat_column_name_text_5);
            return 1;
        case 11:
            format_text((char *)out_text, get_stat_column_name_text_6);
            return 1;
        case 16:
            format_text((char *)out_text, average_rating_label);
            return 1;
        case 12:
            format_text((char *)out_text, get_stat_column_name_text_7);
            return 1;
        case 13:
            format_text((char *)out_text, get_stat_column_name_text_8);
            return 1;
        case 14:
            format_text((char *)out_text, get_stat_column_name_text_9);
            return 1;
        case 15:
            format_text((char *)out_text, get_stat_column_name_text_10);
            return 1;
        default:
            {
                char unused[256];
                {
                    char unused_2[256];
                    REPORT_ERROR(player_stats_source, 1599);
                    return 0;
                }
            }
            break;
        }
    } else {
        {
            char unused_3[256];
            {
                char unused_4[256];
                REPORT_ERROR(player_stats_source, 1468);
                return 0;
            }
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_007c1e30 plays
namespace here {
    void show_message(s32, s32, s32);  // fn_005e8290
    void print_to_text(s32, s32, ...);  // fn_00944c9f
}

struct T {
    float get_weighted_stat(s32, s8, s8, float);  // fn_007c1e30
    double get_stat_value(s32, s8, float);  // fn_007c2150
    s32 get_area_stats(s32, s8);  // fn_007c3920
};

float T::get_weighted_stat(s32 player, s8 area, s8 column, float default_value)
{
    s32 self = (s32)this;
    /* The original reads the averages of areas 4 and 5 also where the team has nobody there. They are then what lies on the
       stack: for area 4 the number of players in areas 2 and 3 in the lowest byte, everything else from earlier calls. For
       area 5 it is often the whole number that the last call of this function left there. */
    u8 stack[0x20c];
    float &of_area_4 = *(float *)stack;
    float &of_area_5 = *(float *)(stack + 8);
    volatile s32 &left_there = *(volatile s32 *)(stack + 8);
    double weighted_league;
    float &pointer = *(float *)(stack + 4);
    double league_average;
    double weighted;
    double of_area_4_2;
    double average_5;
    u8 apps = 0;
    s16 rating_total = 0;
    u8 stack_2 = 0;
    stack[0] = 0;
    if (player == 0) {
        {
            u8 *file_type = stack + 12;
            u8 *file_name = stack + 268;
            split_path((char *)((u32)player_stats_source), (char *)player, (char *)player, (char *)((s32)file_name), (char *)((s32)file_type));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name, file_type, 1625);
            here::show_message((u32)error_title, (u32)message_text, player);
            *(s32 *)&left_button_down = player;
        }
        return 0.0f;
    }
    if (((Player *)player)->id >= player_count) {
        return 0.0f;
    }
    if (column != 19 && area <= 6) {
        s32 stats = ((T *)self)->get_area_stats(player, area);
        if (stats != 0) {
            return ((T *)self)->get_stat_value(stats, column, default_value);
        }
        if (column != 18 && column != 20) {
            return 0.0f;
        }
        return default_value;
    }
    s32 second_stats = ((T *)self)->get_area_stats(player, 2);
    if (second_stats != 0) {
        apps = *(s8 *)second_stats;
        rating_total = *(s16 *)(second_stats + 14);
        stack_2 = apps;
        stack[0] = stack_2;
    }
    s32 third_stats = ((T *)self)->get_area_stats(player, 3);
    if (third_stats != 0) {
        stack_2 = apps + *(s8 *)third_stats;
        rating_total += *(s16 *)(third_stats + 14);
        apps = stack_2;
        stack[0] = stack_2;
    }
    if (apps < 20) {
        league_average = ((float)(-stack_2 + 20) * 5.0 + (double)rating_total) * 0.05f;
    } else {
        league_average = (float)rating_total / (float)stack_2;
    }
    pointer = league_average;
    s32 fourth_stats = ((T *)self)->get_area_stats(player, 4);
    if (fourth_stats != 0) {
        u8 sample_count = *(u8 *)fourth_stats;
        if (sample_count < 8) {
            of_area_4_2 = ((float)(-sample_count + 8) * 3.0 + (double)*(s16 *)(fourth_stats + 14)) * 0.125f;
        } else {
            of_area_4_2 = (float)*(s16 *)(fourth_stats + 14) / (float)sample_count;
        }
        of_area_4 = of_area_4_2;
    }
    s32 fifth_stats = ((T *)self)->get_area_stats(player, 5);
    if (fifth_stats != 0) {
        u8 left_there_2 = *(u8 *)fifth_stats;
        if (left_there_2 < 5) {
            left_there = *(s16 *)(fifth_stats + 14);
            average_5 = ((float)(-left_there_2 + 5) + (double)*(s16 *)(fifth_stats + 14)) * 0.2f;
        } else {
            left_there = left_there_2;
            average_5 = (float)*(s16 *)(fifth_stats + 14) / (float)left_there_2;
        }
    } else {
        average_5 = of_area_5;
    }
    switch (area) {
    default:
        return 0.0f;
    case 102:
        return (average_5 * 5.0 + of_area_4 * 4.0 + pointer) * 0.1;
    case 101:
        weighted = average_5 * 3.0 + of_area_4 * 5.0;
        weighted_league = pointer * 2.0f;
        break;
    case 100:
        weighted = average_5 * 1.5 + of_area_4 * 2.5;
        weighted_league = pointer * 6.0;
        break;
    }
    return (weighted + weighted_league) * 0.1;
}

// fn_007c2150 exact
extern "C" const float twenty_appearance_average_scale;  // g_0096d61c

float PlayerStats2::get_stat_value(StatTotals *stats, s8 column, float padding_value)
{
    char unused[256];
    char unused_2[256];
    if (stats == 0) {
        REPORT_ERROR(player_stats_source, 1753);
        return 0.0f;
    }
    switch (column) {
    case 1:
        return (float)stats->appearance_count;
    case 2:
        return (float)stats->field_2;
    case 3:
        return (float)stats->field_3;
    case 4:
        return (float)stats->field_4;
    case 5:
        return (float)stats->field_6;
    case 6:
        return (float)stats->field_7;
    case 7:
        return (float)stats->field_8;
    case 8:
        return (float)stats->win_count;
    case 9:
        return (float)stats->loss_count;
    case 10:
        return (float)stats->field_b;
    case 11:
        return (float)stats->field_c;
    case 12:
        return (float)stats->field_d;
    case 17:
        if (stats->appearance_count != 0) {
            return (float)stats->rating_total / (float)stats->appearance_count;
        }
        return 0.0f;
    case 13:
        if (stats->field_10 > 0) {
            return (float)stats->field_12 / (float)stats->field_10 * 100.0f;
        }
        return 0.0f;
    case 14:
        if (stats->appearance_count > 0) {
            return (float)stats->field_14 / (float)stats->appearance_count;
        }
        return 0.0f;
    case 15:
        if (stats->appearance_count > 0) {
            return (float)stats->field_16 / (float)stats->appearance_count;
        }
        return 0.0f;
    case 16:
        if (stats->field_18 > 0) {
            return (float)stats->field_1a / (float)stats->field_18 * 100.0f;
        }
        return 0.0f;
    case 18:
        if (stats->appearance_count < 20) {
            return ((float)(-stats->appearance_count + 20) * padding_value + (float)stats->rating_total) * twenty_appearance_average_scale;
        }
        return (float)stats->rating_total / (float)stats->appearance_count;
    case 20:
        if (stats->appearance_count == 0) {
            return 1.5f;
        }
        if (stats->appearance_count < 20) {
            return (float)((float)(stats->win_count * 2 + stats->appearance_count - stats->loss_count) + (float)(-stats->appearance_count + 20) * 1.5) * twenty_appearance_average_scale;
        }
        return (float)(stats->win_count * 2 + stats->appearance_count - stats->loss_count) / (float)stats->appearance_count;
    case 21:
        if (stats->appearance_count > 0) {
            return (float)stats->field_18 / (float)stats->appearance_count;
        }
        return 0.0f;
    case 22:
        return (float)stats->field_1c;
    default:
        REPORT_ERROR(player_stats_source, 1963);
        return 0.0f;
    }
    left_button_down = 0;
    return 0.0f;
}

// fn_007c25b0 exact
struct T {
    u32 format_player_stat(s32, s8, s8, s32, s32, s32, s32, s32);  // fn_007c25b0
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 T::format_player_stat(s32 player, s8 area, s8 column, s32 out_text, s32 size, s32 show_substitutes, s32 show_total, s32 show_zero)
{
    char unused[256];
    char unused_2[256];
    if (out_text == 0 || size < 51) {
        REPORT_ERROR(player_stats_source, 1989);
        return 0;
    }
    if (column != 17) {
        strcpy((char *)out_text, dash_text);
    } else {
        strcpy((char *)out_text, empty_stat_text);
    }
    if (player == 0) {
        REPORT_ERROR(player_stats_source, 2007);
        return 0;
    }
    if (((Player *)player)->id >= player_count) {
        return 1;
    }
    PlayerStatTotals *stats = (PlayerStatTotals *)((PlayerStats2 *)this)->get_area_stats((Player *)player, area);
    if (stats != 0) {
        return ((PlayerStats2 *)this)->format_stat_value(stats, column, (char *)out_text, size, show_substitutes, show_total, show_zero);
    }
    return 0;
}

// fn_007c2750 plays alone
#include "game.h"
#pragma optimize("p", on)

u32 PlayerStats2::format_stat_value(PlayerStatTotals *stats, s8 column, char *out_text, s32 size, s32 show_substitutes, s32 show_total, s32 show_zero)
{
    char unused_3[520];
    s16 stat_total;
    u8 appearances_2;
    u8 appearances_10;
    s16 other_total;
    u8 appearances_11;
    s32 arguments;
    u8 arguments_2;
    u8 apps;
    u8 appearances_12;
    u8 appearances_13;
    u8 appearances_14;
    u8 appearances_15;
    u8 appearances_3;
    u8 appearances_4;
    u8 appearances_5;
    u8 appearances_6;
    u8 appearances_7;
    u8 appearances_8;
    u8 appearances_9;
    u8 substitute_apps;
    char *empty_text_2;
    if (out_text != 0 && size >= 51) {
        empty_text_2 = dash_text;
        if (column == 17) {
            empty_text_2 = empty_stat_text;
        }
        strcpy(out_text, empty_text_2);
        if (stats == 0) {
            {
                REPORT_ERROR(player_stats_source, 2065);
                return 0;
            }
        }
        u32 column_index = column - 1;
        switch ((s32)column_index) {
        case 0:
            substitute_apps = stats->field_1;
            if (substitute_apps != 0 && show_substitutes != 0) {
                print_to_text(out_text, appearances_format, stats->appearances - substitute_apps, substitute_apps);
                return 1;
            }
            apps = stats->appearances;
            if (apps == 0 && show_zero == 0) {
                return 1;
            }
            print_to_text(out_text, number_format, apps);
            return 1;
        case 1:
            appearances_9 = stats->appearances;
            if (appearances_9 == 0 && show_zero == 0) {
                return 1;
            }
            if (show_total != 0) {
                print_to_text(out_text, pair_of_numbers_format, stats->field_2, appearances_9);
                return 1;
            }
            arguments = stats->field_2;
            break;
        case 2:
            appearances_8 = stats->appearances;
            if (appearances_8 == 0 && show_zero == 0) {
                return 1;
            }
            if (show_total != 0) {
                print_to_text(out_text, pair_of_numbers_format, stats->field_3, appearances_8);
                return 1;
            }
            arguments = stats->field_3;
            break;
        case 3:
            arguments_2 = stats->field_4;
            if (arguments_2 != 0 && show_substitutes != 0) {
                if (show_total != 0) {
                    print_to_text(out_text, stat_value_text_1, arguments_2, stats->field_5, stats->appearances);
                    return 1;
                }
                print_to_text(out_text, appearances_format, arguments_2, stats->field_5);
                return 1;
            }
            appearances_7 = stats->appearances;
            if (appearances_7 == 0 && show_zero == 0) {
                return 1;
            }
            if (show_total != 0) {
                print_to_text(out_text, pair_of_numbers_format, arguments_2, appearances_7);
                return 1;
            }
            print_to_text(out_text, number_format, arguments_2);
            return 1;
        case 4:
            appearances_6 = stats->appearances;
            if (appearances_6 == 0 && show_zero == 0) {
                return 1;
            }
            if (show_total != 0) {
                print_to_text(out_text, pair_of_numbers_format, stats->field_6, appearances_6);
                return 1;
            }
            print_to_text(out_text, number_format, stats->field_6);
            return 1;
        case 5:
            appearances_5 = stats->appearances;
            if (appearances_5 == 0 && show_zero == 0) {
                return 1;
            }
            if (show_total != 0) {
                print_to_text(out_text, pair_of_numbers_format, stats->field_7, appearances_5);
                return 1;
            }
            print_to_text(out_text, number_format, stats->field_7);
            return 1;
        case 6:
            appearances_4 = stats->appearances;
            if (appearances_4 == 0 && show_zero == 0) {
                return 1;
            }
            if (show_total != 0) {
                print_to_text(out_text, pair_of_numbers_format, stats->field_8, appearances_4);
                return 1;
            }
            print_to_text(out_text, number_format, stats->field_8);
            return 1;
        case 7:
            appearances_3 = stats->appearances;
            if (appearances_3 == 0 && show_zero == 0) {
                return 1;
            }
            if (show_total != 0) {
                print_to_text(out_text, pair_of_numbers_format, stats->field_9, appearances_3);
                return 1;
            }
            print_to_text(out_text, number_format, stats->field_9);
            return 1;
        case 8:
            appearances_15 = stats->appearances;
            if (appearances_15 == 0 && show_zero == 0) {
                return 1;
            }
            if (show_total != 0) {
                print_to_text(out_text, pair_of_numbers_format, stats->field_a, appearances_15);
                return 1;
            }
            print_to_text(out_text, number_format, stats->field_a);
            return 1;
        case 9:
            appearances_14 = stats->appearances;
            if (appearances_14 == 0 && show_zero == 0) {
                return 1;
            }
            if (show_total != 0) {
                print_to_text(out_text, pair_of_numbers_format, stats->field_b, appearances_14);
                return 1;
            }
            print_to_text(out_text, number_format, stats->field_b);
            return 1;
        case 10:
            appearances_13 = stats->appearances;
            if (appearances_13 == 0 && show_zero == 0) {
                return 1;
            }
            if (show_total != 0) {
                print_to_text(out_text, pair_of_numbers_format, stats->field_c, appearances_13);
                return 1;
            }
            print_to_text(out_text, number_format, stats->field_c);
            return 1;
        case 11:
            appearances_12 = stats->appearances;
            if (appearances_12 == 0 && show_zero == 0) {
                return 1;
            }
            if (show_total != 0) {
                print_to_text(out_text, pair_of_numbers_format, stats->field_d, appearances_12);
                return 1;
            }
            arguments = stats->field_d;
            break;
        case 16:
            appearances_11 = stats->appearances;
            if (appearances_11 != 0) {
                if (show_total != 0) {
                    print_to_text(out_text, stat_value_text_2, (double)stats->field_e / (double)appearances_11, appearances_11);
                    return 1;
                }
                print_to_text(out_text, decimal_format, (double)stats->field_e / (double)appearances_11);
                return 1;
            }
            strcpy(out_text, empty_stat_text);
            return 1;
        case 12:
            other_total = stats->field_10;
            if (other_total > 0) {
                if (show_total != 0) {
                    print_to_text(out_text, percentage_format, (s32)((double)stats->field_12 * 100.0 / (double)other_total), stats->appearances);
                    return 1;
                }
                print_to_text(out_text, percent_format, (s32)((double)stats->field_12 * 100.0 / (double)other_total));
                return 1;
            }
            return 1;
        case 13:
            appearances_10 = stats->appearances;
            if (appearances_10 > 0) {
                if (show_total != 0) {
                    print_to_text(out_text, average_format, (double)stats->field_14 / (double)appearances_10, appearances_10);
                    return 1;
                }
                print_to_text(out_text, one_decimal_format, (double)stats->field_14 / (double)appearances_10);
                return 1;
            }
            return 1;
        case 14:
            appearances_2 = stats->appearances;
            if (appearances_2 > 0) {
                if (show_total != 0) {
                    print_to_text(out_text, average_format, (double)stats->field_16 / (double)appearances_2, appearances_2);
                    return 1;
                }
                print_to_text(out_text, one_decimal_format, (double)stats->field_16 / (double)appearances_2);
            }
            return 1;
        case 15:
            stat_total = stats->field_18;
            if (stat_total > 0) {
                if (show_total != 0) {
                    print_to_text(out_text, percentage_format, (s32)((double)stats->field_1a * 100.0 / (double)stat_total), stats->appearances);
                    return 1;
                }
                print_to_text(out_text, percent_format, (s32)((double)stats->field_1a * 100.0 / (double)stat_total));
                return 1;
            }
            return 1;
        default:
            {
                char unused[260];
                REPORT_ERROR(player_stats_source, 2331);
                return 0;
            }
        }
        print_to_text(out_text, number_format, arguments);
        return 1;
    }
    {
        char unused_2[260];
        REPORT_ERROR(player_stats_source, 2047);
        return 0;
    }
}

// fn_007c3060 plays alone
#include "game.h"
#pragma optimize("p", on)
#pragma pack(1)

u32 PlayerStats::format_career_stat(CareerStatTotals *stats, s8 column, char *out_text, s32 size, s32 show_substitutes, s32 show_total, s32 show_zero)
{
    struct Frame {
        u8 unused[4];
        s32 values[65];
        u8 unused_2[264];
    } frame;
    s16 shots;
    s32 minutes;
    double amount;
    s16 passes;
    s32 appearances;
    s32 appearance_count_8;
    s32 appearance_count_9;
    s32 appearance_count_10;
    s32 appearance_count_11;
    s32 appearance_count_12;
    s32 appearance_count_2;
    s32 appearance_count_3;
    s32 appearance_count_4;
    s32 appearance_count_5;
    s32 arguments;
    s32 appearance_count_6;
    s32 appearance_count_7;
    s32 apps;
    s32 substitute_apps;
    char *empty_text_2;
    if (out_text != 0 && size >= 51) {
        empty_text_2 = dash_text;
        if (column == 17) {
            empty_text_2 = empty_stat_text;
        }
        strcpy(out_text, empty_text_2);
        s32 zero_constant = 0;
        if (stats == 0) {
            {
                REPORT_ERROR(player_stats_source, 2372);
                return 0;
            }
        }
        u32 column_index = column - 1;
        switch ((s32)column_index) {
        case 0:
            substitute_apps = stats->field_4;
            if (substitute_apps != 0 && show_substitutes != 0) {
                print_to_text(out_text, appearances_format, stats->appearance_count - substitute_apps, substitute_apps);
                return 1;
            }
            apps = stats->appearance_count;
            if (apps == 0 && show_zero == 0) {
                return 1;
            }
            print_to_text(out_text, number_format, apps);
            return 1;
        case 1:
            appearance_count_7 = stats->appearance_count;
            if (appearance_count_7 == 0 && show_zero == 0) {
                return 1;
            }
            if (show_total != 0) {
                print_to_text(out_text, pair_of_numbers_format, stats->field_8, appearance_count_7);
                return 1;
            }
            print_to_text(out_text, number_format, stats->field_8);
            return 1;
        case 2:
            appearance_count_6 = stats->appearance_count;
            if (appearance_count_6 == 0 && show_zero == 0) {
                return 1;
            }
            if (show_total != 0) {
                print_to_text(out_text, pair_of_numbers_format, stats->field_c, appearance_count_6);
                return 1;
            }
            print_to_text(out_text, number_format, stats->field_c);
            return 1;
        case 3:
            arguments = stats->field_10;
            if (arguments != 0 && show_substitutes != 0) {
                if (show_total != 0) {
                    print_to_text(out_text, stat_value_text_1, arguments, stats->field_14, stats->appearance_count);
                    return 1;
                }
                print_to_text(out_text, appearances_format, arguments, stats->field_14);
                return 1;
            }
            appearance_count_5 = stats->appearance_count;
            if (appearance_count_5 == 0 && show_zero == 0) {
                return 1;
            }
            if (show_total != 0) {
                print_to_text(out_text, pair_of_numbers_format, stats->field_14, appearance_count_5);
                return 1;
            }
            print_to_text(out_text, number_format, stats->field_14);
            return 1;
        case 4:
            appearance_count_4 = stats->appearance_count;
            if (appearance_count_4 == 0 && show_zero == 0) {
                return 1;
            }
            if (show_total != 0) {
                print_to_text(out_text, pair_of_numbers_format, stats->field_18, appearance_count_4);
                return 1;
            }
            print_to_text(out_text, number_format, stats->field_18);
            return 1;
        case 5:
            appearance_count_3 = stats->appearance_count;
            if (appearance_count_3 == 0 && show_zero == 0) {
                return 1;
            }
            if (show_total != 0) {
                print_to_text(out_text, pair_of_numbers_format, stats->field_1c, appearance_count_3);
                return 1;
            }
            print_to_text(out_text, number_format, stats->field_1c);
            return 1;
        case 6:
            appearance_count_2 = stats->appearance_count;
            if (appearance_count_2 == 0 && show_zero == 0) {
                return 1;
            }
            if (show_total != 0) {
                print_to_text(out_text, pair_of_numbers_format, stats->field_20, appearance_count_2);
                return 1;
            }
            print_to_text(out_text, number_format, stats->field_20);
            return 1;
        case 7:
            appearance_count_12 = stats->appearance_count;
            if (appearance_count_12 == 0 && show_zero == 0) {
                return 1;
            }
            if (show_total != 0) {
                print_to_text(out_text, pair_of_numbers_format, stats->field_24, appearance_count_12);
                return 1;
            }
            print_to_text(out_text, number_format, stats->field_24);
            return 1;
        case 8:
            appearance_count_11 = stats->appearance_count;
            if (appearance_count_11 == 0 && show_zero == 0) {
                return 1;
            }
            if (show_total != 0) {
                print_to_text(out_text, pair_of_numbers_format, stats->field_28, appearance_count_11);
                return 1;
            }
            print_to_text(out_text, number_format, stats->field_28);
            return 1;
        case 9:
            appearance_count_10 = stats->appearance_count;
            if (appearance_count_10 == 0 && show_zero == 0) {
                return 1;
            }
            if (show_total != 0) {
                print_to_text(out_text, pair_of_numbers_format, stats->field_2c, appearance_count_10);
                return 1;
            }
            print_to_text(out_text, number_format, stats->field_2c);
            return 1;
        case 10:
            appearance_count_9 = stats->appearance_count;
            if (appearance_count_9 == 0 && show_zero == 0) {
                return 1;
            }
            if (show_total != 0) {
                print_to_text(out_text, pair_of_numbers_format, stats->field_30, appearance_count_9);
                return 1;
            }
            print_to_text(out_text, number_format, stats->field_30);
            return 1;
        case 11:
            appearance_count_8 = stats->appearance_count;
            if (appearance_count_8 == 0 && show_zero == 0) {
                return 1;
            }
            if (show_total != 0) {
                print_to_text(out_text, pair_of_numbers_format, stats->field_34, appearance_count_8);
                return 1;
            }
            print_to_text(out_text, number_format, stats->field_34);
            return 1;
        case 16:
            appearances = stats->appearance_count;
            if (appearances != 0) {
                if (show_total != 0) {
                    s32 stat_total_2 = stats->field_38;
                    frame.values[0] = 0;
                    print_to_text(out_text, stat_value_text_2, (double)stat_total_2 / (double)appearances, appearances);
                    return 1;
                }
                s32 stat_total = stats->field_38;
                frame.values[0] = 0;
                print_to_text(out_text, decimal_format, (double)stat_total / (double)appearances);
                return 1;
            }
            strcpy(out_text, empty_stat_text);
            return 1;
        case 12:
            passes = stats->field_3c;
            if (passes > 19) {
                if (show_total != 0) {
                    print_to_text(out_text, percentage_format, (s32)((double)stats->passes_completed_count * 100.0 / (double)passes), stats->appearance_count);
                    return 1;
                }
                print_to_text(out_text, percent_format, (s32)((double)stats->passes_completed_count * 100.0 / (double)passes));
                return 1;
            }
            return 1;
        case 13:
            minutes = stats->minutes_played;
            if (minutes >= 150) {
                if (show_total != 0) {
                    print_to_text(out_text, average_format, (double)stats->field_40 * 90.0 / (double)minutes, stats->appearance_count);
                    return 1;
                }
                amount = (double)stats->field_40;
            } else {
                return 1;
            }
            break;
        case 14:
            minutes = stats->minutes_played;
            if (minutes >= 150) {
                if (show_total != 0) {
                    print_to_text(out_text, average_format, (double)stats->field_42 * 90.0 / (double)minutes, stats->appearance_count);
                    return 1;
                }
                amount = (double)stats->field_42;
            } else {
                return 1;
            }
            break;
        case 15:
            shots = stats->field_44;
            if (shots <= 24) {
                if (shots > 4) {
                    zero_constant = 0;
                }
                if ((shots <= 4 || stats->minutes_played / shots > 45) && (stats->minutes_played <= 540 || shots <= 10)) {
                    return 1;
                }
            }
            if (show_total != zero_constant) {
                print_to_text(out_text, percentage_format, (s32)((double)stats->shots_on_target_count * 100.0 / (double)shots), stats->appearance_count);
                return 1;
            }
            print_to_text(out_text, percent_format, (s32)((double)stats->shots_on_target_count * 100.0 / (double)shots));
            return 1;
        default:
            {
                char unused_3[260];
                REPORT_ERROR(player_stats_source, 2640);
                return 0;
            }
        }
        print_to_text(out_text, one_decimal_format, amount * 90.0 / (double)minutes);
        return 1;
        return 1;
    }
    {
        char unused_4[260];
        REPORT_ERROR(player_stats_source, 2354);
        return 0;
    }
}

// fn_007c3920 exact
u32 PlayerStats2::get_area_stats(Player *player, s8 area)
{
    s32 stats_index;
    Preferences *record;
    if (player == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(player_stats_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 2661);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        record = (Preferences *)(player->id * 39 + this->season_records);
        u32 area_index = area - 1;
        switch ((s32)area_index) {
        case 0:
            stats_index = record->id;
            break;
        case 1:
            stats_index = (s32)record->favourite_clubs[0];
            break;
        case 2:
            stats_index = (s32)record->favourite_clubs[1];
            break;
        case 3:
            stats_index = (s32)record->favourite_clubs[2];
            break;
        case 4:
            stats_index = (s32)record->disliked_clubs[0];
            break;
        case 5:
            stats_index = (s32)record->disliked_clubs[1];
            break;
        default:
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(player_stats_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 2727);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
        if (stats_index > -1) {
            return stats_index * 32 + this->area_stats;
        }
    }
    return 0;
}

// fn_007c3a40 exact
s16 PlayerStats::count_club_appearances(Person *person, Club *club)
{
    s32 history_count_out;
    char unused[256];
    char unused_2[256];
    s32 i = 0;
    s16 total = 0;
    if (person == 0) {
        REPORT_ERROR(player_stats_source, 2749);
        return 0;
    }
    if (club == 0) {
        REPORT_ERROR(player_stats_source, 2757);
        return 0;
    }
    if (person->id >= person_count) {
        return 0;
    }
    if (person->player == 0) {
        REPORT_ERROR(player_stats_source, 2775);
        return 0;
    }
    s32 history = player_stats->build_stats_history(person, (u32)&history_count_out);
    if (history != 0) {
        s32 history_count = history_count_out;
        s32 cursor = history + 217;
        while (1) {
            if (i < history_count) {
                s32 club_id = *(s32 *)cursor;
                if (club_id >= 0 && club_id == club->id) {
                    total += *(u8 *)(cursor + 4);
                }
                i += 6;
                cursor += 258;
            } else {
                break;
            }
        }
    }
    free_memory(history);
    return total;
}

// fn_007c3bb0 exact
s16 PlayerStats::count_club_goals(Person *person, Club *club)
{
    s32 history_count_out;
    char unused[256];
    char unused_2[256];
    s32 i = 0;
    s16 total = 0;
    if (person == 0) {
        REPORT_ERROR(player_stats_source, 2820);
        return 0;
    }
    if (club == 0) {
        REPORT_ERROR(player_stats_source, 2828);
        return 0;
    }
    if (person->id >= person_count) {
        return 0;
    }
    if (person->player == 0) {
        REPORT_ERROR(player_stats_source, 2846);
        return 0;
    }
    s32 history = player_stats->build_stats_history(person, (u32)&history_count_out);
    if (history != 0) {
        s32 history_count = history_count_out;
        s32 cursor = history + 217;
        while (1) {
            if (i < history_count) {
                s32 club_id = *(s32 *)cursor;
                if (club_id >= 0 && club_id == club->id) {
                    total += *(u8 *)(cursor + 6);
                }
                i += 6;
                cursor += 258;
            } else {
                break;
            }
        }
    }
    free_memory(history);
    return total;
}

// fn_007c3d20 exact
s16 PlayerStats::count_career_appearances(Person *person)
{
    s32 history_count_out;
    char unused[256];
    char unused_2[256];
    if (person == 0) {
        REPORT_ERROR(player_stats_source, 2891);
        return 0;
    }
    if (person->id >= person_count) {
        return 0;
    }
    if (person->player == 0) {
        REPORT_ERROR(player_stats_source, 2909);
        return 0;
    }
    s32 history = player_stats->build_stats_history(person, (u32)&history_count_out);
    s16 total = 0;
    s32 i = 0;
    if (history != 0) {
        s32 history_count = history_count_out;
        u8 *q = (u8 *)(history + 223);
        while (1) {
            if (i >= history_count) {
                break;
            }
            total += *q;
            i += 6;
            q += 258;
        }
    }
    free_memory(history);
    return total;
}

// fn_007c3e40 plays alone
#include "game.h"
struct Bits0_3 {
    u8 field : 3;
};
struct Bits3_5 {
    u8 before : 3;
    u8 field : 5;
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)

s32 PlayerStats2::build_stats_history(Person *person, s32 out_count)
{
    struct Frame {
        u8 text[6];
        char text_2[38];
        u8 unused[516];
    } frame;
    s32 history;
    s32 scan_index;
    s32 copy_index;
    s32 following_set_index;
    s32 copy_source;
    s32 following_set_address;
    s16 *set_season_address;
    s32 set_start_index;
    s32 areas_to_clear;
    s32 set_entry;
    s32 areas_left;
    s32 entry_total;
    s32 other_start_index;
    s32 entry_club_id;
    s16 *other_season_address;
    s32 later_index;
    s32 club_id_address;
    Block192 *target_entry;
    s32 half_offset;
    s32 other_index;
    s32 target_base;
    s32 source_field;
    s32 other_field_address;
    s16 entry_season;
    s32 entry_index;
    s32 flags_address;
    s32 total_count;
    s32 record_list;
    StatsHistoryEntry *record;
    s32 entry_capacity;
    u8 record_flags;
    s32 next_record_area;
    s32 record_area;
    s32 buffer_bytes;
    s32 current_count;
    s32 record_club_id;
    u16 missing_season;
    s16 previous_season;
    s16 season_2;
    s32 total_after_gap;
    s32 next_gap_area;
    s32 gap_area;
    s32 gap_buffer_bytes;
    s32 gap_entry_count;
    s32 previous_kind;
    s32 club_id;
    Player *player_data;
    s32 next_area;
    s32 stats_area;
    s32 area_stats;
    Club *club;
    previous_kind = 255;
    entry_capacity = 500;
    *(s32 *)out_count = 0;
    if (person == 0) {
        REPORT_ERROR(player_stats_source, 2968);
        return 0;
    }
    if (person->id < person_count) {
        player_data = person->player;
        if (player_data == 0) {
            REPORT_ERROR(player_stats_source, 2986);
            return 0;
        }
        history = allocate(0x53fc);
        if (history == 0) {
            REPORT_ERROR(player_stats_source, 2994);
            return 0;
        }
        club = person->club;
        stats_area = 1;
        while (1) {
            memset((s32 *)frame.text, 0, 43);
            *(s16 *)frame.text = get_club_season_year(club);
            if (club != 0) {
                *(s32 *)&frame.text[2] = club->id;
            } else {
                *(s32 *)&frame.text[2] = -1;
            }
            ((Bits3_5 *)(s32)&frame.text_2[36])->field = stats_area;
            ((Bits0_3 *)(s32)&frame.text_2[36])->field = 0;
            *(s32 *)&frame.text_2[32] = -1;
            area_stats = get_area_stats(player_data, stats_area);
            if (area_stats != 0) {
                memcpy((s32 *)frame.text_2, (s32 *)area_stats, 32);
            }
            next_area = stats_area + 1;
            memcpy((s32 *)(history + *(s32 *)out_count * 43 + stats_area * 43 - 43), (s32 *)frame.text, 43);
            if (next_area > 6) {
                break;
            }
            stats_area = next_area;
        }
        season_2 = *(s32 *)frame.text;
        previous_season = *(s32 *)frame.text;
        club_id = *(s32 *)&frame.text[2];
        record_list = (s32)this->field_0->read_file_records((Club *)*(s32 *)(this->season_records + player_data->id * 39 + 24), (Club *)*(s32 *)(this->season_records + player_data->id * 39 + 28));
        if (record_list != 0) {
            *(s32 *)(record_list + 10) = *(s32 *)(record_list + 6);
            record = (StatsHistoryEntry *)((LinkedList *)record_list)->previous_item();
            if (record != 0) {
                while (1) {
                    if (record->season == previous_season && record->club_id == club_id && (s8)((record_flags = record->field_2a) & 7) == (s8)previous_kind) {
                        previous_season = season_2;
                    } else {
                        missing_season = previous_season - 1;
                        *(s32 *)out_count += 6;
                        if (missing_season > (u16)record->season) {
                            do {
                                gap_buffer_bytes = entry_capacity * 43;
                                gap_area = 1;
                                do {
                                    memset((s32 *)frame.text, 0, 43);
                                    *(s16 *)frame.text = missing_season;
                                    ((Bits3_5 *)(s32)&frame.text_2[36])->field = gap_area;
                                    ((Bits0_3 *)(s32)&frame.text_2[36])->field = 0;
                                    gap_entry_count = *(s32 *)out_count;
                                    *(s32 *)&frame.text[2] = -1;
                                    *(s32 *)&frame.text_2[32] = -1;
                                    if (gap_entry_count + gap_area - 1 >= entry_capacity) {
                                        gap_buffer_bytes += 0x53fc;
                                        entry_capacity += 500;
                                        history = resize_memory_block(history, gap_buffer_bytes);
                                        if (history == 0) {
                                            REPORT_ERROR(player_stats_source, 3072);
                                            return 0;
                                        }
                                    }
                                    next_gap_area = gap_area + 1;
                                    memcpy((s32 *)(history + *(s32 *)out_count * 43 + gap_area * 43 - 43), (s32 *)frame.text, 43);
                                    gap_area = next_gap_area;
                                } while (next_gap_area <= 6);
                                total_after_gap = *(s32 *)out_count += 6;
                                if (total_after_gap > 500) {
                                    break;
                                }
                                missing_season--;
                            } while (missing_season > (u16)record->season);
                        }
                        buffer_bytes = entry_capacity * 43;
                        record_area = 1;
                        do {
                            memset((s32 *)frame.text, 0, 43);
                            current_count = *(s32 *)out_count;
                            record_club_id = record->club_id;
                            *(s16 *)frame.text = record->season;
                            *(s32 *)&frame.text[2] = record_club_id;
                            ((Bits3_5 *)(s32)&frame.text_2[36])->field = record_area;
                            *(s32 *)&frame.text_2[32] = record->field_26;
                            ((Bits0_3 *)(s32)&frame.text_2[36])->field = ((Bits0_3 *)&record->field_2a)->field;
                            if (current_count + record_area - 1 >= entry_capacity) {
                                buffer_bytes += 0x53fc;
                                entry_capacity += 500;
                                history = resize_memory_block(history, buffer_bytes);
                                if (history == 0) {
                                    REPORT_ERROR(player_stats_source, 3110);
                                    return 0;
                                }
                            }
                            next_record_area = record_area + 1;
                            memcpy((s32 *)(history + *(s32 *)out_count * 43 + record_area * 43 - 43), (s32 *)frame.text, 43);
                            record_area = next_record_area;
                        } while (next_record_area <= 6);
                        previous_season = record->season;
                        club_id = record->club_id;
                        record_flags = record->field_2a;
                        previous_kind = (u8)(record_flags & 7);
                    }
                    if ((record_flags >> 3) + *(s32 *)out_count - 1 >= entry_capacity) {
                        entry_capacity += 500;
                        history = resize_memory_block(history, entry_capacity * 43);
                        if (history == 0) {
                            REPORT_ERROR(player_stats_source, 3137);
                            return 0;
                        }
                    }
                    memcpy((s32 *)(history + ((u8)record->field_2a >> 3) * 43 + *(s32 *)out_count * 43 - 43), (s32 *)record, 43);
                    record = (StatsHistoryEntry *)((LinkedList *)record_list)->previous_item();
                    if (record == 0) {
                        break;
                    }
                    season_2 = previous_season;
                }
            }
            ((CompScreens *)record_list)->delete_all_items();
            delete_object(record_list);
        }
        entry_index = 0;
        total_count = *(s32 *)out_count += 6;
        if (total_count > 0) {
            flags_address = history + 42;
            do {
                if (entry_index + 6 < *(s32 *)out_count) {
                    *(s32 *)(flags_address - 4) = *(s32 *)(flags_address + 254);
                    ((Bits0_3 *)flags_address)->field = ((Bits0_3 *)(flags_address + 258))->field;
                } else {
                    *(s32 *)(flags_address - 4) = -1;
                    ((Bits0_3 *)flags_address)->field = 0;
                }
                entry_index++;
                flags_address += 43;
            } while (entry_index < *(s32 *)out_count);
        }
        if (*(s32 *)out_count > 0) {
            later_index = 6;
            club_id_address = history + 2;
            do {
                if (later_index < *(s32 *)out_count) {
                    entry_season = *(s16 *)(club_id_address - 2);
                    other_field_address = club_id_address + 294;
                    other_index = later_index;
                    do {
                        if (entry_season == *(s16 *)(other_field_address - 38) && ((Bits0_3 *)(other_field_address + 4))->field != 1 && *(s32 *)other_field_address == -1 && ((Block154 *)club_id_address)->field_24 == -1 && ((Block154 *)club_id_address)->field_0 == *(s32 *)(other_field_address - 36) && ((Block154 *)club_id_address)->field_12 != -1 && *(s16 *)(other_field_address - 18) != -1) {
                            target_base = history + other_index;
                            half_offset = other_index * 21;
                            target_entry = (Block192 *)(target_base + half_offset * 2);
                            target_entry->field_6 += ((Block154 *)club_id_address)->field_4;
                            target_entry->field_7 += ((Block154 *)club_id_address)->field_5;
                            target_entry->field_8 += ((Block154 *)club_id_address)->field_6;
                            target_entry->field_9 += ((Block154 *)club_id_address)->field_7;
                            target_entry->field_a += ((Block154 *)club_id_address)->field_8;
                            target_entry->field_b += ((Block154 *)club_id_address)->field_9;
                            target_entry->field_c += ((Block154 *)club_id_address)->field_a;
                            target_entry->field_d += ((Block154 *)club_id_address)->field_b;
                            target_entry->field_e += ((Block154 *)club_id_address)->field_c;
                            target_entry->field_f += ((Block154 *)club_id_address)->field_d;
                            target_entry->field_10 += ((Block154 *)club_id_address)->field_e;
                            target_entry->field_11 += ((Block154 *)club_id_address)->field_f;
                            target_entry->field_12 += ((Block154 *)club_id_address)->field_10;
                            target_entry->field_13 += ((Block154 *)club_id_address)->field_11;
                            target_entry->field_14 += ((Block154 *)club_id_address)->field_12;
                            source_field = ((Block154 *)club_id_address)->field_24;
                            if (source_field != -1 || ((Bits0_3 *)((Block154 *)club_id_address + 1))->field == 1 && target_entry->field_26 == -1) {
                                target_entry->field_26 = source_field;
                                ((Bits0_3 *)(target_entry + 1))->field = ((Bits0_3 *)((Block154 *)club_id_address + 1))->field;
                            }
                            *(s16 *)(club_id_address - 2) = 0;
                            break;
                        }
                        other_index += 6;
                        other_field_address += 258;
                    } while (other_index < *(s32 *)out_count);
                }
                later_index++;
                club_id_address += 43;
            } while (later_index - 6 < *(s32 *)out_count);
        }
        set_start_index = 0;
        if (*(s32 *)out_count > 0) {
            do {
                entry_total = *(s32 *)out_count;
                set_entry = history + set_start_index * 43;
                if (((Block270 *)set_entry)->field_6 == 0 && ((Block270 *)set_entry)->field_7 == 0 && ((Block270 *)set_entry)->field_dd == 0 && ((Block270 *)set_entry)->field_de == 0 && ((Block270 *)set_entry)->field_0 != 0 && ((Block270 *)set_entry)->field_26 == -1 && ((Bits0_3 *)(set_entry + 42))->field == 0) {
                    other_start_index = 0;
                    other_season_address = (s16 *)history;
                    if (entry_total > 0) {
                        do {
                            if (set_start_index != other_start_index) {
                                entry_club_id = ((Block270 *)set_entry)->field_2;
                                if (entry_club_id == -1 || *other_season_address == ((Block270 *)set_entry)->field_0 && set_start_index + 6 < entry_total && ((Block270 *)set_entry)->field_104 == entry_club_id) {
                                    for (areas_left = 6; areas_left != 0; areas_left--) {
                                        ((Block270 *)set_entry)->field_0 = 0;
                                        set_entry += 43;
                                    }
                                    break;
                                }
                            }
                            other_start_index += 6;
                            other_season_address += 129;
                        } while (other_start_index < entry_total);
                    }
                } else if (((Block270 *)set_entry)->field_d9 == -1) {
                    for (areas_to_clear = 6; areas_to_clear != 0; areas_to_clear--) {
                        ((Block270 *)set_entry)->field_0 = 0;
                        set_entry += 43;
                    }
                }
                set_start_index += 6;
            } while (set_start_index < *(s32 *)out_count);
        }
        scan_index = 0;
        if (*(s32 *)out_count > 0) {
            following_set_index = 6;
            following_set_address = history + 258;
            set_season_address = (s16 *)history;
            do {
                if (*set_season_address == 0) {
                    if (following_set_index < *(s32 *)out_count) {
                        copy_source = following_set_address;
                        copy_index = following_set_index;
                        do {
                            copy_index += 6;
                            memcpy((s32 *)(copy_source - 258), (s32 *)copy_source, 258);
                            copy_source += 258;
                        } while (copy_index < *(s32 *)out_count);
                    }
                    scan_index -= 6;
                    set_season_address -= 129;
                    following_set_index -= 6;
                    following_set_address -= 258;
                    *(s32 *)out_count -= 6;
                }
                scan_index += 6;
                set_season_address += 129;
                following_set_index += 6;
                following_set_address += 258;
            } while (scan_index < *(s32 *)out_count);
        }
        return history;
    }
    ;
    return 0;
}

// fn_007c47b0 exact
float PlayerStats::get_season_figure(Player *player, s8 which)
{
    char unused[256];
    char unused_2[256];
    s16 *record;
    if (player == 0) {
        REPORT_ERROR(player_stats_source, 3311);
        return 0.0f;
    }
    record = (s16 *)(player->id * 39 + (s32)this->season_records);
    switch (which) {
    default:
        REPORT_ERROR(player_stats_source, 3335);
        return 0.0f;
    case 2:
        return (float)record[17];
    case 1:
        return (float)record[16];
    }
    left_button_down = 0;
    return 0.0f;
}

// fn_007c48b0 plays alone
#include "game.h"
#include "classes.h"

namespace here {
    void shut_down_game();  // fn_005cc7d0
    void show_message(s32, s32, s32);  // fn_005e8290
    void copy_file_contents(s32, s32);  // fn_0090cc50
    void close_buffered_file(s32);  // fn_00932b00
    void delete_object(s32);  // fn_00944c94
    void print_to_text(s32, s32, ...);  // fn_00944c9f
    __declspec(noreturn) void exit_program(s32);  // fn_00945934
    void delete_file_at_path(s32);  // fn_0094643a
}

void before() {}

struct Bits0_3 {
    u8 field : 3;
};
struct Bits3_5 {
    u8 before : 3;
    u8 field : 5;
};
extern "C" s32 abs(s32);
struct FileListObject { u8 body[0x8]; FileListObject(s32, s32); };  // fn_0058e280
struct T {
    void destroy_file_list();  // fn_0058e330
    void append_file_records(s32, s32, s32);  // fn_0058e9b0
    s32 read_file_records(s32, s32);  // fn_0058f120
    void delete_all_items();  // fn_0068d040
    void clear_list();  // fn_0068d080
    void append_item(s32, s32);  // fn_0068d0d0
    s32 next_item();  // fn_0068d1b0
    u32 load_player_stats(s32);  // fn_007c48b0
};

u32 T::load_player_stats(s32 save_path)
{
    s32 player_stats_2 = (s32)this;
    u8 history_record[44];
    u8 file_and_index_slots[8];
    s32 result;
    s32 season_record_count;
    s32 next_record_number;
    if (save_path == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((char *)((u32)player_stats_source), (char *)0, (char *)0, (char *)((s32)file_name), (char *)((s32)file_type));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name, file_type, 3354);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        result = 0;
        return result;
    }
    *(s32 *)file_and_index_slots = (s32)open_zip_entry((char *)save_path, (char *)((u32)load_player_stats_text_1), 0, 22, 4);
    if (*(s32 *)file_and_index_slots == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((char *)((u32)player_stats_source), (char *)0, (char *)0, (char *)((s32)file_name_1), (char *)((s32)file_type_2));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_1, file_type_2, 3362);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        result = 0;
        return result;
    }
    s32 area_count_field = player_stats_2 + 8;
    if (read_buffered((char *)area_count_field, 4, 1, (ZipArchive *)(*(s32 *)file_and_index_slots)) != 1) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((char *)((u32)player_stats_source), (char *)0, (char *)0, (char *)((s32)file_name_3), (char *)((s32)file_type_4));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_3, file_type_4, 3369);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    s32 used_area_count_field = player_stats_2 + 12;
    if (read_buffered((char *)used_area_count_field, 4, 1, (ZipArchive *)(*(s32 *)file_and_index_slots)) != 1) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            split_path((char *)((u32)player_stats_source), (char *)0, (char *)0, (char *)((s32)file_name_5), (char *)((s32)file_type_6));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_5, file_type_6, 3377);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    s32 stats = allocate(*(s32 *)area_count_field * 32);
    *(s32 *)(player_stats_2 + 4) = stats;
    if (stats == 0) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            split_path((char *)((u32)player_stats_source), (char *)0, (char *)0, (char *)((s32)file_name_7), (char *)((s32)file_type_8));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_7, file_type_8, 3386);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (abs(save_version) < 0x3e015) {
        s32 i = 0;
        if (*(s32 *)used_area_count_field > 0) {
            s32 offset = 0;
            do {
                if (read_buffered((char *)(offset + *(s32 *)(player_stats_2 + 4)), 16, 1, (ZipArchive *)(*(s32 *)file_and_index_slots)) != 1) {
                    {
                        u8 file_name_9[256];
                        u8 file_type_10[256];
                        split_path((char *)((u32)player_stats_source), (char *)0, (char *)0, (char *)((s32)file_name_9), (char *)((s32)file_type_10));
                        here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_9, file_type_10, 3398);
                        here::show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)&left_button_down = 0;
                    }
                    here::shut_down_game();
                    do_nothing_at_all();
                    here::exit_program(-1);
                }
                i++;
                *(s16 *)(offset + *(s32 *)(player_stats_2 + 4) + 16) = 0;
                *(s16 *)(offset + *(s32 *)(player_stats_2 + 4) + 18) = 0;
                *(s16 *)(offset + *(s32 *)(player_stats_2 + 4) + 20) = 0;
                *(s16 *)(offset + *(s32 *)(player_stats_2 + 4) + 22) = 0;
                *(s16 *)(offset + *(s32 *)(player_stats_2 + 4) + 24) = 0;
                *(s16 *)(offset + *(s32 *)(player_stats_2 + 4) + 26) = 0;
                *(s32 *)(offset + *(s32 *)(player_stats_2 + 4) + 28) = 0;
                offset += 32;
            } while (i < *(s32 *)(player_stats_2 + 12));
        }
    } else {
        s32 areas_read = read_buffered((char *)stats, 32, *(s32 *)used_area_count_field, (ZipArchive *)(*(s32 *)file_and_index_slots));
        if (areas_read != *(s32 *)used_area_count_field) {
            {
                u8 file_name_11[256];
                u8 file_type_12[256];
                split_path((char *)((u32)player_stats_source), (char *)0, (char *)0, (char *)((s32)file_name_11), (char *)((s32)file_type_12));
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_11, file_type_12, 3416);
                here::show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)&left_button_down = 0;
            }
            here::shut_down_game();
            do_nothing_at_all();
            here::exit_program(-1);
        }
    }
    s32 record_count_field = player_stats_2 + 52;
    if (read_buffered((char *)record_count_field, 4, 1, (ZipArchive *)(*(s32 *)file_and_index_slots)) != 1) {
        {
            u8 file_name_13[256];
            u8 file_type_14[256];
            split_path((char *)((u32)player_stats_source), (char *)0, (char *)0, (char *)((s32)file_name_13), (char *)((s32)file_type_14));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_13, file_type_14, 3425);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    s32 records = allocate(*(s32 *)record_count_field * 39);
    *(s32 *)(player_stats_2 + 48) = records;
    if (records == 0) {
        {
            u8 file_name_15[256];
            u8 file_type_16[256];
            split_path((char *)((u32)player_stats_source), (char *)0, (char *)0, (char *)((s32)file_name_15), (char *)((s32)file_type_16));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_15, file_type_16, 3434);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    s32 records_read = read_buffered((char *)records, 39, *(s32 *)record_count_field, (ZipArchive *)(*(s32 *)file_and_index_slots));
    if (records_read != *(s32 *)record_count_field) {
        {
            u8 file_name_17[256];
            u8 file_type_18[256];
            split_path((char *)((u32)player_stats_source), (char *)0, (char *)0, (char *)((s32)file_name_17), (char *)((s32)file_type_18));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_17, file_type_18, 3442);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_buffered((char *)(player_stats_2 + 16), 8, 1, (ZipArchive *)(*(s32 *)file_and_index_slots)) != 1) {
        {
            u8 file_name_19[256];
            u8 file_type_20[256];
            split_path((char *)((u32)player_stats_source), (char *)0, (char *)0, (char *)((s32)file_name_19), (char *)((s32)file_type_20));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_19, file_type_20, 3450);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_buffered((char *)(player_stats_2 + 24), 8, 1, (ZipArchive *)(*(s32 *)file_and_index_slots)) != 1) {
        {
            u8 file_name_21[256];
            u8 file_type_22[256];
            split_path((char *)((u32)player_stats_source), (char *)0, (char *)0, (char *)((s32)file_name_21), (char *)((s32)file_type_22));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_21, file_type_22, 3458);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_buffered((char *)(player_stats_2 + 32), 8, 1, (ZipArchive *)(*(s32 *)file_and_index_slots)) != 1) {
        {
            u8 file_name_23[256];
            u8 file_type_24[256];
            split_path((char *)((u32)player_stats_source), (char *)0, (char *)0, (char *)((s32)file_name_23), (char *)((s32)file_type_24));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_23, file_type_24, 3466);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_buffered((char *)(player_stats_2 + 40), 8, 1, (ZipArchive *)(*(s32 *)file_and_index_slots)) != 1) {
        {
            u8 file_name_25[256];
            u8 file_type_26[256];
            split_path((char *)((u32)player_stats_source), (char *)0, (char *)0, (char *)((s32)file_name_25), (char *)((s32)file_type_26));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_25, file_type_26, 3474);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_buffered((char *)(player_stats_2 + 56), 4, 1, (ZipArchive *)(*(s32 *)file_and_index_slots)) != 1) {
        {
            u8 file_name_27[256];
            u8 file_type_28[256];
            split_path((char *)((u32)player_stats_source), (char *)0, (char *)0, (char *)((s32)file_name_27), (char *)((s32)file_type_28));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_27, file_type_28, 3482);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    s32 language_count_field = player_stats_2 + 64;
    if (read_buffered((char *)language_count_field, 4, 1, (ZipArchive *)(*(s32 *)file_and_index_slots)) != 1) {
        {
            u8 file_name_29[256];
            u8 file_type_30[256];
            split_path((char *)((u32)player_stats_source), (char *)0, (char *)0, (char *)((s32)file_name_29), (char *)((s32)file_type_30));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_29, file_type_30, 3490);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::close_buffered_file((u32)file_and_index_slots);
        result = 0;
        return result;
    }
    if (read_buffered((char *)(player_stats_2 + 68), 4, 1, (ZipArchive *)(*(s32 *)file_and_index_slots)) != 1) {
        {
            u8 file_name_31[256];
            u8 file_type_32[256];
            split_path((char *)((u32)player_stats_source), (char *)0, (char *)0, (char *)((s32)file_name_31), (char *)((s32)file_type_32));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_31, file_type_32, 3496);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::close_buffered_file((u32)file_and_index_slots);
    } else {
        s32 memory = allocate(*(s32 *)language_count_field * 6);
        s32 count = *(s32 *)language_count_field;
        *(s32 *)(player_stats_2 + 60) = memory;
        if (count == 0) {
            {
                u8 file_name_33[256];
                u8 file_type_34[256];
                split_path((char *)((u32)player_stats_source), (char *)0, (char *)0, (char *)((s32)file_name_33), (char *)((s32)file_type_34));
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_33, file_type_34, 3503);
                here::show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)&left_button_down = 0;
            }
            here::shut_down_game();
            do_nothing_at_all();
            here::exit_program(-1);
        }
        s32 languages_read = read_buffered((char *)memory, 6, count, (ZipArchive *)(*(s32 *)file_and_index_slots));
        if (languages_read != *(s32 *)language_count_field) {
            {
                u8 file_name_35[256];
                u8 file_type_36[256];
                split_path((char *)((u32)player_stats_source), (char *)0, (char *)0, (char *)((s32)file_name_35), (char *)((s32)file_type_36));
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_35, file_type_36, 3507);
                here::show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)&left_button_down = 0;
            }
            here::close_buffered_file((u32)file_and_index_slots);
        } else {
            here::close_buffered_file((u32)file_and_index_slots);
            if (abs(save_version) < 0x3e015) {
                List converted_entries;
                s32 old_history_file = *(s32 *)player_stats_2;
                if (old_history_file != 0) {
                    ((T *)old_history_file)->destroy_file_list();
                    here::delete_object(old_history_file);
                }
                s32 legacy_history_file = (u32)new FileListObject((s32)build_file_path((char *)((u32)data_folder), (char *)((u32)stats_history_file_name)), 27);
                *(s32 *)player_stats_2 = legacy_history_file;
                s32 converted_history_file = (u32)new FileListObject((u32)new_history_file_name, 43);
                s32 record_total = *(s32 *)(player_stats_2 + 52);
                *(s32 *)(file_and_index_slots + 4) = 0;
                if (record_total > 0) {
                    s32 record_offset = 0;
                    do {
                        s32 file_record_list = ((T *)*(s32 *)player_stats_2)->read_file_records(*(s32 *)(*(s32 *)(player_stats_2 + 48) + record_offset + 24), *(s32 *)(*(s32 *)(player_stats_2 + 48) + record_offset + 28));
                        if (file_record_list != 0) {
                            *(s32 *)(file_record_list + 10) = *(s32 *)(file_record_list + 2);
                            s32 item = ((T *)file_record_list)->next_item();
                            if (item != 0) {
                                do {
                                    *(s16 *)&history_record = *(s16 *)item;
                                    s32 item_tail_address = item + 6;
                                    *(s32 *)((u8 *)&history_record + 2) = *(s32 *)(item + 2);
                                    *(s32 *)((u8 *)&history_record + 6) = *(s32 *)item_tail_address;
                                    *(s32 *)((u8 *)&history_record + 10) = *(s32 *)(item_tail_address + 4);
                                    *(s32 *)((u8 *)&history_record + 14) = *(s32 *)(item_tail_address + 8);
                                    *(s32 *)((u8 *)&history_record + 18) = *(s32 *)(item_tail_address + 12);
                                    *(s32 *)((u8 *)&history_record + 38) = *(s32 *)(item + 22);
                                    ((Bits0_3 *)((u8 *)&history_record + 42))->field = ((Bits0_3 *)(item + 26))->field;
                                    s8 item_flags_byte = *(s8 *)(item + 26);
                                    *(s16 *)((u8 *)&history_record + 22) = 0;
                                    *(s16 *)((u8 *)&history_record + 24) = 0;
                                    ((Bits3_5 *)((u8 *)&history_record + 42))->field = (u8)item_flags_byte >> 3;
                                    *(s16 *)((u8 *)&history_record + 26) = 0;
                                    *(s16 *)((u8 *)&history_record + 28) = 0;
                                    *(s16 *)((u8 *)&history_record + 30) = 0;
                                    *(s16 *)((u8 *)&history_record + 32) = 0;
                                    *(s32 *)((u8 *)&history_record + 34) = 0;
                                    ((T *)(u32)(u8 *)&converted_entries)->append_item((u32)(u8 *)&history_record, 43);
                                    item = ((T *)file_record_list)->next_item();
                                } while (item != 0);
                            }
                            *(s32 *)(*(s32 *)(player_stats_2 + 48) + record_offset + 24) = -1;
                            *(s32 *)(*(s32 *)(player_stats_2 + 48) + record_offset + 28) = -1;
                            ((T *)converted_history_file)->append_file_records(*(s32 *)(player_stats_2 + 48) + record_offset + 24, *(s32 *)(player_stats_2 + 48) + record_offset + 28, (u32)(u8 *)&converted_entries);
                            ((T *)(u32)(u8 *)&converted_entries)->clear_list();
                            ((T *)file_record_list)->delete_all_items();
                            here::delete_object(file_record_list);
                        } else {
                            *(s32 *)(*(s32 *)(player_stats_2 + 48) + record_offset + 24) = -1;
                            *(s32 *)(*(s32 *)(player_stats_2 + 48) + record_offset + 28) = -1;
                        }
                        season_record_count = *(s32 *)(player_stats_2 + 52);
                        next_record_number = *(s32 *)(file_and_index_slots + 4) + 1;
                        record_offset += 39;
                        *(s32 *)(file_and_index_slots + 4) = next_record_number;
                    } while (next_record_number < season_record_count);
                }
                s32 finished_history_file = *(s32 *)player_stats_2;
                if (finished_history_file != 0) {
                    ((T *)finished_history_file)->destroy_file_list();
                    here::delete_object(finished_history_file);
                }
                if (converted_history_file != 0) {
                    ((T *)converted_history_file)->destroy_file_list();
                    here::delete_object(converted_history_file);
                }
                here::delete_file_at_path((s32)build_file_path((char *)((u32)data_folder), (char *)((u32)stats_history_file_name)));
                here::copy_file_contents((u32)new_history_file_name, (s32)build_file_path((char *)((u32)data_folder), (char *)((u32)stats_history_file_name)));
                here::delete_file_at_path((u32)new_history_file_name);
                s32 reopened_history_file = (u32)new FileListObject((s32)build_file_path((char *)((u32)data_folder), (char *)((u32)stats_history_file_name)), 43);
                *(s32 *)player_stats_2 = reopened_history_file;
            }
            result = 1;
            return result;
        }
    }
    result = 0;
    return result;
    return result;
}

// fn_007c55a0 exact
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
namespace here {
    s32 write_buffered(s32, s32, s32, s32);  // fn_00932e10
}

u32 PlayerStats::save_player_stats(char *save_path)
{
    s32 *self = (s32 *)this;
    if (save_path == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(player_stats_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 3593);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    BufferedFile *file = (BufferedFile *)open_zip_entry(save_path, load_player_stats_text_1, 1, 22, 4);
    BufferedFile *stats_file = file;
    if (file == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(player_stats_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 3601);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (here::write_buffered((s32)(self + 2), 4, 1, (s32)file) != 1) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(player_stats_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 3608);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    s32 area_count_address = (s32)(self + 3);
    if (here::write_buffered(area_count_address, 4, 1, (s32)stats_file) != 1) {
        {
            char file_name_4[256];
            {
                char file_type_4[256];
                split_path(player_stats_source, 0, 0, file_name_4, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 3616);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (here::write_buffered(self[1], 32, *(s32 *)area_count_address, (s32)stats_file) != *(s32 *)area_count_address) {
        {
            char file_name_5[256];
            {
                char file_type_5[256];
                split_path(player_stats_source, 0, 0, file_name_5, file_type_5);
                print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 3624);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    s32 season_count_address = (s32)(self + 13);
    if (here::write_buffered(season_count_address, 4, 1, (s32)stats_file) != 1) {
        {
            char file_name_6[256];
            {
                char file_type_6[256];
                split_path(player_stats_source, 0, 0, file_name_6, file_type_6);
                print_to_text(message_text, error_format, version_text(), file_name_6, file_type_6, 3632);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (here::write_buffered(self[12], 39, *(s32 *)season_count_address, (s32)stats_file) != *(s32 *)season_count_address) {
        {
            char file_name_7[256];
            {
                char file_type_7[256];
                split_path(player_stats_source, 0, 0, file_name_7, file_type_7);
                print_to_text(message_text, error_format, version_text(), file_name_7, file_type_7, 3640);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (here::write_buffered((s32)(self + 4), 8, 1, (s32)stats_file) != 1) {
        {
            char file_name_8[256];
            {
                char file_type_8[256];
                split_path(player_stats_source, 0, 0, file_name_8, file_type_8);
                print_to_text(message_text, error_format, version_text(), file_name_8, file_type_8, 3648);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (here::write_buffered((s32)(self + 6), 8, 1, (s32)stats_file) != 1) {
        {
            char file_name_9[256];
            {
                char file_type_9[256];
                split_path(player_stats_source, 0, 0, file_name_9, file_type_9);
                print_to_text(message_text, error_format, version_text(), file_name_9, file_type_9, 3656);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (here::write_buffered((s32)(self + 8), 8, 1, (s32)stats_file) != 1) {
        {
            char file_name_10[256];
            {
                char file_type_10[256];
                split_path(player_stats_source, 0, 0, file_name_10, file_type_10);
                print_to_text(message_text, error_format, version_text(), file_name_10, file_type_10, 3664);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (here::write_buffered((s32)(self + 10), 8, 1, (s32)stats_file) != 1) {
        {
            char file_name_11[256];
            {
                char file_type_11[256];
                split_path(player_stats_source, 0, 0, file_name_11, file_type_11);
                print_to_text(message_text, error_format, version_text(), file_name_11, file_type_11, 3672);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (here::write_buffered((s32)(self + 14), 4, 1, (s32)stats_file) != 1) {
        {
            char file_name_12[256];
            {
                char file_type_12[256];
                split_path(player_stats_source, 0, 0, file_name_12, file_type_12);
                print_to_text(message_text, error_format, version_text(), file_name_12, file_type_12, 3680);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    s32 language_count_address = (s32)(self + 16);
    if (here::write_buffered(language_count_address, 4, 1, (s32)stats_file) != 1) {
        {
            char file_name_13[256];
            {
                char file_type_13[256];
                split_path(player_stats_source, 0, 0, file_name_13, file_type_13);
                print_to_text(message_text, error_format, version_text(), file_name_13, file_type_13, 3688);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        close_buffered_file((u32)&stats_file);
        return 0;
    }
    if (here::write_buffered((s32)(self + 17), 4, 1, (s32)stats_file) != 1) {
        {
            char file_name_14[256];
            {
                char file_type_14[256];
                split_path(player_stats_source, 0, 0, file_name_14, file_type_14);
                print_to_text(message_text, error_format, version_text(), file_name_14, file_type_14, 3694);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        close_buffered_file((u32)&stats_file);
        return 0;
    }
    if (here::write_buffered(self[15], 6, *(s32 *)language_count_address, (s32)stats_file) != *(s32 *)language_count_address) {
        {
            char file_name_15[256];
            {
                char file_type_15[256];
                split_path(player_stats_source, 0, 0, file_name_15, file_type_15);
                print_to_text(message_text, error_format, version_text(), file_name_15, file_type_15, 3700);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        close_buffered_file((u32)&stats_file);
        return 0;
    }
    close_buffered_file((u32)&stats_file);
    return 1;
}

// fn_007c5d80 exact
extern "C" s32 *memset(s32 *, s32, u32);

SeasonAreaStats *PlayerStats2::create_area_stats(Player *player, s8 area)
{
    s16 *free_entry;
    if (player == 0) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(player_stats_source, 3730);
                return 0;
            }
        }
    }
    s32 slot;
    s32 record = player->id * 39 + this->season_records;
    u32 area_case = area - 1;
    switch ((s32)area_case) {
    case 0:
        slot = record;
        break;
    case 1:
        slot = record + 4;
        break;
    case 2:
        slot = record + 8;
        break;
    case 3:
        slot = record + 12;
        break;
    case 4:
        slot = record + 16;
        break;
    case 5:
        slot = record + 20;
        break;
    default:
        {
            char unused_3[256];
            {
                char unused_4[256];
                REPORT_ERROR(player_stats_source, 3786);
                return 0;
            }
        }
    }
    if (*(s32 *)slot == -1) {
        if (this->field_38 != 0) {
            s32 used = this->area_stats_count;
            free_entry = (s16 *)this->area_stats;
            s32 i = 0;
            if (used > 0) {
                while (1) {
                    if (free_entry[7] != -1) {
                        i++;
                        free_entry += 16;
                        if (i >= used) {
                            break;
                        }
                    } else {
                        memset((s32 *)free_entry, 0, 32);
                        *(s32 *)slot = i;
                        this->field_38--;
                        return (SeasonAreaStats *)free_entry;
                    }
                }
            }
        }
        s32 stats_capacity = this->field_8;
        if (this->area_stats_count >= stats_capacity) {
            s32 new_capacity = stats_capacity + 100;
            this->field_8 = new_capacity;
            s32 area_stats = resize_memory_block(this->area_stats, new_capacity * 32);
            this->area_stats = area_stats;
            if (area_stats == 0) {
                {
                    char file_name[256];
                    {
                        char file_type[256];
                        split_path(player_stats_source, 0, 0, file_name, file_type);
                        print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 3828, area_stats_text_1);
                    }
                }
                format_text(message_title, error_title_2);
                format_text(message_body, error_message_format, message_text);
                show_message(message_title, message_body, 0);
                return 0;
            }
        }
        *(s32 *)slot = this->area_stats_count;
        this->area_stats_count++;
        memset((s32 *)(*(s32 *)slot * 32 + this->area_stats), 0, 32);
    }
    return (SeasonAreaStats *)(*(s32 *)slot * 32 + this->area_stats);
}

// fn_007c5fe0 plays alone
#include "game.h"
struct Bits0_3 {
    u8 field : 3;
};
struct Bits3_5 {
    u8 before : 3;
    u8 field : 5;
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)

u32 PlayerStats::archive_season_stats(Person *person, s32 competition_id, s8 is_loan, s8 is_transfer, s32 club_index, s32 is_other)
{
    struct Frame {
        u8 history_record[6];
        char history_stats[38];
        u8 unused[516];
    } frame;
    s32 history_list;
    s32 item;
    PlayerHistoryRecord *player_record;
    Player *player_data;
    s32 last_offset_address;
    s32 move_type;
    Club *club;
    s32 has_year_at_club;
    s32 has_written_overall;
    s32 nation_offset;
    s8 nation_slot_key_nation;
    u16 current_year;
    Club *current_day;
    Nation *nation;
    s32 sixth_area_offset;
    s32 sixth_area_index;
    s32 sixth_offset_address;
    s32 fifth_area_offset;
    s32 fifth_area_index;
    char *fifth_area_base;
    s32 fourth_area_offset;
    s32 fourth_area_index;
    s32 last_offset_2;
    s32 third_area_offset;
    s32 third_area_index;
    char *third_area_base;
    s32 second_area_offset;
    s32 second_area_index;
    s32 last_offset_3;
    s32 first_area_offset;
    s32 first_area_index;
    s32 first_area_address;
    move_type = 0;
    if (is_loan != 0) {
        move_type = 2;
    } else if (is_transfer != 0) {
        move_type = 1;
    } else if (is_other != 0) {
        move_type = 3;
    }
    if (person == 0) {
        REPORT_ERROR(player_stats_source, 3880);
        return 0;
    }
    club = person->club;
    player_data = person->player;
    if (player_data == 0) {
        return 0;
    }
    player_record = (PlayerHistoryRecord *)(player_data->id * 39 + (s32)this->season_records);
    first_area_index = player_record->field_0;
    if (first_area_index != -1) {
        *(s16 *)frame.history_record = get_club_season_year(club);
        if (club != 0) {
            *(s32 *)&frame.history_record[2] = club->id;
        } else {
            *(s32 *)&frame.history_record[2] = -1;
        }
        first_area_offset = first_area_index * 32;
        first_area_address = (s32)this->area_stats + first_area_offset;
        frame.history_stats[36] = ((Bits0_3 *)(s32)&frame.history_stats[36])->field | 8;
        memcpy((s32 *)frame.history_stats, (s32 *)first_area_address, 32);
        *(s32 *)&frame.history_stats[32] = competition_id;
        ((Bits0_3 *)(s32)&frame.history_stats[36])->field = move_type;
        this->season_history_file->append_file_record((s32)&player_record->history_first_offset, (s32)&player_record->history_last_offset, (char *)frame.history_record);
        memset((s32 *)((s32)this->area_stats + first_area_offset), 0, 32);
    }
    second_area_index = player_record->field_4;
    if (second_area_index != -1) {
        *(s16 *)frame.history_record = get_club_season_year(club);
        if (club != 0) {
            *(s32 *)&frame.history_record[2] = club->id;
        } else {
            *(s32 *)&frame.history_record[2] = -1;
        }
        second_area_offset = second_area_index * 32;
        ((Bits3_5 *)(s32)&frame.history_stats[36])->field = 2;
        memcpy((s32 *)frame.history_stats, (s32 *)((s32)this->area_stats + second_area_offset), 32);
        *(s32 *)&frame.history_stats[32] = competition_id;
        last_offset_3 = (s32)&player_record->history_last_offset;
        ((Bits0_3 *)(s32)&frame.history_stats[36])->field = move_type;
        this->season_history_file->append_file_record((s32)&player_record->history_first_offset, last_offset_3, (char *)frame.history_record);
        memset((s32 *)((s32)this->area_stats + second_area_offset), 0, 32);
    }
    third_area_index = player_record->field_8;
    if (third_area_index != -1) {
        *(s16 *)frame.history_record = get_club_season_year(club);
        if (club != 0) {
            *(s32 *)&frame.history_record[2] = club->id;
        } else {
            *(s32 *)&frame.history_record[2] = -1;
        }
        third_area_offset = third_area_index * 32;
        third_area_base = this->area_stats;
        ((Bits3_5 *)(s32)&frame.history_stats[36])->field = 3;
        memcpy((s32 *)frame.history_stats, (s32 *)((s32)third_area_base + third_area_offset), 32);
        *(s32 *)&frame.history_stats[32] = competition_id;
        ((Bits0_3 *)(s32)&frame.history_stats[36])->field = move_type;
        this->season_history_file->append_file_record((s32)&player_record->history_first_offset, (s32)&player_record->history_last_offset, (char *)frame.history_record);
        memset((s32 *)((s32)this->area_stats + third_area_offset), 0, 32);
    }
    fourth_area_index = player_record->field_c;
    if (fourth_area_index != -1) {
        *(s16 *)frame.history_record = get_club_season_year(club);
        if (club != 0) {
            *(s32 *)&frame.history_record[2] = club->id;
        } else {
            *(s32 *)&frame.history_record[2] = -1;
        }
        fourth_area_offset = fourth_area_index * 32;
        ((Bits3_5 *)(s32)&frame.history_stats[36])->field = 4;
        memcpy((s32 *)frame.history_stats, (s32 *)((s32)this->area_stats + fourth_area_offset), 32);
        *(s32 *)&frame.history_stats[32] = competition_id;
        last_offset_2 = (s32)&player_record->history_last_offset;
        ((Bits0_3 *)(s32)&frame.history_stats[36])->field = move_type;
        this->season_history_file->append_file_record((s32)&player_record->history_first_offset, last_offset_2, (char *)frame.history_record);
        memset((s32 *)((s32)this->area_stats + fourth_area_offset), 0, 32);
    }
    fifth_area_index = player_record->field_10;
    if (fifth_area_index != -1) {
        *(s16 *)frame.history_record = get_club_season_year(club);
        if (club != 0) {
            *(s32 *)&frame.history_record[2] = club->id;
        } else {
            *(s32 *)&frame.history_record[2] = -1;
        }
        fifth_area_offset = fifth_area_index * 32;
        fifth_area_base = this->area_stats;
        ((Bits3_5 *)(s32)&frame.history_stats[36])->field = 5;
        memcpy((s32 *)frame.history_stats, (s32 *)((s32)fifth_area_base + fifth_area_offset), 32);
        *(s32 *)&frame.history_stats[32] = competition_id;
        ((Bits0_3 *)(s32)&frame.history_stats[36])->field = move_type;
        this->season_history_file->append_file_record((s32)&player_record->history_first_offset, (s32)&player_record->history_last_offset, (char *)frame.history_record);
        memset((s32 *)((s32)this->area_stats + fifth_area_offset), 0, 32);
    }
    sixth_area_index = player_record->field_14;
    has_written_overall = 0;
    if (sixth_area_index != -1) {
        *(s16 *)frame.history_record = get_club_season_year(club);
        if (club != 0) {
            *(s32 *)&frame.history_record[2] = club->id;
        } else {
            *(s32 *)&frame.history_record[2] = -1;
        }
        sixth_area_offset = sixth_area_index * 32;
        ((Bits3_5 *)(s32)&frame.history_stats[36])->field = 6;
        memcpy((s32 *)frame.history_stats, (s32 *)((s32)this->area_stats + sixth_area_offset), 32);
        *(s32 *)&frame.history_stats[32] = competition_id;
        sixth_offset_address = (s32)&player_record->history_last_offset;
        ((Bits0_3 *)(s32)&frame.history_stats[36])->field = move_type;
        this->season_history_file->append_file_record((s32)&player_record->history_first_offset, sixth_offset_address, (char *)frame.history_record);
        has_written_overall = 1;
        memset((s32 *)((s32)this->area_stats + sixth_area_offset), 0, 32);
    }
    has_year_at_club = 1;
    if (club != 0) {
        nation = club->nation;
        if (nation != 0) {
            nation_slot_key_nation = find_nation_slot_key_nation(nation);
            if (nation_slot_key_nation >= 0 && nation_slot_key_nation < 35) {
                current_day = (Club *)*(s32 *)&game_date;
                current_year = game_year;
                nation_offset = nation_slot_key_nation * 72;
                if (((s16)(s32)current_day <= *(s16 *)((u32)&nation_season_start_dates + nation_offset) || current_year != (u16)*(s16 *)((u32)nation_season_start_years + nation_offset))
                        && current_year <= *(u16 *)((u32)nation_season_start_years + nation_offset)
                    || ((s16)(s32)current_day >= *(s16 *)((u32)&nation_season_end_dates + nation_offset) || current_year != (u16)*(s16 *)((u32)nation_season_end_years + nation_offset))
                        && current_year >= *(u16 *)((u32)nation_season_end_years + nation_offset)) {
                    has_year_at_club = 0;
                }
            }
        }
    }
    if (has_written_overall == 0 && !(competition_id <= -1 && is_transfer == 0
            && (club_index <= -1 || (s8)has_year_at_club != 0 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) >= 365))) {
        *(s16 *)frame.history_record = get_club_season_year(club);
        if (club != 0) {
            *(s32 *)&frame.history_record[2] = club->id;
        } else {
            *(s32 *)&frame.history_record[2] = -1;
        }
        *(s32 *)&frame.history_stats[32] = competition_id;
        ((Bits3_5 *)(s32)&frame.history_stats[36])->field = 6;
        ((Bits0_3 *)(s32)&frame.history_stats[36])->field = move_type;
        memset((s32 *)frame.history_stats, 0, 32);
        this->season_history_file->append_file_record((s32)&player_record->history_first_offset, (s32)&player_record->history_last_offset, (char *)frame.history_record);
    }
    if (club_index > -1 || competition_id > -1) {
        last_offset_address = (s32)&player_record->history_last_offset;
        player_record->field_20 = 0;
        player_record->field_22 = 0;
        history_list = (s32)((FileLlist2 *)this->season_history_file)->read_file_records(player_record->history_first_offset, (Club *)*(s32 *)last_offset_address);
        if (history_list != 0) {
            *(s32 *)(history_list + 10) = *(s32 *)(history_list + 2);
            item = ((LinkedList *)history_list)->next_item();
            if (item != 0) {
                do {
                    if (*(s32 *)(item + 2) == club_index && (s8)(*(s8 *)(item + 42) & 248) == 16) {
                        player_record->field_20 += *(u8 *)(item + 6);
                        player_record->field_22 += *(u8 *)(item + 8);
                    }
                    item = ((LinkedList *)history_list)->next_item();
                } while (item != 0);
            }
            ((CompScreens *)history_list)->delete_all_items();
            delete_object(history_list);
        }
    }
    return 1;
}

// fn_007c6650 exact
struct T {
    s32 reset_file_record_index(s32, s32);  // fn_0058f110
    u32 clear_player_stats(s32);  // fn_007c6650
};
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934

u32 T::clear_player_stats(s32 person)
{
    if (person == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(player_stats_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1071);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    Player *player_data = ((Person *)person)->player;
    if (player_data == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(player_stats_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x1075);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    s32 record = player_data->id * 39 + (s32)((PlayerStats *)this)->season_records;
    s32 first_area_index = *(s32 *)record;
    if (first_area_index != -1) {
        *(s16 *)(first_area_index * 32 + (s32)((PlayerStats *)this)->area_stats + 14) = -1;
        ((PlayerStats *)this)->free_area_stats_count += 1;
        *(s32 *)record = -1;
    }
    s32 second_area_index = *(s32 *)(record + 4);
    if (second_area_index != -1) {
        *(s16 *)(second_area_index * 32 + (s32)((PlayerStats *)this)->area_stats + 14) = -1;
        ((PlayerStats *)this)->free_area_stats_count += 1;
        *(s32 *)(record + 4) = -1;
    }
    s32 third_area_index = *(s32 *)(record + 8);
    if (third_area_index != -1) {
        *(s16 *)(third_area_index * 32 + (s32)((PlayerStats *)this)->area_stats + 14) = -1;
        ((PlayerStats *)this)->free_area_stats_count += 1;
        *(s32 *)(record + 8) = -1;
    }
    s32 fourth_area_index = *(s32 *)(record + 12);
    if (fourth_area_index != -1) {
        *(s16 *)(fourth_area_index * 32 + (s32)((PlayerStats *)this)->area_stats + 14) = -1;
        ((PlayerStats *)this)->free_area_stats_count += 1;
        *(s32 *)(record + 12) = -1;
    }
    s32 fifth_area_index = *(s32 *)(record + 16);
    if (fifth_area_index != -1) {
        *(s16 *)(fifth_area_index * 32 + (s32)((PlayerStats *)this)->area_stats + 14) = -1;
        ((PlayerStats *)this)->free_area_stats_count += 1;
        *(s32 *)(record + 16) = -1;
    }
    s32 sixth_area_index = *(s32 *)(record + 20);
    if (sixth_area_index != -1) {
        *(s16 *)(sixth_area_index * 32 + (s32)((PlayerStats *)this)->area_stats + 14) = -1;
        ((PlayerStats *)this)->free_area_stats_count += 1;
        *(s32 *)(record + 20) = -1;
    }
    *(s16 *)(record + 32) = 0;
    *(s16 *)(record + 34) = 0;
    *(s8 *)(record + 38) = 0;
    *(s8 *)(record + 37) = 0;
    *(s8 *)(record + 36) = 0;
    return ((T *)((PlayerStats *)this)->season_history_file)->reset_file_record_index(record + 24, record + 28);
}

// fn_007c6830 exact
struct T {
    u8 get_language_level(Person *, Club *, s8, s32);  // fn_007c6830
};
struct Bits0_4 {
    u8 field : 4;
};
namespace here {
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

u8 T::get_language_level(Person *person, Club *club, s8 language, s32 use_contract)
{
    u8 text[8];
    char *list;
    Nation *nation;
    Nation *nation_2;
    Nation *nation_3;
    Club *contract;
    Club *club_2;
    if (person != 0 && person->id >= person_count) {
        if (person->nation->first_language == language) {
            return 10;
        }
        return 0;
    }
    if (use_contract != 0) {
        contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
        if (contract != 0) {
            club_2 = person->club;
            if (club_2 != 0 && club->nation == club_2->nation) {
                return ((Bits0_4 *)&contract->short_name[23])->field;
            }
        }
    }
    if (club != 0) {
        nation_2 = club->nation;
        if (nation_2 != 0) {
            s8 club_language = nation_2->first_language;
            if (person->nation->first_language == club_language) {
                return 10;
            }
            nation_3 = person->second_nation;
            if (nation_3 != 0 && nation_3->first_language == club_language) {
                return 10;
            }
        }
    }
    if (person->nation->first_language != language) {
        nation = person->second_nation;
        if (nation == 0 || nation->first_language != language) {
            list = ((PlayerStats *)this)->language_records;
            if (list == 0) {
                return 0;
            }
            *(s32 *)text = person->id;
            *(s8 *)&text[4] = language;
            s32 found = here::search_sorted_array((u32)text, (s32)list, ((PlayerStats *)this)->language_count, 6, (u32)compare_language_records);
            if (found != 0) {
                return *(s8 *)(found + 5);
            }
            return 0;
        }
    }
    return 10;
}

// fn_007c6930 plays
u16 PlayerStats::get_native_language_score(Person *person, s8 language)
{
    Nation *second_nation;
    s32 second_id;
    s32 denmark_id;
    s32 norway_id;
    s32 sweden_id;
    Nation *nation;
    s32 nation_id;
    nation = person->nation;
    if (nation == 0) {
        return 0;
    }
    nation_id = nation->id;
    sweden_id = SWEDEN;
    norway_id = NORWAY;
    denmark_id = DENMARK;
    if (nation_id == sweden_id) {
        if (language == 22 || language == 32) {
            return 500;
        }
    } else if (nation_id == norway_id) {
        if (language == 30 || language == 32) {
            return 500;
        }
    } else if (nation_id == denmark_id) {
        if (language == 22) {
            return 500;
        }
        if (language == 30) {
            return 500;
        }
    } else if (nation_id == BELGIUM && language == 7) {
        return 1000;
    }
    if (nation->second_language == language) {
        return 500;
    }
    if (nation->third_language == language) {
        return 300;
    }
    second_nation = person->second_nation;
    if (second_nation == 0) {
        return 0;
    }
    second_id = second_nation->id;
    if (second_id == sweden_id) {
        if (language == 22 || language == 32) {
            return 300;
        }
    } else if (second_id == norway_id) {
        if (language == 30 || language == 32) {
            return 300;
        }
    } else if (second_id == denmark_id) {
        if (language == 22) {
            return 300;
        }
        if (language == 30) {
            return 300;
        }
    } else if (second_id == BELGIUM && language == 7) {
        return 500;
    }
    if (second_nation->second_language == language) {
        return 300;
    }
    return second_nation->third_language == language ? 100 : 0;
}

// fn_007c6a30 exact
struct T {
    void add_language_record(s32, s8, s8, s32);  // fn_007c6a30
};
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void T::add_language_record(s32 person, s8 language, s8 level, s32 resort)
{
    if (((PlayerStats *)this)->language_records == 0) {
        s32 memory = allocate(600);
        ((PlayerStats *)this)->language_records = (char *)memory;
        if (memory == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(player_stats_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x11fd);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            shut_down_game();
            do_nothing_at_all();
            exit_program(-1);
        }
        ((PlayerStats *)this)->field_40 = 100;
    }
    s32 capacity = ((PlayerStats *)this)->field_40;
    if (capacity == ((PlayerStats *)this)->language_count) {
        s32 grown = resize_memory_block((s32)((PlayerStats *)this)->language_records, capacity * 6 + 600);
        ((PlayerStats *)this)->language_records = (char *)grown;
        if (grown == 0) {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(player_stats_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x1208);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            shut_down_game();
            do_nothing_at_all();
            exit_program(-1);
        }
        ((PlayerStats *)this)->field_40 += 100;
    }
    *(s32 *)((s32)((PlayerStats *)this)->language_records + ((PlayerStats *)this)->language_count * 6) = ((Person *)person)->id;
    *(s8 *)((s32)((PlayerStats *)this)->language_records + ((PlayerStats *)this)->language_count * 6 + 4) = language;
    if (level > 10) {
        level = 10;
    }
    *(s8 *)((s32)((PlayerStats *)this)->language_records + ((PlayerStats *)this)->language_count * 6 + 5) = level;
    s32 new_language_count = ((PlayerStats *)this)->language_count += 1;
    if (resort != 0) {
        here::sort_array((s32)((PlayerStats *)this)->language_records, new_language_count, 6, (u32)compare_language_records);
    }
}

// fn_007c6bf0 exact
#pragma pack(push, 1)
struct E { s32 a; s16 b; };
#pragma pack(pop)
namespace here {
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

void PlayerStats::remove_language_record(Person *person, s8 language)
{
    u8 text[8];
    char *records;
    records = this->language_records;
    if (records != 0) {
        *(s32 *)text = person->id;
        *(s8 *)&text[4] = language;
        s32 found = here::search_sorted_array((u32)text, (s32)records, this->language_count, 6, (u32)compare_language_records);
        if (found != 0) {
            s32 index = (u32)(found - (s32)this->language_records) / 6;
            if (index < this->language_count - 1) {
                do {
                    ((E *)this->language_records)[index] = ((E *)this->language_records)[index + 1]; index++;
                } while (index < this->language_count - 1);
            }
            *(s32 *)((s32)this->language_records + this->language_count * 6 - 6) = -1;
            *(s8 *)((s32)this->language_records + this->language_count * 6 - 2) = 0;
            this->language_count--;
        }
    }
}

// fn_007c6ca0 exact
struct T {
    s32 add_language_record(s32, u8, s8, s32);  // fn_007c6a30
};
namespace here {
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

s32 PlayerStats::improve_language(Person *person, s8 language, s8 amount, s32 resort)
{
    u8 text[8];
    char *records;
    records = this->language_records;
    if (records == 0) {
        return ((T *)this)->add_language_record((s32)person, language, amount, resort);
    }
    *(s32 *)text = person->id;
    *(s8 *)&text[4] = language;
    s32 found = here::search_sorted_array((u32)text, (s32)records, this->language_count, 6, (u32)compare_language_records);
    if (found != 0) {
        s8 level = *(s8 *)(found + 5) += amount;
        if (level > 10) {
            *(s8 *)(found + 5) = 10;
        }
        return found;
    }
    s32 result = ((T *)this)->add_language_record((s32)person, language, amount, resort);
    return result;
}

// fn_007c6d40 exact
s32 compare_language_records(s32 first, s32 second)
{
    if (first == 0) {
        return -1;
    }
    if (second == 0) {
        return 1;
    }
    s32 first_id = *(s32 *)first;
    s32 second_id = *(s32 *)second;
    if (first_id == second_id) {
        s8 first_language = *(s8 *)(first + 4);
        if (first_language != -1) {
            s8 second_language = *(s8 *)(second + 4);
            if (second_language != -1) {
                second_id = second_language;
                first_id = first_language;
                return first_id - second_id;
            }
        }
        return 0;
    }
    return first_id - second_id;
}

// fn_007c6d90 exact
s32 compare_history_entries_player_stats(s32 first, s32 second)
{
    if (first == 0) {
        return 1;
    }
    if (second == 0) {
        return -1;
    }
    u32 first_value = *(u32 *)(first + 10);
    u32 second_value = *(u32 *)(second + 10);
    if (first_value > second_value) {
        return 1;
    }
    if (first_value < second_value) {
        return -1;
    }
    u32 first_detail = *(u32 *)(first + 4);
    u32 second_detail = *(u32 *)(second + 4);
    if (first_detail > second_detail) {
        return 1;
    }
    return first_detail - second_detail != 0 ? -1 : 0;
}

// fn_007c6de0 exact
u32 compare_season_records(u32 left, u32 right)
{
    if (!left) {
        return 1;
    }
    if (right) {
        u32 a = *(u32 *)(left + 4);
        u32 b = *(u32 *)(right + 4);
        if (a > b) {
            return 1;
        }
        if (a < b) {
            return 0xffffffffu;
        }
        s16 x = *(s16 *)(left + 8);
        s16 y = *(s16 *)(right + 8);
        if (x > y) {
            return 1;
        }
        if (x != y) {
            return 0xffffffffu;
        }
        a = *(u32 *)left;
        b = *(u32 *)right;
        return a - b;
    }
    return 0xffffffffu;
}

// fn_007c6e30 plays
#pragma pack(1)
namespace here {
    s32 free_memory(s32) throw();  // fn_009452ca
}

u32 PlayerStats::get_years_since_club(Person *person, Club *club)
{
    struct Frame {
        u8 unused[4];
        s32 history_count_out;
        u8 unused_2[512];
    } frame;
    s32 i = 0;
    s32 latest_year = 1971;
    if (person == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(player_stats_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x133f);
            person = (Person *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return 0xffff;
    }
    if (club == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(player_stats_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x1347);
            person = (Person *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return 0xffff;
    }
    if (person->id < person_count) {
        if (person->club == club) {
            return 0;
        }
        if (person->player == 0) {
            {
                char file_name_3[256];
                char file_type_4[256];
                split_path(player_stats_source, 0, 0, file_name_3, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x135f);
                person = (Person *)show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return 0xffff;
        }
        s32 history = player_stats->build_stats_history(person, (u32)&frame.history_count_out);
        if (history != 0) {
            s32 history_count = frame.history_count_out;
            s32 cursor = history + 215;
            while (1) {
                if (i < history_count) {
                    s32 club_id = *(s32 *)(cursor + 2);
                    if (club_id >= 0 && club_id == club->id) {
                        s32 year = *(u16 *)cursor;
                        if (year > latest_year) {
                            latest_year = year;
                        }
                    }
                    i += 6;
                    cursor += 258;
                } else {
                    break;
                }
            }
        }
        person = (Person *)here::free_memory(history);
        if (latest_year != 1971) {
            return (u16)game_year - latest_year;
        }
    }
    return 0xffff;
}
