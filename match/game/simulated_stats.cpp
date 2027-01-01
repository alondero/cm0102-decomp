// simulated_stats.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0084b8b0 exact
u32 is_person_named(Person *person, char *name)
{
    char out[500];
    if (person == 0) {
        return (u32)person;
    }
    format_person_name(person, out, 500, 1);
    return strcmp(out, name) == 0;
}

// fn_0084b940 plays alone
#include "match.h"
#include "records.h"

extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 insert_cd_message[];  // g_00987dc4
extern "C" u8 insert_cd_title[];  // g_00987df4
extern "C" u8 cd_executable_path_format[];  // g_00987e00
extern "C" u8 simulated_stats_source[];  // g_00a8278c
extern "C" s32 competition_objects;  // g_00adadfc
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 competition_manager;  // g_00b74318
extern "C" s32 is_game_in_progress;  // g_00dd7118
s32 find_first_matching_file(s32, s32, s32);  // fn_004c0aa0
void close_file_search(s32);  // fn_004c0c10
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    s32 fn_00775790(s32);
    s32 fn_0084b940(s32);  // init
    void fn_0084c510(s32);  // load
};
#pragma pack(1)

s32 T::fn_0084b940(s32 file_name_2)
{
    struct Frame {
        char text_0[256];
        char text_100[256];
        char text_200[200];
        char text_2c8[260];
        char text_3cc[276];
    } frame;
    s32 self = (s32)this;





    s32 club_list;
    s32 group;
    s32 slot;
    s32 leftover;
    s32 club_total;
    s32 source;
    s32 value;
    s32 next;
    s32 swaps;
    s32 count;
    s32 value_2;
    s32 result;
    s32 value_3;
    s32 value_4;
    s32 limit;
    s32 value_5;
    s32 value_6;
    s32 count_2;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 groups;
    s32 i;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 club_field;
    s32 value_15;
    s32 value_16;
    s8 value_17;
    s32 drive;
    club_total = 0;
    if (is_game_in_progress == 0) {
        while (1) {
            if (GetLogicalDriveStringsA(200, (u32)frame.text_200) != 0) {
                value_17 = 0;
                if (*(s8 *)frame.text_200 != 0) {
                    drive = (u32)frame.text_200;
                    do {
                        if (GetDriveTypeA(drive) == 5) {
                            print_to_text((u32)frame.text_2c8, (u32)cd_executable_path_format, drive, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                            if (find_first_matching_file((u32)frame.text_2c8, (u32)frame.text_3cc, 0) != 0) {
                                close_file_search((u32)frame.text_3cc);
                            } else {
                                goto go_on;
                            }
                        }
                        value_17 += 4;
                        value_16 = value_17;
                        drive = (u32)frame.text_200 + value_16;
                    } while (*(s8 *)((u32)frame.text_200 + value_16) != 0);
                }
            }
            format_text((u32)frame.text_100, (u32)insert_cd_title);
            format_text((u32)frame.text_0, (u32)insert_cd_message);
            show_message((u32)frame.text_100, (u32)frame.text_0, 1);
        }
    }
go_on:;
    if (file_name_2 != 0) {
        ((T *)self)->fn_0084c510(file_name_2);
        return self;
    }
    club_list = allocate(*(s32 *)club_count * 4);
    if (club_list == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)simulated_stats_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 73);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (*(s32 *)club_count > 0) {
        club_field = *(s32 *)clubs + 96;
        i = 0;
        value_12 = club_list;
        do {
            value_15 = *(s32 *)(club_field - 9);
            if (value_15 == 0 || *(s32 *)(competition_objects + *(s32 *)value_15 * 4) == 0) {
                value_14 = *(s32 *)club_field;
                if ((value_14 == 0 || *(s32 *)(competition_objects + *(s32 *)value_14 * 4) == 0) && ((T *)competition_manager)->fn_00775790(i * 581 + *(s32 *)clubs) == 0) {
                    club_total++;
                    value_13 = value_12 + 4;
                    *(s32 *)value_12 = ((Club *)(i * 581 + *(s32 *)clubs))->id;
                    value_12 = value_13;
                }
            }
            i++;
            club_field += 581;
        } while (i < *(s32 *)club_count);
    }
    groups = club_total / 16;
    leftover = club_total % 16;
    *(s32 *)self = groups;
    if (leftover != 0) {
        *(s32 *)self = groups + 1;
    }
    count = club_total;
    if (club_total - 1 > 0) {
        value_6 = 1;
        value_9 = club_list;
        count = club_total;
        do {
            value_5 = value_6;
            if (value_6 < count) {
                value_10 = value_9 + 4;
                count_2 = count - value_6;
                value_8 = value_9;
                do {
                    value_7 = *(s32 *)value_8;
                    value_11 = *(s32 *)value_10;
                    if (((Club *)(*(s32 *)clubs + value_7 * 581))->reputation < ((Club *)(*(s32 *)clubs + value_11 * 581))->reputation) {
                        *(s32 *)value_9 = value_11;
                        *(s32 *)value_10 = value_7;
                    }
                    value_10 += 4;
                    count_2--;
                    value_8 = value_9;
                } while (count_2 != 0);
                value_5 = value_6;
                count = club_total;
            }
            value_6 = value_5 + 1;
            value_9 += 4;
        } while (value_5 < count - 1);
    }
    swaps = count / 2;
    if (swaps > 0) {
        result = random_below(count);
        while (1) {
            limit = count / 150;
            value_4 = result - random_below(limit);
            value_3 = value_4 + random_below(limit);
            if (value_3 >= 0 && value_3 < club_total) {
                swaps--;
                value_2 = *(s32 *)(club_list + result * 4);
                *(s32 *)(club_list + result * 4) = *(s32 *)(club_list + value_3 * 4);
                *(s32 *)(club_list + value_3 * 4) = value_2;
                if (swaps == 0) {
                    break;
                }
                result = random_below(club_total);
                count = club_total;
            } else {
                count = club_total;
            }
        }
    }
    *(s32 *)(self + 4) = allocate(*(s32 *)self * 68);
    next = 0;
    for (group = 0; group < *(s32 *)self; group++) {
        slot = 0;
        source = club_list + next * 4;
        *(s32 *)(group * 68 + *(s32 *)(self + 4)) = 0;
        while (slot < 16) {
            if (next == club_total) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    split_path((u32)simulated_stats_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 149);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
            }
            value = source + 4;
            *(s32 *)(*(s32 *)(self + 4) + *(s32 *)(group * 68 + *(s32 *)(self + 4)) * 4 + group * 17 * 4 + 4) = *(s32 *)source;
            next++;
            *(s32 *)(*(s32 *)(self + 4) + group * 68) += 1;
            if (leftover != 0 && group < -leftover + 16 && slot == 14) {
                break;
            }
            slot++;
            source = value;
        }
    }
    free_memory(club_list);
    return self;
}

// fn_0084be10 exact
void SimulatedStats::free_groups()
{
    SimulatedStats *self = this;
    char *group_block;
    group_block = self->groups;
    if (group_block) {
        free_memory((s32)group_block);
        return;
    }
    0;
}

// fn_0084be20 plays
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date fn_0054c8e0(s32);
    s16 collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
    s8 set_up_match(s32, s32, s32, s32);  // fn_006b7f20
    void fn_006b97a0();
};
#include "never_set.h"
struct Words2 {
    u32 at[2];
};
extern "C" void __stdcall fn_009463af(s32, s32, s32, s32, s32);
struct fn_006b7e50 { u8 body[0xf63b]; fn_006b7e50(); };
#pragma pack(1)
namespace here {
    void fn_00453c10();
    void fn_00453c30();
}
void before() {}

u32 SimulatedStats::simulate_weekly_matches()
{
    struct Frame {
        u8 unused[4];
        s8 value;
        char text[15];
        char fixture[79];
        u8 unused_2[33];
        s32 value_2;
        char text_2[60];
        u8 unused_3[524];
    } frame;
    s32 group;
    s32 group_offset;
    s32 pair_index;
    MatchEng *match;
    VirtualStaff *squad_filler;
    s32 value_4;
    s32 *pair_club_ids;
    Club *pair_club_table;
    Club *home_club;
    s8 available_count;
    s32 shuffle_index;
    s32 swapped_club_id;
    s32 first_pick;
    s32 second_id_address;
    s32 second_pick;
    s8 swapped_fit_count;
    s32 group_size;
    s32 offset_2;
    s32 sort_index;
    s32 inner_index;
    s32 value_10;
    s32 outer_id;
    s32 *outer_club_id;
    s32 *inner_club_id;
    s32 inner_id;
    s8 outer_fit_count;
    s8 inner_fit_count;
    s32 slot_index;
    s32 fit_count_address;
    s8 fit_count;
    s32 squad_slots_left;
    Club *club_2;
    s32 club_id;
    s32 *club_id_slot;
    Club *club_table_2;
    Person *person;
    Person **squad;
    s32 end_day;
    s32 *end_date_words;
    s32 start_day;
    s32 *start_date_words;
    s32 end_second_word;
    s32 start_second_word;
    s32 entry_offset;
    s32 swap_index;
    s32 first_club_id;
    s32 first_entry_index;
    s32 first_group_index;
    s32 first_slot;
    char *groups;
    s32 second_entry_offset;
    s32 second_group_index;
    s32 nearby_group_base;
    s32 second_slot;
    s8 screen_guard_bits;
    NEVER_SET(*(u16 *)&frame.fixture[56], 0x2a20);
    NEVER_SET(*(u8 *)&frame.fixture[78], 0x51);
    screen_guard_bits = g_00dd7160;
    if ((s8)(screen_guard_bits & 1) == 0) {
        g_00dd7160 = screen_guard_bits | 1;
        fn_009463af((u32)simulate_weekly_matches_text_1, 1573, 2, (u32)here::fn_00453c30, (u32)here::fn_00453c10);
        at_exit((u32)destroy_static_screens);
    }
    for (swap_index = 0; swap_index < this->group_count; swap_index++) {
        first_group_index = random_below(this->group_count);
        do {
            nearby_group_base = first_group_index - random_below(this->group_count / 150);
            second_group_index = nearby_group_base + random_below(this->group_count / 150);
        } while (second_group_index < 0 || second_group_index >= this->group_count);
        first_slot = random_below(*(s32 *)((s32)this->groups + first_group_index * 68));
        second_slot = random_below(*(s32 *)((s32)this->groups + second_group_index * 68));
        groups = this->groups;
        first_entry_index = first_group_index * 17 + first_slot;
        first_club_id = ((s32 *)groups)[first_entry_index + 1];
        second_entry_offset = second_group_index * 68 + second_slot * 4 + 4;
        ((s32 *)groups)[first_entry_index + 1] = *(s32 *)(second_entry_offset + (s32)groups);
        *(s32 *)(second_entry_offset + (s32)this->groups) = first_club_id;
    }
    group_offset = 0;
    for (group = 0; group < this->group_count; group = group + 1, group_offset = group_offset + 68) {
        if (game_date.day % 7 == group % 7 && (((DbFiles *)&game_date)->month_index() <= 4 || ((DbFiles *)&game_date)->month_index() >= 7)) {
            available_count = 0;
            slot_index = 0;
            available_count = 0;
            offset_2 = group_offset;
            if (*(s32 *)((s32)this->groups + group_offset) > 0) {
                entry_offset = group_offset + 4;
                club_id_slot = &frame.value_2;
                do {
                    *club_id_slot = *(s32 *)(entry_offset + (s32)this->groups);
                    Date date = ((T *)&game_date)->fn_0054c8e0(2);
                    start_date_words = (s32 *)&date;
                    start_day = *start_date_words;
                    start_second_word = start_date_words[1];
                    Date window_start_date = *(Date *)start_date_words;
                    Date three_days_later = ((T *)&game_date)->add_days_to_date(3);
                    end_date_words = (s32 *)&three_days_later;
                    end_day = *end_date_words;
                    end_second_word = end_date_words[1];
                    Date window_end_date = *(Date *)end_date_words;
                    club_id = *club_id_slot;
                    if (((T *)fixture_manager)->collect_club_fixtures(start_day, *(s32 *)&window_start_date.year, end_day, *(s32 *)&window_end_date.year, club_id, 0, -1, -2, -1) == 0) {
                        club_table_2 = clubs;
                        if (club_table_2[club_id].nation != 0) {
                            club_2 = &club_table_2[club_id];
                            fit_count = 0;
                            squad = club_2->squad;
                            for (squad_slots_left = 50; squad_slots_left != 0; squad_slots_left--) {
                                person = *squad;
                                if (person != 0 && person->player != 0 && injury_manager->get_injury_state(person) != 2 && competition_manager->get_international_duty_team(person, &game_date, club_2, 0, 0) == 0) {
                                    fit_count++;
                                }
                                squad++;
                            }
                            fit_count_address = (u32)&frame.value + slot_index;
                            *(s8 *)fit_count_address = fit_count;
                        } else {
                            fit_count_address = (u32)&frame.value + slot_index;
                            *(s8 *)fit_count_address = -1;
                        }
                    } else {
                        fit_count_address = (u32)&frame.value + slot_index;
                        *(s8 *)fit_count_address = -1;
                    }
                    if (*(s8 *)fit_count_address > 0) {
                        available_count++;
                    }
                    entry_offset += 4;
                    slot_index++;
                    club_id_slot++;
                } while (slot_index < *(s32 *)((s32)this->groups + group_offset));
                offset_2 = group_offset;
            }
            group_size = *(s32 *)((s32)this->groups + offset_2);
            sort_index = 0;
            if (group_size - 1 > 0) {
                outer_club_id = &frame.value_2;
                do {
                    value_10 = (u32)&frame.value + sort_index;
                    inner_index = value_10 - (u32)&frame.value + 1;
                    if (inner_index < group_size) {
                        inner_club_id = outer_club_id + 1;
                        do {
                            outer_fit_count = *(s8 *)value_10;
                            inner_fit_count = *(s8 *)((u32)&frame.value + inner_index);
                            if (outer_fit_count < inner_fit_count) {
                                *(s8 *)value_10 = inner_fit_count;
                                inner_id = *inner_club_id;
                                *(s8 *)((u32)&frame.value + inner_index) = outer_fit_count;
                                outer_id = *outer_club_id;
                                *outer_club_id = inner_id;
                                *inner_club_id = outer_id;
                            }
                            inner_index++;
                            inner_club_id++;
                        } while (inner_index < group_size);
                    }
                    sort_index++;
                    outer_club_id++;
                } while (sort_index < group_size - 1);
            }
            for (shuffle_index = 0; shuffle_index < available_count * available_count; shuffle_index++) {
                if (available_count <= 2) {
                    break;
                }
                first_pick = random_below(available_count);
                second_pick = random_below(available_count);
                swapped_fit_count = *(s8 *)((u32)&frame.value + first_pick);
                *(s8 *)((u32)&frame.value + first_pick) = *(s8 *)((u32)&frame.value + second_pick);
                swapped_club_id = (&frame.value_2)[first_pick];
                *(s8 *)((u32)&frame.value + second_pick) = swapped_fit_count;
                second_id_address = (s32)&(&frame.value_2)[second_pick];
                (&frame.value_2)[first_pick] = *(s32 *)second_id_address;
                *(s32 *)second_id_address = swapped_club_id;
            }
            pair_index = 0;
            if (*(s32 *)((s32)this->groups + group_offset) - 1 > 0) {
                pair_club_ids = (s32 *)frame.text_2;
                do {
                    if (*(s8 *)((u32)&frame.value + pair_index) <= 0 || *(s8 *)((u32)frame.text + pair_index) <= -1) {
                        break;
                    }
                    pair_club_table = clubs;
                    value_4 = (s32)pair_club_table + *pair_club_ids;
                    home_club = &pair_club_table[pair_club_ids[-1]];
                    *(Words2 *)(s32)&frame.fixture[12] = *(Words2 *)(pair_club_ids - 1);
                    *(s32 *)&frame.fixture[28] = (s32)home_club;
                    *(s32 *)&frame.fixture[32] = value_4 + *(s32 *)&frame.fixture[16] * 580;
                    squad_filler = virtual_staff;
                    *(s32 *)frame.fixture = -2;
                    *(s32 *)&frame.fixture[20] = 0;
                    frame.fixture[64] = 1;
                    frame.fixture[65] = 1;
                    *(s32 *)&frame.fixture[24] = 0;
                    *(s32 *)&frame.fixture[4] = -1;
                    frame.fixture[60] = 0;
                    frame.fixture[58] = 2;
                    frame.fixture[67] = 0;
                    frame.fixture[68] = 0;
                    frame.fixture[69] = -1;
                    frame.fixture[70] = -1;
                    frame.fixture[71] = -1;
                    frame.fixture[72] = -1;
                    frame.fixture[73] = -1;
                    frame.fixture[74] = -1;
                    frame.fixture[75] = -1;
                    frame.fixture[76] = -1;
                    frame.fixture[77] = 0;
                    squad_filler->fill_fixture_squads((Preferences *)frame.fixture, -2, 0);
                    match = (MatchEng *)new fn_006b7e50();
                    if (match == 0) {
                        REPORT_ERROR(simulated_stats_source, 350);
                    } else if (((T *)match)->set_up_match((u32)frame.fixture, 1, 0, 0) != 0) {
                        match->play_match_step(-1);
                        match_stats->build_match_record(match, (MatchReport *)simulate_weekly_matches_text_2, 0);
                        player_stats->record_match_stats((MatchFixture *)(u32)frame.fixture, simulate_weekly_matches_text_2);
                        contract_manager_2->apply_match_to_contracts((MatchFixture *)(u32)frame.fixture, simulate_weekly_matches_text_2);
                        injury_manager->apply_match_fatigue((MatchFixture *)(u32)frame.fixture, simulate_weekly_matches_text_2);
                        award_manager->record_match_ratings((StaffContracts *)frame.fixture, simulate_weekly_matches_text_2);
                        all_transfers->record_match_appearances((MatchFixture *)(u32)frame.fixture, simulate_weekly_matches_text_2);
                        ((T *)match)->fn_006b97a0();
                        delete_object((s32)match);
                        virtual_staff->remove_fixture_squads((MatchFixture *)(Preferences *)frame.fixture);
                        pair_index += 2;
                        pair_club_ids += 2;
                    }
                } while (pair_index < *(s32 *)((s32)this->groups + group_offset) - 1);
            }
        }
    }
    return this->group_count;
}

// fn_0084c500 exact
void destroy_static_screens()
{
    ((ClubScreens *)simulate_weekly_matches_text_2)->destroy_pages();
}

// fn_0084c510 exact
u32 SimulatedStats::load(char *path)
{
    char unused[256];
    char unused_2[256];
    char *groups;
    char *file;
    if (path != 0) {
        file = open_zip_entry(path, simulated_stats_load_text_1, 0, 22, 4);
        ZipArchive *value = (ZipArchive *)file;
        if (file == 0) {
            REPORT_ERROR(simulated_stats_source, 477);
            return 0;
        }
        if (read_buffered((char *)this, 4, 1, (ZipArchive *)file) != 1) {
            REPORT_ERROR(simulated_stats_source, 484);
            return 0;
        }
        groups = (char *)allocate(this->group_count * 68);
        this->groups = groups;
        if (read_buffered(groups, 68, this->group_count, value) != this->group_count) {
            REPORT_ERROR(simulated_stats_source, 495);
            return 0;
        }
        flush_buffered((u32)&value);
        return 1;
    }
    return 0;
}

// fn_0084c680 exact
void SimulatedStats::save(char *path)
{
    char *file;
    file = open_zip_entry(path, simulated_stats_load_text_1, 1, 22, 4);
    BufferedFile *file_handle = (BufferedFile *)file;
    if (file == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(simulated_stats_source, file, file, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 521);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (write_buffered((char *)this, 4, 1, (BufferedFile *)file) != 1) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(simulated_stats_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 528);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (write_buffered(this->groups, 68, this->group_count, file_handle) != this->group_count) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(simulated_stats_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 536);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    flush_buffered((u32)&file_handle);
}

// fn_0084c7d0 exact
void register_exit_hook_simulated_stats()
{
    at_exit((u32)exit_hook);
}

// fn_0084c7e0 exact
void exit_hook()
{
}

// fn_0084c7f0 exact
s32 __stdcall fn_00944c10(s32, s32, s32, s32, s32, s32, s32);

s8 has_printer()
{
    s32 value;
    s32 value_2;
    char text[20];
    if (fn_00944c10(2, 0, 5, (u32)text, 20, (u32)&value_2, (u32)&value) != 0) {
        return (u32)value > 0;
    }
    return 0;
}

// fn_0084c830 plays alone
#include "game.h"
extern "C" __declspec(dllimport) s32 __stdcall GetDeviceCaps(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall CreateFontA(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetTextMetricsA(s32, s32);
extern "C" __declspec(dllimport) void __stdcall EndPage(s32);
extern "C" __declspec(dllimport) s32 __stdcall StartPage(s32);
extern "C" __declspec(dllimport) void __stdcall SelectObject(s32, s32);
extern "C" __declspec(dllimport) void __stdcall TextOutA(s32, s32, s32, s32, s32);
extern "C" __declspec(dllimport) void __stdcall DeleteObject(s32);
extern "C" __declspec(dllimport) s32 __stdcall EndDoc(s32);
extern "C" __declspec(dllimport) s32 __stdcall StartDocA(s32, s32);
#pragma pack(1)
s32 __stdcall fn_00944c16(s32);

u32 SimulatedStats::print_text_lines(s32 lines, s32 count, s16 lines_per_inch)
{
    struct Frame {
        char text[68];
        s32 values[5];
        s32 values_2[14];
    } frame;
    s32 job;
    s32 have_printer;
    s32 font;
    char *none;
    s32 page;
    char *i;
    s32 length;
    char *line;
    s32 y_position;
    s32 line_bottom;
    char *line_text;
    *(s32 *)&frame.text[4] = main_window;
    none = 0;
    *(s32 *)frame.text = 66;
    *(s32 *)&frame.text[8] = 0;
    *(s32 *)&frame.text[12] = 0;
    *(s32 *)&frame.text[16] = 0;
    *(s32 *)&frame.text[20] = 256;
    *(s16 *)&frame.text[24] = 1;
    *(s16 *)&frame.text[26] = 1;
    *(s16 *)&frame.text[28] = 0;
    *(s16 *)&frame.text[30] = 0;
    *(s16 *)&frame.text[32] = 1;
    *(s32 *)&frame.text[34] = 0;
    *(s32 *)&frame.text[38] = 0;
    *(s32 *)&frame.text[42] = 0;
    *(s32 *)&frame.text[46] = 0;
    *(s32 *)&frame.text[50] = 0;
    *(s32 *)&frame.text[54] = 0;
    *(s32 *)&frame.text[58] = 0;
    *(s32 *)&frame.text[62] = 0;
    have_printer = fn_00944c16((u32)frame.text);
    if (have_printer != 0) {
        frame.values[0] = 20;
        frame.values[1] = (u32)g_00a827dc;
        frame.values[2] = 0;
        frame.values[3] = 0;
        frame.values[4] = 0;
        job = StartDocA(*(s32 *)&frame.text[16], (u32)frame.values);
        if (job > 0) {
            if (lines != 0) {
                font = CreateFontA(0, GetDeviceCaps(*(s32 *)&frame.text[16], 8) / lines_per_inch, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (u32)g_00a827d4);
                if (font != 0) {
                    if (GetTextMetricsA(*(s32 *)&frame.text[16], (u32)frame.values_2) != 0) {
                        i = 0;
                        if (count > 0) {
                            page = 0;
                            y_position = font;
                            while (1) {
                                if (i == none || ((line_text = (char *)*(s32 *)lines) == none ? (s32)i < count - 1 : (line_bottom = frame.values_2[0] + y_position - GetDeviceCaps(*(s32 *)&frame.text[16], 113) - 1, line_bottom >= GetDeviceCaps(*(s32 *)&frame.text[16], 10)))) {
                                    if (page != (s32)none) {
                                        EndPage(*(s32 *)&frame.text[16]);
                                    }
                                    page = StartPage(*(s32 *)&frame.text[16]) > 0;
                                    if (page != (s32)none) {
                                        SelectObject(*(s32 *)&frame.text[16], font);
                                        y_position = GetDeviceCaps(*(s32 *)&frame.text[16], 113);
                                    } else {
                                        break;
                                    }
                                }
                                line = (char *)*(s32 *)lines;
                                if (line != none) {
                                    length = strlen(line);
                                    TextOutA(*(s32 *)&frame.text[16], GetDeviceCaps(*(s32 *)&frame.text[16], 112), y_position, (s32)line, length);
                                    y_position += frame.values_2[0];
                                    none = 0;
                                }
                                i++;
                                lines += 4;
                                if ((s32)i >= count) {
                                    if (page != (s32)none) {
                                        EndPage(*(s32 *)&frame.text[16]);
                                        break;
                                    }
                                    break;
                                }
                            }
                        }
                    }
                    DeleteObject(font);
                }
            }
            return EndDoc(*(s32 *)&frame.text[16]);
        }
        return job;
    }
    return have_printer;
}

// fn_0084ca80 exact
extern "C" s32 *memset(s32 *, s32, u32);
s32 __stdcall fn_00944c22(s32, s32, s32);

SimulatedStats *SimulatedStats::init_sound_device()
{
    this->field_2c = 0;
    memset((s32 *)this, 0, 40);
    s32 device = (s32)this + 40;
    if (fn_00944c22(0, device, 0) != 0) {
        *(s32 *)device = 0;
        return this;
    }
    if (((s32 (__stdcall *)(s32, s32, s32))*(s32 *)(*(s32 *)*(s32 *)device + 24))(*(s32 *)device, main_window, 1) != 0) {
        s32 object = *(s32 *)device;
        if (object != 0) {
            ((void (__stdcall *)(s32))*(s32 *)(*(s32 *)object + 8))(object);
        }
        *(s32 *)device = 0;
        return this;
    }
    this->field_2c = 1;
    return this;
}
