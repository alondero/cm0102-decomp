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
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };

extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 data_folder[];  // g_00987da0
extern "C" u8 insert_cd_message[];  // g_00987dc4
extern "C" u8 insert_cd_title[];  // g_00987df4
extern "C" u8 cd_executable_path_format[];  // g_00987e00
extern "C" u8 binary_write_mode[];  // g_009a7f28
extern "C" u8 match_stats_file_name[];  // g_00a17b88
extern "C" u8 match_stats_source[];  // g_00a17ba0
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
s32 find_first_matching_file(s32, s32, s32);  // fn_004c0aa0
void close_file_search(s32);  // fn_004c0c10
void do_nothing_finland_awards();  // fn_005a8f60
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
struct Held { u8 head[287]; fn_00453c30_00453c10 sides[2]; u8 tail[17]; };
#pragma pack(pop)
struct T {
    s32 init_match_stats_store(s32, s32);  // fn_00729000
    s32 load_match_stats_index(s32);  // fn_0072aa80
};

s32 T::init_match_stats_store(s32 save_name, s32 capacity)
{
    u8 whole_frame[4768];
    s32 self = (s32)this;





    s32 file;
    s32 i;
    s32 count;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 object;
    s32 value_5;
    s8 value_6;
    s32 drive;
    Held held;
    value = 0;
    while (1) {
        if (GetLogicalDriveStringsA(200, (u32)(*(u8 (*)[256])(whole_frame + 512))) != 0) {
            value_6 = 0;
            if (*(s8 *)&(*(u8 (*)[256])(whole_frame + 512)) != 0) {
                drive = (u32)(*(u8 (*)[256])(whole_frame + 512));
                do {
                    if (GetDriveTypeA(drive) == 5) {
                        print_to_text((u32)(*(u8 (*)[260])(whole_frame + 768)), (u32)cd_executable_path_format, drive, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                        if (find_first_matching_file((u32)(*(u8 (*)[260])(whole_frame + 768)), (u32)(*(u8 (*)[276])(whole_frame + 1028)), 0) != 0) {
                            close_file_search((u32)(*(u8 (*)[276])(whole_frame + 1028)));
                        } else {
                            if (save_name == 0 || ((T *)self)->load_match_stats_index(save_name) == 0) {
                                *(s32 *)(self + 4) = capacity;
                                object = allocate_object(capacity * 12);
                                *(s32 *)self = object;
                                if (object == 0) {
                                    {
                                        u8 file_name[256];
                                        u8 file_type[256];
                                        split_path((u32)match_stats_source, 0, 0, (s32)file_name, (s32)file_type);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 98);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                *(s32 *)(self + 28) = capacity;
                                value_3 = self + 8;
                                count = 4;
                                do {
                                    value_4 = value_3 + 4;
                                    value_2 = value + capacity;
                                    *(s32 *)value_3 = value / 4;
                                    count--;
                                    value_3 = value_4;
                                    value = value_2;
                                } while (count != 0);
                                file = open_file(build_file_path((u32)data_folder, (u32)match_stats_file_name), (u32)binary_write_mode);
                                if (file == 0) {
                                    {
                                        u8 file_name_1[256];
                                        u8 file_type_2[256];
                                        split_path((u32)match_stats_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 113);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                } else {
                                    memset((s32 *)&held, 0, 3450);
                                    for (i = 0; i < capacity; i++) {
                                        if (write_file((u32)&held, 3450, 1, file) != 1) {
                                            {
                                                u8 file_name_3[256];
                                                u8 file_type_4[256];
                                                split_path((u32)match_stats_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 126);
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
                    value_6 += 4;
                    value_5 = value_6;
                    drive = (u32)(*(u8 (*)[256])(whole_frame + 512)) + value_5;
                } while (*(s8 *)((u32)(*(u8 (*)[256])(whole_frame + 512)) + value_5) != 0);
            }
        }
        format_text((u32)(*(u8 (*)[256])(whole_frame + 0)), (u32)insert_cd_title);
        format_text((u32)(*(u8 (*)[256])(whole_frame + 256)), (u32)insert_cd_message);
        show_message((u32)(*(u8 (*)[256])(whole_frame + 0)), (u32)(*(u8 (*)[256])(whole_frame + 256)), 1);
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
    Preferences *fixture;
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
    fixture = (Preferences *)match->fixture;
    if (fixture->id != RESERVE || record[76] == 0) {
        write_match_record_2((MatchFixture *)fixture, record, (s32)match->commentary);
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
u32 MatchStats::read_match_record_2(Club *index, TacticsScreens2 *buffer)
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
                if (fn_00946a22((s32)file, (u32)index * 0xd7a, 0) != 0) {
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

u32 MatchStats::write_match_record_2(MatchFixture *fixture, char *record, s32 events)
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
    ((MatchEvents *)events)->save_highlight_events(highlight, is_managed_by_human((Club *)((Preferences *)fixture)->favourite_staff[0], 1, 1, 0, 0) || is_managed_by_human((Club *)((Preferences *)fixture)->favourite_staff[1], 1, 1, 0, 0));
    file = open_file(build_file_path(data_folder, match_stats_file_name), file_write_mode);
    if (file == 0) {
        REPORT_ERROR(match_stats_source, 370);
        return 0;
    }
    s32 slot = (s32)((Preferences *)fixture)->favourite_clubs[1];
    if (slot != -1) {
        if (fn_00946a22((s32)file, slot * 3450, 0) != 0) {
            REPORT_ERROR(match_stats_source, 383);
            close_file((s32)file);
            return 0;
        }
    } else {
        s8 group = get_record_keep_group((Block229 *)fixture, record);
        if (fn_00946a22((s32)file, this->next_slots[group] * 3450, 0) != 0) {
            REPORT_ERROR(match_stats_source, 397);
            close_file((s32)file);
            return 0;
        }
        ((Preferences *)fixture)->favourite_clubs[1] = (Club *)this->next_slots[group];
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
    s32 index_entry = (s32)this->index_entries + (s32)((Preferences *)fixture)->favourite_clubs[1] * 12;
    *(s32 *)index_entry = (s32)((Preferences *)fixture)->favourite_clubs[2];
    *(s32 *)(index_entry + 4) = (s32)((Preferences *)fixture)->disliked_clubs[0];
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
    home_club = (Club *)((Preferences *)fixture)->favourite_staff[0];
    manager = home_club->manager;
    if (manager != 0) {
        s32 manager_id = manager->id;
        if (manager_id >= people_total - 16 && manager_id < people_total && manager->classification != 0) {
            return 0;
        }
    }
    staff_person = (Person *)*(s32 *)((s32)((Preferences *)fixture)->favourite_staff[1] + 207);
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
        if (is_human_club(home_club) != 0) {
            if (fixture->field_40 != 0) {
                s16 staff_rating = *(s16 *)((s32)((Preferences *)fixture)->favourite_staff[0] + 128);
                if (staff_rating * 2 >= 0x2710 || staff_rating >= 0x157c) {
                    return 0;
                }
            }
            return 2;
        }
        u32 value_3 = fixture->field_3a - 1;
        switch ((s32)value_3) {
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
                result = *(s16 *)&((Preferences *)fixture)->disliked_clubs[1]->stadium <= 12;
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
            stadium = *(s8 *)&((Preferences *)fixture)->disliked_clubs[1]->stadium;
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
    s8 fn_0085a760(s32, s32);
};
struct Bits0_1 {
    u8 field : 1;
};
extern "C" s32 abs(s32);
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 MatchStats::build_match_record(MatchEng *match, MatchReport *record, s32 events)
{
    struct Frame {
        char text[8];
        u8 unused[512];
    } frame;
    s32 count;
    s32 count_2;
    s32 value;
    s32 value_2;
    Block94 *value_3;
    Date *date_of_birth;
    Person *person;
    s32 value_4;
    s32 value_5;
    s32 person_id;
    Person *person_2;
    Club *club;
    s32 squad_number_2;
    s32 value_8;
    s16 value_9;
    s16 *pointer;
    s32 value_10;
    s32 count_11;
    s32 value_12;
    s32 value_13;
    s32 slot;
    s16 *count_3;
    Block131 *value_14;
    s8 own_player_shirt;
    s8 reserve;
    MatchFixture *fixture;
    Club *club_2;
    s8 value_15;
    s32 count_4;
    s8 *pointer_2;
    s8 *pointer_3;
    s8 *count_5;
    s32 other_division;
    s8 value_16;
    s8 value_17;
    s32 count_6;
    s32 count_7;
    s32 value_18;
    s32 value_19;
    MatchEng2 *commentary;
    s32 count_8;
    CommentaryEvent *commentary_event;
    s8 *pointer_4;
    s8 *pointer_5;
    s8 *pointer_6;
    s8 *pointer_7;
    s32 message_code_2;
    u32 value_22;
    s8 match_period;
    s32 referee_2;
    Player *player;
    s32 man_of_match_2;
    s32 count_9;
    s16 *pointer_8;
    s16 *pointer_9;
    s16 *count_10;
    s8 value_25;
    value_25 = g_00b6b7c4;
    if ((s8)(value_25 & 1) == 0) {
        g_00b6b7c4 = value_25 | 1;
        g_00b6b7b8.init_year_day(41, 1972);
        at_exit((u32)exit_nothing);
    }
    count_6 = 0;
    if (match == 0) {
        REPORT_ERROR(match_stats_source, 701);
        return 0;
    }
    if (record == 0) {
        REPORT_ERROR(match_stats_source, 709);
        return 0;
    }
    record->home_club_id = ((Preferences *)match->fixture)->favourite_clubs[2];
    record->away_club_id = ((Preferences *)match->fixture)->disliked_clubs[0];
    record->field_8 = match->fixture->match_day;
    count_9 = 5;
    record->field_a = match->fixture->match_year;
    record->attendance = match->attendance;
    count_10 = (s16 *)((char *)record + 22);
    pointer_9 = match->field_200;
    do {
        pointer_8 = pointer_9 + 1;
        count_10[-5] = pointer_9[-5];
        *count_10 = *pointer_9;
        count_10[5] = pointer_8[4];
        count_10[10] = pointer_8[9];
        count_10++;
        count_9--;
        pointer_9 = pointer_8;
    } while (count_9 != 0);
    record->gate_takings = 0;
    man_of_match_2 = match->man_of_match;
    if (man_of_match_2 > -1 && (player = persons[man_of_match_2].player) != 0) {
        record->field_3c = player->id;
    } else {
        record->field_3c = -1;
    }
    referee_2 = match->referee;
    if (referee_2 != 0 && *(s32 *)referee_2 > -1) {
        if (referee_2 != 0) {
            record->field_40 = *(s32 *)referee_2;
        } else {
            record->field_40 = -1;
        }
    } else {
        record->field_40 = -1;
    }
    record->current_minute = match->match_clock / 11;
    record->field_4f = match->period_end_clock;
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
    if (commentary != 0 && commentary->field_6 > 0) {
        pointer_4 = (s8 *)((char *)record + 90);
        pointer_5 = (s8 *)((char *)record + 89);
        pointer_6 = (s8 *)((char *)record + 88);
        pointer_7 = &record->field_57;
        count_8 = 0;
        do {
            if ((s16)count_8 >= 0 && (s16)count_8 < commentary->field_6) {
                commentary_event = (CommentaryEvent *)((s32)commentary + (s16)count_8 * 14 + 1824);
            } else {
                commentary_event = 0;
            }
            message_code_2 = commentary_event->message_code;
            if (message_code_2 <= 0x1ff8) {
                if (message_code_2 < 0x1ff5) {
                    value_22 = message_code_2 - 0x1f56;
                    switch ((s32)value_22) {
                    case 120:
                        if (count_6 != 50) {
                            *pointer_7 = commentary_event->squad_index != 0 | (count_6 + 1) * 2;
                            *pointer_6 = commentary_event->team_side;
                            *pointer_5 = 4;
                            goto go_on_2;
                        }
                        goto next_round;
                    case 121:
                        if (count_6 != 50) {
                            *pointer_7 = commentary_event->squad_index != 0 | (count_6 + 1) * 2;
                            *pointer_6 = commentary_event->team_side;
                            *pointer_5 = 3;
                            goto go_on_2;
                        }
                        goto next_round;
                    case 119:
                        if (count_6 != 50) {
                            *pointer_7 = commentary_event->squad_index != 0 | (count_6 + 1) * 2;
                            *pointer_6 = commentary_event->team_side;
                            *pointer_5 = 2;
                            goto go_on_2;
                        }
                        goto next_round;
                    case 0:
                    case 1:
                        if (count_6 != 50) {
                            *pointer_7 = commentary_event->squad_index != 0 | (count_6 + 1) * 2;
                            *pointer_6 = commentary_event->team_side;
                            *pointer_5 = 6;
                            goto go_on_2;
                        }
                        goto next_round;
                    case 118:
                        break;
                    default:
                        goto next_round;
                    }
                } else {
                    if (count_6 != 50) {
                        *pointer_7 = commentary_event->squad_index != 0 | (count_6 + 1) * 2;
                        *pointer_6 = commentary_event->team_side;
                        *pointer_5 = 5;
                        goto go_on_2;
                    }
                    goto next_round;
                }
            } else if (message_code_2 <= 0x201b) {
                if (message_code_2 < 0x2013) {
                    switch (message_code_2) {
                    case 8200:
                        if (count_6 != 50) {
                            record->field_53 = 1;
                            *pointer_7 = commentary_event->squad_index != 0 | (count_6 + 1) * 2;
                            *pointer_6 = commentary_event->team_side;
                            *pointer_5 = 8;
                            *pointer_4 = count_6;
                            goto go_on_3;
                        }
                        goto next_round;
                    case 8192:
                        if (count_6 != 50) {
                            record->field_53 = 1;
                            *pointer_7 = commentary_event->squad_index != 0 | (count_6 + 1) * 2;
                            *pointer_6 = commentary_event->team_side;
                            *pointer_5 = 7;
                            *pointer_4 = count_6;
                            goto go_on_3;
                        }
                        goto next_round;
                    default:
                        goto next_round;
                    }
                }
            } else if (message_code_2 != 0x2114) {
                goto next_round;
            }
            if (count_6 != 50) {
                *pointer_7 = commentary_event->squad_index != 0 | (count_6 + 1) * 2;
                *pointer_6 = commentary_event->team_side;
                *pointer_5 = 1;
            } else {
                goto next_round;
            }
        go_on_2:;
            *pointer_4 = commentary_event->field_4;
        go_on_3:;
            count_6++;
            pointer_6 += 4;
            pointer_7 += 4;
            pointer_5 += 4;
            pointer_4 += 4;
        next_round:;
            count_8++;
        } while (count_8 < commentary->field_6);
        if (count_6 > 0) {
            value_18 = (s32)&record->field_57;
            here::fn_00945333(value_18, count_6, 4, (u32)compare_media_responses);
            if (count_6 > 0) {
                count_7 = count_6;
                do {
                    value_19 = value_18 + 4;
                    count_7--;
                    *(s8 *)value_18 = ((Bits0_1 *)value_18)->field;
                    value_18 = value_19;
                } while (count_7 != 0);
            }
        }
    }
    if (count_6 < 50) {
        *(s8 *)((s32)record + count_6 * 4 + 87) = -1;
    }
    count = 0;
    while (count < 2) {
        value_3 = (Block94 *)((s32)record + count * 1573 + 287);
        value_14 = (Block131 *)(count * 54 + (s32)match + 0xf5bc);
        if (count == 0) {
            value_17 = match->fixture->field_40;
            club = &clubs[(s32)record->home_club_id];
            other_division = value_17 == 0;
            if (value_17 == 0) {
                goto go_on_5;
            }
        } else {
            value_16 = match->fixture->field_41;
            club = &clubs[(s32)record->away_club_id];
            other_division = value_16 == 0;
            if (value_16 == 0) {
                goto go_on_5;
            }
        }
        value_8 = 1;
        if (squad_numbers->has_numbered_squad(club, (StaffContracts *)other_division) != 0) {
            goto go_on_6;
        }
    go_on_5:;
        value_8 = 0;
    go_on_6:;
        count_5 = (s8 *)((s32)value_3 + 36);
        value_3->field_0 = value_14->field_1;
        value_3->field_1 = value_14->field_0;
        value_3->field_3 = value_14->field_4;
        value_3->field_4 = value_14->field_5;
        value_3->field_2 = value_14->field_6;
        value_3->field_5 = value_14->field_7;
        value_3->field_6 = value_14->field_8;
        value_3->field_7 = value_14->field_9;
        value_3->field_8 = value_14->field_2;
        value_3->field_9 = value_14->field_3;
        value_3->field_a = value_14->field_b;
        value_3->field_b = value_14->field_a;
        value_3->field_c = value_14->field_c;
        value_3->field_d = value_14->field_d;
        value_3->field_e = value_14->field_e;
        value_3->field_f = value_14->field_10;
        value_3->field_10 = value_14->field_f;
        value_3->field_11 = value_14->field_26;
        value_3->field_13 = value_14->field_28;
        value_3->field_15 = value_14->field_2a;
        value_3->field_17 = value_14->field_2c;
        value_3->field_19 = value_14->field_2e;
        value_3->field_1b = value_14->field_30;
        value_3->field_1d = value_14->field_34;
        pointer_3 = (s8 *)((s32)value_14 + 33);
        count_4 = 5;
        do {
            pointer_2 = pointer_3 + 1;
            count_5[-5] = pointer_3[-15];
            *count_5 = *pointer_3;
            count_5[5] = pointer_2[-6];
            count_5[10] = pointer_2[-11];
            count_5++;
            count_4--;
            pointer_3 = pointer_2;
        } while (count_4 != 0);
        if ((s8)count == 0) {
            value_15 = match->home_kit_choice;
        } else {
            value_15 = match->away_kit_choice;
        }
        value_3->field_33 = value_15;
        if (events != 0) {
            fixture = match->fixture;
            if ((s8)count != 0) {
                club_2 = fixture->away_club;
                reserve = fixture->field_41 == 0;
            } else {
                club_2 = fixture->home_club;
                reserve = fixture->field_40 == 0;
            }
            own_player_shirt = tactics_manager->find_own_player_shirt(club_2, reserve, 0);
            value_3->field_34 = *(s8 *)((s32)match + own_player_shirt * 446 + (s8)count * 0x22d8 + 0x4796);
        } else {
            value_3->field_34 = value_14->field_11;
        }
        count_11 = (s8)count;
        slot = 0;
        count_3 = (s16 *)((s32)value_3 + 75);
        value_13 = (s32)match + count_11 * 0x18e3;
        do {
            count_3[-11] = ((Formation *)(value_13 + 0xc3a8))->get_slot_player(slot, 0);
            *count_3 = ((Formation *)(value_13 + 0xc3a8))->get_slot_player(slot, 1);
            slot++;
            count_3++;
        } while (slot < 11);
        value_3->field_61 = *(s32 *)(value_13 + 0xc92c);
        value_10 = count_11 * 208;
        pointer = (s16 *)(value_10 + (s32)match);
        value_12 = *(s32 *)(value_10 + (s32)match + 0x904d);
        if (value_12 != 0) {
            value_3->field_65 = *(s32 *)value_12;
            value_3->field_69 = pointer[18457];
            value_3->field_6b = pointer[18458];
            value_9 = pointer[18459];
        } else {
            value_9 = -1;
            value_3->field_65 = -1;
            value_3->field_69 = -1;
            value_3->field_6b = -1;
        }
        value_3->field_6d = value_9;
        count_2 = 0;
        value_2 = (s32)value_3 + 141;
        *(s16 *)(value_2 - 30) = ((s16 *)match)[count + 235];
        value = (s32)match + count * 0x22d8 + 0x47ff;
        while (count_2 < 20) {
            if ((s8)value_8 != 0) {
                if (((Block66 *)value)->field_4 != 0) {
                    squad_number_2 = abs(((T *)squad_numbers)->fn_0085a760((s32)((Block66 *)value)->field_0, (s32)club));
                    ((MatchReportPlayer *)value_2)->squad_number = squad_number_2;
                    if ((s8)squad_number_2 == 0) {
                        squad_numbers->give_free_squad_number(club, ((Block66 *)value)->field_0);
                        ((MatchReportPlayer *)value_2)->squad_number = abs(((T *)squad_numbers)->fn_0085a760((s32)((Block66 *)value)->field_0, (s32)club));
                    }
                } else {
                    ((MatchReportPlayer *)value_2)->squad_number = 0;
                }
            } else if (((Block66 *)value)->field_0 != 0) {
                ((MatchReportPlayer *)value_2)->squad_number = count_2 + 1;
            } else {
                ((MatchReportPlayer *)value_2)->squad_number = 0;
            }
            person_2 = ((Block66 *)value)->field_0;
            if (person_2 != 0) {
                person_id = person_2->id;
            } else {
                person_id = -1;
            }
            *(s32 *)(value_2 - 28) = person_id;
            ((MatchReportPlayer *)value_2)->field_1 = *(s8 *)(value - 80);
            ((MatchReportPlayer *)value_2)->field_2 = *(s8 *)(value - 79);
            if (*(s32 *)(value_2 - 28) > -1) {
                value_5 = ((Block66 *)value)->field_4;
                if (value_5 != 0) {
                    value_4 = *(s32 *)value_5;
                } else {
                    value_4 = -1;
                }
                *(s32 *)(value_2 - 24) = value_4;
                *(s32 *)(value_2 - 20) = *(s32 *)(value - 12);
                *(s32 *)(value_2 - 16) = *(s32 *)(value - 8);
                *(s32 *)(value_2 - 12) = *(s32 *)(value - 4);
                person = ((Block66 *)value)->field_0;
                if (person != 0) {
                    date_of_birth = &person->date_of_birth;
                } else {
                    date_of_birth = &g_00b6b7b8;
                }
                ((T *)(value_2 - 8))->copy_date((u32)frame.text, (s32)date_of_birth);
                ((MatchReportPlayer *)value_2)->field_3 = *(s8 *)(value - 77);
                ((MatchReportPlayer *)value_2)->field_4 = (s32)(*(float *)(value - 28) * 0.01);
                ((MatchReportPlayer *)value_2)->field_5 = *(s8 *)(value - 93);
                ((MatchReportPlayer *)value_2)->field_6 = *(s8 *)(value - 90);
                ((MatchReportPlayer *)value_2)->field_7 = *(s8 *)(value - 92);
                ((MatchReportPlayer *)value_2)->field_8 = *(s8 *)(value - 91);
                ((MatchReportPlayer *)value_2)->field_9 = *(s8 *)(value - 95);
                ((MatchReportPlayer *)value_2)->field_a = *(s8 *)(value - 94);
                ((MatchReportPlayer *)value_2)->field_b = *(s8 *)(value - 89);
                ((MatchReportPlayer *)value_2)->field_c = *(s8 *)(value - 88);
                ((MatchReportPlayer *)value_2)->field_d = *(s8 *)(value - 85);
                ((MatchReportPlayer *)value_2)->field_e = *(s8 *)(value - 84);
                ((MatchReportPlayer *)value_2)->field_f = *(s8 *)(value - 86);
                ((MatchReportPlayer *)value_2)->field_10 = *(s8 *)(value - 69);
                ((MatchReportPlayer *)value_2)->field_11 = *(s8 *)(value - 70);
                ((MatchReportPlayer *)value_2)->field_12 = *(s8 *)(value - 68);
                ((MatchReportPlayer *)value_2)->field_13 = *(s8 *)(value - 67);
                ((MatchReportPlayer *)value_2)->field_16 = *(s8 *)(value - 74);
                ((MatchReportPlayer *)value_2)->field_17 = *(s8 *)(value - 71);
                ((MatchReportPlayer *)value_2)->field_14 = *(s8 *)(value - 73);
                ((MatchReportPlayer *)value_2)->field_1a = (s32)*(float *)(value - 24);
                ((MatchReportPlayer *)value_2)->field_15 = *(s8 *)(value - 82);
                ((MatchReportPlayer *)value_2)->field_18 = *(s8 *)(value - 72);
                ((MatchReportPlayer *)value_2)->field_1c = *(s16 *)(value - 34);
                ((MatchReportPlayer *)value_2)->field_1e = *(s16 *)(value - 32);
                ((MatchReportPlayer *)value_2)->field_20 = *(s16 *)(value - 30);
                ((MatchReportPlayer *)value_2)->field_19 = *(s8 *)(value - 78);
                ((MatchReportPlayer *)value_2)->field_22 = *(s8 *)(value - 104);
                ((MatchReportPlayer *)value_2)->field_23 = *(s8 *)(value - 103);
                ((MatchReportPlayer *)value_2)->field_24 = *(s8 *)(value - 102);
                ((MatchReportPlayer *)value_2)->field_25 = *(s8 *)(value - 101);
                ((MatchReportPlayer *)value_2)->field_26 = *(s8 *)(value - 100);
                ((MatchReportPlayer *)value_2)->field_27 = *(s8 *)(value - 99);
                ((MatchReportPlayer *)value_2)->field_28 = *(s8 *)(value - 98);
                ((MatchReportPlayer *)value_2)->field_29 = *(s8 *)(value - 97);
                ((MatchReportPlayer *)value_2)->field_2a = *(s8 *)(value - 96);
                ((MatchReportPlayer *)value_2)->field_2b = *(s8 *)(value - 87);
            }
            count_2++;
            value += 446;
            value_2 += 73;
        }
        count++;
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
        flush_buffered((u32)&archive);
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
        flush_buffered((u32)&archive);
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
        flush_buffered((u32)&archive);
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
        flush_buffered((u32)&archive);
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
        flush_buffered((u32)&archive);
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
        flush_buffered((u32)&archive);
        return 0;
    }
    flush_buffered((u32)&archive);
    return 1;
}

// fn_0072adf0 exact
extern "C" __declspec(noreturn) void fn_00945934(s32);
namespace here {
    s32 fn_00932e10(s32, s32, s32, s32);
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
    BufferedFile *value = file;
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
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    s32 count_field = (s32)&self->field_4;
    if (here::fn_00932e10(count_field, 4, 1, (s32)file) != 1) {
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
        flush_buffered((u32)&value);
        return 0;
    }
    if (here::fn_00932e10((s32)self->index_entries, 12, *(s32 *)count_field, (s32)value) != *(s32 *)count_field) {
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
        flush_buffered((u32)&value);
        return 0;
    }
    if (here::fn_00932e10((s32)self->next_slots, 4, 4, (s32)value) != 4) {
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
        flush_buffered((u32)&value);
        return 0;
    }
    if (here::fn_00932e10((s32)&self->capacity, 4, 1, (s32)value) != 1) {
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
        flush_buffered((u32)&value);
        return 0;
    }
    if (here::fn_00932e10((s32)&self->state, 4, 1, (s32)value) != 1) {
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
        flush_buffered((u32)&value);
        return 0;
    }
    flush_buffered((u32)&value);
    return 1;
}
