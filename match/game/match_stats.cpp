// match_stats.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00728e90 plays
MatchFixture *count_match_goals(s32 match_day_2, s32 day, MatchFixture *fixture)
{
    s8 goal_type;
    s32 event_address;
    s32 events;
    s8 away_penalty_count;
    s8 home_penalty_count;
    s8 event_type;
    s32 match_day_info;
    s32 i;
    if (fixture != 0) {
        if (match_day_2 != 0) {
            fixture->home_goals = 0;
            fixture->away_goals = 0;
            fixture->home_first_leg_goals = 0;
            fixture->away_first_leg_goals = 0;
            fixture->home_penalties = -1;
            fixture->away_penalties = -1;
            fixture->field_46 = 0;
            fixture->field_45 = 0;
            events = *(s32 *)(match_day->matches + day * 105 + 95);
            i = 0;
            if (events != 0) {
                event_address = events + 89;
                while (1) {
                    if (i < 50) {
                        goal_type = *(s8 *)(event_address - 2);
                        if (goal_type != -1) {
                            if (*(s8 *)(match_day_2 + 103) != -1) {
                                match_day_info = *(s32 *)(match_day_2 + 95);
                                if (match_day_info != 0 && (s16)*(u8 *)(event_address + 1) <= *(s16 *)(match_day_info + 77)) {
                                    event_type = *(s8 *)event_address;
                                    if (event_type != 1 && event_type != 3) {
                                        if (event_type == 2) {
                                            if (goal_type != 0) {
                                                i++;
                                                fixture->home_goals++;
                                                event_address += 4;
                                                continue;
                                            }
                                        } else {
                                            if (event_type != 7 && (event_type != 8 || event_type != 7)) {
                                                i++;
                                                event_address += 4;
                                                continue;
                                            }
                                            if (goal_type == 0) {
                                                home_penalty_count = fixture->home_penalties;
                                                if (home_penalty_count == -1) {
                                                    i++;
                                                    fixture->home_penalties = 1;
                                                    event_address += 4;
                                                    continue;
                                                }
                                                i++;
                                                fixture->home_penalties = home_penalty_count + 1;
                                                event_address += 4;
                                                continue;
                                            }
                                            away_penalty_count = fixture->away_penalties;
                                            if (away_penalty_count == -1) {
                                                i++;
                                                fixture->away_penalties = 1;
                                                event_address += 4;
                                                continue;
                                            }
                                            i++;
                                            fixture->away_penalties = away_penalty_count + 1;
                                            event_address += 4;
                                            continue;
                                        }
                                    } else if (goal_type == 0) {
                                        i++;
                                        fixture->home_goals++;
                                        event_address += 4;
                                        continue;
                                    }
                                    fixture->away_goals++;
                                }
                            }
                            i++;
                            event_address += 4;
                        } else {
                            return fixture;
                        }
                    } else {
                        break;
                    }
                }
            }
        }
    }
    return fixture;
}

// fn_00729000 plays alone
#include "match.h"
#include "classes.h"
void before() {}
struct RowsObject { u8 body[0x625]; RowsObject(); ~RowsObject(); };  // fn_00453c30_00453c10

extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 data_folder[];
extern "C" u8 insert_cd_message[];
extern "C" u8 insert_cd_title[];
extern "C" u8 cd_executable_path_format[];
extern "C" u8 binary_write_mode[];
extern "C" u8 match_stats_file_name[];
extern "C" u8 match_stats_source[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
s32 find_first_matching_file(s32, s32, s32);  // fn_004c0aa0
void close_file_search(s32);  // fn_004c0c10
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" s32 allocate_object(s32);  // fn_00944cf1
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" void close_file(s32);  // fn_00945a09
extern "C" s32 open_file(s32, s32);  // fn_00945b00
extern "C" s32 write_file(s32, s32, s32, s32);  // fn_00945ce6
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(push, 1)
struct Held { u8 head[287]; RowsObject sides[2]; u8 tail[17]; };
#pragma pack(pop)
struct T {
    s32 init_match_stats_store(s32, s32);  // fn_00729000
    s32 load_match_stats_index(s32);  // fn_0072aa80
};
#pragma pack(1)

s32 T::init_match_stats_store(s32 save_name, s32 capacity)
{
    struct Frame {
        char cd_title[256];
        char cd_message[256];
        char drive_list[256];
        char cd_executable_path[260];
        char find_data[276];
        u8 unused_518[3464];
    } frame;
    s32 self = (s32)this;





    s32 file;
    s32 i;
    s32 sections_left;
    s32 entry_total;
    s32 next_entry_total;
    s32 section_start_address;
    s32 next_section_address;
    s32 index_entries;
    s32 wide_drive_offset;
    s8 drive_offset;
    s32 drive;
    Held blank_record;
    entry_total = 0;
    while (1) {
        if (GetLogicalDriveStringsA(200, (u32)frame.drive_list) != 0) {
            drive_offset = 0;
            if (*(s8 *)&frame.drive_list != 0) {
                drive = (u32)frame.drive_list;
                do {
                    if (GetDriveTypeA(drive) == 5) {
                        print_to_text((u32)frame.cd_executable_path, (u32)cd_executable_path_format, drive, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                        if (find_first_matching_file((u32)frame.cd_executable_path, (u32)frame.find_data, 0) != 0) {
                            close_file_search((u32)frame.find_data);
                        } else {
                            if (save_name == 0 || ((T *)self)->load_match_stats_index(save_name) == 0) {
                                *(s32 *)(self + 4) = capacity;
                                index_entries = allocate_object(capacity * 12);
                                *(s32 *)self = index_entries;
                                if (index_entries == 0) {
                                    {
                                        u8 file_name[256];
                                        u8 file_type[256];
                                        split_path((u32)match_stats_source, 0, 0, (s32)file_name, (s32)file_type);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 98);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_at_all();
                                    exit_program(-1);
                                }
                                *(s32 *)(self + 28) = capacity;
                                section_start_address = self + 8;
                                sections_left = 4;
                                do {
                                    next_section_address = section_start_address + 4;
                                    next_entry_total = entry_total + capacity;
                                    *(s32 *)section_start_address = entry_total / 4;
                                    sections_left--;
                                    section_start_address = next_section_address;
                                    entry_total = next_entry_total;
                                } while (sections_left != 0);
                                file = open_file(build_file_path((u32)data_folder, (u32)match_stats_file_name), (u32)binary_write_mode);
                                if (file == 0) {
                                    {
                                        u8 open_error_name[256];
                                        u8 open_error_type[256];
                                        split_path((u32)match_stats_source, 0, 0, (s32)open_error_name, (s32)open_error_type);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), open_error_name, open_error_type, 113);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                } else {
                                    memset((s32 *)&blank_record, 0, 3450);
                                    for (i = 0; i < capacity; i++) {
                                        if (write_file((u32)&blank_record, 3450, 1, file) != 1) {
                                            {
                                                u8 write_error_name[256];
                                                u8 write_error_type[256];
                                                split_path((u32)match_stats_source, 0, 0, (s32)write_error_name, (s32)write_error_type);
                                                print_to_text((u32)message_text, (u32)error_format, version_text(), write_error_name, write_error_type, 126);
                                                show_message((u32)error_title, (u32)message_text, 0);
                                                *(s32 *)left_button_down = 0;
                                            }
                                            close_file(file);
                                            return self;
                                        }
                                    }
                                    close_file(file);
                                    *(s32 *)(self + 24) = 0;
                                }
                            }
                            return self;
                        }
                    }
                    drive_offset += 4;
                    wide_drive_offset = drive_offset;
                    drive = (u32)frame.drive_list + wide_drive_offset;
                } while (*(s8 *)((u32)frame.drive_list + wide_drive_offset) != 0);
            }
        }
        format_text((u32)frame.cd_title, (u32)insert_cd_title);
        format_text((u32)frame.cd_message, (u32)insert_cd_message);
        show_message((u32)frame.cd_title, (u32)frame.cd_message, 1);
    }
}

// fn_007293c0 exact
char *MatchStats::free_index()
{
    u32 *self = (u32 *)this;
    char *index_block;
    index_block = (char *)*self;
    if (index_block != 0) {
        index_block = delete_object((s32)index_block);
        *self = 0;
        self[1] = 0;
    }
    return index_block;
}

// fn_007293f0 exact
u32 MatchStats::store_match_stats(MatchEng *match, char *record)
{
    MatchFixture *fixture;
    if (match == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(match_stats_source, (char *)match, (char *)match, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 173);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (record == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(match_stats_source, record, record, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 181);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    build_match_record(match, (MatchReport *)record, 0);
    fixture = match->fixture;
    if (fixture->fixture_type != RESERVE || record[76] == 0) {
        write_match_stats_record(fixture, record, (s32)match->commentary);
    }
    return 1;
}

// fn_00729500 exact
struct T {
    u32 matches_index_entry(s32, s32, s32, s16, s16);  // fn_00729500
};

u32 T::matches_index_entry(s32 index, s32 first_club, s32 second_club, s16 day, s16 year)
{
    char file_type[256];
    char file_name[256];
    if (index >= -1 && index <= ((MatchStats *)this)->capacity - 1) {
        if (index != -1) {
            s32 entry = (s32)((MatchStats *)this)->index_entries + index * 12;
            Club *entry_club = (Club *)*(s32 *)entry;
            if (((s32)entry_club == first_club && *(s32 *)(entry + 4) == second_club || (s32)entry_club == second_club && *(s32 *)(entry + 4) == first_club) && *(s16 *)(entry + 8) == day && *(s16 *)(entry + 10) == year) {
                return 1;
            }
        }
    } else {
        split_path(match_stats_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 234);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}

// fn_00729600 exact
u32 MatchStats::read_match_stats_record(Club *index, MatchReportSheet *buffer)
{
    MatchStats *self = this;
    char scratch[512];
    char *file;
    if ((s32)index < 0 || (s32)index > (s32)((u32)self->capacity - 1)) {
        if ((s32)index != -1) {
            {
                char file_name[256];
                char file_type[256];
                split_path(match_stats_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x118);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return 0;
        } else {
            return 0;
        }
    } else {
        if (!buffer) {
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(match_stats_source, 0, 0, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x120);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return 0;
        } else {
            file = open_file(build_file_path(data_folder, match_stats_file_name), binary_read_mode);
            if (!file) {
                {
                    char file_name_3[256];
                    char file_type_4[256];
                    split_path(match_stats_source, 0, 0, file_name_3, file_type_4);
                    print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x128);
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                return 0;
            } else {
                if (seek_in_file((s32)file, (u32)index * 0xd7a, 0) != 0) {
                    {
                        char file_name_5[256];
                        char file_type_6[256];
                        split_path(match_stats_source, 0, 0, file_name_5, file_type_6);
                        print_to_text(message_text, error_format, version_text(), file_name_5, file_type_6, 0x12f);
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    }
                    close_file((s32)file);
                    return 0;
                } else {
                    if (read_file((s32)buffer, 0xd7a, 1, file) != 1) {
                        {
                            char file_name_7[256];
                            char file_type_8[256];
                            split_path(match_stats_source, 0, 0, file_name_7, file_type_8);
                            print_to_text(message_text, error_format, version_text(), file_name_7, file_type_8, 0x137);
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        }
                        close_file((s32)file);
                        return 0;
                    } else {
                        close_file((s32)file);
                        return 1;
                    }
                }
            }
        }
    }
}

// fn_00729820 exact
extern "C" void *memset(void *, int, unsigned int);

u32 MatchStats::write_match_stats_record(MatchFixture *fixture, char *record, s32 events)
{
    char unused[256];
    char unused_2[256];
    char *file;
    if (fixture == 0) {
        REPORT_ERROR(match_stats_source, 342);
        return 0;
    }
    if (record == 0) {
        REPORT_ERROR(match_stats_source, 350);
        return 0;
    }
    if (events == 0) {
        REPORT_ERROR(match_stats_source, 358);
        return 0;
    }
    s32 highlight = (s32)(record + 3433);
    memset((void *)highlight, 0, 13);
    ((MatchEvents *)events)->save_highlight_events(highlight, is_managed_by_human(fixture->home_club, 1, 1, 0, 0) || is_managed_by_human(fixture->away_club, 1, 1, 0, 0));
    file = open_file(build_file_path(data_folder, match_stats_file_name), file_write_mode);
    if (file == 0) {
        REPORT_ERROR(match_stats_source, 370);
        return 0;
    }
    s32 slot = (s32)fixture->match_record_index;
    if (slot != -1) {
        if (seek_in_file((s32)file, slot * 3450, 0) != 0) {
            REPORT_ERROR(match_stats_source, 383);
            close_file((s32)file);
            return 0;
        }
    } else {
        s8 group = get_record_keep_group((Block229 *)fixture, record);
        if (seek_in_file((s32)file, this->next_slots[group] * 3450, 0) != 0) {
            REPORT_ERROR(match_stats_source, 397);
            close_file((s32)file);
            return 0;
        }
        fixture->match_record_index = (Club *)this->next_slots[group];
        s32 slot_number = this->next_slots[group] += 1;
        if (slot_number == (group + 1) * this->capacity / 4) {
            this->next_slots[group] = slot_number - this->capacity / 4;
        }
    }
    if (write_file((s32)record, 3450, 1, file) != 1) {
        REPORT_ERROR(match_stats_source, 419);
        close_file((s32)file);
        return 0;
    }
    close_file((s32)file);
    s32 index_entry = (s32)this->index_entries + (s32)fixture->match_record_index * 12;
    *(s32 *)index_entry = (s32)fixture->record_home_club;
    *(s32 *)(index_entry + 4) = (s32)fixture->record_away_club;
    *(s16 *)(index_entry + 8) = fixture->match_day;
    *(s16 *)(index_entry + 10) = fixture->match_year;
    return 1;
}

// fn_00729bd0 plays
u8 MatchStats::get_record_keep_group(Block229 *fixture, char *record)
{
    s8 stadium;
    s8 result;
    u32 disliked_staff;
    u32 group_code;
    s32 match_kind;
    Club *home_club;
    Person *staff_person;
    Person *manager;
    s32 people_total = person_count;
    home_club = fixture->field_1c;
    manager = home_club->manager;
    if (manager != 0) {
        s32 manager_id = manager->id;
        if (manager_id >= people_total - 16 && manager_id < people_total && manager->classification != 0) {
            return 0;
        }
    }
    staff_person = (Person *)*(s32 *)((s32)fixture->field_20 + 207);
    if (staff_person != 0) {
        s32 staff_id = staff_person->id;
        if (staff_id >= people_total - 16 && staff_id < people_total && staff_person->classification != 0) {
            return 0;
        }
    }
    if (record[76] == 0 || is_match_engine_enabled == 0) {
        if (fixture->field_40 == 0) {
            if (fixture->field_3a != 1) {
                return 2;
            }
            return 3;
        }
        if (is_national_team(home_club) != 0) {
            if (fixture->field_40 != 0) {
                s16 staff_rating = ((Club *)(fixture->field_1c))->reputation;
                if (staff_rating * 2 >= 0x2710 || staff_rating >= 0x157c) {
                    return 0;
                }
            }
            return 2;
        }
        u32 match_type_index = fixture->field_3a - 1;
        switch ((s32)match_type_index) {
        case 0:
            return 3;
        case 7:
            match_kind = fixture->field_32;
            if (match_kind >= 1055 && match_kind <= 1062) {
                return 0;
            }
            group_code = fixture->field_30 - 120;
            switch ((s32)group_code) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            case 35:
                return 0;
            }
            break;
        case 4:
        case 8:
            break;
        case 5:
            disliked_staff = fixture->field_30;
            switch ((s32)disliked_staff) {
            case 130:
            case 131:
            case 132:
            case 133:
            case 134:
            case 135:
            case 140:
            case 141:
            case 142:
            case 143:
            case 144:
                result = *(s16 *)&((Club *)fixture->field_14)->stadium <= 12;
                return result;
            case 0:
            case 150:
            case 151:
            case 152:
            case 153:
            case 154:
            case 155:
                return 0;
            }
            break;
        default:
            stadium = *(s8 *)&((Club *)fixture->field_14)->stadium;
            if (stadium > 13) {
                return 1;
            }
            if (stadium > 6) {
                return 2;
            }
            return 3;
        }
        return 1;
    }
    return 3;
}

// fn_00729e30 exact
struct T {
    void collect_club_fixtures(s16, s16, u16, u16, s32, s32, s32, s8, s8);  // fn_005acbe0
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 MatchStats::find_stored_fixture(Club *index, MatchFixture *fixture)
{
    s32 *entry;
    List list;
    if ((s32)index < 0 || (s32)index > this->capacity - 1) {
        REPORT_ERROR(match_stats_source, 635);
        return 0;
    }
    if (fixture == 0) {
        REPORT_ERROR(match_stats_source, 643);
        return 0;
    }
    s32 slot = (s32)this->index_entries + (s32)index * 12;
    ((T *)fixture_manager)->collect_club_fixtures(*(s16 *)(slot + 8), *(s16 *)(slot + 10), *(s16 *)(slot + 8), *(s16 *)(slot + 10), *(s32 *)slot, (u32)&list, -1, -2, -1);
    *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
    while ((entry = (s32 *)((LinkedList *)&list)->next_item()) != 0) { s32 value = *(s32 *)(slot + 4); if (value == entry[3] || value == entry[4]) { memcpy((s32 *)fixture, entry, 79); return 1; } }
    return 0;
}

// fn_00729ff0 plays alone
#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s8 get_club_squad_number(s32, s32);  // fn_0085a760
};
struct Bits0_1 {
    u8 field : 1;
};
extern "C" s32 abs(s32);
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 MatchStats::build_match_record(MatchEng *match, MatchReport *record, s32 events)
{
    struct Frame {
        char text[8];
        u8 unused[512];
    } frame;
    s32 team_index;
    s32 count_2;
    s32 match_player;
    s32 report_player;
    Block94 *team_report;
    Date *date_of_birth;
    Person *person;
    s32 linked_record_id;
    s32 linked_record;
    s32 person_id;
    Person *match_person;
    Club *club;
    s32 shirt_number;
    s32 uses_squad_numbers;
    s16 value_9;
    s16 *team_offset_base;
    s32 team_offset;
    s32 team_number;
    s32 team_manager_person;
    s32 team_formation_base;
    s32 slot;
    s16 *slot_player_pointer;
    Block131 *team_match_stats;
    s8 own_player_shirt;
    s8 reserve;
    MatchFixture *fixture;
    Club *shirt_club;
    s8 kit_choice;
    s32 rows_left;
    s8 *next_source_byte_pointer;
    s8 *source_byte_pointer;
    s8 *target_byte_pointer;
    s32 is_reserve_side;
    s8 away_squad_kind;
    s8 home_squad_kind;
    s32 stored_event_count;
    s32 events_left;
    s32 event_entry_pointer;
    s32 next_event_entry_pointer;
    MatchEng2 *commentary;
    s32 event_index;
    CommentaryEvent *commentary_event;
    s8 *event_minute_target;
    s8 *event_type_target;
    s8 *event_side_target;
    s8 *pointer_7;
    s32 event_message_code;
    u32 message_case_index;
    s8 match_period;
    s32 referee_record;
    Player *player;
    s32 man_of_match_index;
    s32 zones_left;
    s16 *next_zone_total_source;
    s16 *zone_total_source;
    s16 *zone_total_target;
    s8 init_guard_bits;
    init_guard_bits = match_record_static_guard;
    if ((s8)(init_guard_bits & 1) == 0) {
        match_record_static_guard = init_guard_bits | 1;
        match_record_placeholder_date.init_year_day(41, 1972);
        at_exit((u32)exit_nothing);
    }
    stored_event_count = 0;
    if (match == 0) {
        REPORT_ERROR(match_stats_source, 701);
        return 0;
    }
    if (record == 0) {
        REPORT_ERROR(match_stats_source, 709);
        return 0;
    }
    record->home_club_id = match->fixture->record_home_club;
    record->away_club_id = match->fixture->record_away_club;
    record->field_8 = match->fixture->match_day;
    zones_left = 5;
    record->field_a = match->fixture->match_year;
    record->attendance = match->attendance;
    zone_total_target = (s16 *)((char *)record + 22);
    zone_total_source = match->field_200;
    do {
        next_zone_total_source = zone_total_source + 1;
        zone_total_target[-5] = zone_total_source[-5];
        *zone_total_target = *zone_total_source;
        zone_total_target[5] = next_zone_total_source[4];
        zone_total_target[10] = next_zone_total_source[9];
        zone_total_target++;
        zones_left--;
        zone_total_source = next_zone_total_source;
    } while (zones_left != 0);
    record->gate_takings = 0;
    man_of_match_index = match->man_of_match;
    if (man_of_match_index > -1 && (player = persons[man_of_match_index].player) != 0) {
        record->field_3c = player->id;
    } else {
        record->field_3c = -1;
    }
    referee_record = match->referee;
    if (referee_record != 0 && *(s32 *)referee_record > -1) {
        if (referee_record != 0) {
            record->field_40 = *(s32 *)referee_record;
        } else {
            record->field_40 = -1;
        }
    } else {
        record->field_40 = -1;
    }
    record->current_minute = match->match_clock / 11;
    record->period_end_clock = match->period_end_clock;
    record->field_51 = match->field_8ed2;
    record->field_4c = match->match_mode;
    match_period = match->match_period;
    if (match_period != 1 && match_period != 4) {
        record->field_53 = 0;
    } else {
        record->field_53 = 1;
    }
    match_weather->get_match_weather((MatchWeather *)((char *)record + 3446), match->fixture);
    if (events == 0) {
        record->gate_takings = finance_manager->get_match_takings(match->fixture, record->attendance);
    }
    commentary = match->commentary;
    if (commentary != 0 && commentary->archived_event_count > 0) {
        event_minute_target = (s8 *)((char *)record + 90);
        event_type_target = (s8 *)((char *)record + 89);
        event_side_target = (s8 *)((char *)record + 88);
        pointer_7 = &record->field_57;
        event_index = 0;
        do {
            if ((s16)event_index >= 0 && (s16)event_index < commentary->archived_event_count) {
                commentary_event = (CommentaryEvent *)((s32)commentary + (s16)event_index * 14 + 1824);
            } else {
                commentary_event = 0;
            }
            event_message_code = commentary_event->message_code;
            if (event_message_code <= 0x1ff8) {
                if (event_message_code < 0x1ff5) {
                    message_case_index = event_message_code - 0x1f56;
                    switch ((s32)message_case_index) {
                    case 120:
                        if (stored_event_count != 50) {
                            *pointer_7 = commentary_event->squad_index != 0 | (stored_event_count + 1) * 2;
                            *event_side_target = commentary_event->team_side;
                            *event_type_target = 4;
                            goto go_on_2;
                        }
                        goto next_round;
                    case 121:
                        if (stored_event_count != 50) {
                            *pointer_7 = commentary_event->squad_index != 0 | (stored_event_count + 1) * 2;
                            *event_side_target = commentary_event->team_side;
                            *event_type_target = 3;
                            goto go_on_2;
                        }
                        goto next_round;
                    case 119:
                        if (stored_event_count != 50) {
                            *pointer_7 = commentary_event->squad_index != 0 | (stored_event_count + 1) * 2;
                            *event_side_target = commentary_event->team_side;
                            *event_type_target = 2;
                            goto go_on_2;
                        }
                        goto next_round;
                    case 0:
                    case 1:
                        if (stored_event_count != 50) {
                            *pointer_7 = commentary_event->squad_index != 0 | (stored_event_count + 1) * 2;
                            *event_side_target = commentary_event->team_side;
                            *event_type_target = 6;
                            goto go_on_2;
                        }
                        goto next_round;
                    case 118:
                        break;
                    default:
                        goto next_round;
                    }
                } else {
                    if (stored_event_count != 50) {
                        *pointer_7 = commentary_event->squad_index != 0 | (stored_event_count + 1) * 2;
                        *event_side_target = commentary_event->team_side;
                        *event_type_target = 5;
                        goto go_on_2;
                    }
                    goto next_round;
                }
            } else if (event_message_code <= 0x201b) {
                if (event_message_code < 0x2013) {
                    switch (event_message_code) {
                    case 8200:
                        if (stored_event_count != 50) {
                            record->field_53 = 1;
                            *pointer_7 = commentary_event->squad_index != 0 | (stored_event_count + 1) * 2;
                            *event_side_target = commentary_event->team_side;
                            *event_type_target = 8;
                            *event_minute_target = stored_event_count;
                            goto go_on_3;
                        }
                        goto next_round;
                    case 8192:
                        if (stored_event_count != 50) {
                            record->field_53 = 1;
                            *pointer_7 = commentary_event->squad_index != 0 | (stored_event_count + 1) * 2;
                            *event_side_target = commentary_event->team_side;
                            *event_type_target = 7;
                            *event_minute_target = stored_event_count;
                            goto go_on_3;
                        }
                        goto next_round;
                    default:
                        goto next_round;
                    }
                }
            } else if (event_message_code != 0x2114) {
                goto next_round;
            }
            if (stored_event_count != 50) {
                *pointer_7 = commentary_event->squad_index != 0 | (stored_event_count + 1) * 2;
                *event_side_target = commentary_event->team_side;
                *event_type_target = 1;
            } else {
                goto next_round;
            }
            go_on_2:;
            *event_minute_target = commentary_event->field_4;
            go_on_3:;
            stored_event_count++;
            event_side_target += 4;
            pointer_7 += 4;
            event_type_target += 4;
            event_minute_target += 4;
            next_round:;
            event_index++;
        } while (event_index < commentary->archived_event_count);
        if (stored_event_count > 0) {
            event_entry_pointer = (s32)&record->field_57;
            here::sort_array(event_entry_pointer, stored_event_count, 4, (u32)compare_media_responses);
            if (stored_event_count > 0) {
                events_left = stored_event_count;
                do {
                    next_event_entry_pointer = event_entry_pointer + 4;
                    events_left--;
                    *(s8 *)event_entry_pointer = ((Bits0_1 *)event_entry_pointer)->field;
                    event_entry_pointer = next_event_entry_pointer;
                } while (events_left != 0);
            }
        }
    }
    if (stored_event_count < 50) {
        *(s8 *)((s32)record + stored_event_count * 4 + 87) = -1;
    }
    team_index = 0;
    while (team_index < 2) {
        team_report = (Block94 *)((s32)record + team_index * 1573 + 287);
        team_match_stats = (Block131 *)(team_index * 54 + (s32)match + 0xf5bc);
        if (team_index == 0) {
            home_squad_kind = match->fixture->home_is_first_team;
            club = &clubs[(s32)record->home_club_id];
            is_reserve_side = home_squad_kind == 0;
            if (home_squad_kind == 0) {
                goto go_on_5;
            }
        } else {
            away_squad_kind = match->fixture->away_is_first_team;
            club = &clubs[(s32)record->away_club_id];
            is_reserve_side = away_squad_kind == 0;
            if (away_squad_kind == 0) {
                goto go_on_5;
            }
        }
        uses_squad_numbers = 1;
        if (squad_numbers->has_numbered_squad(club, (StaffContracts *)is_reserve_side) == 0) {
            go_on_5:;
            uses_squad_numbers = 0;
        }
        target_byte_pointer = (s8 *)((s32)team_report + 36);
        team_report->field_0 = team_match_stats->field_1;
        team_report->field_1 = team_match_stats->field_0;
        team_report->field_3 = team_match_stats->field_4;
        team_report->field_4 = team_match_stats->field_5;
        team_report->field_2 = team_match_stats->field_6;
        team_report->field_5 = team_match_stats->field_7;
        team_report->field_6 = team_match_stats->field_8;
        team_report->field_7 = team_match_stats->field_9;
        team_report->field_8 = team_match_stats->field_2;
        team_report->field_9 = team_match_stats->field_3;
        team_report->field_a = team_match_stats->field_b;
        team_report->field_b = team_match_stats->field_a;
        team_report->field_c = team_match_stats->field_c;
        team_report->field_d = team_match_stats->field_d;
        team_report->field_e = team_match_stats->field_e;
        team_report->field_f = team_match_stats->field_10;
        team_report->field_10 = team_match_stats->field_f;
        team_report->field_11 = team_match_stats->field_26;
        team_report->field_13 = team_match_stats->field_28;
        team_report->field_15 = team_match_stats->field_2a;
        team_report->field_17 = team_match_stats->field_2c;
        team_report->field_19 = team_match_stats->field_2e;
        team_report->field_1b = team_match_stats->field_30;
        team_report->field_1d = team_match_stats->field_34;
        source_byte_pointer = (s8 *)((s32)team_match_stats + 33);
        rows_left = 5;
        do {
            next_source_byte_pointer = source_byte_pointer + 1;
            target_byte_pointer[-5] = source_byte_pointer[-15];
            *target_byte_pointer = *source_byte_pointer;
            target_byte_pointer[5] = next_source_byte_pointer[-6];
            target_byte_pointer[10] = next_source_byte_pointer[-11];
            target_byte_pointer++;
            rows_left--;
            source_byte_pointer = next_source_byte_pointer;
        } while (rows_left != 0);
        if ((s8)team_index == 0) {
            kit_choice = match->home_kit_choice;
        } else {
            kit_choice = match->away_kit_choice;
        }
        team_report->field_33 = kit_choice;
        if (events != 0) {
            fixture = match->fixture;
            if ((s8)team_index != 0) {
                shirt_club = fixture->away_club;
                reserve = fixture->away_is_first_team == 0;
            } else {
                shirt_club = fixture->home_club;
                reserve = fixture->home_is_first_team == 0;
            }
            own_player_shirt = tactics_manager->find_captain_shirt(shirt_club, reserve, 0);
            team_report->field_34 = *(s8 *)((s32)match + own_player_shirt * 446 + (s8)team_index * 0x22d8 + 0x4796);
        } else {
            team_report->field_34 = team_match_stats->field_11;
        }
        team_number = (s8)team_index;
        slot = 0;
        slot_player_pointer = (s16 *)((s32)team_report + 75);
        team_formation_base = (s32)match + team_number * 0x18e3;
        do {
            slot_player_pointer[-11] = ((Formation *)(team_formation_base + 0xc3a8))->get_slot_position(slot, 0);
            *slot_player_pointer = ((Formation *)(team_formation_base + 0xc3a8))->get_slot_position(slot, 1);
            slot++;
            slot_player_pointer++;
        } while (slot < 11);
        team_report->field_61 = *(s32 *)(team_formation_base + 0xc92c);
        team_offset = team_number * 208;
        team_offset_base = (s16 *)(team_offset + (s32)match);
        team_manager_person = *(s32 *)(team_offset + (s32)match + 0x904d);
        if (team_manager_person != 0) {
            team_report->field_65 = *(s32 *)team_manager_person;
            team_report->field_69 = team_offset_base[18457];
            team_report->field_6b = team_offset_base[18458];
            value_9 = team_offset_base[18459];
        } else {
            value_9 = -1;
            team_report->field_65 = -1;
            team_report->field_69 = -1;
            team_report->field_6b = -1;
        }
        team_report->field_6d = value_9;
        count_2 = 0;
        report_player = (s32)team_report + 141;
        *(s16 *)(report_player - 30) = ((s16 *)match)[team_index + 235];
        match_player = (s32)match + team_index * 0x22d8 + 0x47ff;
        while (count_2 < 20) {
            if ((s8)uses_squad_numbers != 0) {
                if (((Block66 *)match_player)->field_4 != 0) {
                    shirt_number = abs(((T *)squad_numbers)->get_club_squad_number((s32)((Block66 *)match_player)->person, (s32)club));
                    ((MatchReportPlayer *)report_player)->squad_number = shirt_number;
                    if ((s8)shirt_number == 0) {
                        squad_numbers->give_free_squad_number(club, ((Block66 *)match_player)->person);
                        ((MatchReportPlayer *)report_player)->squad_number = abs(((T *)squad_numbers)->get_club_squad_number((s32)((Block66 *)match_player)->person, (s32)club));
                    }
                } else {
                    ((MatchReportPlayer *)report_player)->squad_number = 0;
                }
            } else if (((Block66 *)match_player)->person != 0) {
                ((MatchReportPlayer *)report_player)->squad_number = count_2 + 1;
            } else {
                ((MatchReportPlayer *)report_player)->squad_number = 0;
            }
            match_person = ((Block66 *)match_player)->person;
            if (match_person != 0) {
                person_id = match_person->id;
            } else {
                person_id = -1;
            }
            *(s32 *)(report_player - 28) = person_id;
            ((MatchReportPlayer *)report_player)->field_1 = *(s8 *)(match_player - 80);
            ((MatchReportPlayer *)report_player)->field_2 = *(s8 *)(match_player - 79);
            if (*(s32 *)(report_player - 28) > -1) {
                linked_record = ((Block66 *)match_player)->field_4;
                if (linked_record != 0) {
                    linked_record_id = *(s32 *)linked_record;
                } else {
                    linked_record_id = -1;
                }
                *(s32 *)(report_player - 24) = linked_record_id;
                *(s32 *)(report_player - 20) = *(s32 *)(match_player - 12);
                *(s32 *)(report_player - 16) = *(s32 *)(match_player - 8);
                *(s32 *)(report_player - 12) = *(s32 *)(match_player - 4);
                person = ((Block66 *)match_player)->person;
                if (person != 0) {
                    date_of_birth = &person->date_of_birth;
                } else {
                    date_of_birth = &match_record_placeholder_date;
                }
                ((T *)(report_player - 8))->copy_date((u32)frame.text, (s32)date_of_birth);
                ((MatchReportPlayer *)report_player)->field_3 = *(s8 *)(match_player - 77);
                ((MatchReportPlayer *)report_player)->field_4 = (s32)(*(float *)(match_player - 28) * 0.01);
                ((MatchReportPlayer *)report_player)->field_5 = *(s8 *)(match_player - 93);
                ((MatchReportPlayer *)report_player)->field_6 = *(s8 *)(match_player - 90);
                ((MatchReportPlayer *)report_player)->field_7 = *(s8 *)(match_player - 92);
                ((MatchReportPlayer *)report_player)->field_8 = *(s8 *)(match_player - 91);
                ((MatchReportPlayer *)report_player)->field_9 = *(s8 *)(match_player - 95);
                ((MatchReportPlayer *)report_player)->field_a = *(s8 *)(match_player - 94);
                ((MatchReportPlayer *)report_player)->field_b = *(s8 *)(match_player - 89);
                ((MatchReportPlayer *)report_player)->field_c = *(s8 *)(match_player - 88);
                ((MatchReportPlayer *)report_player)->field_d = *(s8 *)(match_player - 85);
                ((MatchReportPlayer *)report_player)->field_e = *(s8 *)(match_player - 84);
                ((MatchReportPlayer *)report_player)->field_f = *(s8 *)(match_player - 86);
                ((MatchReportPlayer *)report_player)->field_10 = *(s8 *)(match_player - 69);
                ((MatchReportPlayer *)report_player)->field_11 = *(s8 *)(match_player - 70);
                ((MatchReportPlayer *)report_player)->field_12 = *(s8 *)(match_player - 68);
                ((MatchReportPlayer *)report_player)->field_13 = *(s8 *)(match_player - 67);
                ((MatchReportPlayer *)report_player)->field_16 = *(s8 *)(match_player - 74);
                ((MatchReportPlayer *)report_player)->field_17 = *(s8 *)(match_player - 71);
                ((MatchReportPlayer *)report_player)->field_14 = *(s8 *)(match_player - 73);
                ((MatchReportPlayer *)report_player)->field_1a = (s32)*(float *)(match_player - 24);
                ((MatchReportPlayer *)report_player)->field_15 = *(s8 *)(match_player - 82);
                ((MatchReportPlayer *)report_player)->field_18 = *(s8 *)(match_player - 72);
                ((MatchReportPlayer *)report_player)->field_1c = *(s16 *)(match_player - 34);
                ((MatchReportPlayer *)report_player)->field_1e = *(s16 *)(match_player - 32);
                ((MatchReportPlayer *)report_player)->field_20 = *(s16 *)(match_player - 30);
                ((MatchReportPlayer *)report_player)->field_19 = *(s8 *)(match_player - 78);
                ((MatchReportPlayer *)report_player)->field_22 = *(s8 *)(match_player - 104);
                ((MatchReportPlayer *)report_player)->field_23 = *(s8 *)(match_player - 103);
                ((MatchReportPlayer *)report_player)->field_24 = *(s8 *)(match_player - 102);
                ((MatchReportPlayer *)report_player)->field_25 = *(s8 *)(match_player - 101);
                ((MatchReportPlayer *)report_player)->field_26 = *(s8 *)(match_player - 100);
                ((MatchReportPlayer *)report_player)->field_27 = *(s8 *)(match_player - 99);
                ((MatchReportPlayer *)report_player)->field_28 = *(s8 *)(match_player - 98);
                ((MatchReportPlayer *)report_player)->field_29 = *(s8 *)(match_player - 97);
                ((MatchReportPlayer *)report_player)->field_2a = *(s8 *)(match_player - 96);
                ((MatchReportPlayer *)report_player)->field_2b = *(s8 *)(match_player - 87);
            }
            count_2++;
            match_player += 446;
            report_player += 73;
        }
        team_index++;
    }
    return 1;
}

// fn_0072aa70 exact
void exit_nothing()
{
}

// fn_0072aa80 exact
u32 MatchStats::load_match_stats_index(char *save_name)
{
    MatchStats *self = this;
    char *entries;
    char *file;
    if (save_name == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(match_stats_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1174);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    file = open_zip_entry(save_name, load_match_stats_index_text_1, 0, 22, 4);
    ZipArchive *archive = (ZipArchive *)file;
    if (file == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(match_stats_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1182);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 count_field = (s32)&self->field_4;
    if (read_buffered((char *)count_field, 4, 1, (ZipArchive *)file) != 1) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(match_stats_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 1189);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        close_buffered_file((u32)&archive);
        return 0;
    }
    entries = allocate_object(*(s32 *)count_field * 12);
    self->index_entries = entries;
    if (entries == 0) {
        {
            char file_name_4[256];
            {
                char file_type_4[256];
                split_path(match_stats_source, 0, 0, file_name_4, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 1198);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        close_buffered_file((u32)&archive);
        return 0;
    }
    if (read_buffered(entries, 12, *(s32 *)count_field, archive) != *(s32 *)count_field) {
        {
            char file_name_5[256];
            {
                char file_type_5[256];
                split_path(match_stats_source, 0, 0, file_name_5, file_type_5);
                print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 1206);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        close_buffered_file((u32)&archive);
        return 0;
    }
    if (read_buffered((char *)self->next_slots, 4, 4, archive) != 4) {
        {
            char file_name_6[256];
            {
                char file_type_6[256];
                split_path(match_stats_source, 0, 0, file_name_6, file_type_6);
                print_to_text(message_text, error_format, version_text(), file_name_6, file_type_6, 1214);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        close_buffered_file((u32)&archive);
        return 0;
    }
    if (read_buffered((char *)&self->capacity, 4, 1, archive) != 1) {
        {
            char file_name_7[256];
            {
                char file_type_7[256];
                split_path(match_stats_source, 0, 0, file_name_7, file_type_7);
                print_to_text(message_text, error_format, version_text(), file_name_7, file_type_7, 1222);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        close_buffered_file((u32)&archive);
        return 0;
    }
    if (read_buffered((char *)&self->state, 4, 1, archive) != 1) {
        {
            char file_name_8[256];
            {
                char file_type_8[256];
                split_path(match_stats_source, 0, 0, file_name_8, file_type_8);
                print_to_text(message_text, error_format, version_text(), file_name_8, file_type_8, 1230);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        close_buffered_file((u32)&archive);
        return 0;
    }
    close_buffered_file((u32)&archive);
    return 1;
}

// fn_0072adf0 exact
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
namespace here {
    s32 write_buffered(s32, s32, s32, s32);  // fn_00932e10
}

u32 MatchStats::save_match_stats_index(char *save_name)
{
    MatchStats *self = this;
    if (save_name == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(match_stats_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1257);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    BufferedFile *file = (BufferedFile *)open_zip_entry(save_name, load_match_stats_index_text_1, 1, 22, 4);
    BufferedFile *file_copy = file;
    if (file == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(match_stats_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1265);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    s32 count_field = (s32)&self->field_4;
    if (here::write_buffered(count_field, 4, 1, (s32)file) != 1) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(match_stats_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 1272);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        close_buffered_file((u32)&file_copy);
        return 0;
    }
    if (here::write_buffered((s32)self->index_entries, 12, *(s32 *)count_field, (s32)file_copy) != *(s32 *)count_field) {
        {
            char file_name_4[256];
            {
                char file_type_4[256];
                split_path(match_stats_source, 0, 0, file_name_4, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 1280);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        close_buffered_file((u32)&file_copy);
        return 0;
    }
    if (here::write_buffered((s32)self->next_slots, 4, 4, (s32)file_copy) != 4) {
        {
            char file_name_5[256];
            {
                char file_type_5[256];
                split_path(match_stats_source, 0, 0, file_name_5, file_type_5);
                print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 1288);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        close_buffered_file((u32)&file_copy);
        return 0;
    }
    if (here::write_buffered((s32)&self->capacity, 4, 1, (s32)file_copy) != 1) {
        {
            char file_name_6[256];
            {
                char file_type_6[256];
                split_path(match_stats_source, 0, 0, file_name_6, file_type_6);
                print_to_text(message_text, error_format, version_text(), file_name_6, file_type_6, 1296);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        close_buffered_file((u32)&file_copy);
        return 0;
    }
    if (here::write_buffered((s32)&self->state, 4, 1, (s32)file_copy) != 1) {
        {
            char file_name_7[256];
            {
                char file_type_7[256];
                split_path(match_stats_source, 0, 0, file_name_7, file_type_7);
                print_to_text(message_text, error_format, version_text(), file_name_7, file_type_7, 1304);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        close_buffered_file((u32)&file_copy);
        return 0;
    }
    close_buffered_file((u32)&file_copy);
    return 1;
}
