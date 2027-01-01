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

s32 T::fn_0084b940(s32 file_name_2)
{
    u8 whole_frame[1248];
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
            if (GetLogicalDriveStringsA(200, (u32)(*(u8 (*)[200])(whole_frame + 512))) != 0) {
                value_17 = 0;
                if (*(s8 *)(*(u8 (*)[200])(whole_frame + 512)) != 0) {
                    drive = (u32)(*(u8 (*)[200])(whole_frame + 512));
                    do {
                        if (GetDriveTypeA(drive) == 5) {
                            print_to_text((u32)(*(u8 (*)[260])(whole_frame + 712)), (u32)cd_executable_path_format, drive, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                            if (find_first_matching_file((u32)(*(u8 (*)[260])(whole_frame + 712)), (u32)(*(u8 (*)[276])(whole_frame + 972)), 0) != 0) {
                                close_file_search((u32)(*(u8 (*)[276])(whole_frame + 972)));
                            } else {
                                goto go_on;
                            }
                        }
                        value_17 += 4;
                        value_16 = value_17;
                        drive = (u32)(*(u8 (*)[200])(whole_frame + 512)) + value_16;
                    } while (*(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 512)) + value_16) != 0);
                }
            }
            format_text((u32)(*(u8 (*)[256])(whole_frame + 256)), (u32)insert_cd_title);
            format_text((u32)(*(u8 (*)[256])(whole_frame + 0)), (u32)insert_cd_message);
            show_message((u32)(*(u8 (*)[256])(whole_frame + 256)), (u32)(*(u8 (*)[256])(whole_frame + 0)), 1);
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
    s32 offset;
    s32 value_3;
    MatchEng *match;
    VirtualStaff *virtual_staff_2;
    s32 value_4;
    s32 *pointer;
    Club *clubs_2;
    Club *club;
    s8 available;
    s32 i;
    s32 value_5;
    s32 result;
    s32 value_6;
    s32 result_2;
    s8 value_7;
    s32 group_size;
    s32 offset_2;
    s32 count;
    s32 count_2;
    s32 value_10;
    s32 value_11;
    s32 *count_3;
    s32 *count_4;
    s32 value_12;
    s8 value_13;
    s8 value_14;
    s32 j;
    s32 value_15;
    s8 fit_count;
    s32 left;
    Club *club_2;
    s32 club_3;
    s32 *count_5;
    Club *clubs_3;
    Person *person;
    Person **squad;
    s32 end_day;
    s32 *pointer_2;
    s32 start_day;
    s32 *date_4;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 i_2;
    s32 value_19;
    s32 value_20;
    s32 first_group;
    s32 first_slot;
    char *groups;
    s32 value_21;
    s32 second_group;
    s32 value_22;
    s32 second_slot;
    s8 value_23;
    NEVER_SET(*(u16 *)&frame.fixture[56], 0x2a20);
    NEVER_SET(*(u8 *)&frame.fixture[78], 0x51);
    value_23 = g_00dd7160;
    if ((s8)(value_23 & 1) == 0) {
        g_00dd7160 = value_23 | 1;
        fn_009463af((u32)simulate_weekly_matches_text_1, 1573, 2, (u32)here::fn_00453c30, (u32)here::fn_00453c10);
        at_exit((u32)destroy_static_screens);
    }
    for (i_2 = 0; i_2 < this->group_count; i_2++) {
        first_group = random_below(this->group_count);
        do {
            value_22 = first_group - random_below(this->group_count / 150);
            second_group = value_22 + random_below(this->group_count / 150);
        } while (second_group < 0 || second_group >= this->group_count);
        first_slot = random_below(*(s32 *)((s32)this->groups + first_group * 68));
        second_slot = random_below(*(s32 *)((s32)this->groups + second_group * 68));
        groups = this->groups;
        value_20 = first_group * 17 + first_slot;
        value_19 = ((s32 *)groups)[value_20 + 1];
        value_21 = second_group * 68 + second_slot * 4 + 4;
        ((s32 *)groups)[value_20 + 1] = *(s32 *)(value_21 + (s32)groups);
        *(s32 *)(value_21 + (s32)this->groups) = value_19;
    }
    offset = 0;
    for (group = 0; group < this->group_count; group = group + 1, offset = offset + 68) {
        if (game_date.day % 7 == group % 7 && (((DbFiles *)&game_date)->month_index() <= 4 || ((DbFiles *)&game_date)->month_index() >= 7)) {
            available = 0;
            j = 0;
            available = 0;
            offset_2 = offset;
            if (*(s32 *)((s32)this->groups + offset) > 0) {
                value_18 = offset + 4;
                count_5 = &frame.value_2;
                do {
                    *count_5 = *(s32 *)(value_18 + (s32)this->groups);
                    Date date = ((T *)&game_date)->fn_0054c8e0(2);
                    date_4 = (s32 *)&date;
                    start_day = *date_4;
                    value_17 = date_4[1];
                    Date date_2 = *(Date *)date_4;
                    Date three_days_later = ((T *)&game_date)->add_days_to_date(3);
                    pointer_2 = (s32 *)&three_days_later;
                    end_day = *pointer_2;
                    value_16 = pointer_2[1];
                    Date date_3 = *(Date *)pointer_2;
                    club_3 = *count_5;
                    if (((T *)fixture_manager)->collect_club_fixtures(start_day, *(s32 *)&date_2.year, end_day, *(s32 *)&date_3.year, club_3, 0, -1, -2, -1) == 0) {
                        clubs_3 = clubs;
                        if (clubs_3[club_3].nation != 0) {
                            club_2 = &clubs_3[club_3];
                            fit_count = 0;
                            squad = club_2->squad;
                            for (left = 50; left != 0; left--) {
                                person = *squad;
                                if (person != 0 && person->player != 0 && injury_manager->get_injury_state(person) != 2 && competition_manager->get_international_duty_team(person, &game_date, club_2, 0, 0) == 0) {
                                    fit_count++;
                                }
                                squad++;
                            }
                            value_15 = (u32)&frame.value + j;
                            *(s8 *)value_15 = fit_count;
                        } else {
                            value_15 = (u32)&frame.value + j;
                            *(s8 *)value_15 = -1;
                        }
                    } else {
                        value_15 = (u32)&frame.value + j;
                        *(s8 *)value_15 = -1;
                    }
                    if (*(s8 *)value_15 > 0) {
                        available++;
                    }
                    value_18 += 4;
                    j++;
                    count_5++;
                } while (j < *(s32 *)((s32)this->groups + offset));
                offset_2 = offset;
            }
            group_size = *(s32 *)((s32)this->groups + offset_2);
            count = 0;
            if (group_size - 1 > 0) {
                count_3 = &frame.value_2;
                do {
                    value_10 = (u32)&frame.value + count;
                    count_2 = value_10 - (u32)&frame.value + 1;
                    if (count_2 < group_size) {
                        count_4 = count_3 + 1;
                        do {
                            value_13 = *(s8 *)value_10;
                            value_14 = *(s8 *)((u32)&frame.value + count_2);
                            if (value_13 < value_14) {
                                *(s8 *)value_10 = value_14;
                                value_12 = *count_4;
                                *(s8 *)((u32)&frame.value + count_2) = value_13;
                                value_11 = *count_3;
                                *count_3 = value_12;
                                *count_4 = value_11;
                            }
                            count_2++;
                            count_4++;
                        } while (count_2 < group_size);
                    }
                    count++;
                    count_3++;
                } while (count < group_size - 1);
            }
            for (i = 0; i < available * available; i++) {
                if (available <= 2) {
                    break;
                }
                result = random_below(available);
                result_2 = random_below(available);
                value_7 = *(s8 *)((u32)&frame.value + result);
                *(s8 *)((u32)&frame.value + result) = *(s8 *)((u32)&frame.value + result_2);
                value_5 = (&frame.value_2)[result];
                *(s8 *)((u32)&frame.value + result_2) = value_7;
                value_6 = (s32)&(&frame.value_2)[result_2];
                (&frame.value_2)[result] = *(s32 *)value_6;
                *(s32 *)value_6 = value_5;
            }
            value_3 = 0;
            if (*(s32 *)((s32)this->groups + offset) - 1 > 0) {
                pointer = (s32 *)frame.text_2;
                do {
                    if (*(s8 *)((u32)&frame.value + value_3) <= 0 || *(s8 *)((u32)frame.text + value_3) <= -1) {
                        break;
                    }
                    clubs_2 = clubs;
                    value_4 = (s32)clubs_2 + *pointer;
                    club = &clubs_2[pointer[-1]];
                    *(Words2 *)(s32)&frame.fixture[12] = *(Words2 *)(pointer - 1);
                    *(s32 *)&frame.fixture[28] = (s32)club;
                    *(s32 *)&frame.fixture[32] = value_4 + *(s32 *)&frame.fixture[16] * 580;
                    virtual_staff_2 = virtual_staff;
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
                    virtual_staff_2->fill_fixture_squads((Preferences *)frame.fixture, -2, 0);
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
                        value_3 += 2;
                        pointer += 2;
                    }
                } while (value_3 < *(s32 *)((s32)this->groups + offset) - 1);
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
