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
extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 insert_cd_message[];
extern "C" u8 insert_cd_title[];
extern "C" u8 cd_executable_path_format[];
extern "C" u8 simulated_stats_source[];
extern "C" s32 competition_objects;
extern "C" u8 club_count[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
extern "C" s32 competition_manager;
extern "C" s32 is_game_in_progress;
s32 find_first_matching_file(s32, s32, s32);  // fn_004c0aa0
void close_file_search(s32);  // fn_004c0c10
void do_nothing_at_all();  // fn_005a8f60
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
    s32 is_human_or_all_star_club(s32);  // fn_00775790
    s32 init(s32);  // fn_0084b940
    void load(s32);  // fn_0084c510
};
#pragma pack(1)

s32 T::init(s32 save_file)  // fn_0084b940
{
    struct Frame {
        char message_body_2[256];
        char message_title_2[256];
        char drive_strings[200];
        char cd_executable_path[260];
        char find_result[276];
    } frame;
    s32 self = (s32)this;





    s32 club_list;
    s32 group_index;
    s32 slot;
    s32 leftover;
    s32 club_total;
    s32 source_address;
    s32 next_source_address;
    s32 next_club_index;
    s32 swaps_left;
    s32 clubs_to_sort;
    s32 swapped_id;
    s32 swap_position;
    s32 other_position;
    s32 nearby_position;
    s32 swap_spread;
    s32 sort_position;
    s32 next_sort_position;
    s32 comparisons_left;
    s32 first_id;
    s32 first_address;
    s32 sort_address;
    s32 other_address;
    s32 other_id;
    s32 groups;
    s32 i;
    s32 list_write_address;
    s32 next_write_address;
    s32 reserve_division;
    s32 reserve_division_address;
    s32 division;
    s32 drive_offset;
    s8 drive_offset_byte;
    s32 drive;
    club_total = 0;
    if (is_game_in_progress == 0) {
        while (1) {
            if (GetLogicalDriveStringsA(200, (u32)frame.drive_strings) != 0) {
                drive_offset_byte = 0;
                if (*(s8 *)frame.drive_strings != 0) {
                    drive = (u32)frame.drive_strings;
                    do {
                        if (GetDriveTypeA(drive) == 5) {
                            print_to_text((u32)frame.cd_executable_path, (u32)cd_executable_path_format, drive, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                            if (find_first_matching_file((u32)frame.cd_executable_path, (u32)frame.find_result, 0) != 0) {
                                close_file_search((u32)frame.find_result);
                            } else {
                                goto go_on;
                            }
                        }
                        drive_offset_byte += 4;
                        drive_offset = drive_offset_byte;
                        drive = (u32)frame.drive_strings + drive_offset;
                    } while (*(s8 *)((u32)frame.drive_strings + drive_offset) != 0);
                }
            }
            format_text((u32)frame.message_title_2, (u32)insert_cd_title);
            format_text((u32)frame.message_body_2, (u32)insert_cd_message);
            show_message((u32)frame.message_title_2, (u32)frame.message_body_2, 1);
        }
    }
go_on:;
    if (save_file != 0) {
        ((T *)self)->load(save_file);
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
        do_nothing_at_all();
        exit_program(-1);
    }
    if (*(s32 *)club_count > 0) {
        reserve_division_address = *(s32 *)&clubs + 96;
        i = 0;
        list_write_address = club_list;
        do {
            division = *(s32 *)(reserve_division_address - 9);
            if (division == 0 || *(s32 *)(competition_objects + *(s32 *)division * 4) == 0) {
                reserve_division = *(s32 *)reserve_division_address;
                if ((reserve_division == 0 || *(s32 *)(competition_objects + *(s32 *)reserve_division * 4) == 0) && ((T *)competition_manager)->is_human_or_all_star_club(i * 581 + *(s32 *)&clubs) == 0) {
                    club_total++;
                    next_write_address = list_write_address + 4;
                    *(s32 *)list_write_address = ((Club *)(i * 581 + *(s32 *)&clubs))->id;
                    list_write_address = next_write_address;
                }
            }
            i++;
            reserve_division_address += 581;
        } while (i < *(s32 *)club_count);
    }
    groups = club_total / 16;
    leftover = club_total % 16;
    *(s32 *)self = groups;
    if (leftover != 0) {
        *(s32 *)self = groups + 1;
    }
    clubs_to_sort = club_total;
    if (club_total - 1 > 0) {
        next_sort_position = 1;
        sort_address = club_list;
        clubs_to_sort = club_total;
        do {
            sort_position = next_sort_position;
            if (next_sort_position < clubs_to_sort) {
                other_address = sort_address + 4;
                comparisons_left = clubs_to_sort - next_sort_position;
                first_address = sort_address;
                do {
                    first_id = *(s32 *)first_address;
                    other_id = *(s32 *)other_address;
                    if (((Club *)(*(s32 *)&clubs + first_id * 581))->reputation < ((Club *)(*(s32 *)&clubs + other_id * 581))->reputation) {
                        *(s32 *)sort_address = other_id;
                        *(s32 *)other_address = first_id;
                    }
                    other_address += 4;
                    comparisons_left--;
                    first_address = sort_address;
                } while (comparisons_left != 0);
                sort_position = next_sort_position;
                clubs_to_sort = club_total;
            }
            next_sort_position = sort_position + 1;
            sort_address += 4;
        } while (sort_position < clubs_to_sort - 1);
    }
    swaps_left = clubs_to_sort / 2;
    if (swaps_left > 0) {
        swap_position = random_below(clubs_to_sort);
        while (1) {
            swap_spread = clubs_to_sort / 150;
            nearby_position = swap_position - random_below(swap_spread);
            other_position = nearby_position + random_below(swap_spread);
            if (other_position >= 0 && other_position < club_total) {
                swaps_left--;
                swapped_id = *(s32 *)(club_list + swap_position * 4);
                *(s32 *)(club_list + swap_position * 4) = *(s32 *)(club_list + other_position * 4);
                *(s32 *)(club_list + other_position * 4) = swapped_id;
                if (swaps_left == 0) {
                    break;
                }
                swap_position = random_below(club_total);
                clubs_to_sort = club_total;
            } else {
                clubs_to_sort = club_total;
            }
        }
    }
    *(s32 *)(self + 4) = allocate(*(s32 *)self * 68);
    next_club_index = 0;
    for (group_index = 0; group_index < *(s32 *)self; group_index++) {
        slot = 0;
        source_address = club_list + next_club_index * 4;
        *(s32 *)(group_index * 68 + *(s32 *)(self + 4)) = 0;
        while (slot < 16) {
            if (next_club_index == club_total) {
                {
                    u8 source_file_name[256];
                    u8 source_extension[256];
                    split_path((u32)simulated_stats_source, 0, 0, (s32)source_file_name, (s32)source_extension);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), source_file_name, source_extension, 149);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
            }
            next_source_address = source_address + 4;
            *(s32 *)(*(s32 *)(self + 4) + *(s32 *)(group_index * 68 + *(s32 *)(self + 4)) * 4 + group_index * 17 * 4 + 4) = *(s32 *)source_address;
            next_club_index++;
            *(s32 *)(*(s32 *)(self + 4) + group_index * 68) += 1;
            if (leftover != 0 && group_index < -leftover + 16 && slot == 14) {
                break;
            }
            slot++;
            source_address = next_source_address;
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
    Date subtract_days_from_date(s32);  // fn_0054c8e0
    s16 collect_club_fixtures(s32, u16, u16, u16, s32, s32, s32, s8, s8);  // fn_005acbe0
    s8 set_up_match(s32, s32, s32, s32);  // fn_006b7f20
    void destroy_match_engine();  // fn_006b97a0
};
#include "never_set.h"
struct Words2 {
    u32 at[2];
};
extern "C" void __stdcall construct_object_array(s32, s32, s32, s32, s32);  // fn_009463af
struct MatchEngineObject { u8 body[0xf63b]; MatchEngineObject(); };  // fn_006b7e50
#pragma pack(1)
namespace here {
    void destroy_rows();  // fn_00453c10
    void construct_rows();  // fn_00453c30
}
void before() {}

u32 SimulatedStats::simulate_weekly_matches()
{
    struct Frame {
        u8 unused[4];
        s8 fit_counts;
        char text[15];
        char fixture[79];
        u8 unused_2[33];
        s32 group_club_ids;
        char text_2[60];
        u8 unused_3[524];
    } frame;
    s32 group;
    s32 group_offset;
    s32 pair_index;
    MatchEng *match;
    VirtualStaff *squad_filler;
    s32 away_club_address;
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
    s32 outer_fit_count_address;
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
    screen_guard_bits = weekly_matches_static_guard;
    if ((s8)(screen_guard_bits & 1) == 0) {
        weekly_matches_static_guard = screen_guard_bits | 1;
        construct_object_array((u32)simulate_weekly_matches_text_1, 1573, 2, (u32)here::construct_rows, (u32)here::destroy_rows);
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
                club_id_slot = &frame.group_club_ids;
                do {
                    *club_id_slot = *(s32 *)(entry_offset + (s32)this->groups);
                    Date date = ((T *)&game_date)->subtract_days_from_date(2);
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
                            fit_count_address = (u32)&frame.fit_counts + slot_index;
                            *(s8 *)fit_count_address = fit_count;
                        } else {
                            fit_count_address = (u32)&frame.fit_counts + slot_index;
                            *(s8 *)fit_count_address = -1;
                        }
                    } else {
                        fit_count_address = (u32)&frame.fit_counts + slot_index;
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
                outer_club_id = &frame.group_club_ids;
                do {
                    outer_fit_count_address = (u32)&frame.fit_counts + sort_index;
                    inner_index = outer_fit_count_address - (u32)&frame.fit_counts + 1;
                    if (inner_index < group_size) {
                        inner_club_id = outer_club_id + 1;
                        do {
                            outer_fit_count = *(s8 *)outer_fit_count_address;
                            inner_fit_count = *(s8 *)((u32)&frame.fit_counts + inner_index);
                            if (outer_fit_count < inner_fit_count) {
                                *(s8 *)outer_fit_count_address = inner_fit_count;
                                inner_id = *inner_club_id;
                                *(s8 *)((u32)&frame.fit_counts + inner_index) = outer_fit_count;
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
                swapped_fit_count = *(s8 *)((u32)&frame.fit_counts + first_pick);
                *(s8 *)((u32)&frame.fit_counts + first_pick) = *(s8 *)((u32)&frame.fit_counts + second_pick);
                swapped_club_id = (&frame.group_club_ids)[first_pick];
                *(s8 *)((u32)&frame.fit_counts + second_pick) = swapped_fit_count;
                second_id_address = (s32)&(&frame.group_club_ids)[second_pick];
                (&frame.group_club_ids)[first_pick] = *(s32 *)second_id_address;
                *(s32 *)second_id_address = swapped_club_id;
            }
            pair_index = 0;
            if (*(s32 *)((s32)this->groups + group_offset) - 1 > 0) {
                pair_club_ids = (s32 *)frame.text_2;
                do {
                    if (*(s8 *)((u32)&frame.fit_counts + pair_index) <= 0 || *(s8 *)((u32)frame.text + pair_index) <= -1) {
                        break;
                    }
                    pair_club_table = clubs;
                    away_club_address = (s32)pair_club_table + *pair_club_ids;
                    home_club = &pair_club_table[pair_club_ids[-1]];
                    *(Words2 *)(s32)&frame.fixture[12] = *(Words2 *)(pair_club_ids - 1);
                    *(s32 *)&frame.fixture[28] = (s32)home_club;
                    *(s32 *)&frame.fixture[32] = away_club_address + *(s32 *)&frame.fixture[16] * 580;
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
                    squad_filler->fill_fixture_squads((MatchFixture *)frame.fixture, -2, 0);
                    match = (MatchEng *)new MatchEngineObject();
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
                        ((T *)match)->destroy_match_engine();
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
        ZipArchive *save_archive = (ZipArchive *)file;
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
        if (read_buffered(groups, 68, this->group_count, save_archive) != this->group_count) {
            REPORT_ERROR(simulated_stats_source, 495);
            return 0;
        }
        close_buffered_file((u32)&save_archive);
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
    close_buffered_file((u32)&file_handle);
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
s32 __stdcall enumerate_printers(s32, s32, s32, s32, s32, s32, s32);  // fn_00944c10

s8 has_printer()
{
    s32 printers_returned;
    s32 bytes_needed;
    char text[20];
    if (enumerate_printers(2, 0, 5, (u32)text, 20, (u32)&bytes_needed, (u32)&printers_returned) != 0) {
        return (u32)printers_returned > 0;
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
s32 __stdcall show_print_dialog(s32);  // fn_00944c16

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
    have_printer = show_print_dialog((u32)frame.text);
    if (have_printer != 0) {
        frame.values[0] = 20;
        frame.values[1] = (u32)printout_document_name;
        frame.values[2] = 0;
        frame.values[3] = 0;
        frame.values[4] = 0;
        job = StartDocA(*(s32 *)&frame.text[16], (u32)frame.values);
        if (job > 0) {
            if (lines != 0) {
                font = CreateFontA(0, GetDeviceCaps(*(s32 *)&frame.text[16], 8) / lines_per_inch, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (u32)printout_font_name);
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
s32 __stdcall create_direct_sound(s32, s32, s32);  // fn_00944c22

SimulatedStats *SimulatedStats::init_sound_device()
{
    this->field_2c = 0;
    memset((s32 *)this, 0, 40);
    s32 device = (s32)this + 40;
    if (create_direct_sound(0, device, 0) != 0) {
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
