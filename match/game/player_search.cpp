// player_search.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007ae240 exact
u32 compare_queue_entries(u32 left, u32 right)
{
    if (!left) {
        return 0xffffffffu;
    }
    if (!right) {
        return 1;
    }
    u16 a = *(u16 *)(left + 6);
    u16 b = *(u16 *)(right + 6);
    if (a > b) {
        return 1;
    }
    if (a < b) {
        return 0xffffffffu;
    }
    a = *(u16 *)(left + 4);
    b = *(u16 *)(right + 4);
    if (a == b) {
        u32 x = *(u32 *)left;
        u32 y = *(u32 *)right;
        return x - y;
    }
    return (u32)((s32)(s16)a - (s32)(s16)b);
}

// fn_007ae2a0 exact
s32 compare_retirements(s32 first, s32 second)
{
    s32 second_date;
    s32 first_date;
    if (first == 0) {
        return -1;
    }
    if (second == 0) {
        return 1;
    }
    if (*(u16 *)(first + 10) >= (u16)game_year && (*(u16 *)(first + 10) != (u16)game_year || *(s16 *)(first + 8) >= game_date.day)) {
        first_date = first + 8;
    } else {
        first_date = first + 16;
    }
    if (*(u16 *)(second + 10) >= (u16)game_year && (*(u16 *)(second + 10) != (u16)game_year || *(s16 *)(second + 8) >= game_date.day)) {
        second_date = second + 8;
    } else {
        second_date = second + 16;
    }
    if (*(u16 *)(first_date + 2) != *(u16 *)(second_date + 2)) {
        return *(u16 *)(first_date + 2) - *(u16 *)(second_date + 2);
    }
    if (*(s16 *)first_date == *(s16 *)second_date) {
        return *(s32 *)first - *(s32 *)second;
    }
    return *(s16 *)first_date - *(s16 *)second_date;
}

// fn_007ae350 exact
u8 PlayerRegen::is_retiring(Person *person)
{
    if (person != 0) {
        s32 count = this->retirement_count;
        if (count != 0) {
            s32 i = 0;
            if (count > 0) {
                s32 person_id = person->id;
                PendingRetirement *record = this->retirements;
                while (1) {
                    if (record->person_id != person_id) {
                        i++;
                        record++;
                        if (i >= count) {
                            break;
                        }
                    } else {
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

// fn_007ae390 exact alone
#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 random_seed[];  // g_00dd7120
struct T {
    Date copy_date(s32);  // fn_00417c10
    void construct_search_filters();  // fn_00806450
    void construct_setup();  // fn_0081b800
};

struct Blank { u8 body[1]; Blank() {} ~Blank() {} };
struct M1fa { u8 body[1]; M1fa() { ((T *)this)->construct_search_filters(); } ~M1fa() {} };
struct M293 { u8 body[1]; M293() { ((T *)this)->construct_setup(); } ~M293() {} };
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
#pragma pack(push, 1)
struct fn_007ae390 { u8 gap_0[0x174]; Held10 m_174; u8 gap_18c[0x19]; Date m_1a5; Date m_1ad; u8 gap_1b5[0x1]; Date m_1b6; Date m_1be; u8 gap_1c6[0x34]; M1fa m_1fa; u8 gap_1fb[0x98]; M293 m_293; fn_007ae390(); };
#pragma pack(pop)

fn_007ae390::fn_007ae390()
{
    s32 self = (s32)this;
    s32 end_date = self + 421;
    *(s32 *)(self + 5) = 0x24a9e;
    *(s32 *)self = -1;
    *(s8 *)(self + 4) = -1;
    *(s8 *)(self + 9) = 1;
    *(s8 *)(self + 10) = 4;
    *(s8 *)(self + 11) = 0;
    *(s8 *)(self + 112) = 0;
    *(s8 *)(self + 313) = 0;
    *(s32 *)(self + 364) = *(s32 *)random_seed;
    *(s32 *)(self + 384) = -1;
    *(s32 *)(self + 396) = -1;
    *(s8 *)(self + 404) = -1;
    *(s32 *)(self + 400) = -1;
    *(s32 *)(self + 405) = -1;
    *(s32 *)(self + 409) = 0;
    *(s32 *)(self + 413) = 0;
    *(s32 *)(self + 417) = -1;
    ((T *)end_date)->copy_date((u32)&(Date(27, 4, 1969, -1)));
    *(s8 *)(self + 437) = 0;
    *(s32 *)(self + 494) = 0;
    *(s32 *)(self + 498) = 0;
    *(s32 *)(self + 502) = 0;
    *(s32 *)(self + 676) = 1;
    *(s32 *)(self + 680) = 0;
    *(s32 *)(self + 684) = 0;
    *(s32 *)(self + 368) = 0;
}

// fn_007ae4f0 exact
struct Blank { u8 body[1]; Blank() {} ~Blank() {} };
#pragma pack(push, 1)
struct ScoutSearchEntryBase {  // fn_007ae4f0
    u8 gap_0[0x174];
    Blank m_174;
    u8 gap_175[0x30];
    Blank m_1a5;
    u8 gap_1a6[0x7];
    Blank m_1ad;
    u8 gap_1ae[0x8];
    Blank m_1b6;
    u8 gap_1b7[0x7];
    Blank m_1be;
    u8 gap_1bf[0x3b];
    Blank m_1fa;
    u8 gap_1fb[0x98];
    Blank m_293;
    ~ScoutSearchEntryBase();
};
#pragma pack(pop)
namespace here {
    s32 free_memory(s32) throw();  // fn_009452ca
}

ScoutSearchEntryBase::~ScoutSearchEntryBase()
{
    s32 self = (s32)this;
    u8 frame[4];
    char *block;
    char *report;
    block = (char *)*(s32 *)(self + 494);
    if (block != 0) {
        block = (char *)here::free_memory((s32)block);
        *(s32 *)(self + 494) = 0;
    }
    report = (char *)*(s32 *)(self + 368);
    if (report != 0) {
        report_list.remove_matching_item(report);
        block = delete_object((s32)report);
        *(s32 *)(self + 368) = 0;
    }
}

// fn_007ae570 exact
s32 PlayerSearch::set_owner(Person *person)
{
    PlayerSearch *self = this;
    if (person == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(player_search_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 181);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 person_id = person->id;
    if (person_id < person_count - 16) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(player_search_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 188);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    self->owner_id = person_id;
    return 1;
}

// fn_007ae640 exact
u32 PlayerSearch::set_priority(s8 priority)
{
    char file_type[256];
    char file_name[256];
    if (priority >= 0 && priority <= 9) {
        this->priority = priority;
        return 1;
    }
    split_path(player_search_source, 0, 0, file_name, file_type);
    print_to_text(message_text, error_format, version_text(), file_name, file_type, 211);
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_007ae6e0 exact
u32 PlayerSearch::set_search_type(u8 type)
{
    PlayerSearch *search_object = this;
    char scratch[512];
    if (type != 1 && type != 2 && type != 3 && type != 4) {
        split_path(player_search_source, 0, 0, &scratch[256], scratch);
        print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0xeau);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    search_object->search_type = type;
    return 1;
}

// fn_007ae780 exact
u32 PlayerSearch::set_owner_name(Person *person)
{
    PlayerSearch *self = this;
    Person *base;
    if (person == 0) {
        u32 index = self->owner_id;
        base = persons;
        format_person_name(&base[index], (char *)((u32)self + 0x70), 0xc9, 1);
        return 1;
    }
    format_person_name(person, (char *)((u32)self + 0x70), 0xc9, 1);
    return 1;
}

// fn_007ae7d0 exact
u32 PlayerSearch::set_manager_name(Person *person)
{
    char file_type[256];
    char file_name[256];
    char *name;
    name = human_managers->get_manager_text_buffer(person);
    if (name != 0 && *name != 0) {
        strcpy((char *)&this->field_139, name);
        return 1;
    }
    split_path(player_search_source, 0, 0, file_name, file_type);
    print_to_text(message_text, error_format, version_text(), file_name, file_type, 305);
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_007ae8a0 exact
u32 PlayerSearch::assign_scout(Person *scout)
{
    Person *current_scout;
    s32 scout_index = this->scout_index;
    if (scout_index > -1 && matches_person_identity(&persons[scout_index], this->scout_first_name, this->scout_surname, this->scout_common_name, (CompStats *)((s32)this + 388)) != 0) {
        current_scout = &persons[this->scout_index];
    } else {
        current_scout = 0;
    }
    if (scout != current_scout) {
        if (scout != 0) {
            fill_person_record(scout, (s32 *)&this->scout_first_name);
        } else {
            this->scout_index = -1;
        }
        this->nation_index = -1;
        this->region = -1;
        this->competition_index = -1;
    }
    return 1;
}

// fn_007ae950 exact
Person *PlayerSearch::get_scout()
{
    s32 scout_id = this->scout_index;
    if (scout_id > -1) {
        if (matches_person_identity(&persons[scout_id], this->scout_first_name, this->scout_surname, this->scout_common_name, (CompStats *)((s32)this + 388)) != 0) {
            return &persons[this->scout_index];
        }
    }
    return 0;
}

// fn_007ae9c0 plays
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 init_year_day(s16, s16);  // fn_00549ef0
    s32 subtract_days_from_date(s32, s32);  // fn_0054c8e0
    u32 start_scouting(s32, s8, s32, s32, s32);  // fn_007ae9c0
};
struct Words2 {
    u32 at[2];
};
#pragma pack(1)

u32 T::start_scouting(s32 nation_index, s8 region, s32 competition_index, s32 youth, s32 opposition_club)
{
    struct Frame {
        u8 unused[4];
        s32 values[2];
        char text_c[8];
        s32 match_date_count;
        char out[200];
        u8 unused_2[512];
    } frame;
    PlayerSearch *self = (PlayerSearch *)this;
    ClubRecords2 *club_records2;
    ClubRecords2 *date_slot;
    ScheduledDate *fixtures;
    Competition *competition;
    s32 nation_offset;
    s32 scout_id;
    scout_id = self->scout_index;
    if (scout_id > -1 && matches_person_identity(&persons[scout_id], self->scout_first_name, self->scout_surname, self->scout_common_name, (CompStats *)((s32)self + 388)) != 0 && &persons[self->scout_index] != 0) {
        char text[8];
        if (self->search_type != 4) {
            REPORT_ERROR(player_search_source, 398);
            return 0;
        }
        if (nation_index >= 0 && nation_index < nation_count) {
            nation_offset = nation_index * 290;
            get_nation_adjective((Nation *)(nation_offset + (s32)nations), frame.out, 200, 1);
            format_text((char *)((s32)self + 11), start_scouting_text_1, ((Nation *)(nation_offset + (s32)nations))->name_gender, ((Nation *)(nation_offset + (s32)nations))->name_gender, frame.out);
            self->nation_index = nation_index;
            self->region = -1;
            self->competition_index = -1;
            {
                ((T *)&self->next_report_date)->copy_date((u32)frame.text_c, (s32)game_date.add_days_to_date((u32)frame.values, (s16)(random_below(3) + 1)));
            }
        } else if (region >= 1 && region <= 14) {
            get_region_name(region, frame.out, 200, 1);
            format_text((char *)((s32)self + 11), start_scouting_text_2, 100, 100, frame.out);
            self->nation_index = -1;
            self->region = region;
            self->competition_index = -1;
            {
                ((T *)&self->next_report_date)->copy_date((u32)frame.values, (s32)game_date.add_days_to_date((u32)text, (s16)(random_below(3) + 1)));
            }
        } else if (competition_index >= 0 && competition_index < competition_count_2) {
            competition = &competitions[competition_index];
            frame.values[0] = (u32)frame.out;
            strcpy((char *)(s8 *)frame.values[0], competition->name);
            format_text((char *)((s32)self + 11), start_scouting_text_3, competition->name_gender, competition->name_gender, frame.out);
            self->nation_index = -1;
            self->region = -1;
            self->competition_index = competition_index;
            fixtures = ((Comp *)*(s32 *)((s32)competition_objects + competition_index * 4))->collect_match_dates((u32)&frame.match_date_count);
            date_slot = (ClubRecords2 *)((s32)self + 438);
            {
                ((T *)date_slot)->copy_date((u32)frame.values, ((Date *)text)->init_year_day(fixtures->day_of_year, fixtures->year));
                ((T *)((s32)self + 446))->copy_date((u32)frame.values, ((Date *)text)->init_year_day(fixtures[frame.match_date_count - 1].day_of_year, fixtures[frame.match_date_count - 1].year));
                free_memory((s32)fixtures);
                club_records2 = (ClubRecords2 *)&self->next_report_date;
                ((T *)club_records2)->copy_date((u32)frame.values, (s32)game_date.add_days_to_date((u32)text, (s16)(random_below(3) + 1)));
                *(Words2 *)(s32)frame.values = *(Words2 *)((T *)date_slot)->subtract_days_from_date((u32)text, 2);
                if (date_later((u32)frame.values, (s32)club_records2) != 0) {
                    ((T *)club_records2)->copy_date((u32)frame.values, ((T *)date_slot)->subtract_days_from_date((u32)text, 2));
                    self->assignment_elapsed = 0;
                    self->build_search_results();
                    ((SearchFilters *)&self->filters)->construct_search_filters();
                    return 1;
                }
            }
        } else if (youth != 0) {
            format_text((char *)((s32)self + 11), start_scouting_text_4);
            self->nation_index = -1;
            self->region = -1;
            self->competition_index = -1;
            self->youth_search = youth;
            {
                ((T *)&self->next_report_date)->copy_date((u32)frame.values, (s32)game_date.add_days_to_date((u32)text, (s16)(random_below(3) + 1)));
            }
        } else {
            if (opposition_club == 0) {
                REPORT_ERROR(player_search_source, 541);
                return 0;
            }
            format_text((char *)((s32)self + 11), start_scouting_text_5);
            self->nation_index = -1;
            self->region = -1;
            self->competition_index = -1;
            self->opposition_club = (Club *)opposition_club;
            {
                ((T *)&self->next_report_date)->copy_date((u32)frame.values, (s32)game_date.add_days_to_date((u32)text, 1));
            }
            self->assignment_elapsed = 1;
            self->build_search_results();
            ((SearchFilters *)&self->filters)->construct_search_filters();
            return 1;
        }
        self->assignment_elapsed = 0;
        self->build_search_results();
        ((SearchFilters *)&self->filters)->construct_search_filters();
        return 1;
    }
    return 0;
}

// fn_007aee80 plays
u32 PlayerSearch::cancel_assignment()
{
    char unused[512];
    char *report;
    if (this->search_type == 4) {
        s32 scout_id = this->scout_index;
        if (scout_id > -1 && matches_person_identity(&persons[scout_id], this->scout_first_name, this->scout_surname, this->scout_common_name, (CompStats *)((s32)this + 388)) != 0 && &persons[this->scout_index] != 0) {
            report = this->club_report;
            this->club_index = -1;
            if (report != 0) {
                report_list.remove_matching_item(report);
                delete_object((s32)report);
                this->club_report = 0;
            }
            this->nation_index = -1;
            this->region = -1;
            this->competition_index = -1;
            this->youth_search = 0;
            this->opposition_club = 0;
            this->reported_opponent_id = -1;
            return 1;
        }
    }
    REPORT_ERROR(player_search_source, 567);
    return 0;
}

// fn_007aefd0 plays
u32 PlayerSearch::get_assignment(s32 out_club, s32 out_nation, s32 out_region, s32 out_competition, s32 out_youth, s32 out_opposition)
{
    char unused[512];
    if (this->search_type == 4) {
        s32 scout_id = this->scout_index;
        if (scout_id > -1 && matches_person_identity(&persons[scout_id], this->scout_first_name, this->scout_surname, this->scout_common_name, (CompStats *)((s32)this + 388)) != 0 && &persons[this->scout_index] != 0) {
            s32 club_index = this->club_index;
            if (club_index <= -1 && this->nation_index <= -1 && this->region <= -1 && this->competition_index <= -1 && this->youth_search == 0 && this->opposition_club == 0) {
                return 0;
            }
            *(s32 *)out_club = club_index;
            *(s32 *)out_nation = this->nation_index;
            *(s8 *)out_region = this->region;
            *(s32 *)out_competition = this->competition_index;
            *(s32 *)out_youth = this->youth_search;
            *(s32 *)out_opposition = (s32)this->opposition_club;
            return 1;
        }
    }
    REPORT_ERROR(player_search_source, 616);
    return 0;
}

// fn_007af160 plays alone
#include "match.h"
#include "records.h"

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 player_search_source[];
extern "C" u8 person_count[];
extern "C" u8 persons[];
extern "C" u8 message_text[];
extern "C" s32 game_date;
extern "C" s32 game_date_second_word;
extern "C" u8 left_button_down[];
extern "C" s32 staff_note_manager;
s8 get_player_status(s32, s32, s32);  // fn_004849f0
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" void sort_array(s32, s32, s32, s32);  // fn_00945333
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
void compare_by_marked_score();  // fn_008189f0
void compare_by_second_score_setup();  // fn_00819870
struct T {
    s32 is_same_date(s32, s32);  // fn_004a7f20
    void clear_list();  // fn_0068d080
    void append_item(s32, s32);  // fn_0068d0d0
    s32 find_staff_note(s32, s32);  // fn_00795750
    s32 build_result_list(s32, s32, s32);  // fn_007af160
    void copy_result(s32);  // fn_007af580
    void add_person_result(s32);  // fn_007af720
    void rebuild_shortlist_results();  // fn_007afa70
    void add_club_squad_results();  // fn_007b0e40
    void remove_squad_results();  // fn_007b11b0
    void prune_results(s32);  // fn_007b1520
    s32 does_person_pass_filters(s32);  // fn_00807450
};

s32 T::build_result_list(s32 list, s32 out_has_new, s32 compare)
{
    char unused[512];
    PlayerSearch *self = (PlayerSearch *)((s32)this);


    s32 result;
    s32 result_copies;
    s32 kept_count;
    s32 append_cursor;
    s32 zero_value;
    s32 notes_left;
    s32 note_cursor;
    s32 staff_note;
    s32 statuses_left;
    s32 status_cursor;
    s32 i;
    s32 entry;
    s32 copy_cursor;
    s32 next_copy_cursor;
    s32 filters_address;
    s32 result_total;
    s32 report_offset;
    s32 report_person_id;
    s32 old_results;
    s32 report_entries_left;
    s32 report_entry_cursor;
    s32 report_address;
    Club *person_club;
    Person *reported_person;
    s32 reported_person_id;
    s8 search_kind;
    zero_value = 0;
    if (list == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 666);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    ((T *)list)->clear_list();
    search_kind = self->search_type;
    if ((search_kind == 2 || search_kind == 3) && (self->result_count == 0 || ((T *)((s32)self->results + 24))->is_same_date(game_date, game_date_second_word) == 0)) {
        ((T *)(s32)self)->rebuild_shortlist_results();
    }
    if (self->club_index > -1) {
        report_address = (s32)self->club_report;
        if (report_address != 0) {
            report_entry_cursor = report_address + 4;
            for (report_entries_left = 50; report_entries_left != 0; report_entries_left--) {
                reported_person_id = *(s32 *)report_entry_cursor;
                if (reported_person_id != -1) {
                    reported_person = (Person *)(*(s32 *)persons + reported_person_id * 110);
                    if (reported_person == 0 || reported_person->id < *(s32 *)person_count) {
                        person_club = (Club *)((s32)reported_person->club);
                        if (person_club == 0 || person_club->id != *(s32 *)report_address) {
                            *(s32 *)report_entry_cursor = -1;
                            *(s16 *)(report_entry_cursor + 4) = 0;
                            *(s8 *)(report_entry_cursor + 416) = 0;
                            *(s8 *)(report_entry_cursor + 417) = 0;
                        }
                    }
                }
                report_entry_cursor += 418;
            }
            old_results = (s32)self->results;
            if (old_results != 0) {
                free_memory(old_results);
                *(s32 *)((s32)self + 494) = 0;
            }
            self->result_capacity = 0;
            self->result_count = 0;
            *(s32 *)((s32)self + 676) = 0;
        }
    }
    ((T *)(s32)self)->add_club_squad_results();
    kept_count = 0;
    *(s32 *)out_has_new = 0;
    if (self->club_index > -1 && (s32)self->club_report != 0) {
        for (report_offset = 0; report_offset < 0x51a4; report_offset += 418) {
            report_person_id = *(s32 *)((s32)self->club_report + report_offset + 4);
            if (report_person_id != -1) {
                ((T *)(s32)self)->add_person_result(*(s32 *)persons + report_person_id * 110);
            }
        }
    }
    result_total = self->result_count;
    result = 0;
    if (result_total != 0) {
        result_copies = allocate(result_total * 45);
        if (result_copies == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)player_search_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 732);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_at_all();
            exit_program(-1);
        }
        ((T *)(s32)self)->prune_results(0);
        result = 0;
        if (self->result_count > 0) {
            result = 0;
            kept_count = 0;
            i = 0;
            copy_cursor = result_copies;
            do {
                entry = i * 45 + (s32)self->results;
                if (((Bits0_1 *)(entry + 32))->field == 0) {
                    filters_address = (s32)self + 506;
                    if (self->filters == 0x14140081 && *(s32 *)(filters_address + 4) == 0x44aaa884 || ((T *)filters_address)->does_person_pass_filters(entry) != 0) {
                        kept_count++;
                        next_copy_cursor = copy_cursor + 45;
                        ((T *)copy_cursor)->copy_result(entry);
                        copy_cursor = next_copy_cursor;
                    }
                    result++;
                    if ((s8)(((SearchResultEntry *)entry)->report_flags & 2) == 0) {
                        *(s32 *)out_has_new = 1;
                    }
                }
                i++;
            } while (i < self->result_count);
            zero_value = 0;
        }
        if (compare == zero_value || kept_count != zero_value) {
            if (compare != zero_value) {
                if (compare == (u32)compare_by_second_score_setup) {
                    if (kept_count > zero_value) {
                        status_cursor = result_copies + 43;
                        statuses_left = kept_count;
                        do {
                            *(s8 *)status_cursor = get_player_status(*(s32 *)persons + *(s32 *)(status_cursor - 31) * 110, 0, 0);
                            status_cursor += 45;
                            statuses_left--;
                        } while (statuses_left != 0);
                    }
                } else if (compare == (u32)compare_by_marked_score && kept_count > zero_value) {
                    note_cursor = result_copies + 44;
                    notes_left = kept_count;
                    do {
                        staff_note = ((T *)staff_note_manager)->find_staff_note(*(s32 *)persons + self->owner_id * 110, *(s32 *)persons + *(s32 *)(note_cursor - 32) * 110);
                        if (staff_note != 0) {
                            *(s8 *)note_cursor = *(s8 *)(staff_note + 275);
                        } else {
                            *(s8 *)note_cursor = -1;
                        }
                        note_cursor += 45;
                        notes_left--;
                    } while (notes_left != 0);
                }
                zero_value = 0;
                sort_array(result_copies, kept_count, 45, compare);
            }
            if (kept_count > zero_value) {
                append_cursor = result_copies;
                do {
                    ((T *)list)->append_item(append_cursor, 45);
                    append_cursor += 45;
                    kept_count--;
                } while (kept_count != 0);
            }
        }
        free_memory(result_copies);
    }
    ((T *)(s32)self)->remove_squad_results();
    return result;
}

// fn_007af580 exact alone
#include "match.h"
#include "records.h"

struct T {
    void copy_date(u32 *, u16 *);  // fn_00417c10
    u32 copy_result(PlayerSearch *);  // fn_007af580
};

u32 T::copy_result(PlayerSearch *src)
{
    u32 self = (u32)this;
    u32 scratch[2];
    *(u32 *)(self + 0x00) = *(u32 *)((s32)src + 0x00);
    *(u32 *)(self + 0x04) = *(u32 *)((s32)src + 0x04);
    *(u32 *)(self + 0x08) = *(u32 *)((s32)src + 0x08);
    *(u32 *)(self + 0x0c) = src->field_c;
    ((T *)(u32 *)(self + 0x10))->copy_date(scratch, (u16 *)((s32)src + 0x10));
    ((T *)(u32 *)(self + 0x18))->copy_date(scratch, (u16 *)((s32)src + 0x18));
    *(u8 *)(self + 0x20) = src->field_20;
    *(u32 *)(self + 0x21) = src->field_21;
    *(u32 *)(self + 0x25) = src->field_25;
    *(u8 *)(self + 0x29) = src->field_29;
    *(u8 *)(self + 0x2a) = src->field_2a;
    *(u8 *)(self + 0x2b) = src->field_2b;
    *(u8 *)(self + 0x2c) = src->field_2c;
    return self;
}

// fn_007af600 exact
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
struct Held10n18t30 {
    Held10 part;
    Date date_18;
    u8 rest[0x10];
    Held10n18t30() {}
    ~Held10n18t30() {}
};
struct Bits0_1 {
    u8 field : 1;
};
namespace here {
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}
void before() {}

u32 PlayerSearch::is_in_results(Person *person)
{
    Held10n18t30 held10n18t30;
    if (person == 0) {
        REPORT_ERROR(player_search_source, 830);
    } else {
        if (this->result_count != 0) {
            fill_person_record(person, (s32 *)&held10n18t30);
            s32 entry = here::search_sorted_array((u32)&held10n18t30, (s32)this->results, this->result_count, 45, (u32)compare_entry_ids);
            if (entry != 0 && ((Bits0_1 *)(entry + 32))->field == 0) {
                return 1;
            }
        }
    }
    return 0;
}

// fn_007af720 exact
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
struct Held10n18t2d { Held10 part; Date date_18; u8 rest[0xd]; Held10n18t2d() {} ~Held10n18t2d() {} };

u32 PlayerSearch::add_person_result(Person *person)
{
    Person *early_1;
    s32 result;
    Held10n18t2d search_result;
    if (person == 0) {
        REPORT_ERROR(player_search_source, 873);
        result = 0;
    } else {
        fill_person_record(person, (s32 *)&search_result);
        ((ClubRecords2 *)((u8 *)&search_result + 24))->copy_date(&game_date);
        *(s8 *)((u8 *)&search_result + 32) = 0;
        *(s32 *)((u8 *)&search_result + 33) = 0;
        *(s32 *)((u8 *)&search_result + 37) = 0;
        *(s8 *)((u8 *)&search_result + 41) = 0;
        *(s8 *)((u8 *)&search_result + 42) = 0;
        early_1 = &persons[this->owner_id];
        s32 note = staff_note_manager->find_staff_note(early_1, person);
        if (note != 0) {
            *(s8 *)((u8 *)&search_result + 44) = *(s8 *)(note + 275);
        } else {
            *(s8 *)((u8 *)&search_result + 44) = -1;
        }
        result = insert_or_update_result((SearchResultEntry *)&search_result);
    }
    return result;
}

// fn_007af870 plays alone
#include "match.h"
#include "records.h"

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 player_search_source[];
extern "C" u8 persons[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
extern "C" s32 staff_note_manager;
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void sort_array(s32, s32, s32, s32);  // fn_00945333
extern "C" s32 resize_memory_block(s32, s32);  // fn_00945667
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 search_sorted_array(s32, s32, s32, s32, s32);  // fn_00946464
void compare_entry_ids();  // fn_007bce50
struct T {
    s32 find_staff_note(s32, s32);  // fn_00795750
    void copy_result(s32);  // fn_007af580
    u32 insert_or_update_result(SearchResultEntry *);  // fn_007af870
};

u32 T::insert_or_update_result(SearchResultEntry *entry)
{
    char unused[512];
    PlayerSearch *self = (PlayerSearch *)((s32)this);


    s32 new_result_count;
    s32 grown_results;
    s32 grown_capacity;
    s32 old_capacity;
    s32 existing_result;
    s32 count;
    if (entry == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 916);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    count = self->result_count;
    if (count != 0 && (existing_result = search_sorted_array((s32)entry, (s32)self->results, count, 45, (u32)compare_entry_ids)) != 0) {
        ((T *)existing_result)->copy_result((s32)entry);
    } else {
        old_capacity = self->result_capacity;
        if (self->result_count == old_capacity) {
            grown_capacity = old_capacity + 250;
            self->result_capacity = grown_capacity;
            grown_results = resize_memory_block((s32)self->results, grown_capacity * 45);
            *(s32 *)((s32)self + 494) = grown_results;
            if (grown_results == 0) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    split_path((u32)player_search_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 949);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_at_all();
                exit_program(-1);
            }
        }
        if (((T *)staff_note_manager)->find_staff_note(*(s32 *)persons + self->owner_id * 110, *(s32 *)persons + entry->person_id * 110) == 0) {
            entry->staff_note_rating = -1;
        }
        ((T *)(self->result_count * 45 + (s32)self->results))->copy_result((s32)entry);
        new_result_count = self->result_count += 1;
        sort_array((s32)self->results, new_result_count, 45, (u32)compare_entry_ids);
    }
    *(s32 *)((s32)self + 676) = 0;
    return 1;
}

// fn_007afa70 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
struct Held10n18 { Held10 part; Date date_18; Held10n18() {} ~Held10n18() {} };

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 player_search_source[];
extern "C" u8 person_count[];
extern "C" u8 persons[];
extern "C" u8 message_text[];
extern "C" u8 game_date[];
extern "C" u8 left_button_down[];
extern "C" s32 competition_manager;
extern "C" s32 staff_note_manager;
extern "C" s32 scout_manager;
s16 get_reputation_seen_by(s32, s32, s32);  // fn_005407e0
s32 has_contract_status_flags(s32, s32);  // fn_00544520
s32 has_contract_status_flags_database(s32, s32);  // fn_00544590
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
void fill_person_record(s32, s32);  // fn_007e4920
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" void sort_array(s32, s32, s32, s32);  // fn_00945333
extern "C" s32 resize_memory_block(s32, s32);  // fn_00945667
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
void compare_entry_ids();  // fn_007bce50
struct T {
    Date copy_date(s32);  // fn_00417c10
    s32 find_contract(s32);  // fn_004cf5a0
    s32 can_manager_select_for_team(s32, s32);  // fn_0076d9b0
    s32 find_staff_note(s32, s32);  // fn_00795750
    s32 is_in_results(s32);  // fn_007af600
    void insert_or_update_result(s32);  // fn_007af870
    u32 rebuild_shortlist_results();  // fn_007afa70
    s32 get_search_session(s32);  // fn_007f6be0
    s32 has_interest_in(s32, s32, s32);  // fn_007f8d70
};

u32 T::rebuild_shortlist_results()
{
    PlayerSearch *self = (PlayerSearch *)((s32)this);
    s32 result;
    s32 final_result_count;
    s32 i;
    s32 saved_search;
    s32 search_session;
    s32 search_offset;
    s8 search_index;
    s32 j;
    s32 result_offset;
    s32 own_club;
    s32 owner;
    s32 result_club;
    s8 saved_search_type;
    s32 i_2;
    s32 note_byte;
    s32 staff_note;
    s32 result_entry;
    s32 reputation_seen_by;
    s32 grown_results;
    s32 grown_capacity;
    s32 current_capacity;
    s32 person;
    s32 person_offset;
    s32 wanted;
    s32 contract_status_flags;
    s32 own_nation;
    s32 owner_national_team;
    s32 person_nation;
    s32 person_national_team;
    s32 person_club;
    s32 old_results;
    s8 unset8;
    Held10n18 new_entry;
    owner = *(s32 *)persons + self->owner_id * 110;
    if (owner == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1003);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    own_club = (s32)((Person *)owner)->club;
    own_nation = 0;
    if (own_club != 0) {
        own_nation = (s32)((Club *)own_club)->nation;
    }
    if (own_nation == 0) {
        owner_national_team = (s32)((Person *)owner)->national_job_nation;
        if (owner_national_team != 0) {
            own_nation = *(s32 *)(owner_national_team + 83);
        } else {
            own_nation = (s32)((Person *)owner)->nation;
        }
    }
    if (own_nation == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 1021);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    old_results = (s32)self->results;
    if (old_results != 0) {
        free_memory(old_results);
        *(s32 *)((s32)self + 494) = 0;
    }
    self->result_capacity = 0;
    self->result_count = 0;
    *(s32 *)((s32)self + 676) = 0;
    person_offset = 0;
    for (i_2 = 0; i_2 < *(s32 *)person_count; i_2 = i_2 + 1, person_offset = person_offset + 110) {
        person = person_offset + *(s32 *)persons;
        person_club = club_of(person);
        if (own_club == 0 || person_club != own_club) {
            wanted = 0;
            if (self->search_type != 3) {
                if ((s32)((Person *)person)->player == 0) {
                    continue;
                }
                if (get_reputation_seen_by(person, owner, 0) < 4000 && ((T *)scout_manager)->has_interest_in(person, own_club, 0) == 0) {
                    person_nation = 0;
                    if (person_club != 0) {
                        person_nation = *(s32 *)(person_club + 83);
                    }
                    if (person_nation == 0) {
                        person_national_team = (s32)((Person *)person)->national_job_nation;
                        if (person_national_team != 0 && ((Person *)person)->national_job != 11) {
                            person_nation = *(s32 *)(person_national_team + 83);
                        } else {
                            person_nation = (s32)((Person *)person)->nation;
                        }
                        if (person_nation == 0) {
                            continue;
                        }
                    }
                    if (*(s8 *)(person_nation + 118) != *(s8 *)(own_nation + 118)) {
                        continue;
                    }
                    ((T *)*(s32 *)&contract_manager_2)->find_contract(person);
                    contract_status_flags = has_contract_status_flags(person, 0);
                    if (!(contract_status_flags == 0 && has_contract_status_flags_database(person, contract_status_flags) == 0 && ((T *)competition_manager)->can_manager_select_for_team(person, owner) == 0)) {
                        wanted = 1;
                    }
                } else {
                    wanted = 1;
                }
            } else {
                if ((s32)((Person *)person)->non_player == 0) {
                    continue;
                }
                wanted = 1;
            }
            if (((T *)(s32)self)->is_in_results(person) == 0 && wanted != 0) {
                fill_person_record(person, (u32)(u8 *)&new_entry);
                ((T *)(u32)((u8 *)&new_entry + 24))->copy_date((u32)game_date);
                if ((s32)((Person *)person)->non_player != 0) {
                    reputation_seen_by = get_reputation_seen_by(person, owner, 1);
                } else {
                    reputation_seen_by = 0;
                }
                staff_note = ((T *)staff_note_manager)->find_staff_note(*(s32 *)persons + self->owner_id * 110, person);
                if (staff_note != 0) {
                    note_byte = *(u8 *)(staff_note + 275);
                } else {
                    note_byte = 255;
                }
                current_capacity = self->result_capacity;
                if (self->result_count == current_capacity) {
                    grown_capacity = current_capacity + 250;
                    self->result_capacity = grown_capacity;
                    grown_results = resize_memory_block((s32)self->results, grown_capacity * 45);
                    *(s32 *)((s32)self + 494) = grown_results;
                    if (grown_results == 0) {
                        {
                            u8 file_name_3[256];
                            u8 file_type_4[256];
                            split_path((u32)player_search_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 1136);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        shut_down_game();
                        do_nothing_at_all();
                        exit_program(-1);
                    }
                }
                result_entry = self->result_count * 45 + (s32)self->results;
                *(s32 *)result_entry = *(s32 *)&new_entry;
                *(s32 *)(result_entry + 4) = *(s32 *)((u8 *)&new_entry + 4);
                *(s32 *)(result_entry + 8) = *(s32 *)((u8 *)&new_entry + 8);
                *(s32 *)(result_entry + 12) = *(s32 *)((u8 *)&new_entry + 12);
                ((T *)(result_entry + 16))->copy_date((u32)((u8 *)&new_entry + 16));
                ((T *)(result_entry + 24))->copy_date((u32)((u8 *)&new_entry + 24));
                *(s8 *)(result_entry + 32) = 0;
                *(s32 *)(result_entry + 33) = reputation_seen_by;
                *(s32 *)(result_entry + 37) = 0;
                *(s8 *)(result_entry + 41) = 0;
                *(s8 *)(result_entry + 42) = 0;
                *(s8 *)(result_entry + 43) = unset8;
                *(s8 *)(result_entry + 44) = note_byte;
                self->result_count += 1;
            }
        }
    }
    sort_array((s32)self->results, self->result_count, 45, (u32)compare_entry_ids);
    search_session = ((T *)scout_manager)->get_search_session(owner);
    for (i = 0; i < 10; i++) {
        if ((s8)i == -1) {
            search_index = *(s8 *)search_session;
        } else {
            search_index = i;
        }
        search_offset = search_index * 688;
        saved_search_type = *(s8 *)(search_offset + search_session + 11);
        saved_search = search_offset + search_session + 1;
        if (saved_search_type != 2 && saved_search_type != 3) {
            result_offset = 0;
            for (j = 0; j < *(s32 *)(saved_search + 502); j = j + 1, result_offset = result_offset + 45) {
                result_club = club_of(*(s32 *)persons + *(s32 *)(result_offset + *(s32 *)(saved_search + 494) + 12) * 110);
                if (own_club == 0 || result_club != own_club) {
                    ((T *)(s32)self)->insert_or_update_result(result_offset + *(s32 *)(saved_search + 494));
                }
            }
        }
    }
    final_result_count = self->result_count;
    if (final_result_count != 0) {
        sort_array((s32)self->results, final_result_count, 45, (u32)compare_entry_ids);
    }
    result = 1;
    return result;
    return result;
}

// fn_007b0050 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
struct Held10n18 { Held10 part; Date date_18; Held10n18() {} ~Held10n18() {} };

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 player_search_source[];
extern "C" u8 person_count[];
extern "C" u8 persons[];
extern "C" u8 message_text[];
extern "C" s32 fixture_manager;
extern "C" u8 game_date[];
extern "C" u8 left_button_down[];
extern "C" s32 staff_note_manager;
extern "C" s32 player_regen;
extern "C" s32 all_transfers;
s32 matches_person_identity(s32, s32, s32, s32, s32);  // fn_0053e990
s16 get_reputation_seen_by(s32, s32, s32);  // fn_005407e0
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 rate_player_for_position(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_006e2f20
s32 calculate_scouting_value(s32, s32, s32);  // fn_007bca90
void fill_person_record(s32, s32);  // fn_007e4920
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" void sort_array(s32, s32, s32, s32);  // fn_00945333
extern "C" s32 resize_memory_block(s32, s32);  // fn_00945667
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
void compare_entry_ids();  // fn_007bce50
void compare_entry_ids_player_search();  // fn_007bce80
void compare_by_potential_rating();  // fn_007bceb0
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date add_weeks_to_date(s32);  // fn_0054c770
    void collect_club_fixtures(s32, u16, u16, u16, s32, s32, s32, s8, s8);  // fn_005acbe0
    s32 next_item();  // fn_0068d1b0
    s32 find_staff_note(s32, s32);  // fn_00795750
    s8 get_retirement_flags(s32);  // fn_007a7eb0
    u32 build_search_results();  // fn_007b0050
    double rate_player_interest(s32, s32, s32, s32, s32, s32);  // fn_00846920
    s32 get_agreed_future_move(s32, s32);  // fn_008cca10
};

#pragma optimize("p", on)
u32 T::build_search_results()
{
    PlayerSearch *self = (PlayerSearch *)((s32)this);
    u32 opponent_club_slot[2];
    s32 candidate_address;
    u8 high_rating_limit[8];
    s32 is_wanted_nation;
    u8 rating_as_number[8];
    s32 player_address;
    s32 nation_copy;
    s32 result;
    s32 final_count;
    s32 max_results;
    s32 remaining_count;
    s32 last_entry;
    s32 forty_times_count_address;
    s32 five_times_count;
    s32 results_base;
    s32 removed_entry;
    s32 removed_index;
    s32 last_entry_date;
    s32 scout;
    s32 result_index;
    s32 final_entry;
    s32 times_forty_address;
    s32 count_times_five;
    s32 entries_base;
    s32 entry_offset;
    s32 entry_date_slot;
    s32 final_entry_date;
    s32 person;
    Person *result_person;
    s32 result_entry;
    s32 persons_base;
    Club *club;
    s32 person_nation;
    s32 person_club;
    Nation *young_player_nation;
    s8 wanted_region;
    s32 wanted_nation_index;
    s32 found_count;
    s32 zero;
    s32 person_index;
    s32 staff_note_rating;
    s32 staff_note;
    s32 new_entry;
    s8 potential_stars;
    s8 current_stars;
    s32 potential_rating;
    double scaled_potential_low_work;
    double scaled_potential_low_speed;
    double scaled_youth_potential;
    s32 potential_noise;
    s32 potential_upper_roll;
    s32 current_rating;
    double scaled_rating_low_work;
    double scaled_rating_low_speed;
    double scaled_rating_high_work;
    s32 current_noise;
    s32 current_upper_roll;
    s32 new_entry_date;
    s32 new_results;
    s32 new_capacity;
    s32 old_capacity;
    double club_rating_number;
    s32 club_rating;
    double potential_number;
    s32 found_person;
    double rating_threshold;
    s8 age;
    s32 rated_person;
    s8 pace_and_acceleration;
    Player *candidate_player;
    s8 work_and_physical_total;
    s32 wanted_opponent;
    Person *candidate;
    s32 player_pointer;
    s32 candidate_club;
    s8 candidate_job;
    ContractManager *contract_manager_address;
    s32 fixture_opponent;
    s32 fixture;
    s16 end_year;
    s32 ahead_date_address;
    s32 old_results;
    s32 scout_id;
    s8 unset8;
    s32 *to;
    s32 slots_left;
    {
        Held10n18 held10n18;
        zero = 0;
        scout_id = self->scout_index;
        *(s32 *)&opponent_club_slot = 0;
        if (scout_id > -1 && matches_person_identity(*(s32 *)persons + scout_id * 110, (s32)self->scout_first_name, (s32)self->scout_surname, (s32)self->scout_common_name, (s32)self + 388) != 0) {
            scout = *(s32 *)persons + self->scout_index * 110;
            if (scout != 0) {
                club = (Club *)((s32)((Person *)scout)->club);
                if (club == 0) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        split_path((u32)player_search_source, 0, 0, (s32)file_name, (s32)file_type);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1222);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    result = 0;
                    return result;
                }
                club_rating = calculate_scouting_value((s32)club, 0, 0);
                if (club_rating < 1750) {
                    club_rating = 1750;
                } else if (club_rating > 0x88b8) {
                    club_rating = 0x88b8;
                }
                old_results = (s32)self->results;
                if (old_results != 0) {
                    free_memory(old_results);
                    *(s32 *)((s32)self + 494) = 0;
                }
                self->result_capacity = 0;
                self->result_count = 0;
                *(s32 *)((s32)self + 676) = 0;
                to = (s32 *)((s32)self + 454);
                for (slots_left = 10; slots_left > 0; slots_left--) {
                    *to++ = 0x7fffffff;
                }
                if ((s32)self->opposition_club != 0) {
                    {
                        List list;
                        Date tomorrow = ((T *)(u32)game_date)->add_days_to_date(1);
                        end_year = *(s16 *)((u32)&(((T *)(u32)game_date)->add_weeks_to_date(8)) + 2);
                        {
                            Date eight_weeks_ahead = ((T *)(u32)game_date)->add_weeks_to_date(8);
                            ahead_date_address = (u32)&eight_weeks_ahead;
                            ((T *)fixture_manager)->collect_club_fixtures(*(s32 *)&tomorrow, *(s32 *)((u8 *)&tomorrow + 2), *(s16 *)ahead_date_address, end_year, club->id, (u32)(u8 *)&list, -1, -2, 1);
                            if (*(s16 *)&list != 0) {
                                *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                                fixture = ((T *)(u32)(u8 *)&list)->next_item();
                                if (fixture != 0) {
                                    do {
                                        if (*(s8 *)(fixture + 67) == -1) {
                                            fixture_opponent = *(s32 *)(fixture + 28);
                                            if (fixture_opponent == (s32)club) {
                                                fixture_opponent = *(s32 *)(fixture + 32);
                                            }
                                            *(s32 *)&opponent_club_slot = fixture_opponent;
                                            if (fixture_opponent == 0) {
                                                break;
                                            }
                                            self->reported_opponent_id = *(s32 *)fixture_opponent;
                                            zero = 0;
                                            goto go_on;
                                        }
                                        fixture = ((T *)(u32)(u8 *)&list)->next_item();
                                    } while (fixture != 0);
                                }
                            }
                        }
                    }
                    result = 0;
                    return result;
                }
                go_on:;
                person_index = 0;
                if (*(s32 *)person_count > zero) {
                    do {
                        wanted_opponent = *(s32 *)&opponent_club_slot;
                        contract_manager_address = (ContractManager *)(*(s32 *)&contract_manager_2);
                        candidate = (Person *)(*(s32 *)persons + person_index * 110);
                        *&candidate_address = (s32)candidate;
                        candidate_club = club_of((s32)candidate);
                        candidate_job = candidate->club_job;
                        if ((candidate_job == 11 || candidate_job == 15 || candidate_job == 12 || candidate_job == 13) && candidate_club != (s32)club) {
                            player_pointer = (s32)candidate->player;
                            *&player_address = player_pointer;
                            if (player_pointer != 0 && ((T *)player_regen)->get_retirement_flags((s32)candidate) == 0 && candidate->club_job != 16 && ((T *)all_transfers)->get_agreed_future_move((s32)candidate, 0) == 0 && (wanted_opponent == 0 || (s32)candidate->club == wanted_opponent)) {
                                rated_person = *&candidate_address;
                                candidate_player = (Player *)((s32)((Person *)rated_person)->player);
                                pace_and_acceleration = candidate_player->pace + candidate_player->acceleration;
                                work_and_physical_total = candidate_player->work_rate + candidate_player->teamwork + candidate_player->strength + candidate_player->stamina + candidate_player->jumping;
                                current_upper_roll = random_below(500);
                                current_noise = current_upper_roll - random_below(500);
                                current_rating = current_noise + rate_player_for_position(rated_person, *&player_address, 0, 0, 0x1e82, 0, 0, scout, -1, 0, 0, 0, 0, 0, 0);
                                if (work_and_physical_total > 75 && pace_and_acceleration > 30) {
                                    scaled_rating_high_work = (double)current_rating * 1.2;
                                    current_rating = (s32)scaled_rating_high_work;
                                } else if (work_and_physical_total > 65 && pace_and_acceleration > 24) {
                                    scaled_rating_high_work = (double)current_rating * 1.1;
                                    current_rating = (s32)scaled_rating_high_work;
                                } else if (work_and_physical_total > 50 && pace_and_acceleration > 24) {
                                    scaled_rating_high_work = (double)current_rating * 1.05;
                                    current_rating = (s32)scaled_rating_high_work;
                                }
                                if (pace_and_acceleration < 15) {
                                    scaled_rating_low_speed = (double)current_rating * 0.75;
                                    current_rating = (s32)scaled_rating_low_speed;
                                } else if (pace_and_acceleration < 20) {
                                    scaled_rating_low_speed = (double)current_rating * 0.95;
                                    current_rating = (s32)scaled_rating_low_speed;
                                }
                                if (work_and_physical_total < 25) {
                                    scaled_rating_low_work = (double)current_rating * 0.85;
                                    current_rating = (s32)scaled_rating_low_work;
                                } else if (work_and_physical_total < 40) {
                                    scaled_rating_low_work = (double)current_rating * 0.95;
                                    current_rating = (s32)scaled_rating_low_work;
                                }
                                age = *(s8 *)(rated_person + 24);
                                if (age > 34) {
                                    current_rating = (s32)((double)current_rating * 0.85);
                                }
                                if (age < 25) {
                                    potential_upper_roll = random_below(500);
                                    potential_noise = potential_upper_roll - random_below(500);
                                    potential_rating = potential_noise + rate_player_for_position(*&candidate_address, *&player_address, 0, 0, 0x1f00, 0, 0, scout, -1, 0, 0, 0, 0, 0, 0);
                                    if (self->youth_search != 0) {
                                        potential_rating = (potential_rating * 2 + ((Player *)player_address)->potential_ability * 200) / 3;
                                        if (current_rating < 0x1482) {
                                            scaled_youth_potential = (double)potential_rating * 0.85;
                                            potential_rating = (s32)scaled_youth_potential;
                                        } else if (current_rating < 0x1b58 && *(s8 *)(*&candidate_address + 24) > 19) {
                                            scaled_youth_potential = (double)potential_rating * 0.9;
                                            potential_rating = (s32)scaled_youth_potential;
                                        }
                                    }
                                    if (pace_and_acceleration < 15) {
                                        scaled_potential_low_speed = (double)potential_rating * 0.75;
                                        potential_rating = (s32)scaled_potential_low_speed;
                                    } else if (pace_and_acceleration < 24) {
                                        scaled_potential_low_speed = (double)potential_rating * 0.95;
                                        potential_rating = (s32)scaled_potential_low_speed;
                                    }
                                    if (work_and_physical_total < 30) {
                                        scaled_potential_low_work = (double)potential_rating * 0.75;
                                        potential_rating = (s32)scaled_potential_low_work;
                                    } else if (work_and_physical_total < 45) {
                                        scaled_potential_low_work = (double)potential_rating * 0.9;
                                        potential_rating = (s32)scaled_potential_low_work;
                                    }
                                    if (work_and_physical_total > 75 && pace_and_acceleration > 30) {
                                        potential_rating = (s32)((double)potential_rating * 1.2);
                                    } else if (work_and_physical_total > 65 && pace_and_acceleration > 24) {
                                        potential_rating = (s32)((double)potential_rating * 1.1);
                                    } else if (work_and_physical_total > 50 && pace_and_acceleration > 24) {
                                        potential_rating = (s32)((double)potential_rating * 1.05);
                                    }
                                } else {
                                    potential_rating = 0;
                                }
                                if (self->youth_search != 0 && age > 24) {
                                    current_rating = 0;
                                    potential_rating = 0;
                                }
                                if (*(s32 *)&opponent_club_slot == 0) {
                                    rating_threshold = (double)club_rating * 0.6;
                                    if (rating_threshold >= (double)current_rating) {
                                        if (rating_threshold >= (double)potential_rating) {
                                            goto next_round;
                                        }
                                    }
                                    if (((T *)(s32)((TransferManager *)all_transfers)->player_search)->rate_player_interest(*&candidate_address, (s32)club, 1, 0, 1, 0) < 3.15) {
                                        goto next_round;
                                    }
                                }
                                found_person = *&candidate_address;
                                fill_person_record(found_person, (u32)(u8 *)&held10n18);
                                ((T *)(u32)((u8 *)&held10n18 + 24))->copy_date((u32)game_date);
                                staff_note = ((T *)staff_note_manager)->find_staff_note(*(s32 *)persons + self->owner_id * 110, found_person);
                                if (staff_note != 0) {
                                    staff_note_rating = *(u8 *)(staff_note + 275);
                                } else {
                                    staff_note_rating = 255;
                                }
                                *(double *)rating_as_number = (double)current_rating;
                                club_rating_number = (double)club_rating;
                                *(double *)high_rating_limit = club_rating_number * 1.2;
                                if (*(double *)rating_as_number > *(double *)high_rating_limit && current_rating > club->reputation * 2 + 0x31ce) {
                                    current_stars = 5;
                                } else if (club_rating_number < *(double *)rating_as_number && current_rating > club->reputation * 2 + 0x29fe) {
                                    current_stars = 4;
                                } else if (club_rating_number * 0.8 < *(double *)rating_as_number) {
                                    current_stars = 3;
                                } else if (club_rating_number * 0.7 < *(double *)rating_as_number) {
                                    current_stars = 2;
                                } else if (club_rating_number * 0.6 < *(double *)rating_as_number) {
                                    current_stars = 1;
                                } else {
                                    current_stars = 0;
                                }
                                potential_number = (double)potential_rating;
                                if (potential_number > *(double *)high_rating_limit && potential_rating > club->reputation * 2 + 0x31ce) {
                                    potential_stars = 5;
                                } else if (potential_number > club_rating_number && potential_rating > club->reputation * 2 + 0x2904) {
                                    potential_stars = 4;
                                } else if (potential_number > club_rating_number * 0.8) {
                                    potential_stars = 3;
                                } else if (potential_number > club_rating_number * 0.7) {
                                    potential_stars = 2;
                                } else if (potential_number > club_rating_number * 0.6) {
                                    potential_stars = 1;
                                } else {
                                    potential_stars = 0;
                                }
                                old_capacity = self->result_capacity;
                                if (self->result_count == old_capacity) {
                                    new_capacity = old_capacity + 250;
                                    self->result_capacity = new_capacity;
                                    new_results = resize_memory_block((s32)self->results, new_capacity * 45);
                                    *(s32 *)((s32)self + 494) = new_results;
                                    if (new_results == 0) {
                                        {
                                            u8 file_name_1[256];
                                            u8 file_type_2[256];
                                            split_path((u32)player_search_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 1548);
                                            show_message((u32)error_title, (u32)message_text, 0);
                                            *(s32 *)left_button_down = 0;
                                        }
                                        shut_down_game();
                                        do_nothing_at_all();
                                        exit_program(-1);
                                    }
                                }
                                new_entry = self->result_count * 45 + (s32)self->results;
                                *(s32 *)new_entry = *(s32 *)&held10n18;
                                *(s32 *)(new_entry + 4) = *(s32 *)((u8 *)&held10n18 + 4);
                                *(s32 *)(new_entry + 8) = *(s32 *)((u8 *)&held10n18 + 8);
                                new_entry_date = new_entry + 16;
                                *(s32 *)(new_entry + 12) = *(s32 *)((u8 *)&held10n18 + 12);
                                ((T *)new_entry_date)->copy_date((u32)((u8 *)&held10n18 + 16));
                                ((T *)(new_entry + 24))->copy_date((u32)((u8 *)&held10n18 + 24));
                                *(s8 *)(new_entry + 32) = 1;
                                *(s32 *)(new_entry + 33) = current_rating;
                                *(s32 *)(new_entry + 37) = potential_rating;
                                *(s8 *)(new_entry + 41) = current_stars;
                                *(s8 *)(new_entry + 42) = potential_stars;
                                *(s8 *)(new_entry + 43) = unset8;
                                *(s8 *)(new_entry + 44) = staff_note_rating;
                                self->result_count += 1;
                            }
                        }
                        next_round:;
                        person_index++;
                    } while (person_index < *(s32 *)person_count);
                    zero = 0;
                }
                found_count = self->result_count;
                if (found_count != zero) {
                    sort_array((s32)self->results, found_count, 45, (u32)compare_entry_ids_player_search);
                    sort_array((s32)self->results, self->result_count, 45, (u32)compare_by_potential_rating);
                    entry_offset = 0;
                    for (result_index = 0; result_index < self->result_count; result_index = result_index + 1, entry_offset = entry_offset + 45) {
                        result_entry = entry_offset + (s32)self->results;
                        persons_base = *(s32 *)persons;
                        result_person = (Person *)(*(s32 *)(result_entry + 12) * 110 + persons_base);
                        person_club = (s32)result_person->club;
                        person = (s32)result_person;
                        if (person_club != 0) {
                            person_nation = (s32)((Club *)person_club)->nation;
                            if (person_nation == 0) {
                                person_nation = (s32)((Person *)person)->nation;
                            }
                        } else {
                            person_nation = (s32)((Person *)person)->nation;
                        }
                        wanted_nation_index = self->nation_index;
                        *&nation_copy = person_nation;
                        *&is_wanted_nation = 0;
                        if (wanted_nation_index > -1 && person_nation != 0 && ((Nation *)person_nation)->id == wanted_nation_index) {
                            *&is_wanted_nation = 1;
                        } else {
                            wanted_region = self->region;
                            if (wanted_region > -1 && person_nation != 0 && ((Nation *)person_nation)->actual_region == wanted_region) {
                                *&is_wanted_nation = 1;
                            } else if (self->youth_search != 0 && *(s8 *)(person + 24) < 20) {
                                young_player_nation = (Nation *)(*&nation_copy);
                                if ((young_player_nation != 0 && young_player_nation->actual_region == club->nation->actual_region || *(s32 *)(result_entry + 37) > 0x8235) && (person_club == 0 || ((T *)(s32)((TransferManager *)all_transfers)->player_search)->rate_player_interest(person, (s32)club, 0, 0, 5, 0) >= 3.5)) {
                                    person_nation = *&nation_copy;
                                    *&is_wanted_nation = 1;
                                } else {
                                    goto go_on_9;
                                }
                            } else {
                                goto go_on_9;
                            }
                        }
                        if (person_nation == (s32)club->nation && get_reputation_seen_by(person, scout, 0) >= 4000) {
                            *&is_wanted_nation = 0;
                        }
                        go_on_9:;
                        if (*(s32 *)&opponent_club_slot == 0 && *&is_wanted_nation == 0) {
                            entries_base = (s32)self->results;
                            count_times_five = self->result_count * 5;
                            times_forty_address = entries_base + count_times_five * 8;
                            final_entry = count_times_five + times_forty_address - 45;
                            *(s32 *)(entry_offset + entries_base) = *(s32 *)(count_times_five + times_forty_address - 45);
                            *(s32 *)(entry_offset + entries_base + 4) = *(s32 *)(final_entry + 4);
                            ((SearchResultEntry *)(entry_offset + entries_base))->common_name_id = *(s32 *)(final_entry + 8);
                            final_entry_date = final_entry + 16;
                            entry_date_slot = entry_offset + entries_base + 16;
                            ((SearchResultEntry *)(entry_offset + entries_base))->person_id = *(s32 *)(final_entry + 12);
                            ((T *)entry_date_slot)->copy_date(final_entry_date);
                            ((T *)(entry_offset + entries_base + 24))->copy_date(final_entry + 24);
                            ((SearchResultEntry *)(entry_offset + entries_base))->report_flags = *(s8 *)(final_entry + 32);
                            ((SearchResultEntry *)(entry_offset + entries_base))->current_rating = *(s32 *)(final_entry + 33);
                            ((SearchResultEntry *)(entry_offset + entries_base))->potential_rating = *(s32 *)(final_entry + 37);
                            ((SearchResultEntry *)(entry_offset + entries_base))->current_stars = *(s8 *)(final_entry + 41);
                            ((SearchResultEntry *)(entry_offset + entries_base))->potential_stars = *(s8 *)(final_entry + 42);
                            ((SearchResultEntry *)(entry_offset + entries_base))->field_2b = *(s8 *)(final_entry + 43);
                            ((SearchResultEntry *)(entry_offset + entries_base))->staff_note_rating = *(s8 *)(final_entry + 44);
                            result_index--;
                            self->result_count -= 1;
                            entry_offset -= 45;
                        }
                    }
                    max_results = random_below(((Person *)scout)->non_player->current_ability / 3 + ((Person *)scout)->professionalism * 2 + 20) + 50;
                    if (self->result_count > max_results) {
                        do {
                            removed_index = random_below(self->result_count);
                            results_base = (s32)self->results;
                            five_times_count = self->result_count * 5;
                            forty_times_count_address = results_base + five_times_count * 8;
                            removed_entry = removed_index * 45 + results_base;
                            last_entry = five_times_count + forty_times_count_address - 45;
                            *(s32 *)removed_entry = *(s32 *)(five_times_count + forty_times_count_address - 45);
                            *(s32 *)(removed_entry + 4) = *(s32 *)(last_entry + 4);
                            *(s32 *)(removed_entry + 8) = *(s32 *)(last_entry + 8);
                            last_entry_date = last_entry + 16;
                            *(s32 *)(removed_entry + 12) = *(s32 *)(last_entry + 12);
                            ((T *)(removed_entry + 16))->copy_date(last_entry_date);
                            ((T *)(removed_entry + 24))->copy_date(last_entry + 24);
                            *(s8 *)(removed_entry + 32) = *(s8 *)(last_entry + 32);
                            *(s32 *)(removed_entry + 33) = *(s32 *)(last_entry + 33);
                            *(s32 *)(removed_entry + 37) = *(s32 *)(last_entry + 37);
                            *(s8 *)(removed_entry + 41) = *(s8 *)(last_entry + 41);
                            *(s8 *)(removed_entry + 42) = *(s8 *)(last_entry + 42);
                            *(s8 *)(removed_entry + 43) = *(s8 *)(last_entry + 43);
                            *(s8 *)(removed_entry + 44) = *(s8 *)(last_entry + 44);
                            remaining_count = self->result_count -= 1;
                        } while (remaining_count > max_results);
                    }
                    final_count = self->result_count;
                    if (final_count != 0) {
                        sort_array((s32)self->results, final_count, 45, (u32)compare_entry_ids);
                    } else {
                        free_memory((s32)self->results);
                        *(s32 *)((s32)self + 494) = 0;
                        self->result_capacity = 0;
                    }
                }
                result = 1;
                return result;
            }
        }
    }
    {
        u8 file_name_3[256];
        u8 file_type_4[256];
        split_path((u32)player_search_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 1212);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    }
    result = 0;
    return result;
}

// fn_007b0e40 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
struct Held10n18 { Held10 part; Date date_18; Held10n18() {} ~Held10n18() {} };

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 player_search_source[];
extern "C" u8 persons[];
extern "C" u8 message_text[];
extern "C" u8 game_date[];
extern "C" u8 left_button_down[];
extern "C" s32 staff_note_manager;
s32 get_linked_club(s32, s32, s32);  // fn_00540a50
void get_combined_squad(s32, s32, s32);  // fn_00541f90
s32 has_internal_reserves(s32);  // fn_00542740
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
void fill_person_record(s32, s32);  // fn_007e4920
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void sort_array(s32, s32, s32, s32);  // fn_00945333
extern "C" s32 resize_memory_block(s32, s32);  // fn_00945667
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 search_sorted_array(s32, s32, s32, s32, s32);  // fn_00946464
void compare_entry_ids();  // fn_007bce50
struct T {
    Date copy_date(s32);  // fn_00417c10
    s32 find_staff_note(s32, s32);  // fn_00795750
    u32 add_club_squad_results();  // fn_007b0e40
};

u32 T::add_club_squad_results()
{
    PlayerSearch *self = (PlayerSearch *)((s32)this);
    u8 out_players[200];
    s32 result;
    s8 i;
    s32 new_result_count;
    s32 note_byte;
    s32 staff_note;
    s32 result_entry;
    s32 grown_results;
    s32 new_capacity;
    s32 old_capacity;
    s32 existing_count;
    s32 person;
    s32 club;
    s64 linked_filter_bits;
    s32 linked_filter_address;
    s32 linked_club;
    s64 reserve_filter_bits;
    s32 reserve_filter_address;
    s8 unset8;
    Held10n18 new_entry;
    if ((*(s64 *)((s32)self + 506) & 0x400000000000000i64) != 0) {
        result = 0;
    } else {
        club = (s32)((Person *)(*(s32 *)persons + *(s32 *)(s32)self * 110))->club;
        if (club == 0) {
            result = 0;
        } else {
            linked_club = get_linked_club(club, 0, 1);
            get_combined_squad(club, (u32)out_players, 0);
            for (i = 0; i < 50; i++) {
                person = *(s32 *)((u32)out_players + i * 4);
                if (person != 0) {
                    if (has_internal_reserves(club) != 0) {
                        reserve_filter_address = (s32)self + 510;
                        reserve_filter_bits = *(s64 *)(reserve_filter_address - 4);
                        if ((*(s64 *)(reserve_filter_address - 4) & 0x1000000000000000i64) != 0 && (s8)(*(s8 *)(person + 94) & 2) != 0) {
                            continue;
                        }
                        if ((reserve_filter_bits & 0x2000000000000000i64) != 0 && ((Bits0_1 *)(person + 94))->field != 0) {
                            continue;
                        }
                    } else if (linked_club != 0) {
                        linked_filter_address = (s32)self + 510;
                        linked_filter_bits = *(s64 *)(linked_filter_address - 4);
                        if ((*(s64 *)(linked_filter_address - 4) & 0x1000000000000000i64) != 0 && *(s32 *)(person + 57) == linked_club || (linked_filter_bits & 0x2000000000000000i64) != 0 && *(s32 *)(person + 57) == club) {
                            continue;
                        }
                    }
                    fill_person_record(person, (u32)(u8 *)&new_entry);
                    ((T *)(u32)((u8 *)&new_entry + 24))->copy_date((u32)game_date);
                    staff_note = ((T *)staff_note_manager)->find_staff_note(*(s32 *)persons + self->owner_id * 110, person);
                    if (staff_note != 0) {
                        note_byte = *(u8 *)(staff_note + 275);
                    } else {
                        note_byte = 255;
                    }
                    existing_count = self->result_count;
                    if (existing_count == 0 || search_sorted_array((u32)(u8 *)&new_entry, (s32)self->results, existing_count, 45, (u32)compare_entry_ids) == 0) {
                        old_capacity = self->result_capacity;
                        if (self->result_count == old_capacity) {
                            new_capacity = old_capacity + 250;
                            self->result_capacity = new_capacity;
                            grown_results = resize_memory_block((s32)self->results, new_capacity * 45);
                            *(s32 *)((s32)self + 494) = grown_results;
                            if (grown_results == 0) {
                                {
                                    u8 file_name[256];
                                    u8 file_type[256];
                                    split_path((u32)player_search_source, 0, 0, (s32)file_name, (s32)file_type);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1760);
                                    show_message((u32)error_title, (u32)message_text, 0);
                                    *(s32 *)left_button_down = 0;
                                }
                                shut_down_game();
                                do_nothing_at_all();
                                exit_program(-1);
                            }
                        }
                        result_entry = self->result_count * 45 + (s32)self->results;
                        *(s32 *)result_entry = *(s32 *)&new_entry;
                        *(s32 *)(result_entry + 4) = *(s32 *)((u8 *)&new_entry + 4);
                        *(s32 *)(result_entry + 8) = *(s32 *)((u8 *)&new_entry + 8);
                        *(s32 *)(result_entry + 12) = *(s32 *)((u8 *)&new_entry + 12);
                        ((T *)(result_entry + 16))->copy_date((u32)((u8 *)&new_entry + 16));
                        ((T *)(result_entry + 24))->copy_date((u32)((u8 *)&new_entry + 24));
                        *(s8 *)(result_entry + 32) = 2;
                        *(s32 *)(result_entry + 33) = 0;
                        *(s32 *)(result_entry + 37) = 0;
                        *(s8 *)(result_entry + 41) = 0;
                        *(s8 *)(result_entry + 42) = 0;
                        *(s8 *)(result_entry + 43) = unset8;
                        *(s8 *)(result_entry + 44) = note_byte;
                        new_result_count = self->result_count += 1;
                        sort_array((s32)self->results, new_result_count, 45, (u32)compare_entry_ids);
                    }
                }
            }
            result = 1;
        }
    }
    return result;
}

// fn_007b11b0 exact alone
#include "match.h"
#include "records.h"

extern "C" void free_memory(s32);  // fn_009452ca
extern "C" void sort_array(s32, s32, s32, s32);  // fn_00945333
void compare_entry_ids();  // fn_007bce50
#pragma pack(push, 1)
struct R {
    u8 p[32];
    u8 flags;
    u8 q[12];
    void copy_result(s32);  // fn_007af580
};
#pragma pack(pop)
struct T {
    void copy_result(s32);  // fn_007af580
    u32 remove_squad_results();  // fn_007b11b0
};

u32 T::remove_squad_results()
{
    PlayerSearch *self = (PlayerSearch *)((s32)this);
    s32 starting_result_count = self->result_count;
    if (starting_result_count != 0) {
        for (s32 i = 0; i < self->result_count; i++) {
            if (((*(R **)((s32)self + 494))[i].flags & 2) != 0) {
                (*(R **)((s32)self + 494))[i].copy_result((s32)&(*(R **)((s32)self + 494))[self->result_count - 1]);
                --self->result_count; i--;
            }
        }
        s32 remaining_result_count = self->result_count;
        if (remaining_result_count != 0) {
            sort_array((s32)self->results, remaining_result_count, 45, (u32)compare_entry_ids);
            return 1;
        }
        free_memory((s32)self->results);
        *(s32 *)((s32)self + 494) = 0;
        self->result_capacity = 0;
    }
    return 1;
}

// fn_007b1260 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 player_search_source[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
void show_message(s32, s32, s32);  // fn_005e8290
void fill_person_record(s32, s32);  // fn_007e4920
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" void sort_array(s32, s32, s32, s32);  // fn_00945333
extern "C" s32 search_sorted_array(s32, s32, s32, s32, s32);  // fn_00946464
void compare_entry_ids();  // fn_007bce50
struct T {
    Date copy_date(s32);  // fn_00417c10
    u32 remove_result(s32);  // fn_007b1260
};

#pragma pack(push, 1)
struct DateM : Date { DateM &operator=(const DateM &o) { ((Date *)this)->copy_date(o); return *this; } };
struct Held10n18 { Held10 part; Date date_18; Held10n18() {} ~Held10n18() {} };
#pragma pack(push, 1)
struct Key { Held10n18 head; u8 pad[13]; };
#pragma pack(pop)
struct R45 {
    s32 a, b, c, d;
    DateM x;
    DateM y;
    s8 e;
    s32 f, g;
    s8 h, i, j, k;
    R45() {}
    ~R45() {}
};
#pragma pack(pop)

u32 T::remove_result(s32 a1)
{
    PlayerSearch *self = (PlayerSearch *)((s32)this);
    s32 was_removed;
    s32 results_base;
    s32 old_result_count;
    s32 found_entry;
    Key o_frame_8;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1843);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        was_removed = 0;
        return was_removed;
    }
    fill_person_record(a1, (u32)(u8 *)&o_frame_8);
    if (self->result_count == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 1853);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        was_removed = 0;
        return was_removed;
    }
    found_entry = search_sorted_array((u32)(u8 *)&o_frame_8, (s32)self->results, self->result_count, 45, (u32)compare_entry_ids);
    if (found_entry == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 1863);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        was_removed = 0;
        return was_removed;
    }
    old_result_count = self->result_count;
    results_base = (s32)self->results;
    *(R45 *)found_entry = ((R45 *)results_base)[old_result_count - 1];
    if (--self->result_count != 0) {
        sort_array((s32)self->results, self->result_count, 45, (u32)compare_entry_ids);
    } else {
        free_memory((s32)self->results);
        *(s32 *)((s32)self + 494) = 0;
        self->result_capacity = 0;
    }
    *(s32 *)((s32)self + 676) = 0;
    was_removed = 1;
    return was_removed;
    return was_removed;
}

// fn_007b14a0 exact
u32 PlayerSearch::clear_results(u32 flag)
{
    PlayerSearch *self = this;
    char *p;
    p = (char *)self->results;
    if (p) {
        free_memory((s32)p);
        self->results = 0;
    }
    s32 n = self->club_index;
    self->result_capacity = 0;
    self->result_count = 0;
    self->field_2a4 = 0;
    if (n > -1 && flag) {
        p = self->club_report;
        if (p) {
            self->club_index = 0xffffffffu;
            report_list.remove_matching_item(p);
            delete_object((s32)p);
            self->club_report = 0;
        }
    }
    return 1;
}

// fn_007b1520 plays alone
#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 PlayerSearch::prune_results(s32 reset_dates)
{
    struct Frame {
        char text[8];
        char text_2[8];
        char text_3[8];
    } frame;
    s32 result_count;
    s32 i;
    SearchResultEntry *last_result;
    char *results;
    s32 last_offset;
    SearchResultEntry *entry;
    s32 offset;
    ClubRecords2 *club_records2;
    Date *date;
    s32 has_found_person;
    s32 count;
    Person *person;
    s8 club_job;
    s8 search_type;
    Person *person_2;
    s32 person_id;
    s8 club_job_2;
    s8 search_type_2;
    s32 result_count_2;
    result_count_2 = this->result_count;
    if (result_count_2 != 0) {
        if (result_count_2 > 0) {
            offset = 0;
            i = 0;
            do {
                entry = (SearchResultEntry *)(offset + (s32)this->results);
                if (reset_dates != 0) {
                    ((T *)((s32)entry + 24))->copy_date((u32)frame.text, (u32)&game_date);
                }
                person_id = entry->person_id;
                if (person_id >= 0 && person_id < person_count - 16) {
                    person_2 = &persons[person_id];
                    if (person_2 != 0) {
                        if (matches_person_identity(person_2, entry->field_0, entry->second_name_id, (char *)entry->common_name_id, (CompStats *)((s32)entry + 16)) != 0) {
                            search_type_2 = this->search_type;
                            if ((search_type_2 != 3 ? person_2->player != 0 : person_2->non_player != 0 && (club_job_2 = person_2->club_job) != 1 && club_job_2 != 2 && club_job_2 != 3) && player_regen->get_retirement_flags(person_2) != 2) {
                                i++;
                                offset += 45;
                                continue;
                            }
                        }
                    }
                }
                if (reset_dates != 0) {
                    count = 0;
                    has_found_person = 0;
                    if (person_count > 0) {
                        do {
                            if (has_found_person != 0) {
                                break;
                            }
                            if (matches_person_identity(&persons[count], entry->field_0, entry->second_name_id, (char *)entry->common_name_id, (CompStats *)((s32)entry + 16)) != 0) {
                                search_type = this->search_type;
                                person = persons;
                                if ((search_type != 3 ? person[count].player != 0 : person[count].non_player != 0 && (club_job = person[count].club_job) != 1 && club_job != 2 && club_job != 3) && player_regen->get_retirement_flags(&person[count]) != 2) {
                                    entry->person_id = count;
                                    has_found_person = 1;
                                }
                            }
                            count++;
                        } while (count < person_count);
                        if (has_found_person != 0) {
                            i++;
                            offset += 45;
                            continue;
                        }
                    }
                }
                results = (char *)this->results;
                last_offset = this->result_count * 45;
                last_result = (SearchResultEntry *)(last_offset + (s32)results - 45);
                entry->field_0 = (Club *)*(s32 *)(last_offset + (s32)results - 45);
                entry->second_name_id = last_result->second_name_id;
                entry->common_name_id = last_result->common_name_id;
                date = (Date *)((s32)last_result + 16);
                club_records2 = (ClubRecords2 *)((s32)entry + 16);
                entry->person_id = last_result->person_id;
                ((T *)club_records2)->copy_date((u32)frame.text_2, (s32)date);
                ((T *)((s32)entry + 24))->copy_date((u32)frame.text_3, (s32)last_result + 24);
                entry->report_flags = last_result->report_flags;
                entry->current_rating = last_result->current_rating;
                entry->potential_rating = last_result->potential_rating;
                entry->current_stars = last_result->current_stars;
                entry->potential_stars = last_result->potential_stars;
                entry->field_2b = last_result->field_2b;
                entry->staff_note_rating = last_result->staff_note_rating;
                i--;
                offset -= 45;
                this->result_count--;
                i++;
                offset += 45;
            } while (i < this->result_count);
        }
        result_count = this->result_count;
        if (result_count != 0) {
            here::sort_array((s32)this->results, result_count, 45, (u32)compare_entry_ids);
            return 1;
        }
        free_memory((s32)this->results);
        this->results = 0;
        this->result_capacity = 0;
    }
    return 1;
}

// fn_007b17e0 plays alone
#include "match.h"

struct Date {
    u8 b[8];
};
struct Money {
    u8 b[4];
};
struct Message {
    u8 b[224];
};
struct List {
    u8 b[14];
};
struct Text {
    u8 b[8];
};
struct Search {
    u8 b[79];
};
extern "C" Date o_frame_0;
extern "C" Date o_frame_8;
extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 player_search_source[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
extern "C" u8 report_list[];
extern "C" s32 save_version;
extern "C" s32 abs(s32);
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
s32 read_buffered(s32, s32, s32, s32);  // fn_00932c30
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" s32 allocate_object(s32);  // fn_00944cf1
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    Date copy_date(s32);  // fn_00417c10
    void append_item(s32, s32);  // fn_0068d0d0
    u32 load_search(s32);  // fn_007b17e0
};

u32 T::load_search(s32 file)
{
    s32 self = (s32)this;
    s32 result;
    if (file == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 2045);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (read_buffered(self, 4, 1, file) != 1) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 2052);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (read_buffered(self + 4, 1, 1, file) != 1) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 2059);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (read_buffered(self + 5, 363, 1, file) != 1) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 2066);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (read_buffered(self + 372, 24, 1, file) != 1) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 2073);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    s32 report_index_address = self + 400;
    if (read_buffered(report_index_address, 4, 1, file) != 1) {
        {
            u8 file_name_9[256];
            u8 file_type_10[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_9, (s32)file_type_10);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_9, file_type_10, 2080);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (*(s32 *)report_index_address < -1) {
        *(s32 *)report_index_address = -1;
    }
    if (read_buffered(self + 396, 4, 1, file) != 1) {
        {
            u8 file_name_11[256];
            u8 file_type_12[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_11, (s32)file_type_12);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_11, file_type_12, 2090);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (read_buffered(self + 404, 1, 1, file) != 1) {
        {
            u8 file_name_13[256];
            u8 file_type_14[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_13, (s32)file_type_14);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_13, file_type_14, 2097);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (read_buffered(self + 405, 4, 1, file) != 1) {
        {
            u8 file_name_15[256];
            u8 file_type_16[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_15, (s32)file_type_16);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_15, file_type_16, 2104);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (abs(save_version) > 0x3e010 && read_buffered(self + 409, 4, 1, file) != 1) {
        {
            u8 file_name_17[256];
            u8 file_type_18[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_17, (s32)file_type_18);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_17, file_type_18, 2113);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (abs(save_version) > 0x3e039) {
        if (read_buffered(self + 413, 4, 1, file) != 1) {
            {
                u8 file_name_19[256];
                u8 file_type_20[256];
                split_path((u32)player_search_source, 0, 0, (s32)file_name_19, (s32)file_type_20);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_19, file_type_20, 2123);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            result = 0;
            return result;
        }
        if (read_buffered(self + 417, 4, 1, file) != 1) {
            {
                u8 file_name_21[256];
                u8 file_type_22[256];
                split_path((u32)player_search_source, 0, 0, (s32)file_name_21, (s32)file_type_22);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_21, file_type_22, 2129);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            result = 0;
            return result;
        }
    }
    if (read_buffered(self + 429, 8, 1, file) != 1) {
        {
            u8 file_name_23[256];
            u8 file_type_24[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_23, (s32)file_type_24);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_23, file_type_24, 2137);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (abs(save_version) > 0x3e010 && read_buffered(self + 421, 8, 1, file) != 1) {
        {
            u8 file_name_25[256];
            u8 file_type_26[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_25, (s32)file_type_26);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_25, file_type_26, 2146);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (read_buffered(self + 437, 1, 1, file) != 1) {
        {
            u8 file_name_27[256];
            u8 file_type_28[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_27, (s32)file_type_28);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_27, file_type_28, 2154);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (read_buffered(self + 438, 8, 1, file) != 1) {
        {
            u8 file_name_29[256];
            u8 file_type_30[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_29, (s32)file_type_30);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_29, file_type_30, 2161);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (read_buffered(self + 446, 8, 1, file) != 1) {
        {
            u8 file_name_31[256];
            u8 file_type_32[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_31, (s32)file_type_32);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_31, file_type_32, 2168);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (read_buffered(self + 454, 4, 10, file) != 10) {
        {
            u8 file_name_33[256];
            u8 file_type_34[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_33, (s32)file_type_34);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_33, file_type_34, 2175);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    s32 capacity_address = self + 498;
    if (read_buffered(capacity_address, 4, 1, file) != 1) {
        {
            u8 file_name_35[256];
            u8 file_type_36[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_35, (s32)file_type_36);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_35, file_type_36, 2182);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    s32 entry_count_address = self + 502;
    if (read_buffered(entry_count_address, 4, 1, file) != 1) {
        {
            u8 file_name_37[256];
            u8 file_type_38[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_37, (s32)file_type_38);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_37, file_type_38, 2189);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    s32 previous_results = *(s32 *)(self + 494);
    if (previous_results != 0) {
        free_memory(previous_results);
        *(s32 *)(self + 494) = 0;
    }
    s32 result_capacity = *(s32 *)capacity_address;
    if (result_capacity > 0) {
        s32 results = allocate(result_capacity * 45);
        *(s32 *)(self + 494) = results;
        if (results == 0) {
            {
                u8 file_name_39[256];
                u8 file_type_40[256];
                split_path((u32)player_search_source, 0, 0, (s32)file_name_39, (s32)file_type_40);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_39, file_type_40, 2207);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_at_all();
            exit_program(-1);
        }
        if (*(s32 *)entry_count_address > 0) {
            if (abs(save_version) > 0x3e032) {
                s32 results_read = read_buffered(results, 45, *(s32 *)entry_count_address, file);
                if (results_read != *(s32 *)entry_count_address) {
                    {
                        u8 file_name_41[256];
                        u8 file_type_42[256];
                        split_path((u32)player_search_source, 0, 0, (s32)file_name_41, (s32)file_type_42);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_41, file_type_42, 2217);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    result = 0;
                    return result;
                }
            } else {
                s32 old_results = allocate(*(s32 *)capacity_address * 44);
                s32 old_result_count = *(s32 *)entry_count_address;
                if (read_buffered(old_results, 44, old_result_count, file) != old_result_count) {
                    {
                        u8 file_name_43[256];
                        u8 file_type_44[256];
                        split_path((u32)player_search_source, 0, 0, (s32)file_name_43, (s32)file_type_44);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_43, file_type_44, 2227);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    result = 0;
                    return result;
                }
                if (old_result_count > 0) {
                    s32 old_result_middle = old_results + 24;
                    s32 result_index = 0;
                    do {
                        *(s8 *)(*(s32 *)(self + 494) + result_index * 45 + 41) = *(s8 *)(old_result_middle + 17);
                        *(s32 *)(*(s32 *)(self + 494) + result_index * 45 + 33) = *(s32 *)(old_result_middle + 9);
                        ((T *)(*(s32 *)(self + 494) + result_index * 45 + 24))->copy_date(old_result_middle);
                        *(s8 *)(*(s32 *)(self + 494) + result_index * 45 + 42) = *(s8 *)(old_result_middle + 18);
                        *(s32 *)(*(s32 *)(self + 494) + result_index * 45 + 37) = *(s32 *)(old_result_middle + 13);
                        s32 new_result = result_index * 45 + *(s32 *)(self + 494);
                        *(s32 *)new_result = *(s32 *)(old_result_middle - 24);
                        *(s32 *)(new_result + 4) = *(s32 *)(old_result_middle - 20);
                        *(s32 *)(new_result + 8) = *(s32 *)(old_result_middle - 16);
                        *(s32 *)(new_result + 12) = *(s32 *)(old_result_middle - 12);
                        ((T *)(new_result + 16))->copy_date(old_result_middle - 8);
                        s32 next_old_result_middle = old_result_middle + 44;
                        *(s8 *)(*(s32 *)(self + 494) + result_index * 45 + 43) = *(s8 *)(old_result_middle + 19);
                        *(s8 *)(*(s32 *)(self + 494) + result_index * 45 + 32) = *(s8 *)(next_old_result_middle - 36);
                        *(s8 *)(*(s32 *)(self + 494) + result_index * 45 + 41) = *(s8 *)(next_old_result_middle - 27);
                        *(s8 *)(*(s32 *)(self + 494) + result_index * 45 + 44) = -1;
                        result_index++;
                        old_result_middle = next_old_result_middle;
                    } while (result_index < *(s32 *)(self + 502));
                }
                free_memory(old_results);
            }
        }
    }
    if (read_buffered(self + 506, 153, 1, file) != 1) {
        {
            u8 file_name_45[256];
            u8 file_type_46[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_45, (s32)file_type_46);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_45, file_type_46, 2254);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (read_buffered(self + 659, 17, 1, file) != 1) {
        {
            u8 file_name_47[256];
            u8 file_type_48[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_47, (s32)file_type_48);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_47, file_type_48, 2261);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (read_buffered(self + 676, 4, 1, file) != 1) {
        {
            u8 file_name_49[256];
            u8 file_type_50[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_49, (s32)file_type_50);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_49, file_type_50, 2268);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (read_buffered(self + 680, 4, 1, file) != 1) {
        {
            u8 file_name_51[256];
            u8 file_type_52[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_51, (s32)file_type_52);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_51, file_type_52, 2275);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (read_buffered(self + 684, 4, 1, file) != 1) {
        {
            u8 file_name_53[256];
            u8 file_type_54[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name_53, (s32)file_type_54);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_53, file_type_54, 2282);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    }
    if (*(s32 *)(self + 400) > -1) {
        s32 report = allocate_object(0x51a8);
        if (report != 0) {
            if (read_buffered(report, 0x51a8, 1, file) != 1) {
                {
                    u8 file_name_55[256];
                    u8 file_type_56[256];
                    split_path((u32)player_search_source, 0, 0, (s32)file_name_55, (s32)file_type_56);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_55, file_type_56, 0x1fc3);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
            } else {
                ((T *)(u32)report_list)->append_item(report, 4);
            }
        } else {
            report = 0;
        }
        *(s32 *)(self + 368) = report;
    }
    result = 1;
    return result;
    return result;
}

// fn_007b2360 exact
u32 PlayerSearch::save_search(char *file)
{
    char *report;
    if (file == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(player_search_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 2309);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)this, 4, 1, (BufferedFile *)file) != 1) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(player_search_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 2316);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&this->priority, 1, 1, (BufferedFile *)file) != 1) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(player_search_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 2323);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)((s32)this + 5), 363, 1, (BufferedFile *)file) != 1) {
        {
            char file_name_4[256];
            {
                char file_type_4[256];
                split_path(player_search_source, 0, 0, file_name_4, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 2330);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&this->scout_first_name, 24, 1, (BufferedFile *)file) != 1) {
        {
            char file_name_5[256];
            {
                char file_type_5[256];
                split_path(player_search_source, 0, 0, file_name_5, file_type_5);
                print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 2337);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&this->club_index, 4, 1, (BufferedFile *)file) != 1) {
        {
            char file_name_6[256];
            {
                char file_type_6[256];
                split_path(player_search_source, 0, 0, file_name_6, file_type_6);
                print_to_text(message_text, error_format, version_text(), file_name_6, file_type_6, 2344);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&this->nation_index, 4, 1, (BufferedFile *)file) != 1) {
        {
            char file_name_7[256];
            {
                char file_type_7[256];
                split_path(player_search_source, 0, 0, file_name_7, file_type_7);
                print_to_text(message_text, error_format, version_text(), file_name_7, file_type_7, 2351);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&this->region, 1, 1, (BufferedFile *)file) != 1) {
        {
            char file_name_8[256];
            {
                char file_type_8[256];
                split_path(player_search_source, 0, 0, file_name_8, file_type_8);
                print_to_text(message_text, error_format, version_text(), file_name_8, file_type_8, 2358);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&this->competition_index, 4, 1, (BufferedFile *)file) != 1) {
        {
            char file_name_9[256];
            {
                char file_type_9[256];
                split_path(player_search_source, 0, 0, file_name_9, file_type_9);
                print_to_text(message_text, error_format, version_text(), file_name_9, file_type_9, 2365);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&this->youth_search, 4, 1, (BufferedFile *)file) != 1) {
        {
            char file_name_10[256];
            {
                char file_type_10[256];
                split_path(player_search_source, 0, 0, file_name_10, file_type_10);
                print_to_text(message_text, error_format, version_text(), file_name_10, file_type_10, 2372);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&this->opposition_club, 4, 1, (BufferedFile *)file) != 1) {
        {
            char file_name_11[256];
            {
                char file_type_11[256];
                split_path(player_search_source, 0, 0, file_name_11, file_type_11);
                print_to_text(message_text, error_format, version_text(), file_name_11, file_type_11, 2379);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&this->reported_opponent_id, 4, 1, (BufferedFile *)file) != 1) {
        {
            char file_name_12[256];
            {
                char file_type_12[256];
                split_path(player_search_source, 0, 0, file_name_12, file_type_12);
                print_to_text(message_text, error_format, version_text(), file_name_12, file_type_12, 2387);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&this->next_report_date, 8, 1, (BufferedFile *)file) != 1) {
        {
            char file_name_13[256];
            {
                char file_type_13[256];
                split_path(player_search_source, 0, 0, file_name_13, file_type_13);
                print_to_text(message_text, error_format, version_text(), file_name_13, file_type_13, 2394);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)((s32)this + 421), 8, 1, (BufferedFile *)file) != 1) {
        {
            char file_name_14[256];
            {
                char file_type_14[256];
                split_path(player_search_source, 0, 0, file_name_14, file_type_14);
                print_to_text(message_text, error_format, version_text(), file_name_14, file_type_14, 2401);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&this->assignment_elapsed, 1, 1, (BufferedFile *)file) != 1) {
        {
            char file_name_15[256];
            {
                char file_type_15[256];
                split_path(player_search_source, 0, 0, file_name_15, file_type_15);
                print_to_text(message_text, error_format, version_text(), file_name_15, file_type_15, 2408);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)((s32)this + 438), 8, 1, (BufferedFile *)file) != 1) {
        {
            char file_name_16[256];
            {
                char file_type_16[256];
                split_path(player_search_source, 0, 0, file_name_16, file_type_16);
                print_to_text(message_text, error_format, version_text(), file_name_16, file_type_16, 2415);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)((s32)this + 446), 8, 1, (BufferedFile *)file) != 1) {
        {
            char file_name_17[256];
            {
                char file_type_17[256];
                split_path(player_search_source, 0, 0, file_name_17, file_type_17);
                print_to_text(message_text, error_format, version_text(), file_name_17, file_type_17, 2422);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)((s32)this + 454), 4, 10, (BufferedFile *)file) != 10) {
        {
            char file_name_18[256];
            {
                char file_type_18[256];
                split_path(player_search_source, 0, 0, file_name_18, file_type_18);
                print_to_text(message_text, error_format, version_text(), file_name_18, file_type_18, 2429);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    prune_results(0);
    if (write_buffered((char *)&this->result_capacity, 4, 1, (BufferedFile *)file) != 1) {
        {
            char file_name_19[256];
            {
                char file_type_19[256];
                split_path(player_search_source, 0, 0, file_name_19, file_type_19);
                print_to_text(message_text, error_format, version_text(), file_name_19, file_type_19, 2439);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 result_count_addr = (s32)&this->result_count;
    if (write_buffered((char *)result_count_addr, 4, 1, (BufferedFile *)file) != 1) {
        {
            char file_name_20[256];
            {
                char file_type_20[256];
                split_path(player_search_source, 0, 0, file_name_20, file_type_20);
                print_to_text(message_text, error_format, version_text(), file_name_20, file_type_20, 2446);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 count = *(s32 *)result_count_addr;
    if (count > 0 && write_buffered((char *)this->results, 45, count, (BufferedFile *)file) != *(s32 *)result_count_addr) {
        {
            char file_name_21[256];
            {
                char file_type_21[256];
                split_path(player_search_source, 0, 0, file_name_21, file_type_21);
                print_to_text(message_text, error_format, version_text(), file_name_21, file_type_21, 2456);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&this->filters, 153, 1, (BufferedFile *)file) != 1) {
        {
            char file_name_22[256];
            {
                char file_type_22[256];
                split_path(player_search_source, 0, 0, file_name_22, file_type_22);
                print_to_text(message_text, error_format, version_text(), file_name_22, file_type_22, 2464);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)((s32)this + 659), 17, 1, (BufferedFile *)file) != 1) {
        {
            char file_name_23[256];
            {
                char file_type_23[256];
                split_path(player_search_source, 0, 0, file_name_23, file_type_23);
                print_to_text(message_text, error_format, version_text(), file_name_23, file_type_23, 2471);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&this->field_2a4, 4, 1, (BufferedFile *)file) != 1) {
        {
            char file_name_24[256];
            {
                char file_type_24[256];
                split_path(player_search_source, 0, 0, file_name_24, file_type_24);
                print_to_text(message_text, error_format, version_text(), file_name_24, file_type_24, 2478);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&this->field_2a8, 4, 1, (BufferedFile *)file) != 1) {
        {
            char file_name_25[256];
            {
                char file_type_25[256];
                split_path(player_search_source, 0, 0, file_name_25, file_type_25);
                print_to_text(message_text, error_format, version_text(), file_name_25, file_type_25, 2485);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&this->field_2ac, 4, 1, (BufferedFile *)file) != 1) {
        {
            char file_name_26[256];
            {
                char file_type_26[256];
                split_path(player_search_source, 0, 0, file_name_26, file_type_26);
                print_to_text(message_text, error_format, version_text(), file_name_26, file_type_26, 2492);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (this->club_index > -1) {
        report = this->club_report;
        if (report != 0 && write_buffered(report, 0x51a8, 1, (BufferedFile *)file) != 1) {
            {
                char file_name_27[256];
                {
                    char file_type_27[256];
                    split_path(player_search_source, 0, 0, file_name_27, file_type_27);
                    print_to_text(message_text, error_format, version_text(), file_name_27, file_type_27, 0x1ffb);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
    return 1;
}

// fn_007b2bf0 plays alone
#include "match.h"

struct Date {
    u8 b[8];
};
struct Money {
    u8 b[4];
};
struct Message {
    u8 b[224];
};
struct List {
    u8 b[14];
};
struct Text {
    u8 b[8];
};
struct Search {
    u8 b[79];
};
extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 binary_read_mode[];
extern "C" u8 player_search_source[];
extern "C" u8 player_search_load_search_file_text_1[];  // g_00a70260
extern "C" u8 nation_count[];
extern "C" s32 nations;
extern "C" u8 clubs[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
extern "C" u8 report_list[];
extern "C" s32 scout_manager;
extern "C" s32 random_seed;
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 read_file_signature(s32);  // fn_0090c140
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" s32 allocate_object(s32);  // fn_00944cf1
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" void close_file(s32);  // fn_00945a09
extern "C" s32 open_file(s32, s32);  // fn_00945b00
extern "C" s32 read_file(s32, s32, s32, s32);  // fn_00945bfe
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 strcmp(s8 *, s8 *);
struct T {
    void append_item(s32, s32);  // fn_0068d0d0
    void remove_matching_item(s32);  // fn_0068d1f0
    void prune_results(s32);  // fn_007b1520
    s32 load_search_file(s32, s32);  // fn_007b2bf0
    s32 is_club_searched(s32);  // fn_007f8500
    void set_nationality_filter(s32);  // fn_00806ff0
    void set_work_nation_filter(s32);  // fn_008071d0
};
#pragma pack(1)

s32 T::load_search_file(s32 file_name_2, s32 is_silent)  // fn_007b2bf0
{
    struct Frame {
        s32 part_0;
        u8 unused_4[4];
        s32 part_8;
        char text_c[28];
        char text_28[256];
        char text_128[256];
        u8 unused_228[376];
    } frame;
    s32 self = (s32)this;
    u8 file_header[363];
    s32 result;
    s32 search_kind_address;
    s32 current_seed;
    s32 saved_seed;
    s32 file;
    s32 previous_report;
    s32 report_block;
    s32 no_index;
    s32 saved_club_index;
    s32 work_nation_index;
    s32 work_nation_name;
    u32 work_name_length;
    s32 nationality_index;
    s32 nation_address;
    u32 nationality_name_length;
    s32 stored_count_address;
    s32 entries_read;
    s32 stored_result_count;
    s32 result_entries;
    s32 result_capacity;
    s32 result_capacity_address;
    s32 old_result_entries;
    s8 search_kind;
    if (file_name_2 == 0) {
        if (is_silent == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)player_search_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 2530);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            result = 0;
            return result;
        }
    } else {
        file = open_file(file_name_2, (u32)binary_read_mode);
        if (file == 0) {
            if (is_silent == 0) {
                split_path((u32)player_search_source, 0, 0, (u32)frame.text_28, (u32)frame.text_128);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)frame.text_28, (u32)frame.text_128, 2534);
                show_message((u32)error_title, (u32)message_text, 0);
            } else {
                if (file != 0) {
                    close_file(file);
                }
                result = 0;
                return result;
            }
        } else {
            if (read_file_signature(file) == -0xe00000f) {
                if (is_silent == 0) {
                    show_message((u32)error_title, (u32)player_search_load_search_file_text_1, 0);
                }
                close_file(file);
                result = 0;
                return result;
            }
            if (read_file((u32)(u8 *)&file_header, 363, 1, file) != 1) {
                if (is_silent == 0) {
                    split_path((u32)player_search_source, 0, 0, (u32)frame.text_28, (u32)frame.text_128);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)frame.text_28, (u32)frame.text_128, 2552);
                    show_message((u32)error_title, (u32)message_text, 0);
                } else {
                    goto go_on_6;
                }
            } else if (*(s32 *)&file_header != 0x24a9e) {
                if (is_silent == 0) {
                    split_path((u32)player_search_source, 0, 0, (u32)frame.text_28, (u32)frame.text_128);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)frame.text_28, (u32)frame.text_128, 2556);
                    show_message((u32)error_title, (u32)message_text, 0);
                } else {
                    goto go_on_6;
                }
            } else if (*(s8 *)((u8 *)&file_header + 4) != 1) {
                if (is_silent == 0) {
                    split_path((u32)player_search_source, 0, 0, (u32)frame.text_28, (u32)frame.text_128);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)frame.text_28, (u32)frame.text_128, 2560);
                    show_message((u32)error_title, (u32)message_text, 0);
                } else {
                    goto go_on_6;
                }
            } else if (*(s8 *)((u8 *)&file_header + 5) != *(s8 *)(self + 10)) {
                if (is_silent == 0) {
                    split_path((u32)player_search_source, 0, 0, (u32)frame.text_28, (u32)frame.text_128);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)frame.text_28, (u32)frame.text_128, 2564);
                    show_message((u32)error_title, (u32)message_text, 0);
                } else {
                    goto go_on_6;
                }
            } else {
                memcpy((s32 *)(self + 5), (s32 *)(u8 *)&file_header, 363);
                current_seed = random_seed;
                saved_seed = *(s32 *)(self + 364);
                *(s32 *)(self + 364) = current_seed;
                search_kind = *(s8 *)(self + 10);
                if (search_kind != 2 && search_kind != 3) {
                    result_capacity_address = self + 498;
                    if (read_file(result_capacity_address, 4, 1, file) != 1) {
                        if (is_silent == 0) {
                            split_path((u32)player_search_source, 0, 0, (u32)frame.text_28, (u32)frame.text_128);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)frame.text_28, (u32)frame.text_128, 2577);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        goto go_on_6;
                    }
                    stored_count_address = self + 502;
                    if (read_file(stored_count_address, 4, 1, file) != 1) {
                        if (is_silent == 0) {
                            split_path((u32)player_search_source, 0, 0, (u32)frame.text_28, (u32)frame.text_128);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)frame.text_28, (u32)frame.text_128, 2580);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        goto go_on_6;
                    }
                    old_result_entries = *(s32 *)(self + 494);
                    if (old_result_entries != 0) {
                        free_memory(old_result_entries);
                        *(s32 *)(self + 494) = 0;
                    }
                    result_capacity = *(s32 *)result_capacity_address;
                    if (result_capacity > 0) {
                        result_entries = allocate(result_capacity * 45);
                        *(s32 *)(self + 494) = result_entries;
                        if (result_entries == 0) {
                            {
                                u8 file_name_1[256];
                                u8 file_type_2[256];
                                split_path((u32)player_search_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 2597);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            shut_down_game();
                            do_nothing_at_all();
                            exit_program(-1);
                        }
                        stored_result_count = *(s32 *)stored_count_address;
                        if (stored_result_count > 0) {
                            entries_read = read_file(result_entries, 45, stored_result_count, file);
                            if (entries_read != *(s32 *)stored_count_address) {
                                if (is_silent == 0) {
                                    split_path((u32)player_search_source, 0, 0, (u32)frame.text_28, (u32)frame.text_128);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)frame.text_28, (u32)frame.text_128, 2604);
                                    show_message((u32)error_title, (u32)message_text, 0);
                                    *(s32 *)left_button_down = 0;
                                }
                                goto go_on_6;
                            }
                        }
                    }
                }
                if (read_file(self + 506, 153, 1, file) != 1) {
                    if (is_silent == 0) {
                        split_path((u32)player_search_source, 0, 0, (u32)frame.text_28, (u32)frame.text_128);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)frame.text_28, (u32)frame.text_128, 2610);
                        show_message((u32)error_title, (u32)message_text, 0);
                    } else {
                        goto go_on_6;
                    }
                } else if (read_file((u32)&frame.part_0, 4, 1, file) != 1) {
                    if (is_silent == 0) {
                        split_path((u32)player_search_source, 0, 0, (u32)frame.text_28, (u32)frame.text_128);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)frame.text_28, (u32)frame.text_128, 2613);
                        show_message((u32)error_title, (u32)message_text, 0);
                    } else {
                        goto go_on_6;
                    }
                } else {
                    nationality_name_length = *(u32 *)&frame.part_0;
                    nationality_index = -1;
                    nationality_index = -1;
                    if (nationality_name_length > 0 && nationality_name_length <= 26) {
                        if (read_file((u32)frame.text_c, nationality_name_length, 1, file) != 1) {
                            if (is_silent == 0) {
                                split_path((u32)player_search_source, 0, 0, (u32)frame.text_28, (u32)frame.text_128);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)frame.text_28, (u32)frame.text_128, 2619);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            goto go_on_6;
                        }
                        nation_address = nations;
                        for (nationality_index = 0; nationality_index < *(s32 *)nation_count; nationality_index = nationality_index + 1, nation_address = nation_address + 290) {
                            if (strcmp((s8 *)frame.text_c, (s8 *)(nation_address + 56)) == 0) {
                                goto go_on;
                            }
                        }
                        nationality_index = -1;
                    }
                    go_on:;
                    ((T *)(self + 506))->set_nationality_filter(nationality_index);
                    if (read_file((u32)&frame.part_0, 4, 1, file) != 1) {
                        if (is_silent == 0) {
                            split_path((u32)player_search_source, 0, 0, (u32)frame.text_28, (u32)frame.text_128);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)frame.text_28, (u32)frame.text_128, 2629);
                            show_message((u32)error_title, (u32)message_text, 0);
                        } else {
                            goto go_on_6;
                        }
                    } else {
                        work_name_length = *(u32 *)&frame.part_0;
                        no_index = -1;
                        work_nation_index = -1;
                        no_index = -1;
                        if (work_name_length > 0) {
                            if (work_name_length <= 26) {
                                if (read_file((u32)frame.text_c, work_name_length, 1, file) != 1) {
                                    if (is_silent == 0) {
                                        split_path((u32)player_search_source, 0, 0, (u32)frame.text_28, (u32)frame.text_128);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)frame.text_28, (u32)frame.text_128, 2635);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    goto go_on_6;
                                }
                                work_nation_index = 0;
                                if (*(s32 *)nation_count > 0) {
                                    work_nation_name = nations + 56;
                                    do {
                                        if (strcmp((s8 *)frame.text_c, (s8 *)work_nation_name) == 0) {
                                            no_index = -1;
                                            goto go_on_2;
                                        }
                                        work_nation_index++;
                                        work_nation_name += 290;
                                    } while (work_nation_index < *(s32 *)nation_count);
                                    no_index = -1;
                                }
                            }
                            work_nation_index = no_index;
                        }
                        go_on_2:;
                        ((T *)(self + 506))->set_work_nation_filter(work_nation_index);
                        if (read_file(self + 659, 17, 1, file) != 1) {
                            if (is_silent == 0) {
                                split_path((u32)player_search_source, 0, 0, (u32)frame.text_28, (u32)frame.text_128);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)frame.text_28, (u32)frame.text_128, 2647);
                                show_message((u32)error_title, (u32)message_text, 0);
                            } else {
                                goto go_on_6;
                            }
                        } else {
                            if (read_file((u32)&frame.part_8, 4, 1, file) != 1) {
                                if (is_silent == 0) {
                                    {
                                        u8 file_name_3[256];
                                        u8 file_type_4[256];
                                        split_path((u32)player_search_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 2653);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                }
                                close_file(file);
                                result = 0;
                                return result;
                            }
                            saved_club_index = *&frame.part_8;
                            if (saved_club_index < no_index) {
                                *(s32 *)(self + 400) = no_index;
                            } else if (saved_club_index > no_index && ((T *)scout_manager)->is_club_searched(*(s32 *)clubs + saved_club_index * 581) != 0) {
                                *(s32 *)(self + 400) = no_index;
                            } else if (saved_seed != current_seed) {
                                *(s32 *)(self + 400) = no_index;
                            } else {
                                *(s32 *)(self + 400) = *&frame.part_8;
                            }
                            previous_report = *(s32 *)(self + 368);
                            if (*(s32 *)(self + 400) > no_index) {
                                if (previous_report != 0) {
                                    ((T *)(u32)report_list)->remove_matching_item(previous_report);
                                    delete_object(previous_report);
                                }
                                report_block = allocate_object(0x51a8);
                                if (report_block != 0) {
                                    if (read_file(report_block, 0x51a8, 1, file) == 1) {
                                        ((T *)(u32)report_list)->append_item(report_block, 4);
                                        *(s32 *)(self + 368) = report_block;
                                    } else {
                                        *(s32 *)(self + 368) = report_block;
                                    }
                                } else {
                                    report_block = 0;
                                    *(s32 *)(self + 368) = report_block;
                                }
                            } else if (previous_report != 0) {
                                ((T *)(u32)report_list)->remove_matching_item(previous_report);
                                delete_object(previous_report);
                                *(s32 *)(self + 368) = 0;
                            }
                            close_file(file);
                            split_path(file_name_2, 0, 0, self + 11, 0);
                            search_kind_address = self + 10;
                            *(s8 *)(self + 404) = -1;
                            *(s32 *)(self + 405) = -1;
                            if (saved_seed != current_seed) {
                                if (*(s8 *)search_kind_address != 2 && *(s8 *)search_kind_address != 3) {
                                    ((T *)self)->prune_results(1);
                                }
                            } else if (*(s8 *)search_kind_address != 2 && *(s8 *)search_kind_address != 3) {
                                ((T *)self)->prune_results(0);
                            }
                            result = 1;
                            *(s32 *)(self + 676) = 1;
                            *(s32 *)(self + 680) = *(s8 *)(self + 313) != 0;
                            *(s32 *)(self + 684) = 1;
                            return result;
                        }
                    }
                }
                *(s32 *)left_button_down = 0;
                goto go_on_6;
            }
        }
        *(s32 *)left_button_down = 0;
        go_on_6:;
        if (file != 0) {
            close_file(file);
        }
    }
    result = 0;
    return result;
}

// fn_007b3660 plays alone
#include "game.h"
#pragma pack(1)

u32 PlayerSearch2::save_search_file(char *file_name, s32 is_silent)
{
    struct Frame {
        u8 unused[4];
        s32 name_length;
        u8 unused_2[512];
    } frame;
    char *drive;
    char *file;
    s32 value_2;
    s32 second_nation_offset;
    s32 second_nation_index;
    s32 first_nation_offset;
    s32 first_nation_index;
    s32 record_count_address;
    s32 records_written;
    s32 record_count;
    s8 state_code;
    drive = 0;
    if (file_name == 0) {
        if (is_silent == 0) {
            {
                {
                    REPORT_ERROR(player_search_source, 2770);
                    return 0;
                }
            }
        }
    } else {
        file = open_file(file_name, binary_write_mode);
        if (file == 0) {
            if (is_silent == 0) {
                {
                    char file_name_2[256];
                    {
                        char file_type[256];
                        split_path(player_search_source, 0, 0, file_name_2, file_type);
                        print_to_text(message_text, error_format, version_text(), file_name_2, file_type, 2803);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
        } else if (write_file((s32)this + 5, 363, 1, file) != 1) {
            if (is_silent == 0) {
                {
                    char file_name_3[256];
                    {
                        char file_type_2[256];
                        split_path(player_search_source, 0, 0, file_name_3, file_type_2);
                        print_to_text(message_text, error_format, version_text(), file_name_3, file_type_2, 2806);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
        } else {
            state_code = this->field_a;
            if (state_code != 2 && state_code != 3) {
                if (write_file((s32)this + 498, 4, 1, file) != 1) {
                    if (is_silent == 0) {
                        {
                            char file_name_4[256];
                            {
                                char file_type_3[256];
                                split_path(player_search_source, 0, 0, file_name_4, file_type_3);
                                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_3, 2812);
                            }
                        }
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    }
                    if (file != drive) {
                        close_file((s32)file);
                    }
                    return 0;
                }
                record_count_address = (s32)this + 502;
                if (write_file(record_count_address, 4, 1, file) != 1) {
                    if (is_silent == 0) {
                        {
                            char file_name_5[256];
                            {
                                char file_type_4[256];
                                split_path(player_search_source, 0, 0, file_name_5, file_type_4);
                                print_to_text(message_text, error_format, version_text(), file_name_5, file_type_4, 2815);
                            }
                        }
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    }
                    if (file != drive) {
                        close_file((s32)file);
                    }
                    return 0;
                }
                record_count = *(s32 *)record_count_address;
                if (record_count > 0) {
                    records_written = write_file((s32)this->field_1ee, 45, record_count, file);
                    if (records_written != *(s32 *)record_count_address) {
                        if (is_silent == 0) {
                            {
                                char file_name_6[256];
                                {
                                    char file_type_5[256];
                                    split_path(player_search_source, 0, 0, file_name_6, file_type_5);
                                    print_to_text(message_text, error_format, version_text(), file_name_6, file_type_5, 2822);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        }
                        if (file != drive) {
                            close_file((s32)file);
                        }
                        return 0;
                    }
                }
            }
            if (write_file((s32)this + 506, 153, 1, file) != 1) {
                if (is_silent == 0) {
                    {
                        char file_name_7[256];
                        {
                            char file_type_6[256];
                            split_path(player_search_source, 0, 0, file_name_7, file_type_6);
                            print_to_text(message_text, error_format, version_text(), file_name_7, file_type_6, 2827);
                        }
                    }
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
            } else {
                first_nation_index = this->field_212;
                if (first_nation_index != -1) {
                    first_nation_offset = first_nation_index * 290;
                    frame.name_length = strlen((char *)(first_nation_offset + (s32)nations + 56)) + 1;
                    if (write_file((u32)&frame.name_length, 4, 1, file) != 1) {
                        if (is_silent == 0) {
                            {
                                char file_name_8[256];
                                {
                                    char file_type_7[256];
                                    split_path(player_search_source, 0, 0, file_name_8, file_type_7);
                                    print_to_text(message_text, error_format, version_text(), file_name_8, file_type_7, 2835);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        }
                        if (file != 0) {
                            close_file((s32)file);
                        }
                        return 0;
                    }
                    if (write_file(first_nation_offset + (s32)nations + 56, frame.name_length, 1, file) != 1) {
                        if (is_silent == 0) {
                            {
                                char file_name_9[256];
                                {
                                    char file_type_8[256];
                                    split_path(player_search_source, 0, 0, file_name_9, file_type_8);
                                    print_to_text(message_text, error_format, version_text(), file_name_9, file_type_8, 2836);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        }
                        if (file != 0) {
                            close_file((s32)file);
                        }
                        return 0;
                    }
                    drive = 0;
                } else {
                    frame.name_length = 0;
                    if (write_file((u32)&frame.name_length, 4, 1, file) != 1) {
                        if (is_silent == 0) {
                            {
                                char file_name_10[256];
                                {
                                    char file_type_9[256];
                                    split_path(player_search_source, 0, 0, file_name_10, file_type_9);
                                    print_to_text(message_text, error_format, version_text(), file_name_10, file_type_9, 2841);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        }
                        if (file != 0) {
                            close_file((s32)file);
                        }
                        return 0;
                    }
                }
                second_nation_index = this->field_218;
                if (second_nation_index != -1) {
                    second_nation_offset = second_nation_index * 290;
                    frame.name_length = strlen((char *)(second_nation_offset + (s32)nations + 56)) + 1;
                    if (write_file((u32)&frame.name_length, 4, 1, file) != 1) {
                        if (is_silent == 0) {
                            {
                                char file_name_11[256];
                                {
                                    char file_type_10[256];
                                    split_path(player_search_source, 0, 0, file_name_11, file_type_10);
                                    print_to_text(message_text, error_format, version_text(), file_name_11, file_type_10, 2848);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        }
                        if (file != drive) {
                            close_file((s32)file);
                        }
                        return 0;
                    }
                    if (write_file(second_nation_offset + (s32)nations + 56, frame.name_length, 1, file) != 1) {
                        if (is_silent == 0) {
                            {
                                char file_name_12[256];
                                {
                                    char file_type_11[256];
                                    split_path(player_search_source, 0, 0, file_name_12, file_type_11);
                                    print_to_text(message_text, error_format, version_text(), file_name_12, file_type_11, 2849);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        }
                        if (file != drive) {
                            close_file((s32)file);
                        }
                        return 0;
                    }
                    drive = 0;
                } else {
                    frame.name_length = (s32)drive;
                    if (write_file((u32)&frame.name_length, 4, 1, file) != 1) {
                        if (is_silent == (s32)drive) {
                            {
                                char file_name_13[256];
                                {
                                    char file_type_12[256];
                                    split_path(player_search_source, drive, drive, file_name_13, file_type_12);
                                    print_to_text(message_text, error_format, version_text(), file_name_13, file_type_12, 2854);
                                }
                            }
                            show_message(error_title, message_text, (s32)drive);
                            left_button_down = 0;
                        }
                        if (file != drive) {
                            close_file((s32)file);
                        }
                        return 0;
                    }
                }
                if (write_file((s32)this + 659, 17, 1, file) != 1) {
                    if (is_silent == (s32)drive) {
                        {
                            char file_name_14[256];
                            {
                                char file_type_13[256];
                                split_path(player_search_source, drive, drive, file_name_14, file_type_13);
                                print_to_text(message_text, error_format, version_text(), file_name_14, file_type_13, 2858);
                            }
                        }
                        show_message(error_title, message_text, (s32)drive);
                        left_button_down = 0;
                    }
                } else {
                    value_2 = (s32)this + 400;
                    if (write_file(value_2, 4, 1, file) != 1) {
                        if (is_silent == (s32)drive) {
                            {
                                char file_name_15[256];
                                {
                                    char file_type_14[256];
                                    split_path(player_search_source, drive, drive, file_name_15, file_type_14);
                                    print_to_text(message_text, error_format, version_text(), file_name_15, file_type_14, 2861);
                                }
                            }
                            show_message(error_title, message_text, (s32)drive);
                            left_button_down = 0;
                        }
                    } else {
                        if (*(s32 *)value_2 > -1) {
                            write_file((s32)this->field_170, 0x51a8, 1, file);
                        }
                        append_file_signature(file, -0xd00000e);
                        close_file((s32)file);
                        split_path(file_name, drive, drive, (char *)((s32)this + 11), drive);
                        this->field_2a4 = 1;
                        this->field_2a8 = this->field_139 != 0;
                        this->field_2ac = 1;
                        return 1;
                    }
                }
            }
        }
        if (file != drive) {
            close_file((s32)file);
        }
        return 0;
    }
    return 0;
}

// fn_007b3d50 exact alone
#include "match.h"

struct Date {
    u8 b[8];
};
struct Money {
    u8 b[4];
};
struct Message {
    u8 b[224];
};
struct List {
    u8 b[14];
};
struct Text {
    u8 b[8];
};
struct Search {
    u8 b[79];
};
extern "C" u8 report_list[];  // g_00b74438
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" s32 allocate_object(s32);  // fn_00944cf1
#pragma pack(push, 1)
struct Big;
struct Reg {
    void append_item(s32, s16);  // fn_0068d0d0
    void append_item(Big *, s16);  // fn_0068d0d0
    void remove_matching_item(s32);  // fn_0068d1f0
};
struct Rec { s32 v; u8 pad[414]; };
struct Big {
    s32 id; Rec r[50];
    Big(s32 a) { id = a; for (s32 i = 0; i < 50; i++) { r[i].v = -1; } ((Reg *)report_list)->append_item((s32)this, 4); }
    ~Big() { ((Reg *)report_list)->remove_matching_item((s32)this); }
};
#pragma pack(pop)
struct T {
    u8 pad0[368]; Big *item; u8 pad1[28]; s32 key;
    void append_item(s32, s16);  // fn_0068d0d0
    void remove_matching_item(s32);  // fn_0068d1f0
    void set_report_club(s32);  // fn_007b3d50
};

void T::set_report_club(s32 club_index)
{
    if (item != 0 && club_index != key) {
        delete item;
        item = 0;
    }
    key = club_index;
    if (club_index > -1 && item == 0) {
        item = new Big(key);
    }
}

// fn_007b3e20 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
// number 0x00800000

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" s8 is_fog_enabled;
extern "C" u8 player_search_source[];
extern "C" u8 persons[];
extern "C" u8 message_text[];
extern "C" s32 fog_of_war;
extern "C" u8 game_date[];
extern "C" s16 game_year;
extern "C" s32 club_season_states;
extern "C" s32 injury_manager;
extern "C" u8 left_button_down[];
extern "C" s32 news_manager;
extern "C" s32 player_regen;
extern "C" s32 player_stats;
extern "C" s32 all_transfers;
s32 matches_person_identity(s32, s32, s32, s32, s32);  // fn_0053e990
s16 get_reputation_seen_by(s32, s32, s32);  // fn_005407e0
s32 get_player_strength_flags(s32, s32);  // fn_00546ab0
s8 has_enough_defenders(s32);  // fn_00549100
s8 has_enough_midfielders(s32);  // fn_00549200
s8 has_enough_attackers(s32);  // fn_005492c0
s8 has_hard_working_squad(s32);  // fn_005493c0
s8 has_fit_goalkeeper(s32);  // fn_00549470
s8 lacks_aerial_attackers(s32);  // fn_005494d0
s8 lacks_aerial_defenders(s32);  // fn_005495b0
s8 lacks_fast_defenders(s32);  // fn_00549690
s8 has_fast_attacker(s32);  // fn_00549770
s8 has_ball_winning_midfield(s32);  // fn_00549850
s8 has_creative_midfield(s32);  // fn_00549940
s8 get_squad_strength_level(s32, s32);  // fn_00549a30
s16 get_player_position_mask(s32);  // fn_005b7d20
void show_message(s32, s32, s32);  // fn_005e8290
void get_personality_flags(s32, s32, s32, s32);  // fn_007bd9d0
void fill_person_record(s32, s32);  // fn_007e4920
void write_person_record(s32, s32, s32);  // fn_007e5160
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" void sort_array(s32, s32, s32, s32);  // fn_00945333
void compare_entry_ids();  // fn_007bce50
void compare_two_keys();  // fn_007be640
struct Plain {
    s16 day, year;
    s32 leap;
    Plain add_days_to_date(s16);  // fn_0054c5b0
};
struct T {
    Date copy_date(s32);  // fn_00417c10
    s32 find_contract(s32);  // fn_004cf5a0
    Date add_days_to_date(s32);  // fn_0054c5b0
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    s32 get_fog_entry(s32);  // fn_005afde0
    void update_fog_by_scout(s32, s32);  // fn_005b09d0
    s8 get_injury_state(s32);  // fn_0062c400
    void set_value(s8, s32);  // fn_00785790
    void deliver_news(s32, s32, s32);  // fn_00785d40
    s8 get_retirement_flags(s32);  // fn_007a7eb0
    void start_scouting(s32, s32, s32, s32, s32);  // fn_007ae9c0
    void cancel_assignment();  // fn_007aee80
    void prune_results(s32);  // fn_007b1520
    u32 update_scouting();  // fn_007b3e20
    s8 get_recent_form_rating(s32);  // fn_007c1950
    double get_weighted_stat(s32, s8, s8, float);  // fn_007c1e30
    s32 is_work_permit_needed(s32, s32, s32);  // fn_008c7560
    s32 is_work_permit_refused(s32, s32, s32, s32, s32);  // fn_008c7950
};

#pragma optimize("p", on)
inline void *operator new(unsigned int, void *place) { return place; }

u32 T::update_scouting()
{
    u8 whole_frame[864];
    u8 text[24];
    PlayerSearch *self = (PlayerSearch *)((s32)this);
    u32 o_frame_0_plain[2];
    s8 o_frame_220__own;
    s32 average_stat_float;
    s32 recent_form_rating;
    s32 contract;
    s32 halfway_opposition_club;
    s32 halfway_competition_index;
    s32 halfway_nation_index;
    s32 count;
    s32 club;
    s8 halfway_news_priority;
    s32 assignment_duration;
    s32 days_scouted;
    s32 opposition_club;
    s32 club_2;
    s32 opposition_target_club_id;
    s8 squad_strength_level;
    s32 opponent;
    s32 person;
    s32 owner_offset_part;
    s32 people_table;
    s8 hard_working_squad;
    s8 ball_winning_midfield;
    s8 creative_midfield;
    s8 fast_attacker;
    s8 result;
    s8 result_2;
    s8 result_3;
    s8 fit_goalkeeper;
    s8 enough_midfielders;
    s8 enough_attackers;
    s8 enough_defenders;
    s32 memory;
    s32 count_2;
    s32 i;
    s32 shortlist_read_cursor;
    s32 count_3;
    s32 count_4;
    s32 shortlist_cursor;
    Person *person_2;
    SearchResultEntry *shortlisted_result;
    float number;
    double number_2;
    PlayerStats2 *rating_stats;
    double number_3;
    double number_4;
    double number_5;
    double weighted_stat;
    s8 attacker_rating;
    double weighted_stat_2;
    s32 consistency_flags;
    s8 consistency_rating;
    s32 pace_flags;
    s8 pace_rating;
    Player *work_check_player;
    s32 aerial_flags;
    s8 jumping_rating;
    Player *aerial_check_player;
    Player *side_check_player;
    s32 midfield_role_flags;
    s32 flags_before_midfield;
    Player *midfield_check_player;
    s32 attacker_role_flags;
    Player *attacker_check_player;
    Player *defender_check_player;
    StaffContracts *contract_2;
    s32 contract_3;
    Player *shortlisted_player;
    s32 count_5;
    s32 person_3;
    SearchResultEntry *counted_result;
    Player *counted_player;
    s32 opposition_target_argument;
    s32 final_youth_search;
    s8 final_region;
    s8 final_news_priority;
    s32 count_6;
    s32 club_3;
    s32 contract_4;
    s32 person_4;
    SearchResultEntry *clubmate_result;
    s32 clubmate_offset;
    s8 o_frame_0_plain_2;
    Person *scout;
    s32 work_permit_refused;
    Nation *clubmate_second_nation;
    s32 work_permit_needed;
    s32 clubmate_youth_search;
    s8 clubmate_region;
    s32 clubmate_club_id;
    s16 player_position_mask;
    s8 clubmate_age;
    s8 clubmate_news_priority;
    s8 clubmate_potential_grade;
    s32 clubmate_club;
    s32 contract_5;
    SearchResultEntry *picked_result;
    s32 result_4;
    s32 club_4;
    s32 contract_6;
    s32 person_5;
    s8 o_frame_220__own_2;
    s32 is_work_permit_refused_2;
    Nation *picked_second_nation;
    s32 is_work_permit_needed_2;
    s32 picked_competition_index;
    s32 picked_nation_index;
    s32 picked_club_id;
    s16 player_position_mask_2;
    s8 picked_age;
    s8 picked_potential_grade;
    s32 minimum_one_quota;
    s32 remaining_result_count;
    s32 count_7;
    SearchResultEntry *checked_result;
    s32 result_offset;
    s32 last_result_entry;
    s32 result_count_by_five;
    s32 results_end_base;
    s32 results_start;
    s32 removed_result_date;
    s32 last_result_date;
    Person *person_6;
    s32 candidate_owning_club;
    s32 candidate_nation;
    Club *candidate_club;
    Club *scout_club;
    s8 searched_region;
    s32 searched_nation_id;
    s32 fog_entry;
    s32 stored_result_count;
    s32 arrival_competition_index;
    s32 arrival_nation_index;
    s8 arrival_news_priority;
    s32 o_frame_0_plain_3;
    s32 scout_id;
    Held10 record;
    if (self->search_type != 4) {
        return 0;
    }
    scout_id = self->scout_index;
    if (scout_id > -1 && matches_person_identity(*(s32 *)persons + scout_id * 110, (s32)self->scout_first_name, (s32)self->scout_surname, (s32)self->scout_common_name, (s32)self + 388) != 0) {
        people_table = *(s32 *)persons;
        scout = (Person *)(people_table + self->scout_index * 110);
        if (scout != 0) {
            if (self->nation_index == -1 && self->region == -1 && self->competition_index == -1 && self->youth_search == 0 && (s32)self->opposition_club == 0) {
                return 0;
            }
            owner_offset_part = self->owner_id * 11;
            *(s32 *)((u8 *)&o_frame_0_plain + 4) = self->field_1b1;
            person = people_table + owner_offset_part * 10;
            o_frame_0_plain_3 = self->next_report_date;
            *(s32 *)&o_frame_0_plain = o_frame_0_plain_3;
            opponent = *(s32 *)(person + 57);
            if (*(s16 *)((u8 *)&o_frame_0_plain + 2) == game_year && (s16)o_frame_0_plain_3 == *(s16 *)game_date) {
                if (self->assignment_elapsed == 0) {
                    Message news(0x1389, 0);
                    arrival_news_priority = self->priority;
                    *&(*(s8 *)(whole_frame + 6)) = 1;
                    ((T *)(u32)(u8 *)&news)->set_value(0, arrival_news_priority);
                    write_person_record((s32)self + 372, (u32)(u8 *)&news, (u32)&(*(s8 *)(whole_frame + 6)));
                    arrival_nation_index = self->nation_index;
                    ((T *)(u32)(u8 *)&news)->set_value((*&(*(s8 *)(whole_frame + 6)))++, arrival_nation_index);
                    ((T *)(u32)(u8 *)&news)->set_value((*&(*(s8 *)(whole_frame + 6)))++, self->region);
                    arrival_competition_index = self->competition_index;
                    ((T *)(u32)(u8 *)&news)->set_value((*&(*(s8 *)(whole_frame + 6)))++, arrival_competition_index);
                    ((T *)(u32)(u8 *)&news)->set_value((*&(*(s8 *)(whole_frame + 6)))++, self->youth_search);
                    ((T *)news_manager)->deliver_news((u32)(u8 *)&news, *(s32 *)persons + self->owner_id * 110, 0);
                } else {
                    if (self->competition_index <= -1) {
                        assignment_duration = 8;
                        if ((s32)self->opposition_club != 0) {
                            assignment_duration = 1;
                        }
                    } else {
                        assignment_duration = 1;
                    }
                    club = 0;
                    ((T *)(s32)self)->prune_results(0);
                    stored_result_count = self->result_count;
                    club = 0;
                    if (stored_result_count != 0) {
                        if (stored_result_count > 0) {
                            result_offset = 0;
                            club = 0;
                            count_7 = 0;
                            do {
                                checked_result = (SearchResultEntry *)((s32)self->results + result_offset);
                                person_6 = (Person *)(*(s32 *)persons + checked_result->person_id * 110);
                                if (is_fog_enabled != 0) {
                                    fog_entry = ((T *)fog_of_war)->get_fog_entry(person);
                                    if (fog_entry != 0) {
                                        ((T *)fog_entry)->update_fog_by_scout((s32)person_6, (s32)scout);
                                    }
                                }
                                candidate_club = (Club *)((s32)person_6->club);
                                if (candidate_club != 0) {
                                    candidate_nation = (s32)candidate_club->nation;
                                    if (candidate_nation == 0) {
                                        candidate_nation = (s32)person_6->nation;
                                    }
                                } else {
                                    candidate_nation = (s32)person_6->nation;
                                }
                                scout_club = (Club *)((s32)scout->club);
                                if (scout_club != 0 && (s32)person_6->player != 0) {
                                    if ((s32)self->opposition_club == 0) {
                                        searched_nation_id = self->nation_index;
                                        if (searched_nation_id > -1 && candidate_nation != 0 && ((Nation *)candidate_nation)->id != searched_nation_id) {
                                            goto go_on_3;
                                        }
                                        searched_region = self->region;
                                        if ((searched_region <= -1 || candidate_nation == 0 || ((Nation *)candidate_nation)->actual_region == searched_region) && (self->youth_search == 0 || *(s8 *)((s32)person_6 + 24) < 20 && (candidate_nation != 0 && ((Nation *)candidate_nation)->actual_region == scout_club->nation->actual_region || checked_result->potential_rating > 0x9c40) && (s32)person_6->club == 0) && (candidate_nation != (s32)scout->club->nation || get_reputation_seen_by((s32)person_6, (s32)scout, 0) < 4000)) {
                                            candidate_owning_club = club_of((s32)person_6);
                                            if (candidate_owning_club == (s32)scout->club || ((T *)player_regen)->get_retirement_flags((s32)person_6) != 0) {
                                                goto go_on_3;
                                            }
                                        } else {
                                            goto go_on_3;
                                        }
                                    }
                                    if (((Bits0_1 *)((s32)checked_result + 32))->field != 0) {
                                        club++;
                                    }
                                } else {
                                    go_on_3:;
                                    results_start = (s32)self->results;
                                    result_count_by_five = self->result_count * 5;
                                    results_end_base = results_start + result_count_by_five * 8;
                                    last_result_entry = results_end_base + result_count_by_five - 45;
                                    *(s32 *)(results_start + result_offset) = *(s32 *)(results_end_base + result_count_by_five - 45);
                                    *(s32 *)(results_start + result_offset + 4) = *(s32 *)(last_result_entry + 4);
                                    ((SearchResultEntry *)(results_start + result_offset))->common_name_id = *(s32 *)(last_result_entry + 8);
                                    last_result_date = last_result_entry + 16;
                                    removed_result_date = results_start + result_offset + 16;
                                    ((SearchResultEntry *)(results_start + result_offset))->person_id = *(s32 *)(last_result_entry + 12);
                                    {
                                        {
                                            Date &unused_103 = *new (text) Date(((T *)removed_result_date)->copy_date(last_result_date));
                                        }
                                        ((T *)(results_start + result_offset + 24))->copy_date(last_result_entry + 24);
                                        ((SearchResultEntry *)(results_start + result_offset))->report_flags = *(s8 *)(last_result_entry + 32);
                                        ((SearchResultEntry *)(results_start + result_offset))->current_rating = *(s32 *)(last_result_entry + 33);
                                        ((SearchResultEntry *)(results_start + result_offset))->potential_rating = *(s32 *)(last_result_entry + 37);
                                        ((SearchResultEntry *)(results_start + result_offset))->current_stars = *(s8 *)(last_result_entry + 41);
                                        ((SearchResultEntry *)(results_start + result_offset))->potential_stars = *(s8 *)(last_result_entry + 42);
                                        ((SearchResultEntry *)(results_start + result_offset))->field_2b = *(s8 *)(last_result_entry + 43);
                                        ((SearchResultEntry *)(results_start + result_offset))->staff_note_rating = *(s8 *)(last_result_entry + 44);
                                        count_7--;
                                        self->result_count -= 1;
                                        result_offset -= 45;
                                    }
                                }
                                count_7++;
                                result_offset += 45;
                            } while (count_7 < self->result_count);
                        }
                        remaining_result_count = self->result_count;
                        if (remaining_result_count != 0) {
                            sort_array((s32)self->results, remaining_result_count, 45, (u32)compare_entry_ids);
                        } else {
                            free_memory((s32)self->results);
                            *(s32 *)((s32)self + 494) = 0;
                            self->result_capacity = 0;
                        }
                    }
                    if (self->assignment_elapsed < assignment_duration) {
                        memory = (random_below(50) + 75) * self->result_count / (assignment_duration * 100);
                    } else {
                        memory = club;
                    }
                    minimum_one_quota = memory;
                    if (memory <= 1) {
                        minimum_one_quota = 1;
                    }
                    if (minimum_one_quota < club) {
                        if (memory <= 1) {
                            memory = 1;
                        }
                    } else {
                        memory = club;
                    }
                    count = self->result_count - club;
                    if (memory > 0) {
                        contract = 0;
                        while (1) {
                            result_4 = random_below(self->result_count);
                            picked_result = (SearchResultEntry *)(result_4 * 45 + (s32)self->results);
                            person_5 = *(s32 *)persons + picked_result->person_id * 110;
                            contract_6 = ((T *)*(s32 *)&contract_manager_2)->find_contract(person_5);
                            *(s32 *)&found_contract = contract_6;
                            if (contract_6 != contract) {
                                club_4 = *(s32 *)&clubs + (s32)((StaffContracts *)contract_6)->club_index * 581;
                            } else {
                                club_4 = contract;
                            }
                            if (((Bits0_1 *)((s32)picked_result + 32))->field != 0) {
                                ((T *)((s32)picked_result + 24))->copy_date((u32)game_date);
                                picked_result->report_flags = picked_result->report_flags & 254;
                                memory--;
                                count++;
                                is_work_permit_needed_2 = ((T *)all_transfers)->is_work_permit_needed(person_5, (s32)scout->club, 1);
                                if (is_work_permit_needed_2 != contract) {
                                    is_work_permit_refused_2 = ((T *)all_transfers)->is_work_permit_refused(person_5, (s32)scout->club->nation, contract, contract, 1);
                                    if (is_work_permit_refused_2 != 0) {
                                        is_work_permit_refused_2 = 1;
                                    }
                                } else {
                                    is_work_permit_refused_2 = 1;
                                }
                                if ((s32)self->opposition_club == contract) {
                                    if (is_work_permit_refused_2 != contract || picked_result->current_stars < 5) {
                                        picked_potential_grade = picked_result->potential_stars;
                                        if (picked_potential_grade < 5 && picked_result->current_stars < 4 && picked_potential_grade < 4) {
                                            goto go_on_6;
                                        }
                                    }
                                    Message news_2(0x138b, 0);
                                    *&(*(s8 *)(whole_frame + 6)) = 0;
                                    picked_age = *(s8 *)(person_5 + 24);
                                    player_position_mask_2 = get_player_position_mask((s32)((Person *)person_5)->player);
                                    fill_person_record(person_5, (u32)(u8 *)&record);
                                    if (club_4 != 0) {
                                        picked_club_id = *(s32 *)club_4;
                                    } else {
                                        picked_club_id = -1;
                                    }
                                    ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, self->priority);
                                    write_person_record((s32)self + 372, (u32)(u8 *)&news_2, (u32)&(*(s8 *)(whole_frame + 6)));
                                    ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, picked_age);
                                    ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, player_position_mask_2);
                                    write_person_record((u32)(u8 *)&record, (u32)(u8 *)&news_2, (u32)&(*(s8 *)(whole_frame + 6)));
                                    ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, picked_club_id);
                                    ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, picked_result->current_stars);
                                    ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, picked_result->potential_stars);
                                    picked_nation_index = self->nation_index;
                                    ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, picked_nation_index);
                                    ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, self->region);
                                    picked_competition_index = self->competition_index;
                                    ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, picked_competition_index);
                                    ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, self->youth_search);
                                    ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                                    ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                                    ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                                    if (is_work_permit_needed_2 != 0) {
                                        ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 1);
                                        ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, is_work_permit_refused_2);
                                    } else {
                                        if (((Person *)person_5)->nation->group_membership != 2) {
                                            picked_second_nation = (Nation *)((s32)((Person *)person_5)->second_nation);
                                            if (picked_second_nation != 0 && picked_second_nation->group_membership == 2 && scout->club->nation->actual_region == 14) {
                                                ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 2);
                                            } else {
                                                ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                                            }
                                        } else {
                                            ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                                        }
                                        ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                                    }
                                    get_personality_flags(person_5, (s32)scout, (u32)&(*(s16 *)(whole_frame + 42)), (u32)&(*(s16 *)(whole_frame + 40)));
                                    ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *&(*(s16 *)(whole_frame + 42)));
                                    ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *&(*(s16 *)(whole_frame + 40)));
                                    ((T *)(u32)(u8 *)&news_2)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0x420e9);
                                    o_frame_220__own_2 = *&(*(s8 *)(whole_frame + 6));
                                    o_frame_220__own = o_frame_220__own_2;
                                    *&(*(s8 *)(whole_frame + 6)) = o_frame_220__own_2 + 1;
                                    ((T *)(u32)(u8 *)&news_2)->set_value(o_frame_220__own, get_player_strength_flags(person_5, club_4));
                                    ((T *)news_manager)->deliver_news((u32)(u8 *)&news_2, *(s32 *)persons + self->owner_id * 110, 0);
                                    contract = 0;
                                }
                                go_on_6:;
                                *(s32 *)((s32)self + 676) = contract;
                                contract_3 = ((T *)*(s32 *)&contract_manager_2)->find_contract(*(s32 *)persons + picked_result->person_id * 110);
                                *(s32 *)&found_contract = contract_3;
                                if (contract_3 != contract) {
                                    club = *(s32 *)&clubs + (s32)((StaffContracts *)contract_3)->club_index * 581;
                                    if (club != contract && self->result_count > contract) {
                                        clubmate_offset = contract;
                                        count_6 = contract;
                                        do {
                                            clubmate_result = (SearchResultEntry *)((s32)self->results + clubmate_offset);
                                            contract_5 = ((T *)*(s32 *)&contract_manager_2)->find_contract(*(s32 *)persons + clubmate_result->person_id * 110);
                                            *(s32 *)&found_contract = contract_5;
                                            if (contract_5 != contract) {
                                                clubmate_club = *(s32 *)&clubs + (s32)((StaffContracts *)contract_5)->club_index * 581;
                                            } else {
                                                clubmate_club = 0;
                                            }
                                            if (clubmate_club == club) {
                                                person_4 = *(s32 *)persons + clubmate_result->person_id * 110;
                                                contract_4 = ((T *)*(s32 *)&contract_manager_2)->find_contract(person_4);
                                                *(s32 *)&found_contract = contract_4;
                                                if (contract_4 != contract) {
                                                    club_3 = *(s32 *)&clubs + (s32)((StaffContracts *)contract_4)->club_index * 581;
                                                } else {
                                                    club_3 = contract;
                                                }
                                                if (((Bits0_1 *)((s32)clubmate_result + 32))->field != 0) {
                                                    ((T *)((s32)clubmate_result + 24))->copy_date((u32)game_date);
                                                    clubmate_result->report_flags = clubmate_result->report_flags & 254;
                                                    memory--;
                                                    count++;
                                                    work_permit_needed = ((T *)all_transfers)->is_work_permit_needed(person_4, (s32)scout->club, 1);
                                                    if (work_permit_needed != contract) {
                                                        work_permit_refused = ((T *)all_transfers)->is_work_permit_refused(person_4, (s32)scout->club->nation, contract, contract, 1);
                                                        if (work_permit_refused != 0) {
                                                            work_permit_refused = 1;
                                                        }
                                                    } else {
                                                        work_permit_refused = 1;
                                                    }
                                                    if ((s32)self->opposition_club == contract) {
                                                        if (work_permit_refused != contract || clubmate_result->current_stars < 5) {
                                                            clubmate_potential_grade = clubmate_result->potential_stars;
                                                            if (clubmate_potential_grade < 5 && clubmate_result->current_stars < 4 && clubmate_potential_grade < 4) {
                                                                goto go_on_9;
                                                            }
                                                        }
                                                        Message o_frame_3f8(0x138b, 0);
                                                        *&(*(s8 *)(whole_frame + 6)) = 0;
                                                        clubmate_age = *(s8 *)(person_4 + 24);
                                                        player_position_mask = get_player_position_mask((s32)((Person *)person_4)->player);
                                                        fill_person_record(person_4, (u32)(u8 *)&record);
                                                        if (club_3 != 0) {
                                                            clubmate_club_id = *(s32 *)club_3;
                                                        } else {
                                                            clubmate_club_id = -1;
                                                        }
                                                        clubmate_news_priority = self->priority;
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, clubmate_news_priority);
                                                        write_person_record((s32)self + 372, (u32)(u8 *)&o_frame_3f8, (u32)&(*(s8 *)(whole_frame + 6)));
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, clubmate_age);
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, player_position_mask);
                                                        write_person_record((u32)(u8 *)&record, (u32)(u8 *)&o_frame_3f8, (u32)&(*(s8 *)(whole_frame + 6)));
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, clubmate_club_id);
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, clubmate_result->current_stars);
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, clubmate_result->potential_stars);
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, self->nation_index);
                                                        clubmate_region = self->region;
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, clubmate_region);
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, self->competition_index);
                                                        clubmate_youth_search = self->youth_search;
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, clubmate_youth_search);
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                                                        if (work_permit_needed != 0) {
                                                            ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 1);
                                                            ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, work_permit_refused);
                                                        } else {
                                                            if (((Person *)person_4)->nation->group_membership != 2) {
                                                                clubmate_second_nation = (Nation *)((s32)((Person *)person_4)->second_nation);
                                                                if (clubmate_second_nation != 0 && clubmate_second_nation->group_membership == 2 && scout->club->nation->actual_region == 14) {
                                                                    ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 2);
                                                                } else {
                                                                    ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                                                                }
                                                            } else {
                                                                ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                                                            }
                                                            ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                                                        }
                                                        get_personality_flags(person_4, (s32)scout, (u32)&(*(s16 *)(whole_frame + 42)), (u32)&(*(s16 *)(whole_frame + 40)));
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *&(*(s16 *)(whole_frame + 42)));
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *&(*(s16 *)(whole_frame + 40)));
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0x420e9);
                                                        o_frame_0_plain_2 = *&(*(s8 *)(whole_frame + 6));
                                                        *(s8 *)&o_frame_0_plain = o_frame_0_plain_2;
                                                        *&(*(s8 *)(whole_frame + 6)) = o_frame_0_plain_2 + 1;
                                                        ((T *)(u32)(u8 *)&o_frame_3f8)->set_value(*(s32 *)&o_frame_0_plain, get_player_strength_flags(person_4, club_3));
                                                        ((T *)news_manager)->deliver_news((u32)(u8 *)&o_frame_3f8, *(s32 *)persons + self->owner_id * 110, 0);
                                                        contract = 0;
                                                    }
                                                    go_on_9:;
                                                    *(s32 *)((s32)self + 676) = contract;
                                                }
                                            }
                                            count_6++;
                                            clubmate_offset += 45;
                                        } while (count_6 < self->result_count);
                                    }
                                } else {
                                    club = contract;
                                }
                                if (memory <= contract) {
                                    break;
                                }
                            }
                        }
                    } else {
                        contract = 0;
                    }
                    days_scouted = self->assignment_elapsed;
                    if (days_scouted == assignment_duration) {
                        Message news_3(0x138a, contract);
                        final_news_priority = self->priority;
                        *&(*(s8 *)(whole_frame + 6)) = 1;
                        ((T *)(u32)(u8 *)&news_3)->set_value(contract, final_news_priority);
                        write_person_record((s32)self + 372, (u32)(u8 *)&news_3, (u32)&(*(s8 *)(whole_frame + 6)));
                        ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, count);
                        ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 1);
                        ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, self->nation_index);
                        final_region = self->region;
                        ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, final_region);
                        ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, self->competition_index);
                        final_youth_search = self->youth_search;
                        ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, final_youth_search);
                        ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, (s32)self->opposition_club);
                        opposition_target_argument = self->reported_opponent_id;
                        ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, opposition_target_argument);
                        opposition_target_club_id = self->reported_opponent_id;
                        club_2 = 0;
                        if (opposition_target_club_id != -1) {
                            club_2 = *(s32 *)&clubs + opposition_target_club_id * 581;
                            count_5 = 0;
                            if (self->result_count > 0) {
                                count_2 = 0;
                                do {
                                    counted_result = (SearchResultEntry *)((s32)self->results + count_5 * 45);
                                    person_3 = *(s32 *)persons + counted_result->person_id * 110;
                                    if (person_3 != 0) {
                                        counted_player = (Player *)((s32)((Person *)person_3)->player);
                                        if (counted_player != 0 && (counted_player->current_reputation > 0x1a5e && counted_result->current_stars == 3 || counted_result->current_stars > 3) && ((T *)all_transfers)->is_work_permit_needed(person_3, club, 0) == 0) {
                                            count_2++;
                                        }
                                    }
                                    count_5++;
                                } while (count_5 < self->result_count);
                                if (count_2 != 0) {
                                    memory = allocate(count_2 * 26);
                                    if (memory == 0) {
                                        {
                                            u8 file_name[256];
                                            u8 file_type[256];
                                            split_path((u32)player_search_source, 0, 0, (s32)file_name, (s32)file_type);
                                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 3442);
                                            show_message((u32)error_title, (u32)message_text, 0);
                                            *(s32 *)left_button_down = 0;
                                        }
                                        return 0;
                                    }
                                    count_3 = 0;
                                    if (self->result_count > 0) {
                                        shortlist_cursor = memory + 20;
                                        count_3 = 0;
                                        count_4 = 0;
                                        do {
                                            if (count_3 >= count_2) {
                                                break;
                                            }
                                            shortlisted_result = (SearchResultEntry *)(count_4 * 45 + (s32)self->results);
                                            person_2 = (Person *)(*(s32 *)persons + shortlisted_result->person_id * 110);
                                            if (person_2 != 0) {
                                                shortlisted_player = (Player *)((s32)person_2->player);
                                                if (shortlisted_player != 0 && (shortlisted_player->current_reputation > 0x1a5e && shortlisted_result->current_stars == 3 || shortlisted_result->current_stars > 3) && ((T *)all_transfers)->is_work_permit_needed((s32)person_2, club, 0) == 0) {
                                                    *(s32 *)(shortlist_cursor - 20) = ((SearchResultEntry *)((s32)self->results + count_4 * 45))->current_rating;
                                                    contract_2 = (StaffContracts *)(((T *)*(s32 *)&contract_manager_2)->find_contract((s32)person_2));
                                                    if (contract_2 != 0 && contract_2->happiness < 25) {
                                                        *(s32 *)(shortlist_cursor - 20) = 0;
                                                    }
                                                    *(s32 *)(shortlist_cursor - 16) = ((SearchResultEntry *)((s32)self->results + count_4 * 45))->person_id;
                                                    *(s32 *)(shortlist_cursor - 12) = (s32)((SearchResultEntry *)((s32)self->results + count_4 * 45))->field_0;
                                                    *(s32 *)(shortlist_cursor - 8) = (s32)((SearchResultEntry *)((s32)self->results + count_4 * 45))->second_name_id;
                                                    *(s32 *)(shortlist_cursor - 4) = ((SearchResultEntry *)((s32)self->results + count_4 * 45))->common_name_id;
                                                    *(s16 *)(shortlist_cursor + 4) = person_2->player->current_ability;
                                                    *(s32 *)shortlist_cursor = 0;
                                                    defender_check_player = (Player *)((s32)person_2->player);
                                                    if (defender_check_player != 0) {
                                                        if (defender_check_player->defender == 20) {
                                                            *(s32 *)shortlist_cursor = 512;
                                                        }
                                                        attacker_check_player = (Player *)((s32)person_2->player);
                                                        if (attacker_check_player->attacker == 20) {
                                                            if (attacker_check_player->central != 20) {
                                                                if (attacker_check_player->attacking_midfielder != 20 && attacker_check_player->midfielder != 20) {
                                                                    if (attacker_check_player->defender == 20 || attacker_check_player->defensive_midfielder == 20) {
                                                                        attacker_role_flags = *(s32 *)shortlist_cursor | 0x2000;
                                                                    } else {
                                                                        attacker_role_flags = *(s32 *)shortlist_cursor | 256;
                                                                    }
                                                                } else {
                                                                    attacker_role_flags = *(s32 *)shortlist_cursor | 0x1000;
                                                                }
                                                            } else {
                                                                attacker_role_flags = *(s32 *)shortlist_cursor | 256;
                                                            }
                                                            *(s32 *)shortlist_cursor = attacker_role_flags;
                                                        }
                                                        midfield_check_player = (Player *)((s32)person_2->player);
                                                        if (midfield_check_player->attacking_midfielder == 20 || midfield_check_player->defensive_midfielder == 20 || midfield_check_player->midfielder == 20) {
                                                            flags_before_midfield = *(s32 *)shortlist_cursor;
                                                            if (midfield_check_player->defender == 20) {
                                                                midfield_role_flags = flags_before_midfield | 0x2000;
                                                            } else {
                                                                midfield_role_flags = flags_before_midfield | 1024;
                                                            }
                                                            *(s32 *)shortlist_cursor = midfield_role_flags;
                                                            side_check_player = (Player *)((s32)person_2->player);
                                                            if (side_check_player->left_side == 20 || side_check_player->right_side == 20) {
                                                                *(s32 *)shortlist_cursor = *(s32 *)shortlist_cursor | 0x1000;
                                                            }
                                                        }
                                                        if (person_2->player->goalkeeper == 20) {
                                                            *(s32 *)shortlist_cursor = *(s32 *)shortlist_cursor | 2048;
                                                        }
                                                        aerial_check_player = (Player *)((s32)person_2->player);
                                                        jumping_rating = aerial_check_player->jumping;
                                                        if (jumping_rating > 18 && aerial_check_player->heading > 14 && aerial_check_player->strength > 15) {
                                                            aerial_flags = *(s32 *)shortlist_cursor | 32;
                                                            *(s32 *)shortlist_cursor = aerial_flags;
                                                        } else if (jumping_rating < 6) {
                                                            aerial_flags = *(s32 *)shortlist_cursor | 16;
                                                            *(s32 *)shortlist_cursor = aerial_flags;
                                                        }
                                                        work_check_player = (Player *)((s32)person_2->player);
                                                        if (work_check_player->work_rate > 14 && work_check_player->aggression > 10 && work_check_player->tackling > 14) {
                                                            *(s32 *)shortlist_cursor = *(s32 *)shortlist_cursor | 2;
                                                        }
                                                        pace_rating = person_2->player->pace;
                                                        if (pace_rating > 18) {
                                                            pace_flags = *(s32 *)shortlist_cursor | 4;
                                                            *(s32 *)shortlist_cursor = pace_flags;
                                                        } else if (pace_rating < 6) {
                                                            pace_flags = *(s32 *)shortlist_cursor | 8;
                                                            *(s32 *)shortlist_cursor = pace_flags;
                                                        }
                                                        consistency_rating = person_2->player->consistency;
                                                        if (consistency_rating > 15) {
                                                            consistency_flags = *(s32 *)shortlist_cursor | 0x80000;
                                                            *(s32 *)shortlist_cursor = consistency_flags;
                                                        } else if (consistency_rating < 5) {
                                                            consistency_flags = *(s32 *)shortlist_cursor | 0x400000;
                                                            *(s32 *)shortlist_cursor = consistency_flags;
                                                        }
                                                        if (person_2->player->leadership > 14) {
                                                            *(s32 *)shortlist_cursor = *(s32 *)shortlist_cursor | 128;
                                                        }
                                                        weighted_stat_2 = ((T *)player_stats)->get_weighted_stat((s32)person_2->player, 6, 1, 6.5);
                                                        if (weighted_stat_2 > 5.0) {
                                                            if (weighted_stat_2 > 1.0) {
                                                                *(double *)((u8 *)&(*(u8 (*)[16])(text + 8)) + 4) = weighted_stat_2;
                                                            } else {
                                                                *(s32 *)((u8 *)&(*(u8 (*)[16])(text + 8)) + 4) = 0;
                                                                *(s32 *)((u8 *)&(*(u8 (*)[16])(text + 8)) + 8) = 0x3ff00000;
                                                            }
                                                            weighted_stat = ((T *)player_stats)->get_weighted_stat((s32)person_2->player, 6, 2, 6.5);
                                                            number_5 = *(double *)((u8 *)&(*(u8 (*)[16])(text + 8)) + 4);
                                                            attacker_rating = person_2->player->attacker;
                                                            *(float *)&average_stat_float = number_5;
                                                            number_4 = weighted_stat / number_5;
                                                            if (attacker_rating > 15) {
                                                                if (number_4 < 0.25) {
                                                                    *(s32 *)shortlist_cursor = *(s32 *)shortlist_cursor | 0x200000;
                                                                } else if (number_4 > 0.65) {
                                                                    *(s32 *)shortlist_cursor = *(s32 *)shortlist_cursor | 0x100000;
                                                                }
                                                            }
                                                            ((T *)player_stats)->get_weighted_stat((s32)person_2->player, 6, 17, 6.5);
                                                            rating_stats = (PlayerStats2 *)player_stats;
                                                            if (rating_stats->rating_count != 0.0) {
                                                                number_2 = rating_stats->rating_total / rating_stats->rating_count;
                                                            } else {
                                                                number_2 = 6.8;
                                                            }
                                                            number = number_2;
                                                            *&recent_form_rating = ((T *)(s32)rating_stats)->get_recent_form_rating((s32)person_2->player);
                                                            number_3 = (double)*&recent_form_rating * 0.2;
                                                            if (number_3 > number + 0.25) {
                                                                *(s32 *)shortlist_cursor = *(s32 *)shortlist_cursor | 0x800000;
                                                            } else if (number_3 < number - 0.35) {
                                                                *(s32 *)shortlist_cursor = *(s32 *)shortlist_cursor | 0x1000000;
                                                            }
                                                        }
                                                        if (person_2->player->vision > 14) {
                                                            *(s32 *)shortlist_cursor = *(s32 *)shortlist_cursor | 1;
                                                        }
                                                        if (person_2->player->strength > 14) {
                                                            *(s32 *)shortlist_cursor = *(s32 *)shortlist_cursor | 0x4000;
                                                        }
                                                        if (*(s8 *)((s32)person_2 + 24) < 22 && person_2->player->current_reputation < 0x1676) {
                                                            *(s32 *)shortlist_cursor = *(s32 *)shortlist_cursor | 0x8000;
                                                        }
                                                        if (*(s8 *)((s32)person_2 + 24) > 34) {
                                                            *(s32 *)shortlist_cursor = *(s32 *)shortlist_cursor | 0x10000;
                                                        }
                                                        if (((T *)(u32)game_date)->get_days_since(*(s32 *)((s32)person_2 + 62), *(s32 *)((s32)person_2 + 66)) < 65) {
                                                            *(s32 *)shortlist_cursor = *(s32 *)shortlist_cursor | 0x20000;
                                                        }
                                                        if (((T *)injury_manager)->get_injury_state((s32)person_2) == 2) {
                                                            *(s32 *)shortlist_cursor = *(s32 *)shortlist_cursor | 0x40000;
                                                        }
                                                    }
                                                    count_3++;
                                                    shortlist_cursor += 26;
                                                }
                                            }
                                            count_4++;
                                        } while (count_4 < self->result_count);
                                    }
                                    if (count_3 != count_2) {
                                        {
                                            u8 file_name_1[256];
                                            u8 file_type_2[256];
                                            split_path((u32)player_search_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 3638);
                                            show_message((u32)error_title, (u32)message_text, 0);
                                            *(s32 *)left_button_down = 0;
                                        }
                                    }
                                    sort_array(memory, count_2, 26, (u32)compare_two_keys);
                                }
                                if (count_2 > 2) {
                                    count_2 = 2;
                                }
                            } else {
                                count_2 = 0;
                            }
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, count_2);
                            if (count_2 != 0) {
                                shortlist_read_cursor = memory;
                                for (i = 0; i < count_2; i = i + 1, shortlist_read_cursor = shortlist_read_cursor + 26) {
                                    if (i >= 2) {
                                        break;
                                    }
                                    ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s32 *)(shortlist_read_cursor + 8 - 8));
                                    ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s32 *)(shortlist_read_cursor + 8 - 4));
                                    ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s32 *)(shortlist_read_cursor + 8));
                                    ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s32 *)(shortlist_read_cursor + 8 + 4));
                                    ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s32 *)(shortlist_read_cursor + 8 + 8));
                                    ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s32 *)(shortlist_read_cursor + 8 + 12));
                                    ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s16 *)(shortlist_read_cursor + 8 + 16));
                                }
                                free_memory(memory);
                            }
                        }
                        if (self->reported_opponent_id != -1 && opponent != 0) {
                            enough_defenders = has_enough_defenders(club_2);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, enough_defenders);
                            enough_attackers = has_enough_attackers(club_2);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, enough_attackers);
                            enough_midfielders = has_enough_midfielders(club_2);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, enough_midfielders);
                            fit_goalkeeper = has_fit_goalkeeper(club_2);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, fit_goalkeeper);
                            result_3 = lacks_aerial_defenders(club_2);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, result_3);
                            result_2 = lacks_aerial_attackers(club_2);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, result_2);
                            result = lacks_fast_defenders(club_2);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, result);
                            fast_attacker = has_fast_attacker(club_2);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, fast_attacker);
                            creative_midfield = has_creative_midfield(club_2);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, creative_midfield);
                            ball_winning_midfield = has_ball_winning_midfield(club_2);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, ball_winning_midfield);
                            hard_working_squad = has_hard_working_squad(club_2);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, hard_working_squad);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s32 *)opponent);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, ((Club *)club_2)->reputation);
                            squad_strength_level = get_squad_strength_level(club_2, opponent);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, squad_strength_level);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, *(s8 *)(club_season_states + ((Club *)club_2)->id * 6 + 4));
                        } else {
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                            ((T *)(u32)(u8 *)&news_3)->set_value((*&(*(s8 *)(whole_frame + 6)))++, 0);
                        }
                        opposition_club = (s32)self->opposition_club;
                        if ((opposition_club == 0 || club_2 != 0) && self->result_count != 0) {
                            ((T *)news_manager)->deliver_news((u32)(u8 *)&news_3, *(s32 *)persons + self->owner_id * 110, 0);
                        } else {
                            ((T *)(s32)self)->start_scouting(self->nation_index, self->region, self->competition_index, self->youth_search, opposition_club);
                        }
                        if ((s32)self->opposition_club == 0) {
                            ((T *)(s32)self)->cancel_assignment();
                        }
                    } else if (days_scouted == assignment_duration / 2) {
                        Message news_4(0x138a, contract);
                        halfway_news_priority = self->priority;
                        *&(*(s8 *)(whole_frame + 6)) = 1;
                        ((T *)(u32)(u8 *)&news_4)->set_value(contract, halfway_news_priority);
                        write_person_record((s32)self + 372, (u32)(u8 *)&news_4, (u32)&(*(s8 *)(whole_frame + 6)));
                        ((T *)(u32)(u8 *)&news_4)->set_value((*&(*(s8 *)(whole_frame + 6)))++, count);
                        ((T *)(u32)(u8 *)&news_4)->set_value((*&(*(s8 *)(whole_frame + 6)))++, contract);
                        halfway_nation_index = self->nation_index;
                        ((T *)(u32)(u8 *)&news_4)->set_value((*&(*(s8 *)(whole_frame + 6)))++, halfway_nation_index);
                        ((T *)(u32)(u8 *)&news_4)->set_value((*&(*(s8 *)(whole_frame + 6)))++, self->region);
                        halfway_competition_index = self->competition_index;
                        ((T *)(u32)(u8 *)&news_4)->set_value((*&(*(s8 *)(whole_frame + 6)))++, halfway_competition_index);
                        ((T *)(u32)(u8 *)&news_4)->set_value((*&(*(s8 *)(whole_frame + 6)))++, self->youth_search);
                        halfway_opposition_club = (s32)self->opposition_club;
                        ((T *)(u32)(u8 *)&news_4)->set_value((*&(*(s8 *)(whole_frame + 6)))++, halfway_opposition_club);
                        ((T *)(u32)(u8 *)&news_4)->set_value((*&(*(s8 *)(whole_frame + 6)))++, self->reported_opponent_id);
                        ((T *)news_manager)->deliver_news((u32)(u8 *)&news_4, *(s32 *)persons + self->owner_id * 110, contract);
                    }
                }
                if (self->competition_index > -1) {
                    ((T *)((s32)self + 429))->copy_date((u32)&(((Plain *)((s32)self + 446))->add_days_to_date(2)));
                } else {
                    ((T *)((s32)self + 429))->copy_date((u32)&(((Plain *)(u32)game_date)->add_days_to_date((s16)(random_below(7) + 2))));
                }
                self->assignment_elapsed += 1;
            }
            return 1;
        }
    }
    return 0;
}

// fn_007b5be0 plays alone
#include "match.h"
#include "classes.h"

/* A scout who watches one person: after a match, a report on each of its players who plays like that person. */
#pragma pack(push, 1)
struct Two {
    u8 rest[24];
    Two *construct_dated_person();  // fn_00450d40
    Two() { construct_dated_person(); }
};
struct Report {
    Date date;
    u8 a[0x17];
    Two b, c;
    u8 d[0x17];
    s8 mark;
};
struct Clock {
    Date add_days_to_date(s32);  // fn_0054c5b0
};
struct Reports {
    s32 append_item(s32, s16);  // fn_0068d0d0
    s32 next_item();  // fn_0068d1b0
};
struct Staff {
    void find_interested_clubs(s32, s32);  // fn_007f9690
    s32 has_interest_in(s32, s32, s32);  // fn_007f8d70
};
struct Clubs {
    s32 find_contract(s32);  // fn_004cf5a0
};
struct Views {
    s32 get_fog_entry(s32);  // fn_005afde0
    void update_fog_by_scout(s32, s32);  // fn_005b09d0
};
struct Post {
    void record_match_appearances(s32, s32);  // fn_007bd310
};
struct T {
    s32 covers_nation(s32);  // fn_007b7490
    void report_on_player(s32, s32, s32, s8, s32, s32, s8);  // fn_007b62a0
    s32 watch_match_players(s32, s32, s32);  // fn_007b5be0
};
#pragma pack(pop)
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 player_search_source[];  // g_00a701b0
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 is_fog_enabled;  // g_009cc270
extern "C" s32 persons;  // g_00ae23bc
extern "C" s32 person_count;  // g_00ae2364
extern "C" s32 fog_of_war;  // g_00ae2a60
extern "C" s32 scout_manager;  // g_00b74448
extern "C" s32 left_button_down;  // g_00b67a34
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 print_to_text(s32, s32, ...);  // fn_00944c9f
s32 version_text();  // fn_0090d130
void show_message(s32, s32, s32);  // fn_005e8290
s32 matches_person_identity(s32, s32, s32, s32, s32);  // fn_0053e990
s16 get_reputation_seen_by(s32, s32, s32);  // fn_005407e0
#define AT(p, n) (*(s32 *)((s32)(p) + (n)))
#define BYTE(p, n) (*(s8 *)((s32)(p) + (n)))
#define PERSON(id) (persons + (id) * 110)

inline s32 before(const Date *a, const Date *b)
{
    return (u16)a->year < (u16)b->year || (u16)a->year == (u16)b->year && a->day < b->day;
}

s32 T::watch_match_players(s32 played, s32 sheet, s32 reports)
{
    Report report;
    Date other_a, other_b, other_c, other_d;
    List found;
    s32 free = 1, i;
    s8 side;
    if (played == 0 || sheet == 0) {
        char name[256], ending[256];
        split_path((s32)player_search_source, 0, 0, (s32)name, (s32)ending);
        print_to_text((s32)message_text, (s32)error_format, version_text(), (s32)name, (s32)ending, 0xef1);
        show_message((s32)error_title, (s32)message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 scout = PERSON(AT(this, 0)), nation = 0;
    if (AT(played, 0x18) != 0 && AT(AT(played, 0x18), 0x38) != 0) {
        nation = AT(AT(AT(played, 0x18), 0x38), 0x1f);
    }
    if (nation == 0) {
        nation = AT(AT(played, 0x1c), 0x53);
    }
    if (BYTE(this, 10) != 4 || AT(this, 0x180) <= -1) {
        return 0;
    }
    if (matches_person_identity(PERSON(AT(this, 0x180)), AT(this, 0x174), AT(this, 0x178), AT(this, 0x17c), (s32)this + 0x184) == 0) {
        return 0;
    }
    s32 model = PERSON(AT(this, 0x180));
    if (model == 0 || BYTE(sheet, 0x4c) != 0) {
        return 0;
    }
    if (AT(this, 0x190) > -1 && AT(this, 0x170) != 0 && (AT(played, 12) == AT(this, 0x190) || AT(played, 16) == AT(this, 0x190))) {
        ((Post *)AT(this, 0x170))->record_match_appearances(played, sheet);
    }
    Date today = *(Date *)game_date;
    if (before(&today, (Date *)((s32)this + 0x1a5))) {
        return 0;
    }
    if (before(&today, (Date *)((s32)this + 0x1ad)) && AT(this, 0x195) == -1) {
        return 0;
    }
    if (AT(this, 0x195) <= -1 || AT(played, 0) != AT(this, 0x195)) {
        if (covers_nation(nation) == 0) {
            return 0;
        }
        ((Staff *)scout_manager)->find_interested_clubs(AT(model, 0x39), (s32)&found);
        s16 *count = (s16 *)&found;
        if (*count == 0) {
            return 0;
        }
        AT(&found, 10) = AT(&found, 2);
        for (i = 0; i < *count; i++) {
            s32 one = ((Reports *)&found)->next_item();
            if (one == 0) {
                continue;
            }
            s32 home = AT(played, 0x1c), away = AT(played, 0x20);
            if (AT(one, 0x39) != home && AT(one, 0x39) != away && AT(one, 0x24) != home && AT(one, 0x24) != away) {
                continue;
            }
            for (side = 0; side < 2 && free; side++) {
                for (i = 0; free && i < 20; i++) {              /* the game counts with the same variable as the loop outside */
                    s32 id = AT(sheet, 0x190 + side * 0x625 + i * 0x49);
                    if (id != -1 && ((Staff *)scout_manager)->has_interest_in(PERSON(id), AT(model, 0x39), 1)) {
                        free = 0;
                    }
                }
            }
        }
        if (free) {
            return 0;
        }
    }
    ((Date *)((s32)this + 0x1a5))->copy_date(((Clock *)game_date)->add_days_to_date(1));
    for (side = 0; side < 2; side++) {
        s32 line = sheet + 0x190 + side * 0x625;
        for (s32 k = 0; k < 20; k++, line += 0x49) {
            if (k > 10 && BYTE(line, 0x32) == -1 || AT(line, 0) == -1) {
                continue;
            }
            s32 person = PERSON(AT(line, 0));
            if (person != 0 && AT(person, 0) >= person_count) {
                continue;
            }
            (*(s32 *)found_contract) = (*(Clubs **)contract_manager_2)->find_contract(person);
            s32 club = (*(s32 *)found_contract) != 0 ? *(s32 *)clubs + AT((*(s32 *)found_contract), 4) * 581 : 0;
            if (club == AT(model, 0x39) || AT(person, 0x61) == 0) {
                continue;
            }
            if (is_fog_enabled) {
                s32 view = ((Views *)fog_of_war)->get_fog_entry(scout);
                if (view != 0) {
                    ((Views *)view)->update_fog_by_scout(person, model);
                }
            }
            s32 known = ((Staff *)scout_manager)->has_interest_in(person, AT(model, 0x39), 0);
            if (known == 0 && (AT(this, 0x195) == -1 || AT(played, 0) != AT(this, 0x195)) && get_reputation_seen_by(person, model, 0) >= 4000) {
                continue;
            }
            s8 minutes;
            if (BYTE(sheet, 0x4c) != 0 && k < 11) {
                minutes = 90;
            } else {
                s8 came_on = BYTE(line, 0x32);
                if (k >= 11 && came_on == -1) {
                    continue;
                }
                minutes = BYTE(line, 0x34);
                if (minutes <= -1) {
                    minutes = BYTE(line, 0x30);
                }
                if (minutes <= -1) {
                    minutes = BYTE(sheet, 0x4d);
                }
                if (k >= 11) {
                    minutes -= came_on;
                }
                if (minutes < 15) {
                    continue;
                }
            }
            u8 rating = *(u8 *)(line + 0x35);
            s32 worth = (rating * 40 - 260) * minutes / 2, why;
            if (AT(this, 0x195) > -1 && AT(this, 0x195) == AT(played, 0)) {
                why = 0;
            } else if (known) {
                why = 1;
            } else if (rating >= 8) {
                why = 2;
            } else {
                continue;
            }
            report_on_player(person, (s32)&report, worth, why, played, sheet, side);
            if (report.mark > -1) {
                ((Reports *)reports)->append_item((s32)&report, sizeof(Report));
            }
        }
    }
    return 1;
}

// fn_007b62a0 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
struct Held10n18 { Held10 part; Date date_18; Held10n18() {} ~Held10n18() {} };
struct Held1bt28 {
    u8 gap[0x1b];
    Date date;
    u8 rest[0x5];
    Held1bt28() {}
    ~Held1bt28() {}
};

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" s8 is_fog_enabled;
extern "C" s32 RESERVE;
extern "C" u8 player_search_source[];
extern "C" u8 persons[];
extern "C" u8 message_text[];
extern "C" s32 finance_manager;
extern "C" s32 fixture_manager;
extern "C" s32 fog_of_war;
extern "C" u8 game_date[];
extern "C" u8 left_button_down[];
extern "C" s32 media_manager;
extern "C" s32 news_manager;
extern "C" s32 staff_note_manager;
extern "C" s32 scout_manager;
extern "C" s32 all_transfers;
s32 is_national_team(s32);  // fn_0053b900
s32 matches_person_identity(s32, s32, s32, s32, s32);  // fn_0053e990
s32 get_player_strength_flags(s32, s32);  // fn_00546ab0
void do_nothing_at_all();  // fn_005a8f60
s32 get_player_position_mask(s32);  // fn_005b7d20
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
s32 rate_player_for_position(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_006e2f20
s32 calculate_scouting_value(s32, s32, s32);  // fn_007bca90
void get_personality_flags(s32, s32, s32, s32);  // fn_007bd9d0
void fill_match_record(s32, s32, s32);  // fn_007e4750
void fill_person_record(s32, s32);  // fn_007e4920
void write_match_record(s32, s32, s32);  // fn_007e4de0
void write_person_record(s32, s32, s32);  // fn_007e5160
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void sort_array(s32, s32, s32, s32);  // fn_00945333
extern "C" s32 resize_memory_block(s32, s32);  // fn_00945667
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 search_sorted_array(s32, s32, s32, s32, s32);  // fn_00946464
void compare_entry_ids();  // fn_007bce50
struct T {
    Date copy_date(s32);  // fn_00417c10
    s32 find_contract(s32);  // fn_004cf5a0
    s32 calculate_asking_price(s32, s32, s32, s32, s32, s32);  // fn_004d1600
    s32 get_asking_price(s32, s32, s32);  // fn_004d42d0
    s64 get_transfer_funds(s32, s32, s32, s32, s32);  // fn_00598800
    s32 get_club_finances(s32);  // fn_005a0590
    s32 find_fixture(s32);  // fn_005ac7a0
    s32 get_fog_entry(s32);  // fn_005afde0
    void update_fog_by_scout(s32, s32);  // fn_005b09d0
    void add_transfer_bid_interest(s32, s32, s32, double);  // fn_00754740
    void set_value(s8, s32);  // fn_00785790
    void deliver_news(s32, s32, s32);  // fn_00785d40
    s32 find_staff_note(s32, s32);  // fn_00795750
    void report_on_player(Person *, MatchRecordSummary *, s32, s8, MatchFixture *, s32, s8);  // fn_007b62a0
    void mark_interest_dismissed(s32, s32);  // fn_007f9520
    double rate_player_interest(s32, s32, s32, s32, s32, s32);  // fn_00846920
    s32 can_afford_to_approach(s32, s32, s32, s32);  // fn_0084b6f0
    s32 is_work_permit_needed(s32, s32, s32);  // fn_008c7560
    s32 is_work_permit_refused(s32, s32, s32, s32, s32);  // fn_008c7950
};
#pragma pack(1)

#pragma optimize("p", on)
void T::report_on_player(Person *person, MatchRecordSummary *out_report, s32 bonus, s8 reason, MatchFixture *fixture, s32 match_sheet, s8 side)
{
    struct Frame {
        u8 unused_0[3];
        char cash_balance_copy_2[29];
        u8 unused_20[76];
        s16 part_6c;
        s16 part_6e;
        s32 part_70;
        u8 unused_74[620];
    } frame;
    PlayerSearch *self = (PlayerSearch *)((s32)this);
    u8 higher_rating_bar[8];
    u8 funds_for_player[8];
    u8 cash_balance_copy[8];
    s32 club;
    Person *scout;
    Nation *other_nationality;
    s32 reserve_match_flag;
    s32 searched_competition;
    s32 searched_nation;
    s32 potential_grade;
    s32 ability_grade;
    s32 current_club_id;
    s8 person_age;
    s8 search_priority;
    s32 sheet_club_index;
    s32 player_record;
    s32 zero_constant;
    Nation *second_nationality;
    s32 permit_refused_flag;
    s32 report_club_index;
    s32 work_permit_refused;
    s32 scout_club;
    s32 asking_price;
    s32 bidding_club;
    double required_funds;
    s32 finances_address;
    s32 afford_to_approach;
    s32 contract;
    s32 interested_club;
    s32 person_club;
    s32 new_result_count;
    s32 value_17;
    s32 staff_note;
    s32 new_entry;
    s32 potential_score;
    s32 score;
    double physical_penalised_score;
    double speed_penalised_score;
    double boosted_score;
    s32 score_before_noise;
    s32 bonus_less_noise;
    s32 entry_date_address;
    s32 resized_results;
    s32 grown_capacity;
    s32 old_capacity;
    s32 existing_entry;
    s32 entry_count;
    double lowest_rating_bar;
    double club_rating_real;
    double potential_score_real;
    s32 rating_club;
    double ability_score_real;
    s8 potential_speed_sum;
    s8 physical_sum;
    Player *player_attributes;
    s8 teamwork_rating;
    s8 work_rate_rating;
    double physical_penalised_potential;
    double speed_penalised_potential;
    s8 speed_total;
    double score_penalised_potential;
    s8 speed_sum;
    MatchFixture *fixture_2;
    s32 fog_entry;
    s32 scouting_club;
    s32 scout_index_copy;
    s8 unset8;
    Held10n18 built_entry;
    Held10 person_identity;
    Held0t1f match_summary;
    Held1bt28 approach_offer;
    scout_index_copy = self->scout_index;
    if (scout_index_copy > -1 && matches_person_identity(*(s32 *)persons + scout_index_copy * 110, (s32)self->scout_first_name, (s32)self->scout_surname, (s32)self->scout_common_name, (s32)self + 388) != 0) {
        scout = (Person *)(*(s32 *)persons + self->scout_index * 110);
    } else {
        scout = 0;
    }
    scouting_club = (s32)scout->club;
    *(s32 *)(frame.cash_balance_copy_2 + 17) = scouting_club;
    if (scouting_club == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)player_search_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x1015);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    } else {
        *(s32 *)(frame.cash_balance_copy_2 + 9) = *(s32 *)persons + self->owner_id * 110;
        if (out_report != 0) {
            out_report->field_66 = -1;
        }
        *(s32 *)(frame.cash_balance_copy_2 + 21) = calculate_scouting_value(scouting_club, 0, 0);
        if (*(s32 *)(frame.cash_balance_copy_2 + 21) < 1750) {
            *(s32 *)(frame.cash_balance_copy_2 + 21) = 1750;
        } else if (*(s32 *)(frame.cash_balance_copy_2 + 21) > 0x88b8) {
            *(s32 *)(frame.cash_balance_copy_2 + 21) = 0x88b8;
        }
        club = club_of((s32)person);
        player_record = (s32)person->player;
        if (player_record != 0) {
            ((T *)scout_manager)->mark_interest_dismissed((s32)person, scouting_club);
            if (is_fog_enabled != 0) {
                fog_entry = ((T *)fog_of_war)->get_fog_entry(*(s32 *)(frame.cash_balance_copy_2 + 9));
                if (fog_entry != 0) {
                    ((T *)fog_entry)->update_fog_by_scout((s32)person, (s32)scout);
                }
            }
            if (fixture != 0 && fixture->fixture_type == RESERVE) {
                fixture_2 = (MatchFixture *)(((T *)fixture_manager)->find_fixture((s32)fixture));
                if (fixture_2 != 0) {
                    fixture_2->fixture_priority = 2;
                }
            }
            bonus_less_noise = bonus - random_below(500);
            score_before_noise = bonus_less_noise + rate_player_for_position((s32)person, player_record, 0, 0, 0x1e80, 0, 0, (s32)scout, -1, 0, 0, 0, 0, 0, 0);
            score = score_before_noise + random_below(500);
            player_attributes = (Player *)((s32)person->player);
            *(s32 *)(frame.cash_balance_copy_2 + 9) = score;
            teamwork_rating = player_attributes->teamwork;
            speed_sum = player_attributes->pace + player_attributes->acceleration;
            work_rate_rating = player_attributes->work_rate;
            *(s8 *)(frame.cash_balance_copy_2 + 8) = speed_sum;
            physical_sum = work_rate_rating + teamwork_rating + player_attributes->strength + player_attributes->stamina + player_attributes->jumping;
            if (physical_sum > 75 && speed_sum > 30) {
                boosted_score = (double)*(s32 *)(frame.cash_balance_copy_2 + 9) * 1.2;
            } else if (physical_sum > 65 && speed_sum > 24) {
                boosted_score = (double)*(s32 *)(frame.cash_balance_copy_2 + 9) * 1.1;
            } else if (physical_sum > 50 && speed_sum > 24) {
                boosted_score = (double)*(s32 *)(frame.cash_balance_copy_2 + 9) * 1.05;
            } else {
                goto go_on;
            }
            score = (s32)boosted_score;
            speed_sum = *(s8 *)(frame.cash_balance_copy_2 + 8);
            *(s32 *)(frame.cash_balance_copy_2 + 9) = score;
            go_on:;
            if (speed_sum < 15) {
                speed_penalised_score = (double)*(s32 *)(frame.cash_balance_copy_2 + 9) * 0.75;
                score = (s32)speed_penalised_score;
                *(s32 *)(frame.cash_balance_copy_2 + 9) = score;
            } else if (speed_sum < 20) {
                speed_penalised_score = (double)*(s32 *)(frame.cash_balance_copy_2 + 9) * 0.95;
                score = (s32)speed_penalised_score;
                *(s32 *)(frame.cash_balance_copy_2 + 9) = score;
            }
            if (physical_sum < 25) {
                physical_penalised_score = (double)*(s32 *)(frame.cash_balance_copy_2 + 9) * 0.85;
                score = (s32)physical_penalised_score;
                *(s32 *)(frame.cash_balance_copy_2 + 9) = score;
            } else if (physical_sum < 40) {
                physical_penalised_score = (double)*(s32 *)(frame.cash_balance_copy_2 + 9) * 0.95;
                score = (s32)physical_penalised_score;
                *(s32 *)(frame.cash_balance_copy_2 + 9) = score;
            }
            if (*(s8 *)((s32)person + 24) > 34) {
                score = (s32)((double)*(s32 *)(frame.cash_balance_copy_2 + 9) * 0.85);
                *(s32 *)(frame.cash_balance_copy_2 + 9) = score;
            }
            if (*(s8 *)((s32)person + 24) < 25) {
                *(s32 *)(frame.cash_balance_copy_2 + 1) = bonus - random_below(500);
                *(s32 *)(frame.cash_balance_copy_2 + 1) += rate_player_for_position((s32)person, player_record, 0, 0, 0x1f00, 0, 0, (s32)scout, -1, 0, 0, 0, 0, 0, 0);
                *(s32 *)(frame.cash_balance_copy_2 + 1) += random_below(500);
                if (score < 0x1482) {
                    score_penalised_potential = (double)*(s32 *)(frame.cash_balance_copy_2 + 1) * 0.85;
                    *(s32 *)(frame.cash_balance_copy_2 + 1) = (s32)score_penalised_potential;
                } else if (score < 0x1b58 && *(s8 *)((s32)person + 24) > 19) {
                    score_penalised_potential = (double)*(s32 *)(frame.cash_balance_copy_2 + 1) * 0.9;
                    *(s32 *)(frame.cash_balance_copy_2 + 1) = (s32)score_penalised_potential;
                }
                speed_total = *(s8 *)(frame.cash_balance_copy_2 + 8);
                if (speed_total < 15) {
                    speed_penalised_potential = (double)*(s32 *)(frame.cash_balance_copy_2 + 1) * 0.75;
                    *(s32 *)(frame.cash_balance_copy_2 + 1) = (s32)speed_penalised_potential;
                } else if (speed_total < 24) {
                    speed_penalised_potential = (double)*(s32 *)(frame.cash_balance_copy_2 + 1) * 0.95;
                    *(s32 *)(frame.cash_balance_copy_2 + 1) = (s32)speed_penalised_potential;
                }
                if (physical_sum < 30) {
                    physical_penalised_potential = (double)*(s32 *)(frame.cash_balance_copy_2 + 1) * 0.75;
                    *(s32 *)(frame.cash_balance_copy_2 + 1) = (s32)physical_penalised_potential;
                } else if (physical_sum < 45) {
                    physical_penalised_potential = (double)*(s32 *)(frame.cash_balance_copy_2 + 1) * 0.9;
                    *(s32 *)(frame.cash_balance_copy_2 + 1) = (s32)physical_penalised_potential;
                }
                potential_speed_sum = *(s8 *)(frame.cash_balance_copy_2 + 8);
                if (physical_sum > 75 && potential_speed_sum > 30) {
                    *(s32 *)(frame.cash_balance_copy_2 + 1) = (s32)((double)*(s32 *)(frame.cash_balance_copy_2 + 1) * 1.2);
                } else if (physical_sum > 65 && potential_speed_sum > 24) {
                    *(s32 *)(frame.cash_balance_copy_2 + 1) = (s32)((double)*(s32 *)(frame.cash_balance_copy_2 + 1) * 1.1);
                } else if (physical_sum > 50 && potential_speed_sum > 24) {
                    *(s32 *)(frame.cash_balance_copy_2 + 1) = (s32)((double)*(s32 *)(frame.cash_balance_copy_2 + 1) * 1.05);
                }
            } else {
                *(s32 *)(frame.cash_balance_copy_2 + 1) = 0;
            }
            ability_score_real = (double)*(s32 *)(frame.cash_balance_copy_2 + 9);
            *(double *)(frame.cash_balance_copy_2 + 9) = ability_score_real;
            club_rating_real = (double)*(s32 *)(frame.cash_balance_copy_2 + 21);
            *(double *)(frame.cash_balance_copy_2 + 21) = club_rating_real;
            lowest_rating_bar = club_rating_real * 0.6;
            if ((ability_score_real > lowest_rating_bar || (double)*(s32 *)(frame.cash_balance_copy_2 + 1) > lowest_rating_bar || reason == 1) && (((T *)(s32)((TransferManager *)all_transfers)->player_search)->rate_player_interest((s32)person, *(s32 *)(frame.cash_balance_copy_2 + 17), 1, 0, 1, 0) >= 3.15 || reason == 1)) {
                fill_person_record((s32)person, (u32)(u8 *)&built_entry);
                ((T *)(u32)((u8 *)&built_entry + 24))->copy_date((u32)game_date);
                potential_score = *(s32 *)(frame.cash_balance_copy_2 + 1);
                staff_note = ((T *)staff_note_manager)->find_staff_note(*(s32 *)persons + self->owner_id * 110, (s32)person);
                if (staff_note != 0) {
                    value_17 = *(u8 *)(staff_note + 275);
                } else {
                    value_17 = 255;
                }
                rating_club = *(s32 *)(frame.cash_balance_copy_2 + 17);
                *(double *)higher_rating_bar = *(double *)(frame.cash_balance_copy_2 + 21) * 1.2;
                if (*(double *)(frame.cash_balance_copy_2 + 9) > *(double *)higher_rating_bar && score > *(s16 *)(rating_club + 128) * 2 + 0x31ce) {
                    ability_grade = 5;
                } else if (*(double *)(frame.cash_balance_copy_2 + 9) > *(double *)(frame.cash_balance_copy_2 + 21) && score > *(s16 *)(rating_club + 128) * 2 + 0x29fe) {
                    ability_grade = 4;
                } else if (*(double *)(frame.cash_balance_copy_2 + 21) * 0.8 < *(double *)(frame.cash_balance_copy_2 + 9)) {
                    ability_grade = 3;
                } else if (*(double *)(frame.cash_balance_copy_2 + 21) * 0.7 < *(double *)(frame.cash_balance_copy_2 + 9)) {
                    ability_grade = 2;
                } else {
                    ability_grade = 1;
                    if (*(double *)(frame.cash_balance_copy_2 + 9) <= lowest_rating_bar) {
                        ability_grade = 0;
                    }
                }
                potential_score_real = (double)*(s32 *)(frame.cash_balance_copy_2 + 1);
                if (potential_score_real > *(double *)higher_rating_bar && potential_score > *(s16 *)(rating_club + 128) * 2 + 0x31ce) {
                    potential_grade = 5;
                } else if (potential_score_real > *(double *)(frame.cash_balance_copy_2 + 21) && potential_score > *(s16 *)(rating_club + 128) * 2 + 0x2904) {
                    potential_grade = 4;
                } else if (potential_score_real > *(double *)(frame.cash_balance_copy_2 + 21) * 0.8) {
                    potential_grade = 3;
                } else if (potential_score_real > *(double *)(frame.cash_balance_copy_2 + 21) * 0.7) {
                    potential_grade = 2;
                } else {
                    potential_grade = 1;
                    if (potential_score_real <= lowest_rating_bar) {
                        potential_grade = 0;
                    }
                }
                entry_count = self->result_count;
                *(s32 *)(frame.cash_balance_copy_2 + 1) = 0;
                if (entry_count != 0) {
                    existing_entry = search_sorted_array((u32)(u8 *)&built_entry, (s32)self->results, entry_count, 45, (u32)compare_entry_ids);
                    if (existing_entry != 0) {
                        if (*(s8 *)(existing_entry + 41) == 5 || *(s8 *)(existing_entry + 42) == 5) {
                            *(s32 *)(frame.cash_balance_copy_2 + 1) = 1;
                        }
                        ((T *)(existing_entry + 24))->copy_date((u32)game_date);
                        *(s8 *)(existing_entry + 32) = *(s8 *)(existing_entry + 32);
                        *(s32 *)(existing_entry + 33) = score;
                        *(s32 *)(existing_entry + 37) = potential_score;
                        *(s8 *)(existing_entry + 41) = ability_grade;
                        *(s8 *)(existing_entry + 42) = potential_grade;
                        *(s8 *)(existing_entry + 44) = value_17;
                        goto go_on_7;
                    }
                }
                if ((s8)ability_grade == 0 && (s8)potential_grade == 0) {
                    goto go_on_8;
                }
                if (self->nation_index > -1 || self->competition_index > -1 || self->youth_search != 0 || self->region > -1) {
                    old_capacity = self->result_capacity;
                    if (self->result_count == old_capacity) {
                        grown_capacity = old_capacity + 250;
                        self->result_capacity = grown_capacity;
                        resized_results = resize_memory_block((s32)self->results, grown_capacity * 45);
                        *(s32 *)((s32)self + 494) = resized_results;
                        if (resized_results == 0) {
                            {
                                u8 file_name_1[256];
                                u8 file_type_2[256];
                                split_path((u32)player_search_source, resized_results, resized_results, (s32)file_name_1, (s32)file_type_2);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x1131);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            shut_down_game();
                            do_nothing_at_all();
                            exit_program(-1);
                        }
                    }
                    new_entry = self->result_count * 45 + (s32)self->results;
                    *(s32 *)new_entry = *(s32 *)&built_entry;
                    *(s32 *)(new_entry + 4) = *(s32 *)((u8 *)&built_entry + 4);
                    *(s32 *)(new_entry + 8) = *(s32 *)((u8 *)&built_entry + 8);
                    entry_date_address = new_entry + 16;
                    *(s32 *)(new_entry + 12) = *(s32 *)((u8 *)&built_entry + 12);
                    ((T *)entry_date_address)->copy_date((u32)((u8 *)&built_entry + 16));
                    ((T *)(new_entry + 24))->copy_date((u32)((u8 *)&built_entry + 24));
                    *(s8 *)(new_entry + 32) = 0;
                    *(s32 *)(new_entry + 33) = score;
                    *(s32 *)(new_entry + 37) = potential_score;
                    *(s8 *)(new_entry + 41) = ability_grade;
                    *(s8 *)(new_entry + 42) = potential_grade;
                    *(s8 *)(new_entry + 43) = unset8;
                    *(s8 *)(new_entry + 44) = value_17;
                    new_result_count = self->result_count += 1;
                    sort_array((s32)self->results, new_result_count, 45, (u32)compare_entry_ids);
                }
                go_on_7:;
                if (!((s8)ability_grade > 2)) {
                    go_on_8:;
                    if ((s8)potential_grade <= 2) {
                        goto go_on_10;
                    }
                }
                interested_club = *(s32 *)(frame.cash_balance_copy_2 + 17);
                *(s32 *)(frame.cash_balance_copy_2 + 9) = ((T *)finance_manager)->get_club_finances(interested_club);
                if (*(s32 *)(frame.cash_balance_copy_2 + 9) != 0 && is_national_team(interested_club) == 0 && random_below(-(person->player->current_reputation / 300) + 37) == 0) {
                    if (person->player->current_reputation <= random_below(2000) + 0x1388) {
                        person_club = (s32)person->club;
                        if (person_club == 0 || is_managed_by_human(person_club, 0, 1, 0, 0) == 0) {
                            goto go_on_10;
                        }
                    }
                    if (((T *)(s32)((TransferManager *)all_transfers)->player_search)->rate_player_interest((s32)person, interested_club, 1, 0, 1, 0) >= 3.15) {
                        club = club_unless_5((s32)person);
                        contract = ((T *)*(s32 *)&contract_manager_2)->find_contract((s32)person);
                        *(s32 *)((u8 *)&approach_offer + 11) = (s16)random_below(0x4e20);
                        *(s32 *)((u8 *)&approach_offer + 3) = (s16)random_below(0x9c40);
                        if (((T *)*(s32 *)(frame.cash_balance_copy_2 + 9))->get_transfer_funds((s32)person, 1, 0, 1, 0) <= 0 || *(s64 *)*(s32 *)(frame.cash_balance_copy_2 + 9) <= 0) {
                            *(s32 *)((u8 *)&approach_offer + 11) = -0x2710;
                        }
                        afford_to_approach = ((T *)(s32)((TransferManager *)all_transfers)->player_search)->can_afford_to_approach((u32)(u8 *)&approach_offer, contract, *(s32 *)(frame.cash_balance_copy_2 + 17), (u32)&frame.part_70);
                        if (club != 0 && afford_to_approach == 0) {
                            if (is_managed_by_human(club, afford_to_approach, 1, afford_to_approach, afford_to_approach) != 0) {
                                asking_price = ((T *)*(s32 *)&contract_manager_2)->get_asking_price(club, *(s32 *)(frame.cash_balance_copy_2 + 17), (s32)person);
                            } else {
                                asking_price = ((T *)*(s32 *)&contract_manager_2)->calculate_asking_price(club, *(s32 *)(frame.cash_balance_copy_2 + 17), (s32)person, 0, 1, 1);
                            }
                        } else {
                            asking_price = 0;
                        }
                        *(s32 *)(frame.cash_balance_copy_2 + 21) = asking_price;
                        finances_address = *(s32 *)(frame.cash_balance_copy_2 + 9);
                        required_funds = (double)*(s32 *)(frame.cash_balance_copy_2 + 21) * 0.75;
                        *(s64 *)funds_for_player = ((T *)finances_address)->get_transfer_funds((s32)person, 1, 0, 1, 0);
                        if ((double)*(s64 *)funds_for_player < required_funds) {
                            *(s64 *)cash_balance_copy = *(s64 *)finances_address;
                            if (!((double)*(s64 *)cash_balance_copy < required_funds)) {
                                bidding_club = *(s32 *)(frame.cash_balance_copy_2 + 17);
                                ((T *)media_manager)->add_transfer_bid_interest((s32)person, bidding_club, asking_price, ((T *)(s32)((TransferManager *)all_transfers)->player_search)->rate_player_interest((s32)person, bidding_club, 1, 0, 1, 0));
                            }
                        } else {
                            bidding_club = *(s32 *)(frame.cash_balance_copy_2 + 17);
                            ((T *)media_manager)->add_transfer_bid_interest((s32)person, bidding_club, asking_price, ((T *)(s32)((TransferManager *)all_transfers)->player_search)->rate_player_interest((s32)person, bidding_club, 1, 0, 1, 0));
                        }
                    }
                }
                go_on_10:;
                scout_club = *(s32 *)(frame.cash_balance_copy_2 + 17);
                *(s32 *)(frame.cash_balance_copy_2 + 17) = ((T *)all_transfers)->is_work_permit_needed((s32)person, scout_club, 1);
                if (*(s32 *)(frame.cash_balance_copy_2 + 17) != 0) {
                    work_permit_refused = ((T *)all_transfers)->is_work_permit_refused((s32)person, *(s32 *)(scout_club + 83), 0, 0, 1);
                    *(s32 *)(frame.cash_balance_copy_2 + 21) = 0;
                    if (work_permit_refused != 0) {
                        *(s32 *)(frame.cash_balance_copy_2 + 21) = 1;
                    }
                } else {
                    *(s32 *)(frame.cash_balance_copy_2 + 21) = 1;
                }
                if (reason != 0 && out_report != 0) {
                    if ((reason != 2 || (s8)ability_grade >= 4 || (s8)potential_grade >= 4) && (s32)scout->club != 0) {
                        out_report->field_66 = reason;
                        out_report->field_4f = self->priority;
                        out_report->field_59 = *(s8 *)((s32)person + 24);
                        out_report->field_5a = get_player_position_mask(player_record);
                        out_report->field_5c = ability_grade;
                        out_report->field_5d = potential_grade;
                        out_report->field_50 = *(s32 *)(s32)scout->club;
                        fill_person_record((s32)person, (s32)out_report + 31);
                        fill_person_record((s32)scout, (s32)out_report + 55);
                        if (fixture != 0) {
                            out_report->field_5e = 1;
                            out_report->field_62 = fixture->home_is_first_team == 0;
                            if (side != 0) {
                                report_club_index = *(s32 *)(match_sheet + 4);
                            } else {
                                report_club_index = *(s32 *)match_sheet;
                            }
                            fill_match_record((s32)fixture, *(s32 *)&clubs + report_club_index * 581, (s32)out_report);
                            zero_constant = 0;
                        } else {
                            zero_constant = 0;
                            out_report->field_5e = 0;
                        }
                        if (*(s32 *)(frame.cash_balance_copy_2 + 17) != zero_constant) {
                            permit_refused_flag = *(s32 *)(frame.cash_balance_copy_2 + 21);
                            out_report->field_58 = 1;
                            *(s32 *)((s32)out_report + 84) = permit_refused_flag;
                        } else if (person->nation->group_membership != 2) {
                            second_nationality = (Nation *)((s32)person->second_nation);
                            if ((s32)second_nationality != zero_constant && second_nationality->group_membership == 2 && scout->club->nation->actual_region == 14) {
                                out_report->field_58 = 2;
                                *(s32 *)((s32)out_report + 84) = zero_constant;
                            } else {
                                out_report->field_58 = 0;
                                *(s32 *)((s32)out_report + 84) = zero_constant;
                            }
                        } else {
                            out_report->field_58 = 0;
                            *(s32 *)((s32)out_report + 84) = zero_constant;
                        }
                    } else {
                        return;
                    }
                } else if (*(s32 *)(frame.cash_balance_copy_2 + 1) == 0 && (s32)self->opposition_club == 0 && ((s8)ability_grade >= 5 || (s8)potential_grade >= 5)) {
                    Message news_message(0x138b, 0);
                    person_age = *(s8 *)((s32)person + 24);
                    *(s8 *)frame.cash_balance_copy_2 = 0;
                    *(s32 *)(frame.cash_balance_copy_2 + 9) = get_player_position_mask(player_record);
                    fill_person_record((s32)person, (u32)(u8 *)&person_identity);
                    if (club != 0) {
                        current_club_id = *(s32 *)club;
                    } else {
                        current_club_id = -1;
                    }
                    if (fixture != 0) {
                        if (side != 0) {
                            sheet_club_index = *(s32 *)(match_sheet + 4);
                        } else {
                            sheet_club_index = *(s32 *)match_sheet;
                        }
                        fill_match_record((s32)fixture, *(s32 *)&clubs + sheet_club_index * 581, (u32)(u8 *)&match_summary);
                    }
                    search_priority = self->priority;
                    ((T *)(u32)(u8 *)&news_message)->set_value((*(s8 *)frame.cash_balance_copy_2)++, search_priority);
                    write_person_record((s32)self + 372, (u32)(u8 *)&news_message, (u32)frame.cash_balance_copy_2);
                    ((T *)(u32)(u8 *)&news_message)->set_value((*(s8 *)frame.cash_balance_copy_2)++, person_age);
                    ((T *)(u32)(u8 *)&news_message)->set_value((*(s8 *)frame.cash_balance_copy_2)++, *(s16 *)(frame.cash_balance_copy_2 + 9));
                    write_person_record((u32)(u8 *)&person_identity, (u32)(u8 *)&news_message, (u32)frame.cash_balance_copy_2);
                    ((T *)(u32)(u8 *)&news_message)->set_value((*(s8 *)frame.cash_balance_copy_2)++, current_club_id);
                    ((T *)(u32)(u8 *)&news_message)->set_value((*(s8 *)frame.cash_balance_copy_2)++, (s8)ability_grade);
                    ((T *)(u32)(u8 *)&news_message)->set_value((*(s8 *)frame.cash_balance_copy_2)++, (s8)potential_grade);
                    searched_nation = self->nation_index;
                    ((T *)(u32)(u8 *)&news_message)->set_value((*(s8 *)frame.cash_balance_copy_2)++, searched_nation);
                    ((T *)(u32)(u8 *)&news_message)->set_value((*(s8 *)frame.cash_balance_copy_2)++, self->region);
                    searched_competition = self->competition_index;
                    ((T *)(u32)(u8 *)&news_message)->set_value((*(s8 *)frame.cash_balance_copy_2)++, searched_competition);
                    ((T *)(u32)(u8 *)&news_message)->set_value((*(s8 *)frame.cash_balance_copy_2)++, self->youth_search);
                    ((T *)(u32)(u8 *)&news_message)->set_value((*(s8 *)frame.cash_balance_copy_2)++, fixture != 0);
                    if (fixture != 0 && fixture->home_is_first_team == 0) {
                        reserve_match_flag = 1;
                    } else {
                        reserve_match_flag = 0;
                    }
                    ((T *)(u32)(u8 *)&news_message)->set_value((*(s8 *)frame.cash_balance_copy_2)++, reserve_match_flag);
                    ((T *)(u32)(u8 *)&news_message)->set_value((*(s8 *)frame.cash_balance_copy_2)++, reason != 0);
                    if (*(s32 *)(frame.cash_balance_copy_2 + 17) != 0) {
                        ((T *)(u32)(u8 *)&news_message)->set_value((*(s8 *)frame.cash_balance_copy_2)++, 1);
                        ((T *)(u32)(u8 *)&news_message)->set_value((*(s8 *)frame.cash_balance_copy_2)++, *(s32 *)(frame.cash_balance_copy_2 + 21));
                    } else {
                        if (person->nation->group_membership != 2) {
                            other_nationality = (Nation *)((s32)person->second_nation);
                            if (other_nationality != 0 && other_nationality->group_membership == 2 && scout->club->nation->actual_region == 14) {
                                ((T *)(u32)(u8 *)&news_message)->set_value((*(s8 *)frame.cash_balance_copy_2)++, 2);
                            } else {
                                ((T *)(u32)(u8 *)&news_message)->set_value((*(s8 *)frame.cash_balance_copy_2)++, 0);
                            }
                        } else {
                            ((T *)(u32)(u8 *)&news_message)->set_value((*(s8 *)frame.cash_balance_copy_2)++, 0);
                        }
                        ((T *)(u32)(u8 *)&news_message)->set_value((*(s8 *)frame.cash_balance_copy_2)++, 0);
                    }
                    get_personality_flags((s32)person, (s32)scout, (u32)&frame.part_6e, (u32)&frame.part_6c);
                    ((T *)(u32)(u8 *)&news_message)->set_value((*(s8 *)frame.cash_balance_copy_2)++, *&frame.part_6e);
                    ((T *)(u32)(u8 *)&news_message)->set_value((*(s8 *)frame.cash_balance_copy_2)++, *&frame.part_6c);
                    if (fixture != 0) {
                        write_match_record((u32)(u8 *)&match_summary, (u32)(u8 *)&news_message, (u32)frame.cash_balance_copy_2);
                    }
                    ((T *)(u32)(u8 *)&news_message)->set_value((*(s8 *)frame.cash_balance_copy_2)++, 0x420e9);
                    ((T *)(u32)(u8 *)&news_message)->set_value((*(s8 *)frame.cash_balance_copy_2)++, get_player_strength_flags((s32)person, club));
                    ((T *)news_manager)->deliver_news((u32)(u8 *)&news_message, *(s32 *)persons + self->owner_id * 110, 0);
                }
                *(s32 *)((s32)self + 676) = 0;
            }
        }
    }
}

// fn_007b7490 exact
u32 PlayerSearch::covers_nation(Nation *nation)
{
    Club *club;
    Person *scout;
    Nation *club_nation;
    s32 scout_index = this->scout_index;
    if (scout_index > -1 && matches_person_identity(&persons[scout_index], this->scout_first_name, this->scout_surname, this->scout_common_name, (CompStats *)((s32)this + 388)) != 0) {
        scout = &persons[this->scout_index];
    } else {
        scout = 0;
    }
    if (this->search_type == 4 && scout != 0 && nation != 0) {
        club = scout->club;
        if (club != 0) {
            s32 out_youth = (s32)&this->youth_search;
            s32 out_region = (s32)&this->region;
            s32 out_nation = (s32)&this->nation_index;
            s32 out_club = (s32)&this->club_index;
            if (get_assignment(out_club, out_nation, out_region, (s32)&this->competition_index, out_youth, (s32)&this->opposition_club) != 0) {
                s32 club_index_2 = *(s32 *)out_club;
                if (club_index_2 > -1 && clubs[club_index_2].nation == nation) {
                    return 1;
                }
                s32 nation_index_2 = *(s32 *)out_nation;
                if (nation_index_2 > -1 && nation->id == nation_index_2) {
                    return 1;
                }
                s8 actual_region = *(s8 *)out_region;
                if (actual_region > -1 && nation->actual_region == actual_region) {
                    return 1;
                }
                if (*(s32 *)out_youth != 0 && nation->actual_region == actual_region) {
                    return 1;
                }
            } else {
                club_nation = club->nation;
                if (club_nation->group_membership == 2 && nation->group_membership == 2) {
                    return 1;
                }
                if (club_nation->actual_region == nation->actual_region) {
                    return 1;
                }
                if (is_foreign_player(scout, nation, 1) == 0) {
                    return 1;
                }
                if (((ScoutManager *)*(s32 *)&scout_manager)->can_club_afford_scouting(nation, club) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

// fn_007b7690 exact alone
#include "match.h"

struct Date {
    u8 b[8];
};
struct Money {
    u8 b[4];
};
struct Message {
    u8 b[224];
};
struct List {
    u8 b[14];
};
struct Text {
    u8 b[8];
};
struct Search {
    u8 b[79];
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 player_search_source[];  // g_00a701b0
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 report_list[];  // g_00b74438
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" s32 allocate_object(s32);  // fn_00944cf1
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct Big;
struct Reg {
    void append_item(Big *, s16);  // fn_0068d0d0
    void remove_matching_item(Big *);  // fn_0068d1f0
};
struct Big {
    u8 data[0x51a8];
    Big(const Big &o) { *this2() = *o.c(); ((Reg *)report_list)->append_item(this, 4); }
    ~Big() { ((Reg *)report_list)->remove_matching_item(this); }
    struct Raw { u8 d[0x51a8]; };
    Raw *this2() { return (Raw *)data; }
    const Raw *c() const { return (const Raw *)data; }
};
struct T {
    void append_item(s32, s16);  // fn_0068d0d0
    void remove_matching_item(s32);  // fn_0068d1f0
    void copy_search(s32);  // fn_007b7690
};

void T::copy_search(s32 source)
{
    s32 self = (s32)this;
    if (*(s32 *)(self + 494) != 0) {
        free_memory(*(s32 *)(self + 494));
        *(s32 *)(self + 494) = 0;
    }
    if (*(Big **)(self + 368) != 0) {
        delete *(Big **)(self + 368);
        *(s32 *)(self + 368) = 0;
    }
    memcpy((s32 *)self, (s32 *)source, 688);
    if (*(s32 *)(self + 498) > 0) {
        *(s32 *)(self + 494) = allocate(*(s32 *)(self + 498) * 45);
        if (*(s32 *)(self + 494) == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)player_search_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 0x127f);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_at_all();
            exit_program(-1);
        }
        if (*(s32 *)(self + 502) > 0) {
            memcpy((s32 *)*(s32 *)(self + 494), (s32 *)*(s32 *)(source + 494), *(s32 *)(self + 502) * 45);
        }
    }
    if (*(s32 *)(self + 368) != 0) {
        *(Big **)(self + 368) = new Big(**(Big **)(source + 368));
    }
}

// fn_007b7840 plays alone
#include "game.h"
struct Held10t19 { u8 gap[0x10]; Date date; u8 rest[0x1]; Held10t19() {} ~Held10t19() {} };
#pragma pack(1)
void before() {}

u32 write_search_started_news(NewsObject *news_item, s32 part, s32 value)
{
    struct Frame {
        u8 unused[3];
        u8 text[5];
        u8 unused_2[28];
        char out[200];
        char text_ec[200];
        u8 unused_3[524];
    } frame;
    s32 result;
    s32 youth;
    PlayerSearch *scout_search;
    s32 scout_index;
    s32 person_index;
    Competition *competition;
    s32 competition_index;
    PlayerSearch *scout_search_2;
    s32 scout_index_2;
    s32 person_index_2;
    s32 person_index_3;
    s32 nation_offset;
    s32 nation_index;
    PlayerSearch *scout_search_3;
    s32 scout_index_3;
    s32 person_index_4;
    Person *scout;
    PlayerSearch *scout_search_4;
    PlayerSearch *scout_search_5;
    s32 scout_index_4;
    s32 person_index_5;
    Competition *competition_2;
    s32 scout_index_5;
    s32 person_index_6;
    s32 nation_offset_2;
    Held10t19 person_ref;
    if (news_item == 0 || value == 0) {
        REPORT_ERROR(player_search_source, 0x12a5);
    } else {
        *(s8 *)frame.text = 1;
        *(s8 *)&frame.text[1] = news_item->get_value(0);
        read_person_record(news_item, (u32)frame.text, (s32 *)&person_ref);
        nation_index = news_item->get_value((*(s8 *)frame.text)++);
        *(s8 *)((u8 *)&person_ref + 24) = news_item->get_value((*(s8 *)frame.text)++);
        competition_index = news_item->get_value((*(s8 *)frame.text)++);
        youth = news_item->get_value((*(s8 *)frame.text)++);
        ((CompUtil *)value)->clear_comp_text();
        if (part != 0) {
            format_name_by_indexes((Club *)*(s32 *)&person_ref, (Club *)*(s32 *)((u8 *)&person_ref + 4), (char *)*(s32 *)((u8 *)&person_ref + 8), frame.text_ec, 200, 1, *(s32 *)((u8 *)&person_ref + 12));
            if (nation_index > -1) {
                nation_offset_2 = nation_index * 290;
                get_nation_adjective((Nation *)(nation_offset_2 + (s32)nations), frame.out, 200, 1);
                format_text(text_buffer, search_started_news_text_1, ((Nation *)(nation_offset_2 + (s32)nations))->name_gender, ((Nation *)(nation_offset_2 + (s32)nations))->name_gender, frame.text_ec, frame.out);
                ((CompText *)value)->set_text(text_buffer);
                person_index_6 = *(s32 *)((u8 *)&person_ref + 12);
                if (person_index_6 > -1 && matches_person_identity(&persons[person_index_6], (Club *)*(s32 *)&person_ref, (Club *)*(s32 *)((u8 *)&person_ref + 4), (char *)*(s32 *)((u8 *)&person_ref + 8), (CompStats *)((u8 *)&person_ref + 16)) != 0) {
                    ((CompText *)value)->add_replacement(frame.text_ec, 2007, (s32)&persons[*(s32 *)((u8 *)&person_ref + 12)]);
                    scout_search_5 = ((ScoutManager *)*(s32 *)&scout_manager)->get_scout_search(*(s8 *)&frame.text[1], 0);
                    scout_index_5 = scout_search_5->scout_index;
                    if (scout_index_5 > -1 && matches_person_identity(&persons[scout_index_5], scout_search_5->scout_first_name, scout_search_5->scout_surname, scout_search_5->scout_common_name, (CompStats *)((s32)scout_search_5 + 388)) != 0) {
                        scout = &persons[scout_search_5->scout_index];
                        if (scout == &persons[*(s32 *)((u8 *)&person_ref + 12)]) {
                            ((CompText *)value)->add_replacement(frame.out, 2020, *(s8 *)&frame.text[1]);
                            result = 1;
                            return result;
                        }
                        result = 1;
                        return result;
                    }
                } else {
                    result = 1;
                    return result;
                }
            } else {
                if (*(s8 *)((u8 *)&person_ref + 24) > -1) {
                    get_region_name(*(s8 *)((u8 *)&person_ref + 24), frame.out, 200, 1);
                    format_text(text_buffer, search_started_news_text_2, 100, 100, frame.text_ec, frame.out);
                } else {
                    if (competition_index > -1) {
                        competition_2 = &competitions[competition_index];
                        strcpy(frame.out, competition_2->name);
                        format_text(text_buffer, search_started_news_text_3, competition_2->name_gender, competition_2->name_gender, frame.text_ec, frame.out);
                        ((CompText *)value)->set_text(text_buffer);
                        person_index_5 = *(s32 *)((u8 *)&person_ref + 12);
                        if (person_index_5 > -1 && matches_person_identity(&persons[person_index_5], (Club *)*(s32 *)&person_ref, (Club *)*(s32 *)((u8 *)&person_ref + 4), (char *)*(s32 *)((u8 *)&person_ref + 8), (CompStats *)((u8 *)&person_ref + 16)) != 0) {
                            ((CompText *)value)->add_replacement(frame.text_ec, 2007, (s32)&persons[*(s32 *)((u8 *)&person_ref + 12)]);
                            scout_search_4 = ((ScoutManager *)*(s32 *)&scout_manager)->get_scout_search(*(s8 *)&frame.text[1], 0);
                            scout_index_4 = scout_search_4->scout_index;
                            if (scout_index_4 > -1 && matches_person_identity(&persons[scout_index_4], scout_search_4->scout_first_name, scout_search_4->scout_surname, scout_search_4->scout_common_name, (CompStats *)((s32)scout_search_4 + 388)) != 0) {
                                scout = &persons[scout_search_4->scout_index];
                                if (scout == &persons[*(s32 *)((u8 *)&person_ref + 12)]) {
                                    ((CompText *)value)->add_replacement(frame.out, 2020, *(s8 *)&frame.text[1]);
                                    result = 1;
                                    return result;
                                }
                                result = 1;
                                return result;
                            }
                            goto go_on;
                        }
                        result = 1;
                        return result;
                    }
                    if (youth == 0) {
                        REPORT_ERROR(player_search_source, 0x133e);
                        result = 0;
                        return result;
                    }
                    format_text(frame.out, search_started_news_text_4);
                    format_text(text_buffer, search_started_news_text_5, frame.text_ec, frame.out);
                }
                ((CompText *)value)->set_text(text_buffer);
                person_index_4 = *(s32 *)((u8 *)&person_ref + 12);
                if (person_index_4 > -1 && matches_person_identity(&persons[person_index_4], (Club *)*(s32 *)&person_ref, (Club *)*(s32 *)((u8 *)&person_ref + 4), (char *)*(s32 *)((u8 *)&person_ref + 8), (CompStats *)((u8 *)&person_ref + 16)) != 0) {
                    ((CompText *)value)->add_replacement(frame.text_ec, 2007, (s32)&persons[*(s32 *)((u8 *)&person_ref + 12)]);
                    scout_search_3 = ((ScoutManager *)*(s32 *)&scout_manager)->get_scout_search(*(s8 *)&frame.text[1], 0);
                    scout_index_3 = scout_search_3->scout_index;
                    if (scout_index_3 > -1 && matches_person_identity(&persons[scout_index_3], scout_search_3->scout_first_name, scout_search_3->scout_surname, scout_search_3->scout_common_name, (CompStats *)((s32)scout_search_3 + 388)) != 0) {
                        scout = &persons[scout_search_3->scout_index];
                        if (scout == &persons[*(s32 *)((u8 *)&person_ref + 12)]) {
                            ((CompText *)value)->add_replacement(frame.out, 2020, *(s8 *)&frame.text[1]);
                            result = 1;
                            return result;
                        }
                        result = 1;
                        return result;
                    }
                } else {
                    result = 1;
                    return result;
                }
            }
        } else {
            if (nation_index > -1) {
                nation_offset = nation_index * 290;
                get_nation_adjective((Nation *)(nation_offset + (s32)nations), frame.out, 200, 1);
                format_text(text_buffer, search_started_news_text_6, ((Nation *)(nation_offset + (s32)nations))->name_gender, ((Nation *)(nation_offset + (s32)nations))->name_gender, frame.out);
                ((CompText *)value)->set_text(text_buffer);
                person_index_3 = *(s32 *)((u8 *)&person_ref + 12);
                if (person_index_3 > -1 && matches_person_identity(&persons[person_index_3], (Club *)*(s32 *)&person_ref, (Club *)*(s32 *)((u8 *)&person_ref + 4), (char *)*(s32 *)((u8 *)&person_ref + 8), (CompStats *)((u8 *)&person_ref + 16)) != 0) {
                    scout_search = ((ScoutManager *)*(s32 *)&scout_manager)->get_scout_search(*(s8 *)&frame.text[1], 0);
                } else {
                    result = 1;
                    return result;
                }
            } else {
                if (*(s8 *)((u8 *)&person_ref + 24) > -1) {
                    get_region_name(*(s8 *)((u8 *)&person_ref + 24), frame.out, 200, 1);
                    format_text(text_buffer, search_started_news_text_7, 100, 100, frame.out);
                    ((CompText *)value)->set_text(text_buffer);
                    person_index_2 = *(s32 *)((u8 *)&person_ref + 12);
                    if (person_index_2 > -1 && matches_person_identity(&persons[person_index_2], (Club *)*(s32 *)&person_ref, (Club *)*(s32 *)((u8 *)&person_ref + 4), (char *)*(s32 *)((u8 *)&person_ref + 8), (CompStats *)((u8 *)&person_ref + 16)) != 0) {
                        scout_search_2 = ((ScoutManager *)*(s32 *)&scout_manager)->get_scout_search(*(s8 *)&frame.text[1], 0);
                        scout_index_2 = scout_search_2->scout_index;
                        if (scout_index_2 > -1 && matches_person_identity(&persons[scout_index_2], scout_search_2->scout_first_name, scout_search_2->scout_surname, scout_search_2->scout_common_name, (CompStats *)((s32)scout_search_2 + 388)) != 0) {
                            scout = &persons[scout_search_2->scout_index];
                            if (scout == &persons[*(s32 *)((u8 *)&person_ref + 12)]) {
                                ((CompText *)value)->add_replacement(frame.out, 2020, *(s8 *)&frame.text[1]);
                                result = 1;
                                return result;
                            }
                            result = 1;
                            return result;
                        }
                        goto go_on;
                    }
                    result = 1;
                    return result;
                }
                if (competition_index > -1) {
                    competition = &competitions[competition_index];
                    strcpy(frame.out, competition->name);
                    format_text(text_buffer, search_started_news_text_8, competition->name_gender, competition->name_gender, frame.out);
                    ((CompText *)value)->set_text(text_buffer);
                    person_index = *(s32 *)((u8 *)&person_ref + 12);
                    if (person_index > -1 && matches_person_identity(&persons[person_index], (Club *)*(s32 *)&person_ref, (Club *)*(s32 *)((u8 *)&person_ref + 4), (char *)*(s32 *)((u8 *)&person_ref + 8), (CompStats *)((u8 *)&person_ref + 16)) != 0) {
                        scout_search = ((ScoutManager *)*(s32 *)&scout_manager)->get_scout_search(*(s8 *)&frame.text[1], 0);
                    } else {
                        result = 1;
                        return result;
                    }
                } else {
                    if (youth == 0) {
                        REPORT_ERROR(player_search_source, 0x139f);
                        result = 0;
                        return result;
                    }
                    format_text(text_buffer, search_started_news_text_9);
                    ((CompText *)value)->set_text(text_buffer);
                    result = 1;
                    return result;
                }
            }
            scout_index = scout_search->scout_index;
            if (scout_index > -1 && matches_person_identity(&persons[scout_index], scout_search->scout_first_name, scout_search->scout_surname, scout_search->scout_common_name, (CompStats *)((s32)scout_search + 388)) != 0) {
                scout = &persons[scout_search->scout_index];
                if (scout == &persons[*(s32 *)((u8 *)&person_ref + 12)]) {
                    ((CompText *)value)->add_replacement(frame.out, 2020, *(s8 *)&frame.text[1]);
                    result = 1;
                    return result;
                }
                result = 1;
                return result;
            }
        }
        go_on:;
        scout = 0;
        if (scout == &persons[*(s32 *)((u8 *)&person_ref + 12)]) {
            ((CompText *)value)->add_replacement(frame.out, 2020, *(s8 *)&frame.text[1]);
            result = 1;
            return result;
        }
        result = 1;
        return result;
    }
    result = 0;
    return result;
}

// fn_007b81f0 plays alone
#include "game.h"
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
namespace here {
    void get_region_name(u8, s32, s32, u8);  // fn_00616f20
}
void before() {}

void write_scouting_report_news(NewsObject *news_item, s32 part, CompText *comp_text)
{
    char mentioned_name[200];
    char opposition_entries[132];
    char scout_name[200];
    char area_name[200];
    char value_cursor_and_search[8];
    s8 mentioned_count;
    u8 opposition_form[24];
    char mentioned_person_ids[20];
    s32 club_index;
    s32 is_club_search;
    s32 is_finished;
    s32 youth_search;
    PlayerSearch *region_search;
    s32 region_scout_index;
    s32 region_title_person_id;
    s32 title_region_gender;
    Competition *title_region_competition;
    s32 region;
    s32 competition_title_person_id;
    s8 competition_index;
    PlayerSearch *title_search;
    s32 title_scout_index;
    s32 nation_title_person_id;
    s32 title_nation_offset;
    s32 nation_index;
    PlayerSearch *opposition_search;
    s32 opposition_scout_index;
    s32 opposition_person_id;
    s32 entries_left;
    s32 mentioned_index;
    Person *mentioned_person;
    s32 entry_person_id;
    s32 entry_read_address;
    s32 *mentioned_cursor;
    s32 opposition_entry_count;
    Club *scouted_club;
    Club *club_table_3;
    Person *current_scout;
    PlayerSearch *shared_body_search;
    s32 shared_body_scout_index;
    s32 shared_body_person_id;
    s32 players_found;
    Person *assigned_scout;
    s32 region_body_person_id;
    s32 ongoing_region_gender;
    Competition *body_region_competition;
    s32 finished_region_gender;
    Person *nation_body_scout;
    PlayerSearch *nation_body_search;
    s32 nation_body_scout_index;
    s32 nation_body_person_id;
    s32 ongoing_nation_gender;
    s32 body_nation_offset;
    s32 finished_nation_gender;
    s32 opposition_club_index;
    s32 values_left;
    s32 entry_write_address;
    Held10 person_record;
    *(s32 *)&opposition_form[16] = 0;
    if (news_item == 0 || comp_text == 0) {
        REPORT_ERROR(player_search_source, 0x13c5);
    } else {
        value_cursor_and_search[0] = 1;
        value_cursor_and_search[1] = news_item->get_value(0);
        read_person_record(news_item, (u32)value_cursor_and_search, (s32 *)&person_record);
        players_found = news_item->get_value(value_cursor_and_search[0]++);
        is_finished = news_item->get_value(value_cursor_and_search[0]++);
        nation_index = news_item->get_value(value_cursor_and_search[0]++);
        competition_index = news_item->get_value(value_cursor_and_search[0]++);
        region = news_item->get_value(value_cursor_and_search[0]++);
        youth_search = news_item->get_value(value_cursor_and_search[0]++);
        is_club_search = news_item->get_value(value_cursor_and_search[0]++);
        club_index = news_item->get_value(value_cursor_and_search[0]++);
        opposition_entry_count = news_item->get_value(value_cursor_and_search[0]++);
        if (is_club_search != 0) {
            if (opposition_entry_count > 0) {
                *(s32 *)&opposition_form[20] = opposition_entry_count;
                entry_write_address = (u32)((u8 *)&opposition_entries + 4);
                do {
                    *(s32 *)(entry_write_address - 4) = news_item->get_value(value_cursor_and_search[0]++);
                    *(s32 *)entry_write_address = news_item->get_value(value_cursor_and_search[0]++);
                    *(s32 *)(entry_write_address + 4) = news_item->get_value(value_cursor_and_search[0]++);
                    *(s32 *)(entry_write_address + 8) = news_item->get_value(value_cursor_and_search[0]++);
                    *(s32 *)(entry_write_address + 12) = news_item->get_value(value_cursor_and_search[0]++);
                    *(s32 *)(entry_write_address + 16) = news_item->get_value(value_cursor_and_search[0]++);
                    *(s16 *)(entry_write_address + 20) = news_item->get_value(value_cursor_and_search[0]++);
                    entry_write_address += 26;
                    values_left = *(s32 *)&opposition_form[20] -= 1;
                } while (values_left != 0);
            }
            *(s8 *)&opposition_form[1] = news_item->get_value(value_cursor_and_search[0]++);
            *(s8 *)opposition_form = news_item->get_value(value_cursor_and_search[0]++);
            *(s8 *)&opposition_form[2] = news_item->get_value(value_cursor_and_search[0]++);
            *(s8 *)&opposition_form[10] = news_item->get_value(value_cursor_and_search[0]++);
            *(s8 *)&opposition_form[5] = news_item->get_value(value_cursor_and_search[0]++);
            *(s8 *)&opposition_form[6] = news_item->get_value(value_cursor_and_search[0]++);
            *(s8 *)&opposition_form[7] = news_item->get_value(value_cursor_and_search[0]++);
            *(s8 *)&opposition_form[9] = news_item->get_value(value_cursor_and_search[0]++);
            *(s8 *)&opposition_form[3] = news_item->get_value(value_cursor_and_search[0]++);
            *(s8 *)&opposition_form[4] = news_item->get_value(value_cursor_and_search[0]++);
            *(s8 *)&opposition_form[11] = news_item->get_value(value_cursor_and_search[0]++);
            opposition_club_index = news_item->get_value(value_cursor_and_search[0]++);
            news_item->get_value(value_cursor_and_search[0]++);
            *(s8 *)&opposition_form[20] = news_item->get_value(value_cursor_and_search[0]++);
            *(s8 *)&opposition_form[12] = news_item->get_value(value_cursor_and_search[0]++);
            club_table_3 = clubs;
            scouted_club = &club_table_3[club_index];
            *(s32 *)&opposition_form[16] = (s32)&club_table_3[opposition_club_index];
        } else {
            *(s8 *)&opposition_form[1] = 0;
            *(s8 *)opposition_form = 0;
            *(s8 *)&opposition_form[2] = 0;
            *(s8 *)&opposition_form[10] = 0;
            *(s8 *)&opposition_form[5] = 0;
            *(s8 *)&opposition_form[6] = 0;
            *(s8 *)&opposition_form[7] = 0;
            *(s8 *)&opposition_form[9] = 0;
            *(s8 *)&opposition_form[3] = 0;
            *(s8 *)&opposition_form[4] = 0;
            *(s8 *)&opposition_form[11] = 0;
            *(s8 *)&opposition_form[20] = 0;
            scouted_club = 0;
        }
        ((CompUtil *)comp_text)->clear_comp_text();
        if (part != 0) {
            format_name_by_indexes((Club *)*(s32 *)&person_record, (Club *)*(s32 *)((u8 *)&person_record + 4), (char *)*(s32 *)((u8 *)&person_record + 8), scout_name, 200, 1, *(s32 *)((u8 *)&person_record + 12));
            if (nation_index > -1) {
                body_nation_offset = nation_index * 290;
                get_nation_adjective((Nation *)(body_nation_offset + (s32)nations), area_name, 200, 1);
                if (is_finished != 0) {
                    if (players_found == 0) {
                        format_text(text_buffer, scouting_report_news_text_1, ((Nation *)(body_nation_offset + (s32)nations))->name_gender, ((Nation *)(body_nation_offset + (s32)nations))->name_gender, scout_name, area_name);
                    } else {
                        finished_nation_gender = ((Nation *)(body_nation_offset + (s32)nations))->name_gender;
                        if (players_found == 1) {
                            format_text(text_buffer, scouting_report_news_text_2, finished_nation_gender, finished_nation_gender, scout_name, area_name);
                        } else {
                            format_text(text_buffer, scouting_report_news_text_3, finished_nation_gender, finished_nation_gender, scout_name, area_name, players_found);
                        }
                    }
                } else {
                    if (players_found == 0) {
                        format_text(text_buffer, scouting_report_news_text_4, ((Nation *)(body_nation_offset + (s32)nations))->name_gender, ((Nation *)(body_nation_offset + (s32)nations))->name_gender, scout_name, area_name);
                    } else {
                        ongoing_nation_gender = ((Nation *)(body_nation_offset + (s32)nations))->name_gender;
                        if (players_found == 1) {
                            format_text(text_buffer, scouting_report_news_text_5, ongoing_nation_gender, ongoing_nation_gender, scout_name, area_name);
                        } else {
                            format_text(text_buffer, scouting_report_news_text_6, ongoing_nation_gender, ongoing_nation_gender, scout_name, players_found, area_name);
                        }
                    }
                }
                comp_text->set_text(text_buffer);
                nation_body_person_id = *(s32 *)((u8 *)&person_record + 12);
                if (nation_body_person_id > -1 && matches_person_identity(&persons[nation_body_person_id], (Club *)*(s32 *)&person_record, (Club *)*(s32 *)((u8 *)&person_record + 4), (char *)*(s32 *)((u8 *)&person_record + 8), (CompStats *)((u8 *)&person_record + 16)) != 0) {
                    comp_text->add_replacement(scout_name, 2007, (s32)&persons[*(s32 *)((u8 *)&person_record + 12)]);
                    nation_body_search = ((ScoutManager *)*(s32 *)&scout_manager)->get_scout_search(value_cursor_and_search[1], 0);
                    nation_body_scout_index = nation_body_search->scout_index;
                    if (nation_body_scout_index > -1 && matches_person_identity(&persons[nation_body_scout_index], nation_body_search->scout_first_name, nation_body_search->scout_surname, nation_body_search->scout_common_name, (CompStats *)((s32)nation_body_search + 388)) != 0) {
                        nation_body_scout = &persons[nation_body_search->scout_index];
                    } else {
                        nation_body_scout = 0;
                    }
                    if (nation_body_scout == &persons[*(s32 *)((u8 *)&person_record + 12)]) {
                        comp_text->add_replacement(area_name, 2020, value_cursor_and_search[1]);
                    }
                }
                return;
            }
            if (competition_index > -1) {
                here::get_region_name(competition_index, (u32)area_name, 200, 1);
                if (is_finished != 0) {
                    if (players_found == 0) {
                        format_text(text_buffer, scouting_report_news_text_7, 100, 100, scout_name, area_name);
                    } else if (players_found == 1) {
                        format_text(text_buffer, scouting_report_news_text_8, 100, 100, scout_name, area_name);
                    } else {
                        format_text(text_buffer, scouting_report_news_text_9, 100, 100, scout_name, area_name, players_found);
                    }
                } else if (players_found == 0) {
                    format_text(text_buffer, scouting_report_news_text_10, 100, 100, scout_name, area_name);
                } else if (players_found == 1) {
                    format_text(text_buffer, scouting_report_news_text_11, 100, 100, scout_name, area_name);
                } else {
                    format_text(text_buffer, scouting_report_news_text_12, 100, 100, scout_name, players_found, area_name);
                }
            } else {
                if (region > -1) {
                    body_region_competition = &competitions[region];
                    strcpy(area_name, body_region_competition->name);
                    if (is_finished != 0) {
                        if (players_found == 0) {
                            format_text(text_buffer, scouting_report_news_text_13, body_region_competition->name_gender, body_region_competition->name_gender, scout_name, area_name);
                        } else {
                            finished_region_gender = body_region_competition->name_gender;
                            if (players_found == 1) {
                                format_text(text_buffer, scouting_report_news_text_14, finished_region_gender, finished_region_gender, scout_name, area_name);
                            } else {
                                format_text(text_buffer, scouting_report_news_text_15, finished_region_gender, finished_region_gender, scout_name, area_name, players_found);
                            }
                        }
                    } else {
                        if (players_found == 0) {
                            format_text(text_buffer, scouting_report_news_text_16, body_region_competition->name_gender, body_region_competition->name_gender, scout_name, area_name);
                        } else {
                            ongoing_region_gender = body_region_competition->name_gender;
                            if (players_found == 1) {
                                format_text(text_buffer, scouting_report_news_text_17, ongoing_region_gender, ongoing_region_gender, scout_name, area_name);
                            } else {
                                format_text(text_buffer, scouting_report_news_text_18, ongoing_region_gender, ongoing_region_gender, scout_name, players_found, area_name);
                            }
                        }
                    }
                    comp_text->set_text(text_buffer);
                    region_body_person_id = *(s32 *)((u8 *)&person_record + 12);
                    if (region_body_person_id > -1 && matches_person_identity(&persons[region_body_person_id], (Club *)*(s32 *)&person_record, (Club *)*(s32 *)((u8 *)&person_record + 4), (char *)*(s32 *)((u8 *)&person_record + 8), (CompStats *)((u8 *)&person_record + 16)) != 0) {
                        comp_text->add_replacement(scout_name, 2007, (s32)&persons[*(s32 *)((u8 *)&person_record + 12)]);
                        region_search = ((ScoutManager *)*(s32 *)&scout_manager)->get_scout_search(value_cursor_and_search[1], 0);
                        goto otherwise_3;
                    }
                    return;
                }
                if (youth_search != 0) {
                    format_text(area_name, scouting_report_news_text_19);
                    if (is_finished != 0) {
                        if (players_found == 0) {
                            format_text(text_buffer, scouting_report_news_text_20, scout_name, area_name);
                        } else {
                            if (players_found == 1) {
                                format_text(text_buffer, scouting_report_news_text_21, scout_name, area_name);
                            } else {
                                format_text(text_buffer, scouting_report_news_text_22, scout_name, area_name, players_found);
                            }
                        }
                    } else {
                        if (players_found == 0) {
                            format_text(text_buffer, scouting_report_news_text_23, scout_name, area_name);
                        } else {
                            if (players_found == 1) {
                                format_text(text_buffer, scouting_report_news_text_24, scout_name, area_name);
                            } else {
                                format_text(text_buffer, scouting_report_news_text_25, scout_name, players_found, area_name);
                            }
                        }
                    }
                } else {
                    if (is_club_search == 0) {
                        REPORT_ERROR(player_search_source, 0x1570);
                        return;
                    }
                    strcpy(area_name, clubs[club_index].short_name);
                    mentioned_count = 0;
                    write_opposition_report(text_buffer, (Club *)*(s32 *)&opposition_form[16], scouted_club, *(s32 *)&opposition_form[20], (OppositionForm *)opposition_form, opposition_entry_count, (MatchFixture *)opposition_entries, (u32)mentioned_person_ids, (u32)&mentioned_count);
                    comp_text->set_text(text_buffer);
                    if (opposition_entry_count > 0) {
                        *(s32 *)&opposition_form[16] = opposition_entry_count;
                        entry_read_address = (u32)((u8 *)&opposition_entries + 4);
                        do {
                            mentioned_cursor = (s32 *)mentioned_person_ids;
                            for (mentioned_index = 0; mentioned_index < mentioned_count; mentioned_index = mentioned_index + 1, mentioned_cursor = mentioned_cursor + 1) {
                                entry_person_id = ((s32 *)entry_read_address)[0];
                                if (entry_person_id < 0 || entry_person_id > person_count) {
                                    REPORT_ERROR(player_search_source, 0x1540);
                                } else if (entry_person_id == *mentioned_cursor) {
                                    mentioned_person = &persons[entry_person_id];
                                    format_name_by_indexes((Club *)((s32 *)entry_read_address)[1], (Club *)((s32 *)entry_read_address)[2], (char *)((s32 *)entry_read_address)[3], mentioned_name, 200, 1, entry_person_id);
                                    if (matches_person_identity(mentioned_person, (Club *)((s32 *)entry_read_address)[1], (Club *)((s32 *)entry_read_address)[2], (char *)((s32 *)entry_read_address)[3], 0) != 0) {
                                        comp_text->add_replacement(mentioned_name, 2007, (s32)mentioned_person);
                                    }
                                }
                            }
                            entry_read_address += 26;
                            entries_left = *(s32 *)&opposition_form[16] -= 1;
                        } while (entries_left != 0);
                    }
                    opposition_person_id = *(s32 *)((u8 *)&person_record + 12);
                    if (opposition_person_id > -1 && matches_person_identity(&persons[opposition_person_id], (Club *)*(s32 *)&person_record, (Club *)*(s32 *)((u8 *)&person_record + 4), (char *)*(s32 *)((u8 *)&person_record + 8), (CompStats *)((u8 *)&person_record + 16)) != 0) {
                        comp_text->add_replacement(scout_name, 2007, (s32)&persons[*(s32 *)((u8 *)&person_record + 12)]);
                        opposition_search = ((ScoutManager *)*(s32 *)&scout_manager)->get_scout_search(value_cursor_and_search[1], 0);
                        opposition_scout_index = opposition_search->scout_index;
                        if (opposition_scout_index > -1 && matches_person_identity(&persons[opposition_scout_index], opposition_search->scout_first_name, opposition_search->scout_surname, opposition_search->scout_common_name, (CompStats *)((s32)opposition_search + 388)) != 0) {
                            assigned_scout = &persons[opposition_search->scout_index];
                            if (assigned_scout == &persons[*(s32 *)((u8 *)&person_record + 12)]) {
                                comp_text->add_replacement(area_name, 2020, value_cursor_and_search[1]);
                                return;
                            }
                            return;
                        }
                        assigned_scout = 0;
                        if (assigned_scout == &persons[*(s32 *)((u8 *)&person_record + 12)]) {
                            comp_text->add_replacement(area_name, 2020, value_cursor_and_search[1]);
                            return;
                        }
                        return;
                    }
                    return;
                }
            }
            comp_text->set_text(text_buffer);
            shared_body_person_id = *(s32 *)((u8 *)&person_record + 12);
            if (shared_body_person_id > -1 && matches_person_identity(&persons[shared_body_person_id], (Club *)*(s32 *)&person_record, (Club *)*(s32 *)((u8 *)&person_record + 4), (char *)*(s32 *)((u8 *)&person_record + 8), (CompStats *)((u8 *)&person_record + 16)) != 0) {
                comp_text->add_replacement(scout_name, 2007, (s32)&persons[*(s32 *)((u8 *)&person_record + 12)]);
                shared_body_search = ((ScoutManager *)*(s32 *)&scout_manager)->get_scout_search(value_cursor_and_search[1], 0);
                shared_body_scout_index = shared_body_search->scout_index;
                if (shared_body_scout_index > -1 && matches_person_identity(&persons[shared_body_scout_index], shared_body_search->scout_first_name, shared_body_search->scout_surname, shared_body_search->scout_common_name, (CompStats *)((s32)shared_body_search + 388)) != 0) {
                    current_scout = &persons[shared_body_search->scout_index];
                    if (current_scout == &persons[*(s32 *)((u8 *)&person_record + 12)]) {
                        comp_text->add_replacement(area_name, 2020, value_cursor_and_search[1]);
                        return;
                    }
                    return;
                }
                current_scout = 0;
                if (current_scout == &persons[*(s32 *)((u8 *)&person_record + 12)]) {
                    comp_text->add_replacement(area_name, 2020, value_cursor_and_search[1]);
                    return;
                }
                return;
            }
            return;
        }
        if (nation_index > -1) {
            title_nation_offset = nation_index * 290;
            get_nation_adjective((Nation *)(title_nation_offset + (s32)nations), area_name, 200, 1);
            if (is_finished != 0) {
                format_text(text_buffer, scouting_report_news_text_26, ((Nation *)(title_nation_offset + (s32)nations))->name_gender, ((Nation *)(title_nation_offset + (s32)nations))->name_gender, area_name);
            } else {
                format_text(text_buffer, scouting_report_news_text_27, ((Nation *)(title_nation_offset + (s32)nations))->name_gender, ((Nation *)(title_nation_offset + (s32)nations))->name_gender, area_name);
            }
            comp_text->set_text(text_buffer);
            nation_title_person_id = *(s32 *)((u8 *)&person_record + 12);
            if (nation_title_person_id > -1 && matches_person_identity(&persons[nation_title_person_id], (Club *)*(s32 *)&person_record, (Club *)*(s32 *)((u8 *)&person_record + 4), (char *)*(s32 *)((u8 *)&person_record + 8), (CompStats *)((u8 *)&person_record + 16)) != 0) {
                title_search = ((ScoutManager *)*(s32 *)&scout_manager)->get_scout_search(value_cursor_and_search[1], 0);
            } else {
                return;
            }
        } else if (competition_index > -1) {
            here::get_region_name(competition_index, (u32)area_name, 200, 1);
            if (is_finished != 0) {
                format_text(text_buffer, scouting_report_news_text_28, 100, 100, area_name);
            } else {
                format_text(text_buffer, scouting_report_news_text_29, 100, 100, area_name);
            }
            comp_text->set_text(text_buffer);
            competition_title_person_id = *(s32 *)((u8 *)&person_record + 12);
            if (competition_title_person_id > -1 && matches_person_identity(&persons[competition_title_person_id], (Club *)*(s32 *)&person_record, (Club *)*(s32 *)((u8 *)&person_record + 4), (char *)*(s32 *)((u8 *)&person_record + 8), (CompStats *)((u8 *)&person_record + 16)) != 0) {
                title_search = ((ScoutManager *)*(s32 *)&scout_manager)->get_scout_search(value_cursor_and_search[1], 0);
            } else {
                return;
            }
        } else {
            if (region > -1) {
                title_region_competition = &competitions[region];
                strcpy(area_name, title_region_competition->name);
                title_region_gender = title_region_competition->name_gender;
                if (is_finished != 0) {
                    format_text(text_buffer, scouting_report_news_text_30, title_region_gender, title_region_gender, area_name);
                } else {
                    format_text(text_buffer, scouting_report_news_text_31, title_region_gender, title_region_gender, area_name);
                }
                comp_text->set_text(text_buffer);
                region_title_person_id = *(s32 *)((u8 *)&person_record + 12);
                if (region_title_person_id > -1 && matches_person_identity(&persons[region_title_person_id], (Club *)*(s32 *)&person_record, (Club *)*(s32 *)((u8 *)&person_record + 4), (char *)*(s32 *)((u8 *)&person_record + 8), (CompStats *)((u8 *)&person_record + 16)) != 0) {
                    region_search = ((ScoutManager *)*(s32 *)&scout_manager)->get_scout_search(value_cursor_and_search[1], 0);
                    goto otherwise_3;
                }
                return;
            }
            if (youth_search != 0) {
                if (is_finished != 0) {
                    format_text(text_buffer, scouting_report_news_text_32);
                } else {
                    format_text(text_buffer, scouting_report_news_text_33);
                }
            } else {
                if (is_club_search == 0) {
                    REPORT_ERROR(player_search_source, 0x15f0);
                    return;
                }
                format_text(text_buffer, scouting_report_news_text_34, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
            }
            comp_text->set_text(text_buffer);
            return;
        }
        title_scout_index = title_search->scout_index;
        if (title_scout_index > -1 && matches_person_identity(&persons[title_scout_index], title_search->scout_first_name, title_search->scout_surname, title_search->scout_common_name, (CompStats *)((s32)title_search + 388)) != 0) {
            current_scout = &persons[title_search->scout_index];
            if (current_scout == &persons[*(s32 *)((u8 *)&person_record + 12)]) {
                comp_text->add_replacement(area_name, 2020, value_cursor_and_search[1]);
                return;
            }
            return;
        }
        current_scout = 0;
        if (current_scout == &persons[*(s32 *)((u8 *)&person_record + 12)]) {
            comp_text->add_replacement(area_name, 2020, value_cursor_and_search[1]);
            return;
        }
        return;
        assigned_scout = 0;
        if (assigned_scout == &persons[*(s32 *)((u8 *)&person_record + 12)]) {
            comp_text->add_replacement(area_name, 2020, value_cursor_and_search[1]);
            return;
        }
        return;
        current_scout = 0;
        if (current_scout == &persons[*(s32 *)((u8 *)&person_record + 12)]) {
            comp_text->add_replacement(area_name, 2020, value_cursor_and_search[1]);
            return;
        }
        return;
    otherwise_3:;
        region_scout_index = region_search->scout_index;
        if (region_scout_index > -1 && matches_person_identity(&persons[region_scout_index], region_search->scout_first_name, region_search->scout_surname, region_search->scout_common_name, (CompStats *)((s32)region_search + 388)) != 0) {
            assigned_scout = &persons[region_search->scout_index];
            if (assigned_scout == &persons[*(s32 *)((u8 *)&person_record + 12)]) {
                comp_text->add_replacement(area_name, 2020, value_cursor_and_search[1]);
                return;
            }
            return;
        }
        assigned_scout = 0;
        if (assigned_scout == &persons[*(s32 *)((u8 *)&person_record + 12)]) {
            comp_text->add_replacement(area_name, 2020, value_cursor_and_search[1]);
            return;
        }
        return;
    }
}

// fn_007b95c0 plays
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
struct Held10t19 {
    u8 gap[0x10];
    Date date;
    u8 rest[0x1];
    Held10t19() {}
    ~Held10t19() {}
};
namespace here {
    s8 format_player_description(s32, s32, s32, s32, s32, s8, s32);  // fn_005465a0
    void get_region_name(s8, s32, s32, u8);  // fn_00616f20
}
void before() {}

u32 write_player_report_news(NewsObject *news_item, s32 part, CompText *comp_text)
{
    char out_text[500];
    char out[200];
    char scout_name[200];
    char player_name[200];
    char out_2[200];
    char out_3[2000];
    char out_4[200];
    char out_5[200];
    char out_text_2[200];
    char text[200];
    char text_2[200];
    u8 text_3[5];
    s32 youth;
    PlayerSearch *report;
    s32 assigned_index;
    s32 recipient_index;
    Competition *competition;
    s32 search_competition_id;
    Person *assigned_scout;
    s32 scout_index;
    s32 nation_offset;
    s32 nation_index;
    s32 has_report_reason;
    s32 player_person_id;
    s32 scout_person_id;
    s8 potential_grade;
    s8 verdict;
    s32 permit_refused_flag;
    Nation *nation;
    s32 nation_id;
    s8 work_permit_status;
    s32 club_index_scaled;
    s32 fixture_index;
    s32 club_index;
    s32 club_address_part;
    s8 report_index;
    s32 negative_flags;
    s32 positive_flags;
    s8 grade;
    s32 club_index_2;
    s32 club_index_scaled_2;
    s8 stage_title_gender;
    s32 club_index_3;
    s32 club_index_scaled_3;
    s8 stage_title_gender_2;
    s32 club_index_4;
    s32 club_index_scaled_4;
    s8 stage_title_gender_3;
    s32 club_index_5;
    s32 club_index_scaled_5;
    s8 stage_title_gender_4;
    s32 club_index_6;
    s32 club_index_scaled_6;
    s8 stage_title_gender_5;
    s32 club_index_7;
    s32 club_index_scaled_7;
    s8 stage_title_gender_6;
    s32 club_index_8;
    s32 club_index_scaled_8;
    s8 stage_title_gender_7;
    s32 club_index_9;
    s32 club_index_scaled_9;
    s8 stage_title_gender_8;
    s32 club_index_10;
    s32 club_index_scaled_10;
    s8 stage_title_gender_9;
    s32 club_index_11;
    s32 club_index_scaled_11;
    s8 stage_title_gender_10;
    s8 tenth_group_titled_away_goals;
    s8 tenth_group_titled_home_goals;
    s32 round_id;
    s32 stage_id;
    s32 reserve_match_flag;
    s32 club_index_12;
    s32 club_index_scaled_12;
    s32 club_index_13;
    s32 club_index_scaled_13;
    s32 club_index_14;
    s32 club_index_scaled_14;
    s32 club_index_15;
    s32 club_index_scaled_15;
    s32 club_index_16;
    s32 club_index_scaled_16;
    s32 club_index_17;
    s32 club_index_scaled_17;
    s32 club_index_18;
    s32 club_index_scaled_18;
    s32 club_index_19;
    s32 club_index_scaled_19;
    s32 club_index_20;
    s32 club_index_scaled_20;
    s32 club_index_21;
    s32 club_index_scaled_21;
    s8 tenth_group_away_goals;
    s8 tenth_group_home_goals;
    s8 ninth_group_titled_away_goals;
    s8 ninth_group_titled_home_goals;
    s32 round_id_2;
    s32 stage_id_2;
    s8 ninth_group_away_goals;
    s8 ninth_group_home_goals;
    s8 eighth_group_titled_away_goals;
    s8 eighth_group_titled_home_goals;
    s32 round_id_3;
    s32 stage_id_3;
    s8 eighth_group_away_goals;
    s8 eighth_group_home_goals;
    s8 seventh_group_titled_away_goals;
    s8 seventh_group_titled_home_goals;
    s32 round_id_4;
    s32 stage_id_4;
    s8 seventh_group_away_goals;
    s8 seventh_group_home_goals;
    s8 sixth_group_titled_away_goals;
    s8 sixth_group_titled_home_goals;
    s32 round_id_5;
    s32 stage_id_5;
    s8 sixth_group_away_goals;
    s8 sixth_group_home_goals;
    s8 fifth_group_titled_away_goals;
    s8 fifth_group_titled_home_goals;
    s32 round_id_6;
    s32 stage_id_6;
    s8 fifth_group_away_goals;
    s8 fifth_group_home_goals;
    s8 fourth_group_titled_away_goals;
    s8 fourth_group_titled_home_goals;
    s32 round_id_7;
    s32 stage_id_7;
    s8 fourth_group_away_goals;
    s8 fourth_group_home_goals;
    s8 third_group_titled_away_goals;
    s8 third_group_titled_home_goals;
    s32 round_id_8;
    s32 stage_id_8;
    s8 third_group_away_goals;
    s8 third_group_home_goals;
    s8 second_group_titled_away_goals;
    s8 second_group_titled_home_goals;
    s32 round_id_9;
    s32 stage_id_9;
    s8 second_group_away_goals;
    s8 second_group_home_goals;
    s8 first_group_titled_away_goals;
    s8 first_group_titled_home_goals;
    s32 second_extra;
    s32 first_extra;
    s8 first_group_away_goals;
    s8 first_group_home_goals;
    s8 low_goals;
    s8 high_goals;
    s8 home_goals;
    s32 has_match;
    s32 player_strength_flags;
    s32 person_index;
    s32 report_type;
    Held10 o_frame_2c;
    Held10t19 held10t19;
    Held0t1f held0t1f;
    *(s8 *)&out_text = 0;
    *(s8 *)&out_3 = 0;
    if (news_item == 0 || comp_text == 0) {
        REPORT_ERROR(player_search_source, 0x161b);
        return 0;
    }
    *(s8 *)text_3 = 1;
    *(s8 *)&text_3[1] = news_item->get_value(0);
    read_person_record(news_item, (u32)text_3, (s32 *)&o_frame_2c);
    report_index = news_item->get_value((*(s8 *)text_3)++);
    person_index = news_item->get_value((*(s8 *)text_3)++);
    read_person_record(news_item, (u32)text_3, (s32 *)&held10t19);
    fixture_index = news_item->get_value((*(s8 *)text_3)++);
    verdict = news_item->get_value((*(s8 *)text_3)++);
    potential_grade = news_item->get_value((*(s8 *)text_3)++);
    nation_index = news_item->get_value((*(s8 *)text_3)++);
    *(s8 *)((u8 *)&held10t19 + 24) = news_item->get_value((*(s8 *)text_3)++);
    search_competition_id = news_item->get_value((*(s8 *)text_3)++);
    youth = news_item->get_value((*(s8 *)text_3)++);
    has_match = news_item->get_value((*(s8 *)text_3)++);
    reserve_match_flag = news_item->get_value((*(s8 *)text_3)++);
    has_report_reason = news_item->get_value((*(s8 *)text_3)++);
    work_permit_status = news_item->get_value((*(s8 *)text_3)++);
    permit_refused_flag = news_item->get_value((*(s8 *)text_3)++);
    positive_flags = news_item->get_value((*(s8 *)text_3)++);
    negative_flags = news_item->get_value((*(s8 *)text_3)++);
    if (has_match != 0) {
        read_match_record(news_item, (u32)text_3, (MatchRecordNews *)&held0t1f);
    }
    report_type = news_item->get_value((*(s8 *)text_3)++);
    player_strength_flags = news_item->get_value((*(s8 *)text_3)++);
    ((CompUtil *)comp_text)->clear_comp_text();
    format_name_by_indexes((Club *)*(s32 *)&held10t19, (Club *)*(s32 *)((u8 *)&held10t19 + 4), (char *)*(s32 *)((u8 *)&held10t19 + 8), player_name, 200, 5, *(s32 *)((u8 *)&held10t19 + 12));
    format_name_by_indexes((Club *)*(s32 *)&held10t19, (Club *)*(s32 *)((u8 *)&held10t19 + 4), (char *)*(s32 *)((u8 *)&held10t19 + 8), text_2, 200, 1, *(s32 *)((u8 *)&held10t19 + 12));
    if (part != 0) {
        format_name_by_indexes((Club *)*(s32 *)&o_frame_2c, (Club *)*(s32 *)((u8 *)&o_frame_2c + 4), (char *)*(s32 *)((u8 *)&o_frame_2c + 8), text, 200, 1, *(s32 *)((u8 *)&o_frame_2c + 12));
        format_name_by_indexes((Club *)*(s32 *)&o_frame_2c, (Club *)*(s32 *)((u8 *)&o_frame_2c + 4), (char *)*(s32 *)((u8 *)&o_frame_2c + 8), scout_name, 200, 5, *(s32 *)((u8 *)&o_frame_2c + 12));
        *(s8 *)&text_3[1] = format_position_noun(person_index, out_text_2, 200, 1);
        grade = verdict;
        if (report_type == 0x420e9) {
            if (verdict != 5 && verdict != 4) {
                grade = verdict;
                if (verdict == 3) {
                    *(s8 *)&text_3[1] = here::format_player_description(*(s32 *)((u8 *)&held10t19 + 12), person_index, player_strength_flags, (u32)out_text_2, 200, *(s8 *)&text_3[1], 1);
                    grade = verdict;
                }
            } else {
                *(s8 *)&text_3[1] = here::format_player_description(*(s32 *)((u8 *)&held10t19 + 12), person_index, player_strength_flags, (u32)out_text_2, 200, *(s8 *)&text_3[1], 1);
                grade = verdict;
            }
        }
        if (has_match != 0) {
            home_goals = *(s8 *)((u8 *)&held0t1f + 25);
            high_goals = *(s8 *)((u8 *)&held0t1f + 26);
            low_goals = home_goals;
            if (home_goals >= high_goals) {
                low_goals = high_goals;
            }
            if (home_goals > high_goals) {
                high_goals = home_goals;
            }
            print_to_text(out_4, (char *)&hyphenated_numbers_format, high_goals, low_goals);
            if (verdict != 5) {
                if (verdict == 4) {
                    if (potential_grade == 5) {
                        goto go_on_12;
                    } else {
                        go_on_10:;
                        stage_id_2 = *(s32 *)((u8 *)&held0t1f + 12);
                        round_id_2 = *(s32 *)((u8 *)&held0t1f + 14);
                        if ((s16)stage_id_2 == 0 && (s16)round_id_2 == 0) {
                            if (reserve_match_flag == 0) {
                                ninth_group_home_goals = *(s8 *)((u8 *)&held0t1f + 25);
                                ninth_group_away_goals = *(s8 *)((u8 *)&held0t1f + 26);
                                club_index_13 = *(s32 *)((u8 *)&held0t1f + 21);
                                club_index_scaled_13 = club_index_13 * 9;
                                if (ninth_group_home_goals > ninth_group_away_goals) {
                                    format_text(out_3, (char *)&player_report_news_text_49, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_13 * 5 + (s32)clubs + club_index_scaled_13 * 64 + 55), *(s8 *)(club_index_13 * 5 + (s32)clubs + club_index_scaled_13 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, club_index_13 * 5 + (s32)clubs + club_index_scaled_13 * 64 + 4);
                                    comp_text->set_text(out_3);
                                    goto go_on_14;
                                }
                                if (ninth_group_home_goals == ninth_group_away_goals) {
                                    format_text(out_3, (char *)&player_report_news_text_50, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_13 * 5 + (s32)clubs + club_index_scaled_13 * 64 + 55), *(s8 *)(club_index_13 * 5 + (s32)clubs + club_index_scaled_13 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, club_index_13 * 5 + (s32)clubs + club_index_scaled_13 * 64 + 4);
                                    comp_text->set_text(out_3);
                                    goto go_on_14;
                                }
                                format_text(out_3, (char *)&player_report_news_text_51, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_13 * 5 + (s32)clubs + club_index_scaled_13 * 64 + 55), *(s8 *)(club_index_13 * 5 + (s32)clubs + club_index_scaled_13 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, club_index_13 * 5 + (s32)clubs + club_index_scaled_13 * 64 + 4);
                                comp_text->set_text(out_3);
                                goto go_on_14;
                            } else {
                                format_text(out_5, (char *)&reserve_squad_word);
                                stage_title_gender_2 = 100;
                            }
                        } else if (reserve_match_flag == 0) {
                            format_competition_stage_title(0, stage_id_2, round_id_2, 1, out_5, 200);
                            if (strcmp(out_5, (char *)&friendly_competition_name) == 0) {
                                *(s8 *)&out_5 = 102;
                            }
                            stage_title_gender_2 = get_stage_title_gender(0, *(s32 *)((u8 *)&held0t1f + 12), *(s32 *)((u8 *)&held0t1f + 14), 1);
                        } else {
                            format_text(out_5, (char *)&reserve_squad_word);
                            stage_title_gender_2 = 100;
                        }
                        ninth_group_titled_home_goals = *(s8 *)((u8 *)&held0t1f + 25);
                        ninth_group_titled_away_goals = *(s8 *)((u8 *)&held0t1f + 26);
                        club_index_3 = *(s32 *)((u8 *)&held0t1f + 21);
                        club_index_scaled_3 = club_index_3 * 9;
                        if (ninth_group_titled_home_goals > ninth_group_titled_away_goals) {
                            format_text(out_3, (char *)&player_report_news_text_52, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender_2, *(s8 *)(club_index_3 * 5 + (s32)clubs + club_index_scaled_3 * 64 + 55), *(s8 *)(club_index_3 * 5 + (s32)clubs + club_index_scaled_3 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, out_5, club_index_3 * 5 + (s32)clubs + club_index_scaled_3 * 64 + 4);
                        } else if (ninth_group_titled_home_goals == ninth_group_titled_away_goals) {
                            format_text(out_3, (char *)&player_report_news_text_53, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender_2, *(s8 *)(club_index_3 * 5 + (s32)clubs + club_index_scaled_3 * 64 + 55), *(s8 *)(club_index_3 * 5 + (s32)clubs + club_index_scaled_3 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, out_5, club_index_3 * 5 + (s32)clubs + club_index_scaled_3 * 64 + 4);
                        } else {
                            format_text(out_3, (char *)&player_report_news_text_54, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender_2, *(s8 *)(club_index_3 * 5 + (s32)clubs + club_index_scaled_3 * 64 + 55), *(s8 *)(club_index_3 * 5 + (s32)clubs + club_index_scaled_3 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, out_5, club_index_3 * 5 + (s32)clubs + club_index_scaled_3 * 64 + 4);
                        }
                    }
                } else {
                    if (verdict == 3) {
                        if (potential_grade == 5) {
                            goto go_on_10;
                        }
                    } else if (potential_grade == 5) {
                        first_extra = *(s32 *)((u8 *)&held0t1f + 12);
                        second_extra = *(s32 *)((u8 *)&held0t1f + 14);
                        if ((s16)first_extra == 0 && (s16)second_extra == 0) {
                            if (reserve_match_flag == 0) {
                                first_group_home_goals = *(s8 *)((u8 *)&held0t1f + 25);
                                first_group_away_goals = *(s8 *)((u8 *)&held0t1f + 26);
                                club_index_21 = *(s32 *)((u8 *)&held0t1f + 21);
                                club_index_scaled_21 = club_index_21 * 9;
                                if (first_group_home_goals > first_group_away_goals) {
                                    format_text(out_3, (char *)&player_report_news_text_1, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_21 * 5 + (s32)clubs + club_index_scaled_21 * 64 + 55), *(s8 *)(club_index_21 * 5 + (s32)clubs + club_index_scaled_21 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, club_index_21 * 5 + (s32)clubs + club_index_scaled_21 * 64 + 4);
                                    comp_text->set_text(out_3);
                                    goto go_on_14;
                                }
                                if (first_group_home_goals == first_group_away_goals) {
                                    format_text(out_3, (char *)&player_report_news_text_2, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_21 * 5 + (s32)clubs + club_index_scaled_21 * 64 + 55), *(s8 *)(club_index_21 * 5 + (s32)clubs + club_index_scaled_21 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, club_index_21 * 5 + (s32)clubs + club_index_scaled_21 * 64 + 4);
                                    comp_text->set_text(out_3);
                                    goto go_on_14;
                                }
                                format_text(out_3, (char *)&player_report_news_text_3, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_21 * 5 + (s32)clubs + club_index_scaled_21 * 64 + 55), *(s8 *)(club_index_21 * 5 + (s32)clubs + club_index_scaled_21 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, club_index_21 * 5 + (s32)clubs + club_index_scaled_21 * 64 + 4);
                                comp_text->set_text(out_3);
                                goto go_on_14;
                            } else {
                                format_text(out_5, (char *)&reserve_squad_word);
                                stage_title_gender_10 = 100;
                            }
                        } else if (reserve_match_flag == 0) {
                            format_competition_stage_title(0, first_extra, second_extra, 1, out_5, 200);
                            if (strcmp(out_5, (char *)&friendly_competition_name) == 0) {
                                *(s8 *)&out_5 = 102;
                            }
                            stage_title_gender_10 = get_stage_title_gender(0, *(s32 *)((u8 *)&held0t1f + 12), *(s32 *)((u8 *)&held0t1f + 14), 1);
                        } else {
                            format_text(out_5, (char *)&reserve_squad_word);
                            stage_title_gender_10 = 100;
                        }
                        first_group_titled_home_goals = *(s8 *)((u8 *)&held0t1f + 25);
                        first_group_titled_away_goals = *(s8 *)((u8 *)&held0t1f + 26);
                        club_index_11 = *(s32 *)((u8 *)&held0t1f + 21);
                        club_index_scaled_11 = club_index_11 * 9;
                        if (first_group_titled_home_goals > first_group_titled_away_goals) {
                            format_text(out_3, (char *)&player_report_news_text_4, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender_10, *(s8 *)(club_index_11 * 5 + (s32)clubs + club_index_scaled_11 * 64 + 55), *(s8 *)(club_index_11 * 5 + (s32)clubs + club_index_scaled_11 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, out_5, club_index_11 * 5 + (s32)clubs + club_index_scaled_11 * 64 + 4);
                            goto otherwise_2;
                        }
                        if (first_group_titled_home_goals == first_group_titled_away_goals) {
                            format_text(out_3, (char *)&player_report_news_text_5, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender_10, *(s8 *)(club_index_11 * 5 + (s32)clubs + club_index_scaled_11 * 64 + 55), *(s8 *)(club_index_11 * 5 + (s32)clubs + club_index_scaled_11 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, out_5, club_index_11 * 5 + (s32)clubs + club_index_scaled_11 * 64 + 4);
                            goto otherwise_2;
                        }
                        format_text(out_3, (char *)&player_report_news_text_6, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender_10, *(s8 *)(club_index_11 * 5 + (s32)clubs + club_index_scaled_11 * 64 + 55), *(s8 *)(club_index_11 * 5 + (s32)clubs + club_index_scaled_11 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, out_5, club_index_11 * 5 + (s32)clubs + club_index_scaled_11 * 64 + 4);
                        goto otherwise_2;
                    }
                    if (potential_grade == 4) {
                        stage_id_9 = *(s32 *)((u8 *)&held0t1f + 12);
                        round_id_9 = *(s32 *)((u8 *)&held0t1f + 14);
                        if ((s16)stage_id_9 == 0 && (s16)round_id_9 == 0) {
                            if (reserve_match_flag == 0) {
                                second_group_home_goals = *(s8 *)((u8 *)&held0t1f + 25);
                                second_group_away_goals = *(s8 *)((u8 *)&held0t1f + 26);
                                club_index_20 = *(s32 *)((u8 *)&held0t1f + 21);
                                club_index_scaled_20 = club_index_20 * 9;
                                if (second_group_home_goals > second_group_away_goals) {
                                    format_text(out_3, (char *)&player_report_news_text_7, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_20 * 5 + (s32)clubs + club_index_scaled_20 * 64 + 55), *(s8 *)(club_index_20 * 5 + (s32)clubs + club_index_scaled_20 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, club_index_20 * 5 + (s32)clubs + club_index_scaled_20 * 64 + 4);
                                    comp_text->set_text(out_3);
                                    goto go_on_14;
                                }
                                if (second_group_home_goals == second_group_away_goals) {
                                    format_text(out_3, (char *)&player_report_news_text_8, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_20 * 5 + (s32)clubs + club_index_scaled_20 * 64 + 55), *(s8 *)(club_index_20 * 5 + (s32)clubs + club_index_scaled_20 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, club_index_20 * 5 + (s32)clubs + club_index_scaled_20 * 64 + 4);
                                    comp_text->set_text(out_3);
                                    goto go_on_14;
                                }
                                format_text(out_3, (char *)&player_report_news_text_9, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_20 * 5 + (s32)clubs + club_index_scaled_20 * 64 + 55), *(s8 *)(club_index_20 * 5 + (s32)clubs + club_index_scaled_20 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, club_index_20 * 5 + (s32)clubs + club_index_scaled_20 * 64 + 4);
                                comp_text->set_text(out_3);
                                goto go_on_14;
                            } else {
                                format_text(out_5, (char *)&reserve_squad_word);
                                stage_title_gender_9 = 100;
                            }
                        } else if (reserve_match_flag == 0) {
                            format_competition_stage_title(0, stage_id_9, round_id_9, 1, out_5, 200);
                            if (strcmp(out_5, (char *)&friendly_competition_name) == 0) {
                                *(s8 *)&out_5 = 102;
                            }
                            stage_title_gender_9 = get_stage_title_gender(0, *(s32 *)((u8 *)&held0t1f + 12), *(s32 *)((u8 *)&held0t1f + 14), 1);
                        } else {
                            format_text(out_5, (char *)&reserve_squad_word);
                            stage_title_gender_9 = 100;
                        }
                        second_group_titled_home_goals = *(s8 *)((u8 *)&held0t1f + 25);
                        second_group_titled_away_goals = *(s8 *)((u8 *)&held0t1f + 26);
                        club_index_10 = *(s32 *)((u8 *)&held0t1f + 21);
                        club_index_scaled_10 = club_index_10 * 9;
                        if (second_group_titled_home_goals > second_group_titled_away_goals) {
                            format_text(out_3, (char *)&player_report_news_text_10, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender_9, *(s8 *)(club_index_10 * 5 + (s32)clubs + club_index_scaled_10 * 64 + 55), *(s8 *)(club_index_10 * 5 + (s32)clubs + club_index_scaled_10 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, out_5, club_index_10 * 5 + (s32)clubs + club_index_scaled_10 * 64 + 4);
                        } else if (second_group_titled_home_goals == second_group_titled_away_goals) {
                            format_text(out_3, (char *)&player_report_news_text_11, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender_9, *(s8 *)(club_index_10 * 5 + (s32)clubs + club_index_scaled_10 * 64 + 55), *(s8 *)(club_index_10 * 5 + (s32)clubs + club_index_scaled_10 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, out_5, club_index_10 * 5 + (s32)clubs + club_index_scaled_10 * 64 + 4);
                        } else {
                            format_text(out_3, (char *)&player_report_news_text_12, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender_9, *(s8 *)(club_index_10 * 5 + (s32)clubs + club_index_scaled_10 * 64 + 55), *(s8 *)(club_index_10 * 5 + (s32)clubs + club_index_scaled_10 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, out_5, club_index_10 * 5 + (s32)clubs + club_index_scaled_10 * 64 + 4);
                        }
                    } else {
                        if (verdict == 3) {
                            stage_id_8 = *(s32 *)((u8 *)&held0t1f + 12);
                            round_id_8 = *(s32 *)((u8 *)&held0t1f + 14);
                            if ((s16)stage_id_8 == 0 && (s16)round_id_8 == 0) {
                                if (reserve_match_flag == 0) {
                                    third_group_home_goals = *(s8 *)((u8 *)&held0t1f + 25);
                                    third_group_away_goals = *(s8 *)((u8 *)&held0t1f + 26);
                                    club_index_19 = *(s32 *)((u8 *)&held0t1f + 21);
                                    club_index_scaled_19 = club_index_19 * 9;
                                    if (third_group_home_goals > third_group_away_goals) {
                                        format_text(out_3, (char *)&player_report_news_text_13, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_19 * 5 + (s32)clubs + club_index_scaled_19 * 64 + 55), *(s8 *)(club_index_19 * 5 + (s32)clubs + club_index_scaled_19 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, club_index_19 * 5 + (s32)clubs + club_index_scaled_19 * 64 + 4);
                                        comp_text->set_text(out_3);
                                        goto go_on_14;
                                    }
                                    if (third_group_home_goals == third_group_away_goals) {
                                        format_text(out_3, (char *)&player_report_news_text_14, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_19 * 5 + (s32)clubs + club_index_scaled_19 * 64 + 55), *(s8 *)(club_index_19 * 5 + (s32)clubs + club_index_scaled_19 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, club_index_19 * 5 + (s32)clubs + club_index_scaled_19 * 64 + 4);
                                        comp_text->set_text(out_3);
                                        goto go_on_14;
                                    }
                                    format_text(out_3, (char *)&player_report_news_text_15, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_19 * 5 + (s32)clubs + club_index_scaled_19 * 64 + 55), *(s8 *)(club_index_19 * 5 + (s32)clubs + club_index_scaled_19 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, club_index_19 * 5 + (s32)clubs + club_index_scaled_19 * 64 + 4);
                                    comp_text->set_text(out_3);
                                    goto go_on_14;
                                } else {
                                    format_text(out_5, (char *)&reserve_squad_word);
                                    stage_title_gender_8 = 100;
                                }
                            } else if (reserve_match_flag == 0) {
                                format_competition_stage_title(0, stage_id_8, round_id_8, 1, out_5, 200);
                                if (strcmp(out_5, (char *)&friendly_competition_name) == 0) {
                                    *(s8 *)&out_5 = 102;
                                }
                                stage_title_gender_8 = get_stage_title_gender(0, *(s32 *)((u8 *)&held0t1f + 12), *(s32 *)((u8 *)&held0t1f + 14), 1);
                            } else {
                                format_text(out_5, (char *)&reserve_squad_word);
                                stage_title_gender_8 = 100;
                            }
                            third_group_titled_home_goals = *(s8 *)((u8 *)&held0t1f + 25);
                            third_group_titled_away_goals = *(s8 *)((u8 *)&held0t1f + 26);
                            club_index_9 = *(s32 *)((u8 *)&held0t1f + 21);
                            club_index_scaled_9 = club_index_9 * 9;
                            if (third_group_titled_home_goals > third_group_titled_away_goals) {
                                format_text(out_3, (char *)&player_report_news_text_16, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender_8, *(s8 *)(club_index_9 * 5 + (s32)clubs + club_index_scaled_9 * 64 + 55), *(s8 *)(club_index_9 * 5 + (s32)clubs + club_index_scaled_9 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, out_5, club_index_9 * 5 + (s32)clubs + club_index_scaled_9 * 64 + 4);
                                goto otherwise_2;
                            }
                            if (third_group_titled_home_goals == third_group_titled_away_goals) {
                                format_text(out_3, (char *)&player_report_news_text_17, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender_8, *(s8 *)(club_index_9 * 5 + (s32)clubs + club_index_scaled_9 * 64 + 55), *(s8 *)(club_index_9 * 5 + (s32)clubs + club_index_scaled_9 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, out_5, club_index_9 * 5 + (s32)clubs + club_index_scaled_9 * 64 + 4);
                                goto otherwise_2;
                            }
                            format_text(out_3, (char *)&player_report_news_text_18, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender_8, *(s8 *)(club_index_9 * 5 + (s32)clubs + club_index_scaled_9 * 64 + 55), *(s8 *)(club_index_9 * 5 + (s32)clubs + club_index_scaled_9 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, out_5, club_index_9 * 5 + (s32)clubs + club_index_scaled_9 * 64 + 4);
                            goto otherwise_2;
                        }
                        if (verdict == 2) {
                            stage_id_7 = *(s32 *)((u8 *)&held0t1f + 12);
                            round_id_7 = *(s32 *)((u8 *)&held0t1f + 14);
                            if ((s16)stage_id_7 == 0 && (s16)round_id_7 == 0) {
                                if (reserve_match_flag == 0) {
                                    fourth_group_home_goals = *(s8 *)((u8 *)&held0t1f + 25);
                                    fourth_group_away_goals = *(s8 *)((u8 *)&held0t1f + 26);
                                    club_index_18 = *(s32 *)((u8 *)&held0t1f + 21);
                                    club_index_scaled_18 = club_index_18 * 9;
                                    if (fourth_group_home_goals > fourth_group_away_goals) {
                                        format_text(out_3, (char *)&player_report_news_text_19, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_18 * 5 + (s32)clubs + club_index_scaled_18 * 64 + 55), *(s8 *)(club_index_18 * 5 + (s32)clubs + club_index_scaled_18 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, club_index_18 * 5 + (s32)clubs + club_index_scaled_18 * 64 + 4);
                                        comp_text->set_text(out_3);
                                        goto go_on_14;
                                    }
                                    if (fourth_group_home_goals == fourth_group_away_goals) {
                                        format_text(out_3, (char *)&player_report_news_text_20, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_18 * 5 + (s32)clubs + club_index_scaled_18 * 64 + 55), *(s8 *)(club_index_18 * 5 + (s32)clubs + club_index_scaled_18 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, club_index_18 * 5 + (s32)clubs + club_index_scaled_18 * 64 + 4);
                                        comp_text->set_text(out_3);
                                        goto go_on_14;
                                    }
                                    format_text(out_3, (char *)&player_report_news_text_21, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_18 * 5 + (s32)clubs + club_index_scaled_18 * 64 + 55), *(s8 *)(club_index_18 * 5 + (s32)clubs + club_index_scaled_18 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, club_index_18 * 5 + (s32)clubs + club_index_scaled_18 * 64 + 4);
                                    comp_text->set_text(out_3);
                                    goto go_on_14;
                                } else {
                                    format_text(out_5, (char *)&reserve_squad_word);
                                    stage_title_gender_7 = 100;
                                }
                            } else if (reserve_match_flag == 0) {
                                format_competition_stage_title(0, stage_id_7, round_id_7, 1, out_5, 200);
                                if (strcmp(out_5, (char *)&friendly_competition_name) == 0) {
                                    *(s8 *)&out_5 = 102;
                                }
                                stage_title_gender_7 = get_stage_title_gender(0, *(s32 *)((u8 *)&held0t1f + 12), *(s32 *)((u8 *)&held0t1f + 14), 1);
                            } else {
                                format_text(out_5, (char *)&reserve_squad_word);
                                stage_title_gender_7 = 100;
                            }
                            fourth_group_titled_home_goals = *(s8 *)((u8 *)&held0t1f + 25);
                            fourth_group_titled_away_goals = *(s8 *)((u8 *)&held0t1f + 26);
                            club_index_8 = *(s32 *)((u8 *)&held0t1f + 21);
                            club_index_scaled_8 = club_index_8 * 9;
                            if (fourth_group_titled_home_goals > fourth_group_titled_away_goals) {
                                format_text(out_3, (char *)&player_report_news_text_22, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender_7, *(s8 *)(club_index_8 * 5 + (s32)clubs + club_index_scaled_8 * 64 + 55), *(s8 *)(club_index_8 * 5 + (s32)clubs + club_index_scaled_8 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, out_5, club_index_8 * 5 + (s32)clubs + club_index_scaled_8 * 64 + 4);
                                goto otherwise_2;
                            }
                            if (fourth_group_titled_home_goals == fourth_group_titled_away_goals) {
                                format_text(out_3, (char *)&player_report_news_text_23, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender_7, *(s8 *)(club_index_8 * 5 + (s32)clubs + club_index_scaled_8 * 64 + 55), *(s8 *)(club_index_8 * 5 + (s32)clubs + club_index_scaled_8 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, out_5, club_index_8 * 5 + (s32)clubs + club_index_scaled_8 * 64 + 4);
                                goto otherwise_2;
                            }
                            format_text(out_3, (char *)&player_report_news_text_24, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender_7, *(s8 *)(club_index_8 * 5 + (s32)clubs + club_index_scaled_8 * 64 + 55), *(s8 *)(club_index_8 * 5 + (s32)clubs + club_index_scaled_8 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, out_5, club_index_8 * 5 + (s32)clubs + club_index_scaled_8 * 64 + 4);
                            goto otherwise_2;
                        }
                        if (potential_grade == 3) {
                            stage_id_6 = *(s32 *)((u8 *)&held0t1f + 12);
                            round_id_6 = *(s32 *)((u8 *)&held0t1f + 14);
                            if ((s16)stage_id_6 == 0 && (s16)round_id_6 == 0) {
                                if (reserve_match_flag == 0) {
                                    fifth_group_home_goals = *(s8 *)((u8 *)&held0t1f + 25);
                                    fifth_group_away_goals = *(s8 *)((u8 *)&held0t1f + 26);
                                    club_index_17 = *(s32 *)((u8 *)&held0t1f + 21);
                                    club_index_scaled_17 = club_index_17 * 9;
                                    if (fifth_group_home_goals > fifth_group_away_goals) {
                                        format_text(out_3, (char *)&player_report_news_text_25, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_17 * 5 + (s32)clubs + club_index_scaled_17 * 64 + 55), *(s8 *)(club_index_17 * 5 + (s32)clubs + club_index_scaled_17 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, club_index_17 * 5 + (s32)clubs + club_index_scaled_17 * 64 + 4);
                                        comp_text->set_text(out_3);
                                        goto go_on_14;
                                    }
                                    if (fifth_group_home_goals == fifth_group_away_goals) {
                                        format_text(out_3, (char *)&player_report_news_text_26, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_17 * 5 + (s32)clubs + club_index_scaled_17 * 64 + 55), *(s8 *)(club_index_17 * 5 + (s32)clubs + club_index_scaled_17 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, club_index_17 * 5 + (s32)clubs + club_index_scaled_17 * 64 + 4);
                                        comp_text->set_text(out_3);
                                        goto go_on_14;
                                    }
                                    format_text(out_3, (char *)&player_report_news_text_27, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_17 * 5 + (s32)clubs + club_index_scaled_17 * 64 + 55), *(s8 *)(club_index_17 * 5 + (s32)clubs + club_index_scaled_17 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, club_index_17 * 5 + (s32)clubs + club_index_scaled_17 * 64 + 4);
                                    comp_text->set_text(out_3);
                                    goto go_on_14;
                                } else {
                                    format_text(out_5, (char *)&reserve_squad_word);
                                    stage_title_gender_6 = 100;
                                }
                            } else if (reserve_match_flag == 0) {
                                format_competition_stage_title(0, stage_id_6, round_id_6, 1, out_5, 200);
                                if (strcmp(out_5, (char *)&friendly_competition_name) == 0) {
                                    *(s8 *)&out_5 = 102;
                                }
                                stage_title_gender_6 = get_stage_title_gender(0, *(s32 *)((u8 *)&held0t1f + 12), *(s32 *)((u8 *)&held0t1f + 14), 1);
                            } else {
                                format_text(out_5, (char *)&reserve_squad_word);
                                stage_title_gender_6 = 100;
                            }
                            fifth_group_titled_home_goals = *(s8 *)((u8 *)&held0t1f + 25);
                            fifth_group_titled_away_goals = *(s8 *)((u8 *)&held0t1f + 26);
                            club_index_7 = *(s32 *)((u8 *)&held0t1f + 21);
                            club_index_scaled_7 = club_index_7 * 9;
                            if (fifth_group_titled_home_goals > fifth_group_titled_away_goals) {
                                format_text(out_3, (char *)&player_report_news_text_28, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender_6, *(s8 *)(club_index_7 * 5 + (s32)clubs + club_index_scaled_7 * 64 + 55), *(s8 *)(club_index_7 * 5 + (s32)clubs + club_index_scaled_7 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, out_5, club_index_7 * 5 + (s32)clubs + club_index_scaled_7 * 64 + 4);
                                goto otherwise_2;
                            }
                            if (fifth_group_titled_home_goals == fifth_group_titled_away_goals) {
                                format_text(out_3, (char *)&player_report_news_text_29, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender_6, *(s8 *)(club_index_7 * 5 + (s32)clubs + club_index_scaled_7 * 64 + 55), *(s8 *)(club_index_7 * 5 + (s32)clubs + club_index_scaled_7 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, out_5, club_index_7 * 5 + (s32)clubs + club_index_scaled_7 * 64 + 4);
                                goto otherwise_2;
                            }
                            format_text(out_3, (char *)&player_report_news_text_30, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender_6, *(s8 *)(club_index_7 * 5 + (s32)clubs + club_index_scaled_7 * 64 + 55), *(s8 *)(club_index_7 * 5 + (s32)clubs + club_index_scaled_7 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, out_5, club_index_7 * 5 + (s32)clubs + club_index_scaled_7 * 64 + 4);
                            goto otherwise_2;
                        }
                        if (verdict == 0) {
                            if (potential_grade == 2) {
                                stage_id_5 = *(s32 *)((u8 *)&held0t1f + 12);
                                round_id_5 = *(s32 *)((u8 *)&held0t1f + 14);
                                if ((s16)stage_id_5 == 0 && (s16)round_id_5 == 0) {
                                    if (reserve_match_flag == 0) {
                                        sixth_group_home_goals = *(s8 *)((u8 *)&held0t1f + 25);
                                        sixth_group_away_goals = *(s8 *)((u8 *)&held0t1f + 26);
                                        club_index_16 = *(s32 *)((u8 *)&held0t1f + 21);
                                        club_index_scaled_16 = club_index_16 * 9;
                                        if (sixth_group_home_goals > sixth_group_away_goals) {
                                            format_text(out_3, (char *)&player_report_news_text_31, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_16 * 5 + (s32)clubs + club_index_scaled_16 * 64 + 55), *(s8 *)(club_index_16 * 5 + (s32)clubs + club_index_scaled_16 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, club_index_16 * 5 + (s32)clubs + club_index_scaled_16 * 64 + 4);
                                            comp_text->set_text(out_3);
                                            goto go_on_14;
                                        }
                                        if (sixth_group_home_goals == sixth_group_away_goals) {
                                            format_text(out_3, (char *)&player_report_news_text_32, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_16 * 5 + (s32)clubs + club_index_scaled_16 * 64 + 55), *(s8 *)(club_index_16 * 5 + (s32)clubs + club_index_scaled_16 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, club_index_16 * 5 + (s32)clubs + club_index_scaled_16 * 64 + 4);
                                            comp_text->set_text(out_3);
                                            goto go_on_14;
                                        }
                                        format_text(out_3, (char *)&player_report_news_text_33, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_16 * 5 + (s32)clubs + club_index_scaled_16 * 64 + 55), *(s8 *)(club_index_16 * 5 + (s32)clubs + club_index_scaled_16 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, club_index_16 * 5 + (s32)clubs + club_index_scaled_16 * 64 + 4);
                                        comp_text->set_text(out_3);
                                        goto go_on_14;
                                    } else {
                                        format_text(out_5, (char *)&reserve_squad_word);
                                        stage_title_gender_5 = 100;
                                    }
                                } else if (reserve_match_flag == 0) {
                                    format_competition_stage_title(0, stage_id_5, round_id_5, 1, out_5, 200);
                                    if (strcmp(out_5, (char *)&friendly_competition_name) == 0) {
                                        *(s8 *)&out_5 = 102;
                                    }
                                    stage_title_gender_5 = get_stage_title_gender(0, *(s32 *)((u8 *)&held0t1f + 12), *(s32 *)((u8 *)&held0t1f + 14), 1);
                                } else {
                                    format_text(out_5, (char *)&reserve_squad_word);
                                    stage_title_gender_5 = 100;
                                }
                                sixth_group_titled_home_goals = *(s8 *)((u8 *)&held0t1f + 25);
                                sixth_group_titled_away_goals = *(s8 *)((u8 *)&held0t1f + 26);
                                club_index_6 = *(s32 *)((u8 *)&held0t1f + 21);
                                club_index_scaled_6 = club_index_6 * 9;
                                if (sixth_group_titled_home_goals > sixth_group_titled_away_goals) {
                                    format_text(out_3, (char *)&player_report_news_text_34, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender_5, *(s8 *)(club_index_6 * 5 + (s32)clubs + club_index_scaled_6 * 64 + 55), *(s8 *)(club_index_6 * 5 + (s32)clubs + club_index_scaled_6 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, out_5, club_index_6 * 5 + (s32)clubs + club_index_scaled_6 * 64 + 4);
                                    goto otherwise_2;
                                }
                                if (sixth_group_titled_home_goals == sixth_group_titled_away_goals) {
                                    format_text(out_3, (char *)&player_report_news_text_35, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender_5, *(s8 *)(club_index_6 * 5 + (s32)clubs + club_index_scaled_6 * 64 + 55), *(s8 *)(club_index_6 * 5 + (s32)clubs + club_index_scaled_6 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, out_5, club_index_6 * 5 + (s32)clubs + club_index_scaled_6 * 64 + 4);
                                    goto otherwise_2;
                                }
                                format_text(out_3, (char *)&player_report_news_text_36, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender_5, *(s8 *)(club_index_6 * 5 + (s32)clubs + club_index_scaled_6 * 64 + 55), *(s8 *)(club_index_6 * 5 + (s32)clubs + club_index_scaled_6 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, out_5, club_index_6 * 5 + (s32)clubs + club_index_scaled_6 * 64 + 4);
                                goto otherwise_2;
                            }
                        } else if (verdict == 1) {
                            stage_id_4 = *(s32 *)((u8 *)&held0t1f + 12);
                            round_id_4 = *(s32 *)((u8 *)&held0t1f + 14);
                            if ((s16)stage_id_4 == 0 && (s16)round_id_4 == 0) {
                                if (reserve_match_flag == 0) {
                                    seventh_group_home_goals = *(s8 *)((u8 *)&held0t1f + 25);
                                    seventh_group_away_goals = *(s8 *)((u8 *)&held0t1f + 26);
                                    club_index_15 = *(s32 *)((u8 *)&held0t1f + 21);
                                    club_index_scaled_15 = club_index_15 * 9;
                                    if (seventh_group_home_goals > seventh_group_away_goals) {
                                        format_text(out_3, (char *)&player_report_news_text_37, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_15 * 5 + (s32)clubs + club_index_scaled_15 * 64 + 55), *(s8 *)(club_index_15 * 5 + (s32)clubs + club_index_scaled_15 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, club_index_15 * 5 + (s32)clubs + club_index_scaled_15 * 64 + 4);
                                        comp_text->set_text(out_3);
                                        goto go_on_14;
                                    }
                                    if (seventh_group_home_goals == seventh_group_away_goals) {
                                        format_text(out_3, (char *)&player_report_news_text_38, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_15 * 5 + (s32)clubs + club_index_scaled_15 * 64 + 55), *(s8 *)(club_index_15 * 5 + (s32)clubs + club_index_scaled_15 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, club_index_15 * 5 + (s32)clubs + club_index_scaled_15 * 64 + 4);
                                        comp_text->set_text(out_3);
                                        goto go_on_14;
                                    }
                                    format_text(out_3, (char *)&player_report_news_text_39, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_15 * 5 + (s32)clubs + club_index_scaled_15 * 64 + 55), *(s8 *)(club_index_15 * 5 + (s32)clubs + club_index_scaled_15 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, club_index_15 * 5 + (s32)clubs + club_index_scaled_15 * 64 + 4);
                                    comp_text->set_text(out_3);
                                    goto go_on_14;
                                } else {
                                    format_text(out_5, (char *)&reserve_squad_word);
                                    stage_title_gender_4 = 100;
                                }
                            } else if (reserve_match_flag == 0) {
                                format_competition_stage_title(0, stage_id_4, round_id_4, 1, out_5, 200);
                                if (strcmp(out_5, (char *)&friendly_competition_name) == 0) {
                                    *(s8 *)&out_5 = 102;
                                }
                                stage_title_gender_4 = get_stage_title_gender(0, *(s32 *)((u8 *)&held0t1f + 12), *(s32 *)((u8 *)&held0t1f + 14), 1);
                            } else {
                                format_text(out_5, (char *)&reserve_squad_word);
                                stage_title_gender_4 = 100;
                            }
                            seventh_group_titled_home_goals = *(s8 *)((u8 *)&held0t1f + 25);
                            seventh_group_titled_away_goals = *(s8 *)((u8 *)&held0t1f + 26);
                            club_index_5 = *(s32 *)((u8 *)&held0t1f + 21);
                            club_index_scaled_5 = club_index_5 * 9;
                            if (seventh_group_titled_home_goals > seventh_group_titled_away_goals) {
                                format_text(out_3, (char *)&player_report_news_text_40, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender_4, *(s8 *)(club_index_5 * 5 + (s32)clubs + club_index_scaled_5 * 64 + 55), *(s8 *)(club_index_5 * 5 + (s32)clubs + club_index_scaled_5 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, out_5, club_index_5 * 5 + (s32)clubs + club_index_scaled_5 * 64 + 4);
                                goto otherwise_2;
                            }
                            if (seventh_group_titled_home_goals == seventh_group_titled_away_goals) {
                                format_text(out_3, (char *)&player_report_news_text_41, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender_4, *(s8 *)(club_index_5 * 5 + (s32)clubs + club_index_scaled_5 * 64 + 55), *(s8 *)(club_index_5 * 5 + (s32)clubs + club_index_scaled_5 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, out_5, club_index_5 * 5 + (s32)clubs + club_index_scaled_5 * 64 + 4);
                                goto otherwise_2;
                            }
                            format_text(out_3, (char *)&player_report_news_text_42, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender_4, *(s8 *)(club_index_5 * 5 + (s32)clubs + club_index_scaled_5 * 64 + 55), *(s8 *)(club_index_5 * 5 + (s32)clubs + club_index_scaled_5 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, out_5, club_index_5 * 5 + (s32)clubs + club_index_scaled_5 * 64 + 4);
                            goto otherwise_2;
                        }
                        stage_id_3 = *(s32 *)((u8 *)&held0t1f + 12);
                        round_id_3 = *(s32 *)((u8 *)&held0t1f + 14);
                        if ((s16)stage_id_3 == 0 && (s16)round_id_3 == 0) {
                            if (reserve_match_flag == 0) {
                                eighth_group_home_goals = *(s8 *)((u8 *)&held0t1f + 25);
                                eighth_group_away_goals = *(s8 *)((u8 *)&held0t1f + 26);
                                club_index_14 = *(s32 *)((u8 *)&held0t1f + 21);
                                club_index_scaled_14 = club_index_14 * 9;
                                if (eighth_group_home_goals > eighth_group_away_goals) {
                                    format_text(out_3, (char *)&player_report_news_text_43, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_14 * 5 + (s32)clubs + club_index_scaled_14 * 64 + 55), *(s8 *)(club_index_14 * 5 + (s32)clubs + club_index_scaled_14 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, club_index_14 * 5 + (s32)clubs + club_index_scaled_14 * 64 + 4);
                                    comp_text->set_text(out_3);
                                    goto go_on_14;
                                }
                                if (eighth_group_home_goals == eighth_group_away_goals) {
                                    format_text(out_3, (char *)&player_report_news_text_44, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_14 * 5 + (s32)clubs + club_index_scaled_14 * 64 + 55), *(s8 *)(club_index_14 * 5 + (s32)clubs + club_index_scaled_14 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, club_index_14 * 5 + (s32)clubs + club_index_scaled_14 * 64 + 4);
                                    comp_text->set_text(out_3);
                                    goto go_on_14;
                                }
                                format_text(out_3, (char *)&player_report_news_text_45, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_14 * 5 + (s32)clubs + club_index_scaled_14 * 64 + 55), *(s8 *)(club_index_14 * 5 + (s32)clubs + club_index_scaled_14 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, club_index_14 * 5 + (s32)clubs + club_index_scaled_14 * 64 + 4);
                                comp_text->set_text(out_3);
                                goto go_on_14;
                            } else {
                                format_text(out_5, (char *)&reserve_squad_word);
                                stage_title_gender_3 = 100;
                            }
                        } else if (reserve_match_flag == 0) {
                            format_competition_stage_title(0, stage_id_3, round_id_3, 1, out_5, 200);
                            if (strcmp(out_5, (char *)&friendly_competition_name) == 0) {
                                *(s8 *)&out_5 = 102;
                            }
                            stage_title_gender_3 = get_stage_title_gender(0, *(s32 *)((u8 *)&held0t1f + 12), *(s32 *)((u8 *)&held0t1f + 14), 1);
                        } else {
                            format_text(out_5, (char *)&reserve_squad_word);
                            stage_title_gender_3 = 100;
                        }
                        eighth_group_titled_home_goals = *(s8 *)((u8 *)&held0t1f + 25);
                        eighth_group_titled_away_goals = *(s8 *)((u8 *)&held0t1f + 26);
                        club_index_4 = *(s32 *)((u8 *)&held0t1f + 21);
                        club_index_scaled_4 = club_index_4 * 9;
                        if (eighth_group_titled_home_goals > eighth_group_titled_away_goals) {
                            format_text(out_3, (char *)&player_report_news_text_46, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender_3, *(s8 *)(club_index_4 * 5 + (s32)clubs + club_index_scaled_4 * 64 + 55), *(s8 *)(club_index_4 * 5 + (s32)clubs + club_index_scaled_4 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, out_5, club_index_4 * 5 + (s32)clubs + club_index_scaled_4 * 64 + 4);
                        } else if (eighth_group_titled_home_goals == eighth_group_titled_away_goals) {
                            format_text(out_3, (char *)&player_report_news_text_47, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender_3, *(s8 *)(club_index_4 * 5 + (s32)clubs + club_index_scaled_4 * 64 + 55), *(s8 *)(club_index_4 * 5 + (s32)clubs + club_index_scaled_4 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, out_5, club_index_4 * 5 + (s32)clubs + club_index_scaled_4 * 64 + 4);
                        } else {
                            format_text(out_3, (char *)&player_report_news_text_48, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender_3, *(s8 *)(club_index_4 * 5 + (s32)clubs + club_index_scaled_4 * 64 + 55), *(s8 *)(club_index_4 * 5 + (s32)clubs + club_index_scaled_4 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, out_5, club_index_4 * 5 + (s32)clubs + club_index_scaled_4 * 64 + 4);
                        }
                    }
                }
            } else {
                go_on_12:;
                stage_id = *(s32 *)((u8 *)&held0t1f + 12);
                round_id = *(s32 *)((u8 *)&held0t1f + 14);
                if ((s16)stage_id == 0 && (s16)round_id == 0) {
                    if (reserve_match_flag == 0) {
                        tenth_group_home_goals = *(s8 *)((u8 *)&held0t1f + 25);
                        tenth_group_away_goals = *(s8 *)((u8 *)&held0t1f + 26);
                        club_index_12 = *(s32 *)((u8 *)&held0t1f + 21);
                        club_index_scaled_12 = club_index_12 * 9;
                        if (tenth_group_home_goals > tenth_group_away_goals) {
                            format_text(out_3, (char *)&player_report_news_text_55, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_12 * 5 + (s32)clubs + club_index_scaled_12 * 64 + 55), *(s8 *)(club_index_12 * 5 + (s32)clubs + club_index_scaled_12 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, club_index_12 * 5 + (s32)clubs + club_index_scaled_12 * 64 + 4);
                            comp_text->set_text(out_3);
                            goto go_on_14;
                        }
                        if (tenth_group_home_goals == tenth_group_away_goals) {
                            format_text(out_3, (char *)&player_report_news_text_56, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_12 * 5 + (s32)clubs + club_index_scaled_12 * 64 + 55), *(s8 *)(club_index_12 * 5 + (s32)clubs + club_index_scaled_12 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, club_index_12 * 5 + (s32)clubs + club_index_scaled_12 * 64 + 4);
                            comp_text->set_text(out_3);
                            goto go_on_14;
                        }
                        format_text(out_3, (char *)&player_report_news_text_57, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, *(s8 *)(club_index_12 * 5 + (s32)clubs + club_index_scaled_12 * 64 + 55), *(s8 *)(club_index_12 * 5 + (s32)clubs + club_index_scaled_12 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, club_index_12 * 5 + (s32)clubs + club_index_scaled_12 * 64 + 4);
                        comp_text->set_text(out_3);
                        goto go_on_14;
                    } else {
                        format_text(out_5, (char *)&reserve_squad_word);
                        stage_title_gender = 100;
                    }
                } else if (reserve_match_flag == 0) {
                    format_competition_stage_title(0, stage_id, round_id, 1, out_5, 200);
                    if (strcmp(out_5, (char *)&friendly_competition_name) == 0) {
                        *(s8 *)&out_5 = 102;
                    }
                    stage_title_gender = get_stage_title_gender(0, *(s32 *)((u8 *)&held0t1f + 12), *(s32 *)((u8 *)&held0t1f + 14), 1);
                } else {
                    format_text(out_5, (char *)&reserve_squad_word);
                    stage_title_gender = 100;
                }
                tenth_group_titled_home_goals = *(s8 *)((u8 *)&held0t1f + 25);
                tenth_group_titled_away_goals = *(s8 *)((u8 *)&held0t1f + 26);
                club_index_2 = *(s32 *)((u8 *)&held0t1f + 21);
                club_index_scaled_2 = club_index_2 * 9;
                if (tenth_group_titled_home_goals > tenth_group_titled_away_goals) {
                    format_text(out_3, (char *)&player_report_news_text_58, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender, *(s8 *)(club_index_2 * 5 + (s32)clubs + club_index_scaled_2 * 64 + 55), *(s8 *)(club_index_2 * 5 + (s32)clubs + club_index_scaled_2 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, out_5, club_index_2 * 5 + (s32)clubs + club_index_scaled_2 * 64 + 4);
                } else if (tenth_group_titled_home_goals == tenth_group_titled_away_goals) {
                    format_text(out_3, (char *)&player_report_news_text_59, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender, *(s8 *)(club_index_2 * 5 + (s32)clubs + club_index_scaled_2 * 64 + 55), *(s8 *)(club_index_2 * 5 + (s32)clubs + club_index_scaled_2 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, out_5, club_index_2 * 5 + (s32)clubs + club_index_scaled_2 * 64 + 4);
                } else {
                    format_text(out_3, (char *)&player_report_news_text_60, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].name_gender, stage_title_gender, *(s8 *)(club_index_2 * 5 + (s32)clubs + club_index_scaled_2 * 64 + 55), *(s8 *)(club_index_2 * 5 + (s32)clubs + club_index_scaled_2 * 64 + 55), text, report_index, out_text_2, text_2, (s32)clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, out_4, out_5, club_index_2 * 5 + (s32)clubs + club_index_scaled_2 * 64 + 4);
                }
            }
            otherwise_2:;
            comp_text->set_text(out_3);
            comp_text->add_replacement(out_5, 2000, (s32)&competitions[*(s32 *)((u8 *)&held0t1f + 8)]);
            go_on_14:;
            comp_text->add_replacement(clubs[*(s32 *)((u8 *)&held0t1f + 17)].name, 2005, (s32)&clubs[*(s32 *)((u8 *)&held0t1f + 17)]);
            if (match_stats->matches_index_entry(*(s32 *)((u8 *)&held0t1f + 27), (Club *)*(s32 *)((u8 *)&held0t1f + 17), (Club *)*(s32 *)((u8 *)&held0t1f + 21), *(s32 *)&held0t1f, *(s32 *)((u8 *)&held0t1f + 2)) != 0) {
                comp_text->add_replacement(out_4, 2003, *(s32 *)((u8 *)&held0t1f + 27));
            }
            club_index = *(s32 *)((u8 *)&held0t1f + 21);
            club_index_scaled = club_index * 145;
            club_address_part = (s32)clubs + club_index;
            comp_text->add_replacement((char *)(club_address_part + club_index_scaled * 4 + 4), 2005, club_address_part + club_index_scaled * 4);
        } else {
            if (grade == 5) {
                if (fixture_index > -1) {
                    format_text(out_3, (char *)&player_report_news_text_61, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[fixture_index].name_gender, clubs[fixture_index].name_gender, text, report_index, out_text_2, text_2, (s32)clubs[fixture_index].name);
                } else {
                    format_text(out_3, (char *)&player_report_news_text_62, *(s8 *)&text_3[1], *(s8 *)&text_3[1], text, report_index, out_text_2, text_2);
                }
            } else if (potential_grade == 5) {
                if (fixture_index > -1) {
                    format_text(out_3, (char *)&player_report_news_text_63, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[fixture_index].name_gender, clubs[fixture_index].name_gender, text, report_index, out_text_2, text_2, (s32)clubs[fixture_index].name);
                } else {
                    format_text(out_3, (char *)&player_report_news_text_64, *(s8 *)&text_3[1], *(s8 *)&text_3[1], text, report_index, out_text_2, text_2);
                }
            } else if (grade == 4) {
                if (fixture_index > -1) {
                    format_text(out_3, (char *)&player_report_news_text_65, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[fixture_index].name_gender, clubs[fixture_index].name_gender, text, report_index, out_text_2, text_2, (s32)clubs[fixture_index].name);
                } else {
                    format_text(out_3, (char *)&player_report_news_text_66, *(s8 *)&text_3[1], *(s8 *)&text_3[1], text, report_index, out_text_2, text_2);
                }
            } else if (potential_grade == 4) {
                if (fixture_index > -1) {
                    format_text(out_3, (char *)&player_report_news_text_67, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[fixture_index].name_gender, clubs[fixture_index].name_gender, text, report_index, out_text_2, text_2, (s32)clubs[fixture_index].name);
                } else {
                    format_text(out_3, (char *)&player_report_news_text_68, *(s8 *)&text_3[1], *(s8 *)&text_3[1], text, report_index, out_text_2, text_2);
                }
            } else if (grade == 3) {
                if (fixture_index > -1) {
                    format_text(out_3, (char *)&player_report_news_text_69, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[fixture_index].name_gender, clubs[fixture_index].name_gender, text, report_index, out_text_2, text_2, (s32)clubs[fixture_index].name);
                } else {
                    format_text(out_3, (char *)&player_report_news_text_70, *(s8 *)&text_3[1], *(s8 *)&text_3[1], text, report_index, out_text_2, text_2);
                }
            } else if (potential_grade == 3) {
                if (fixture_index > -1) {
                    format_text(out_3, (char *)&player_report_news_text_71, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[fixture_index].name_gender, clubs[fixture_index].name_gender, text, report_index, out_text_2, text_2, (s32)clubs[fixture_index].name);
                } else {
                    format_text(out_3, (char *)&player_report_news_text_72, *(s8 *)&text_3[1], *(s8 *)&text_3[1], text, report_index, out_text_2, text_2);
                }
            } else if (grade == 2) {
                if (fixture_index > -1) {
                    format_text(out_3, (char *)&player_report_news_text_73, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[fixture_index].name_gender, clubs[fixture_index].name_gender, text, report_index, out_text_2, text_2, (s32)clubs[fixture_index].name);
                } else {
                    format_text(out_3, (char *)&player_report_news_text_74, *(s8 *)&text_3[1], *(s8 *)&text_3[1], text, report_index, out_text_2, text_2);
                }
            } else if (potential_grade == 2) {
                if (fixture_index > -1) {
                    format_text(out_3, (char *)&player_report_news_text_75, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[fixture_index].name_gender, clubs[fixture_index].name_gender, text, report_index, out_text_2, text_2, (s32)clubs[fixture_index].name);
                } else {
                    format_text(out_3, (char *)&player_report_news_text_76, *(s8 *)&text_3[1], *(s8 *)&text_3[1], text, report_index, out_text_2, text_2);
                }
            } else if (grade == 1) {
                if (fixture_index > -1) {
                    format_text(out_3, (char *)&player_report_news_text_77, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[fixture_index].name_gender, clubs[fixture_index].name_gender, text, report_index, out_text_2, text_2, (s32)clubs[fixture_index].name);
                } else {
                    format_text(out_3, (char *)&player_report_news_text_78, *(s8 *)&text_3[1], *(s8 *)&text_3[1], text, report_index, out_text_2, text_2);
                }
            } else if (fixture_index > -1) {
                format_text(out_3, (char *)&player_report_news_text_79, *(s8 *)&text_3[1], *(s8 *)&text_3[1], clubs[fixture_index].name_gender, clubs[fixture_index].name_gender, text, report_index, out_text_2, text_2, (s32)clubs[fixture_index].name);
            } else {
                format_text(out_3, (char *)&player_report_news_text_80, *(s8 *)&text_3[1], *(s8 *)&text_3[1], text, report_index, out_text_2, text_2);
            }
            if (fixture_index != -1 && ((s16)positive_flags != 0 || (s16)negative_flags != (s16)positive_flags)) {
                describe_personality(positive_flags, negative_flags, clubs[fixture_index].reputation, report_index, out_text, scout_name, player_name);
                if (*(s8 *)&out_text != 0) {
                    print_to_text((char *)&text_buffer, (char *)&two_string_format, out_3, out_text);
                } else {
                    print_to_text((char *)&text_buffer, (char *)&string_format, out_3);
                }
            } else {
                print_to_text((char *)&text_buffer, (char *)&string_format, out_3);
            }
            comp_text->set_text((char *)&text_buffer);
            if (fixture_index > -1) {
                club_index_scaled = fixture_index * 145;
                club_address_part = (s32)clubs + fixture_index;
                comp_text->add_replacement((char *)(club_address_part + club_index_scaled * 4 + 4), 2005, club_address_part + club_index_scaled * 4);
            }
        }
        switch (work_permit_status) {
        default:
            *(s8 *)&text_buffer = 0;
            goto go_on_16;
        case 2:
            nation = persons[*(s32 *)((u8 *)&held10t19 + 12)].second_nation;
            nation_id = nation->id;
            if (nation_id != ENGLAND && nation_id != WALES && nation_id != SCOTLAND && nation_id != NORTHERN_IRELAND) {
                get_nation_adjective(nation, out, 200, 21);
            } else {
                format_text(out, (char *)&player_report_news_text_81, (u8 *)&empty_text);
            }
            format_text((char *)&text_buffer, (char *)&player_report_news_text_82, 100, 100, player_name, out);
            break;
        case 1:
            if (permit_refused_flag != 0) {
                format_text((char *)&text_buffer, (char *)&player_report_news_text_83);
            } else if (verdict != 5 && verdict != 4 && potential_grade != 5 && potential_grade != 4) {
                format_text((char *)&text_buffer, (char *)&player_report_news_text_84);
            } else {
                format_text((char *)&text_buffer, (char *)&player_report_news_text_85);
            }
            break;
        }
        if (*(s8 *)&text_buffer != 0) {
            comp_text->append_text((char *)&text_buffer);
        }
        go_on_16:;
        scout_person_id = *(s32 *)((u8 *)&o_frame_2c + 12);
        if (scout_person_id > -1 && matches_person_identity(&persons[scout_person_id], (Club *)*(s32 *)&o_frame_2c, (Club *)*(s32 *)((u8 *)&o_frame_2c + 4), (char *)*(s32 *)((u8 *)&o_frame_2c + 8), (CompStats *)((u8 *)&o_frame_2c + 16)) != 0) {
            comp_text->add_replacement(text, 2007, (s32)&persons[*(s32 *)((u8 *)&o_frame_2c + 12)]);
            comp_text->add_replacement(scout_name, 2007, (s32)&persons[*(s32 *)((u8 *)&o_frame_2c + 12)]);
        }
        player_person_id = *(s32 *)((u8 *)&held10t19 + 12);
        if (player_person_id > -1 && matches_person_identity(&persons[player_person_id], (Club *)*(s32 *)&held10t19, (Club *)*(s32 *)((u8 *)&held10t19 + 4), (char *)*(s32 *)((u8 *)&held10t19 + 8), (CompStats *)((u8 *)&held10t19 + 16)) != 0) {
            comp_text->add_replacement(text_2, 2007, (s32)&persons[*(s32 *)((u8 *)&held10t19 + 12)]);
            comp_text->add_replacement(player_name, 2007, (s32)&persons[*(s32 *)((u8 *)&held10t19 + 12)]);
            return 1;
        }
    } else if (has_report_reason != 0) {
        format_text((char *)&text_buffer, (char *)&player_report_news_text_86, player_name);
        comp_text->set_text((char *)&text_buffer);
    } else {
        if (nation_index > -1) {
            nation_offset = nation_index * 290;
            get_nation_adjective((Nation *)(nation_offset + (s32)nations), out_2, 200, 1);
            format_text((char *)&text_buffer, (char *)&player_report_news_text_87, ((Nation *)(nation_offset + (s32)nations))->name_gender, ((Nation *)(nation_offset + (s32)nations))->name_gender, out_2);
        } else if (*(s8 *)((u8 *)&held10t19 + 24) > -1) {
            here::get_region_name(*(s8 *)((u8 *)&held10t19 + 24), (u32)out_2, 200, 1);
            format_text((char *)&text_buffer, (char *)&player_report_news_text_88, 100, 100, out_2);
        } else {
            if (search_competition_id > -1) {
                competition = &competitions[search_competition_id];
                strcpy(out_2, competition->name);
                format_text((char *)&text_buffer, (char *)&player_report_news_text_89, competition->name_gender, competition->name_gender, out_2);
                comp_text->set_text((char *)&text_buffer);
                recipient_index = *(s32 *)((u8 *)&o_frame_2c + 12);
                if (recipient_index > -1 && matches_person_identity(&persons[recipient_index], (Club *)*(s32 *)&o_frame_2c, (Club *)*(s32 *)((u8 *)&o_frame_2c + 4), (char *)*(s32 *)((u8 *)&o_frame_2c + 8), (CompStats *)((u8 *)&o_frame_2c + 16)) != 0) {
                    report = ((ScoutManager *)*(s32 *)&scout_manager)->get_scout_search(*(s8 *)&text_3[1], 0);
                    goto go_on_17;
                }
                return 1;
            }
            if (youth != 0) {
                format_text((char *)&text_buffer, (char *)&player_report_news_text_90);
            } else {
                format_text((char *)&text_buffer, (char *)&player_report_news_text_91);
            }
            comp_text->set_text((char *)&text_buffer);
            return 1;
        }
        comp_text->set_text((char *)&text_buffer);
        scout_index = *(s32 *)((u8 *)&o_frame_2c + 12);
        if (scout_index > -1 && matches_person_identity(&persons[scout_index], (Club *)*(s32 *)&o_frame_2c, (Club *)*(s32 *)((u8 *)&o_frame_2c + 4), (char *)*(s32 *)((u8 *)&o_frame_2c + 8), (CompStats *)((u8 *)&o_frame_2c + 16)) != 0) {
            report = ((ScoutManager *)*(s32 *)&scout_manager)->get_scout_search(*(s8 *)&text_3[1], 0);
            go_on_17:;
            assigned_index = report->scout_index;
            if (assigned_index > -1 && matches_person_identity(&persons[assigned_index], report->scout_first_name, report->scout_surname, report->scout_common_name, (CompStats *)((s32)report + 388)) != 0) {
                assigned_scout = &persons[report->scout_index];
            } else {
                assigned_scout = 0;
            }
            if (assigned_scout == &persons[*(s32 *)((u8 *)&o_frame_2c + 12)]) {
                comp_text->add_replacement(out_2, 2020, *(s8 *)&text_3[1]);
                return 1;
            }
        }
    }
    return 1;
}

// fn_007bca90 plays
struct T {
    s8 get_wealth_rating();  // fn_005986b0
};
#pragma optimize("p", on)

u32 calculate_scouting_value(Club *club, s32 out_rating, s32 rating_override)
{
    s32 result;
    double adjusted;
    double floor_value;
    double number;
    s32 rating_copy;
    s32 rating;
    s32 weighted_sum;
    s32 competition_points;
    Competition *division;
    Competition *competition;
    s32 shortfall;
    Competition *division_2;
    double lower_bound;
    double number_3;
    double number_4;
    Finance *club_finances;
    Finance *balance;
    Competition *division_4;
    competition = 0;
    s32 competition_index = club->euro_flag;
    if (competition_index > -1) {
        competition = &competitions[competition_index];
    }
    if (rating_override != 0) {
        rating = *(s16 *)rating_override;
        rating_copy = rating;
    } else {
        s32 reputation_2 = club->reputation;
        s32 capacity_score = (s16)(s32)((double)club->min_attendance * 0.43 - 430.0);
        if (reputation_2 > capacity_score) {
            capacity_score = reputation_2;
        } else if (capacity_score > 0x2710) {
            capacity_score = 0x2710;
        }
        s32 capacity_value = (s16)capacity_score;
        division = club->division;
        s32 reputation_points = reputation_2;
        if (division != 0) {
            s32 reputation = division->reputation;
            reputation_points = reputation_2;
            if (reputation > reputation_2 / 500) {
                reputation_points = reputation * 500;
            }
        }
        if (competition != 0) {
            s32 competition_reputation = competition->reputation;
            competition_points = reputation_points;
            if (competition_reputation > reputation_2 / 500) {
                competition_points = competition_reputation * 600;
            }
        } else {
            competition_points = reputation_points;
        }
        if (reputation_points < 0x1f40) {
            weighted_sum = reputation_points * 3 + capacity_value + competition_points * 4 + reputation_2 * 8;
        } else {
            weighted_sum = capacity_value + reputation_2 * 7 + reputation_points * 4 + competition_points * 4;
        }
        rating = weighted_sum / 16;
        rating_copy = rating;
    }
    if (club->professional_status != 1) {
        rating_copy = rating / 2;
        rating = rating_copy;
    }
    if (rating > 0x2328) {
        result = rating * 3 + 0x1d4c;
    } else {
        if (rating > 0x1b58) {
            number = (double)rating_copy * 4.75 - 8250.0;
            result = (s32)number;
        } else if (rating > 0x1388) {
            number = (double)rating_copy * 2.5 + 7500.0;
            result = (s32)number;
        } else if (rating > 3000) {
            result = rating * 5 - 0x1388;
        } else {
            number = (double)rating_copy * 1.6 + 5000.0;
            result = (s32)number;
        }
    }
    if (rating_override == 0) {
        s8 squad_size = count_club_squad(club, 0, 0);
        if (squad_size < 16) {
            division_4 = club->division;
        }
        if (squad_size < 16 && division_4 != 0 && *(s32 *)((s32)competition_objects + division_4->id * 4) != 0) {
            result = result / 2;
        } else if (squad_size < 20 && club->division != 0 && *(s32 *)((s32)competition_objects + club->division->id * 4) != 0) {
            balance = (Finance *)finance_manager->get_club_finances(club);
            if (balance != 0) {
                s8 finance_state = balance->get_wealth_rating();
                if (finance_state == -2) {
                    result = result / 2;
                } else if (finance_state == -1) {
                    adjusted = (double)result * 0.6666666666666666;
                    result = (s32)adjusted;
                }
            }
        } else {
            division_2 = club->division;
            s32 base_value = result;
            if (division_2 != 0) {
                base_value = result;
                if (*(s32 *)((s32)competition_objects + division_2->id * 4) != 0) {
                    s8 shortfall_2 = squad_size - (s32)((double)division_2->reputation * 1.35 + 20.0);
                    base_value = result;
                    if (shortfall_2 < 0) {
                        if (shortfall_2 > -10) {
                            shortfall = shortfall_2;
                        } else {
                            shortfall = -10;
                        }
                        result = (s32)(((double)shortfall * 0.05 + 1.0) * (double)result);
                        base_value = result;
                    }
                }
            }
            club_finances = (Finance *)finance_manager->get_club_finances(club);
            if (club_finances != 0) {
                u32 wealth_index = ((T *)club_finances)->get_wealth_rating() + 2;
                switch ((s32)wealth_index) {
                case 4:
                    adjusted = (double)base_value * 1.025;
                    number_4 = (double)(result + 250);
                    if (adjusted <= number_4) {
                        adjusted = number_4;
                    }
                    result = (s32)adjusted;
                    break;
                case 3:
                    adjusted = (double)base_value * 1.0125;
                    number_3 = (double)(result + 125);
                    if (adjusted <= number_3) {
                        adjusted = number_3;
                    }
                    result = (s32)adjusted;
                    break;
                case 1:
                    adjusted = (double)base_value * 0.9523809523809523;
                    lower_bound = (double)(result - 500);
                    if (adjusted >= lower_bound) {
                        adjusted = lower_bound;
                    }
                    result = (s32)adjusted;
                    break;
                case 0:
                    adjusted = (double)base_value * 0.9090909090909091;
                    floor_value = (double)(result - 1000);
                    if (adjusted >= floor_value) {
                        adjusted = floor_value;
                    }
                    result = (s32)adjusted;
                    break;
                default:
                    break;
                }
            }
        }
    }
    if (result < 500) {
        result = 500;
    }
    if (out_rating != 0) {
        *(s32 *)out_rating = rating;
    }
    return result;
}

// fn_007bce50 exact
s32 compare_entry_ids(s32 first, s32 second)
{
    if (first == 0) {
        return 1;
    }
    if (second == 0) {
        return -1;
    }
    return *(s32 *)(first + 12) - *(s32 *)(second + 12);
}

// fn_007bce80 exact
s32 compare_entry_ids_player_search(s32 first, s32 second)
{
    if (first == 0) {
        return 1;
    }
    if (second == 0) {
        return -1;
    }
    return *(s32 *)(second + 33) - *(s32 *)(first + 33);
}

// fn_007bceb0 exact
s32 compare_by_potential_rating(s32 first, s32 second)
{
    if (first == 0) {
        return 1;
    }
    if (second == 0) {
        return -1;
    }
    return *(s32 *)(second + 37) - *(s32 *)(first + 37);
}

// fn_007bcee0 exact
extern "C" s32 *memset(s32 *, s32, u32);

u32 read_search_filter_file(s32 path, s32 filter, s8 type)
{
    char file_type[256];
    char file_name[256];
    char *file;
    memset((s32 *)filter, 0, 363);
    if (path == 0) {
        split_path(player_search_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1ef6);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    file = open_file((char *)path, binary_read_mode);
    if (file == 0) {
        return (u32)file;
    }
    if (read_file(filter, 363, 1, file) != 1) {
        close_file((s32)file);
        return 0;
    }
    close_file((s32)file);
    if (*(s32 *)filter != 0x24a9e) {
        return 0;
    }
    if (*(s8 *)(filter + 4) != 1) {
        return 0;
    }
    return *(s8 *)(filter + 5) == type;
}

// fn_007bd010 exact
#pragma pack(push, 1)
struct Info { u8 p[0x134]; char name[56]; };
#pragma pack(pop)

s16 check_search_filter_file(char *path)
{
    Info info;
    s32 result = 2;
    if (read_search_filter_file(path, (u32)&info, 1) != 0) {
        switch (strlen((char *)(s8 *)info.name)) { case 0: result = 1; break; default: result = strcmp(human_managers->get_manager_text_buffer(0), (char *)(s8 *)info.name) != 0 ? 5 : 9; }
    }
    return result;
}

// fn_007bd0d0 exact
#pragma pack(push, 1)
struct Info { u8 p[0x134]; char name[56]; };
#pragma pack(pop)

s16 check_search_filter_file_player_search(char *path)
{
    Info info;
    s32 result = 2;
    if (read_search_filter_file(path, (u32)&info, 2) != 0) {
        switch (strlen((char *)(s8 *)info.name)) { case 0: result = 1; break; default: result = strcmp(human_managers->get_manager_text_buffer(0), (char *)(s8 *)info.name) != 0 ? 5 : 9; }
    }
    return result;
}

// fn_007bd190 exact
#pragma pack(push, 1)
struct Info { u8 p[0x134]; char name[56]; };
#pragma pack(pop)

s16 check_staff_search_file(char *path)
{
    Info info;
    s32 result = 2;
    if (read_search_filter_file(path, (u32)&info, 3) != 0) {
        switch (strlen((char *)(s8 *)info.name)) { case 0: result = 1; break; default: result = strcmp(human_managers->get_manager_text_buffer(0), (char *)(s8 *)info.name) != 0 ? 5 : 9; }
    }
    return result;
}

// fn_007bd250 exact
#pragma pack(push, 1)
struct Info { u8 p[0x134]; char name[56]; };
#pragma pack(pop)

s16 check_scout_search_file(char *path)
{
    Info info;
    s32 result = 2;
    if (read_search_filter_file(path, (u32)&info, 4) != 0) {
        switch (strlen((char *)(s8 *)info.name)) { case 0: result = 1; break; default: result = strcmp(human_managers->get_manager_text_buffer(0), (char *)(s8 *)info.name) != 0 ? 5 : 9; }
    }
    return result;
}

// fn_007bd310 plays
void PlayerSearch::record_match_appearances(MatchFixture *fixture, char *match_sheet)
{
    char unused[512];
    s8 i;
    s8 minutes;
    s8 off_minute;
    PlayerMatchStats *entry;
    s32 offset;
    s32 side;
    s8 on_minute;
    AppearanceEntry *match_address;
    s8 start;
    s8 count;
    PlayerSearch2 *record;
    Club *opponent_index;
    s8 goal_value;
    s8 away_goal_value;
    s8 form_index;
    Person *person;
    s32 person_id;
    Person *fog;
    Club *club;
    s32 remaining;
    s32 slot_address;
    Club *club_2;
    Person *person_2;
    s32 person_index;
    club = &clubs[this->owner_id];
    slot_address = (s32)&this->priority;
    for (remaining = 50; remaining != 0; remaining--) {
        person_index = ((PlayerSearch2 *)slot_address)->person_id;
        if (person_index != -1) {
            person_2 = &persons[person_index];
            if (person_2 == 0 || person_2->id < person_count) {
                club_2 = person_2->club;
                if (club_2 == 0 || club_2->id != this->owner_id) {
                    ((PlayerSearch2 *)slot_address)->person_id = -1;
                    ((PlayerSearch2 *)slot_address)->appearance_count = 0;
                    ((PlayerSearch2 *)slot_address)->form_index = 0;
                    ((PlayerSearch2 *)slot_address)->form_count = 0;
                }
            }
        }
        slot_address += 418;
    }
    opponent_index = fixture->record_home_club;
    if ((s32)opponent_index == this->owner_id) {
        opponent_index = fixture->record_away_club;
        side = 0;
    } else {
        side = 1;
    }
    i = 0;
    for (; i < 20; i++) {
        offset = (s8)side * 1573 + i * 73;
        entry = (PlayerMatchStats *)(offset + (s32)match_sheet + 400);
        person_id = *(s32 *)(offset + (s32)match_sheet + 400);
        if (person_id != -1 && entry->club_id != -1 && (i <= 10 || entry->minute_came_on != -1)) {
            person = &persons[person_id];
            if (person == 0 || person->id < person_count) {
                if (club->manager != 0 && is_managed_by_human(club, 0, 1, 0, 0) != 0 && is_fog_enabled != 0) {
                    fog = ((FogOfWar *)*(s32 *)&fog_of_war)->get_fog_entry(club->manager);
                    if (fog != 0) {
                        fog->update_fog_by_scout(person, 0);
                    }
                }
                record = get_player_form(person, 1);
                if (record == 0) {
                    REPORT_ERROR(player_search_source, 0x2065);
                    return;
                }
                count = record->form_count;
                record->appearance_count++;
                start = record->form_index;
                if (count == 10) {
                    form_index = start + 1;
                    record->form_index = form_index;
                    if (form_index == 10) {
                        record->form_index = 0;
                    }
                } else {
                    start += count;
                    if (start >= 10) {
                        start -= 10;
                    }
                    record->form_count = count + 1;
                }
                match_address = (AppearanceEntry *)((s32)record + start * 41);
                match_address->field_17 = entry->assists;
                match_address->field_18 = entry->goals_conceded;
                match_address->field_6 = fixture->match_day;
                match_address->field_8 = fixture->match_year;
                match_address->field_16 = entry->goals;
                match_address->field_1b = entry->match_rating;
                match_address->field_1a = entry->red_cards;
                match_address->field_19 = entry->yellow_cards;
                if ((s8)side == 0) {
                    away_goal_value = fixture->home_goals;
                } else {
                    away_goal_value = fixture->away_goals;
                }
                match_address->field_e = away_goal_value;
                if ((s8)side == 0) {
                    goal_value = fixture->away_goals;
                } else {
                    goal_value = fixture->home_goals;
                }
                match_address->field_f = goal_value;
                match_address->field_10 = fixture->match_record_index;
                match_address->field_14 = get_home_side_choice(&clubs[this->owner_id], (Preferences *)fixture);
                match_address->field_1c = entry->passes_attempted;
                match_address->field_1d = entry->passes_completed;
                match_address->field_1e = entry->field_40;
                match_address->field_1f = entry->field_41;
                match_address->field_20 = entry->tackles;
                match_address->field_21 = entry->field_43;
                match_address->field_22 = entry->field_44;
                match_address->field_23 = entry->field_45;
                match_address->field_24 = entry->field_46;
                match_address->field_25 = entry->field_47;
                match_address->field_26 = entry->dribbles;
                match_address->field_27 = entry->shots;
                match_address->field_28 = entry->shots_on_target;
                match_address->field_29 = entry->field_29;
                match_address->field_2a = entry->field_2a;
                match_address->field_2b = entry->field_2b;
                match_address->field_2c = entry->penalties_taken;
                match_address->field_2d = entry->penalties_scored;
                match_address->appearance_type = 0;
                if (fixture->fixture_type == RESERVE) {
                    match_address->opponent_club_id = (Club *)-(s32)opponent_index;
                } else {
                    match_address->opponent_club_id = opponent_index;
                }
                if (i < 11) {
                    match_address->appearance_type = 1;
                    minutes = entry->minutes_played;
                    if (minutes <= -1) {
                        if (entry->minute_went_off > -1) {
                            match_address->appearance_type = 5;
                            match_address->minutes_played = entry->minute_went_off;
                            continue;
                        }
                        minutes = match_sheet[77];
                    }
                } else {
                    match_address->appearance_type = 2;
                    off_minute = entry->minute_came_on;
                    if (off_minute == -1) {
                        match_address->minutes_played = 0;
                        continue;
                    }
                    on_minute = entry->minutes_played;
                    if (on_minute <= -1) {
                        if (entry->minute_went_off > -1) {
                            match_address->appearance_type = 6;
                            match_address->minutes_played = entry->minute_went_off - entry->minute_came_on;
                            continue;
                        }
                        on_minute = match_sheet[77];
                    }
                    minutes = on_minute - off_minute;
                }
                match_address->minutes_played = minutes;
            }
        }
    }
}

// fn_007bd700 exact
PlayerSearch2 *PlayerSearch::get_player_form(Person *person, s32 create)
{
    char file_type[256];
    char file_name[256];
    PlayerSearch2 *form;
    s32 person_id = person->id;
    s8 free_index_2 = -1;
    s8 i = 0;
    while (i < 50) {
        s32 slot_id = *(s32 *)((s32)this + i * 418 + 4);
        if (person_id == slot_id) {
            return (PlayerSearch2 *)((s32)this + i * 418 + 4);
        }
        if (create != 0 && free_index_2 == -1 && slot_id == -1) {
            free_index_2 = i;
        }
        i++;
    }
    if (create != 0) {
        if (free_index_2 != -1) {
            form = (PlayerSearch2 *)((s32)this + free_index_2 * 418 + 4);
            if (person != 0) {
                form->person_id = person_id;
            } else {
                form->person_id = -1;
            }
            form->appearance_count = 0;
            form->form_index = 0;
            form->form_count = 0;
            return form;
        }
        split_path(player_search_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x210d);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}

// fn_007bd830 exact
PlayedMatch *PlayerSearch2::get_match_entry(u32 argument)
{
    u8 *self = (u8 *)this;
    s8 index = (s8)argument;
    s8 count = (s8)self[417];
    if (index >= count) {
        return 0;
    }
    s32 position = (s8)self[416];
    position += index;
    if (position >= 10) {
        position -= 10;
    }
    return (PlayedMatch *)((u32)self + (u32)position * 41u + 6u);
}

// fn_007bd870 exact
s16 PlayerSearch2::sum_form_goals()
{
    s8 n = this->form_count;
    s8 idx = this->form_index;
    s16 sum = 0;
    for (s8 i = 0; i < n; i++) {
        sum += *(s8 *)((u8 *)this + idx * 41 + 22);
        if (++idx == 10) {
            idx = 0;
        }
    }
    return sum;
}

// fn_007bd8c0 exact
s16 PlayerSearch2::sum_form_goals_player_search()
{
    s8 n = this->form_count;
    s8 idx = this->form_index;
    s16 sum = 0;
    for (s8 i = 0; i < n; i++) {
        sum += *(s8 *)((u8 *)this + idx * 41 + 23);
        if (++idx == 10) {
            idx = 0;
        }
    }
    return sum;
}

// fn_007bd910 exact
s16 PlayerSearch2::sum_form_goals_conceded()
{
    s8 n = this->form_count;
    s8 idx = this->form_index;
    s16 sum = 0;
    for (s8 i = 0; i < n; i++) {
        sum += *(s8 *)((u8 *)this + idx * 41 + 24);
        if (++idx == 10) {
            idx = 0;
        }
    }
    return sum;
}

// fn_007bd960 exact
double PlayerSearch2::get_average_rating()
{
    s8 index = this->form_index;
    s8 count = this->form_count;
    s16 total = 0;
    for (s8 i = 0; i < count; i++) { total += *(u8 *)(index * 41 + (s32)this + 27); index++; if (index == 10) index = 0; }
    if (count != 0) return (float)total / (double)count; return 0.0;
}

// fn_007bd9d0 plays
namespace here {
    s8 does_staff_notice_trait(s32, s32, s32);  // fn_007bdd70
}

u8 get_personality_flags(Person *person, Person *club_person, s32 out_positive, s32 out_negative)
{
    s8 variation;
    Club *club;
    Player *player;
    Player *player_2;
    Player *player_3;
    Player *player_data;
    club = club_person->club;
    if (club == 0) {
        *(s16 *)out_positive = 0;
        *(s16 *)out_negative = 0;
        return 0;
    }
    *(s16 *)out_positive = 0;
    *(s16 *)out_negative = 0;
    if (get_current_language() != 4 && get_current_language() != 5) {
        s8 judgement = get_staff_attribute(club_person, 5);
        s32 person_id = person->id;
        s32 judgement_gap = (s8)(30 - judgement);
        if (judgement_gap < person_id % 30) {
            variation = 0;
        } else {
            variation = judgement_gap % 8 + person_id % 7 - 3;
            if (variation % 2 != 0) {
                variation = -variation;
            }
        }
        player_data = person->player;
        if (player_data == 0) {
            return 0;
        }
        s8 leadership = player_data->leadership;
        s32 work_rate = variation + 14;
        if (leadership > work_rate && here::does_staff_notice_trait((s32)club_person, (s32)person, leadership) != 0) {
            *(s8 *)out_positive = *(s8 *)out_positive | 1;
        }
        s8 consistency = person->player->consistency;
        if (consistency > variation + 15 && here::does_staff_notice_trait((s32)club_person, (s32)person, consistency) != 0) {
            *(s8 *)(out_positive + 1) = *(s8 *)(out_positive + 1) | 16;
        }
        s8 loyalty = person->loyalty;
        if (loyalty > work_rate && here::does_staff_notice_trait((s32)club_person, (s32)person, loyalty) != 0) {
            *(s8 *)out_positive = *(s8 *)out_positive | 2;
        }
        s8 pressure = person->pressure;
        if (pressure > work_rate && here::does_staff_notice_trait((s32)club_person, (s32)person, pressure) != 0) {
            *(s8 *)out_positive = *(s8 *)out_positive | 4;
        }
        s8 determination = person->determination;
        if (determination > work_rate && here::does_staff_notice_trait((s32)club_person, (s32)person, determination) != 0) {
            *(s8 *)out_positive = *(s8 *)out_positive | 8;
        }
        if (person->player->work_rate > work_rate && here::does_staff_notice_trait((s32)club_person, (s32)person, person->determination) != 0) {
            *(s8 *)out_positive = *(s8 *)out_positive | 16;
        }
        if (person->professionalism > work_rate && here::does_staff_notice_trait((s32)club_person, (s32)person, person->determination) != 0) {
            *(s8 *)out_positive = *(s8 *)out_positive | 32;
        }
        s8 temperament = person->temperament;
        if (temperament > work_rate && here::does_staff_notice_trait((s32)club_person, (s32)person, temperament) != 0) {
            *(s8 *)out_positive = *(s8 *)out_positive | 64;
        }
        s8 bravery = person->player->bravery;
        if (bravery > work_rate && here::does_staff_notice_trait((s32)club_person, (s32)person, bravery) != 0) {
            *(s8 *)out_positive = *(s8 *)out_positive | 128;
        }
        player_3 = person->player;
        if (player_3->goalkeeper != 20) {
            s8 corners = player_3->corners;
            if (corners > work_rate && here::does_staff_notice_trait((s32)club_person, (s32)person, corners) != 0) {
                *(s8 *)(out_positive + 1) = *(s8 *)(out_positive + 1) | 1;
            }
        }
        player_2 = person->player;
        if (player_2->goalkeeper != 20) {
            s8 free_kicks = player_2->free_kicks;
            if (free_kicks > work_rate && here::does_staff_notice_trait((s32)club_person, (s32)person, free_kicks) != 0) {
                *(s8 *)(out_positive + 1) = *(s8 *)(out_positive + 1) | 4;
            }
        }
        player = person->player;
        if (player->goalkeeper != 20) {
            s8 penalties = player->penalties;
            if (penalties > work_rate && here::does_staff_notice_trait((s32)club_person, (s32)person, penalties) != 0) {
                *(s8 *)(out_positive + 1) = *(s8 *)(out_positive + 1) | 2;
            }
        }
        if ((s8)(((PersonContractIndex *)person_contract_index)[person->id].retirement_flags & 64) == 0) {
            *(s16 *)out_negative = 0;
            return 1;
        }
        if (club->reputation < 0x128e) {
            s8 loyalty_2 = person->loyalty;
            if (loyalty_2 < variation + 6 && here::does_staff_notice_trait((s32)club_person, (s32)person, loyalty_2) != 0) {
                *(s8 *)out_negative = *(s8 *)out_negative | 2;
            }
        }
        s8 consistency_2 = person->player->consistency;
        s32 variation_limit = variation + 6;
        if (consistency_2 < variation_limit && here::does_staff_notice_trait((s32)club_person, (s32)person, consistency_2) != 0) {
            *(s8 *)(out_negative + 1) = *(s8 *)(out_negative + 1) | 8;
        }
        s8 pressure_2 = person->pressure;
        if (pressure_2 < variation_limit && here::does_staff_notice_trait((s32)club_person, (s32)person, pressure_2) != 0) {
            *(s8 *)out_negative = *(s8 *)out_negative | 4;
        }
        s8 determination_2 = person->determination;
        if (determination_2 < variation_limit && here::does_staff_notice_trait((s32)club_person, (s32)person, determination_2) != 0) {
            *(s8 *)out_negative = *(s8 *)out_negative | 8;
        }
        s8 work_rate_2 = person->player->work_rate;
        if (work_rate_2 < variation_limit && here::does_staff_notice_trait((s32)club_person, (s32)person, work_rate_2) != 0) {
            *(s8 *)out_negative = *(s8 *)out_negative | 16;
        }
        s8 professionalism = person->professionalism;
        if (professionalism < variation_limit && here::does_staff_notice_trait((s32)club_person, (s32)person, professionalism) != 0) {
            *(s8 *)out_negative = *(s8 *)out_negative | 32;
        }
        s8 temperament_2 = person->temperament;
        if (temperament_2 < variation_limit && here::does_staff_notice_trait((s32)club_person, (s32)person, temperament_2) != 0) {
            *(s8 *)out_negative = *(s8 *)out_negative | 64;
        }
        s8 bravery_2 = person->player->bravery;
        if (bravery_2 < variation_limit && here::does_staff_notice_trait((s32)club_person, (s32)person, bravery_2) != 0) {
            *(s8 *)out_negative = *(s8 *)out_negative | 128;
        }
    }
    return 1;
}

// fn_007bdd70 plays
extern "C" s32 abs(s32);
#pragma optimize("p", on)
namespace here {
    s8 scale_staff_attribute(s32, s32);  // fn_00544410
}

u8 does_staff_notice_trait(Person *staff, Person *person, s8 trait_value)
{
    if (staff != 0 && staff->non_player != 0) {
        s32 threshold = -trait_value + 35;
        s8 judged_age = *(s8 *)&person->age;
        if (judged_age < 22) {
            threshold = threshold - judged_age * 2 + 44;
        }
        s16 familiarity = get_reputation_seen_by(person, staff, 0);
        if (staff->club == person->club && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&staff->joined_club, (Person *)staff->joined_club.leap) > 150 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > 150) {
            double scaled = (double)familiarity * 1.5;
            s32 days_since = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap);
            if ((double)(days_since * 5 + 0x1964) > scaled) {
                s32 days_since_2 = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap);
                scaled = (double)(days_since_2 * 5 + 0x1964);
            }
            familiarity = (s32)scaled;
        }
        if (familiarity > 0x1388) {
            threshold += (-familiarity + 0x2710) / -1000;
        }
        s8 result = (staff->id + person->id) % 17 + abs(here::scale_staff_attribute((s32)staff->non_player, staff->non_player->man_handling) - 10) * 4 - 8 > threshold;
        return result;
    }
    return 0;
}

// fn_007bdee0 plays
#pragma pack(1)

void describe_personality(s16 positive_flags, s16 negative_flags, s16 reputation, s8 age, char *out_text, char *scout_name, char *player_name)
{
    struct Frame {
        char out[100];
        char text[100];
        char out_2[100];
        char text_2[100];
        char out_3[100];
        char text_3[100];
        char out_4[1000];
        char out_5[1000];
        char out_6[1000];
        char out_7[1000];
    } frame;
    s8 total_skills;
    s32 skill_count;
    s8 flaw_count;
    s32 has_main_flaw;
    s8 main_flaw_count;
    s8 trait_count;
    trait_count = 0;
    skill_count = 0;
    if (out_text != 0) {
        if (positive_flags != 0 || negative_flags != positive_flags) {
            if ((s16)(positive_flags & 256) != 0) {
                if ((s16)(positive_flags & 1024) != 0) {
                    format_text(frame.out_3, describe_personality_text_1);
                    skill_count = 1;
                } else {
                    format_text(frame.out_3, describe_personality_text_2);
                    skill_count = 1;
                }
            } else if ((s16)(positive_flags & 1024) != 0) {
                format_text(frame.out_3, describe_personality_text_3);
                skill_count = 1;
            }
            total_skills = skill_count;
            if ((s16)(positive_flags & 512) != 0) {
                if ((s8)(positive_flags & 4) != 0) {
                    format_text((char *)((u32)frame.out_3 + (s8)skill_count * 100), describe_personality_text_4);
                } else {
                    format_text((char *)((u32)frame.out_3 + (s8)skill_count * 100), describe_personality_text_5);
                }
                total_skills = skill_count + 1;
            }
            if ((s16)(positive_flags & 0x1000) != 0) {
                if ((s8)(positive_flags & 32) != 0) {
                    format_text(frame.out, describe_personality_text_6);
                } else {
                    format_text(frame.out, describe_personality_text_7);
                }
                trait_count = 1;
            } else if ((s8)(positive_flags & 32) != 0) {
                format_text(frame.out, describe_personality_text_8);
                trait_count = 1;
            }
            if ((s8)(positive_flags & 2) != 0 && trait_count < 2) {
                format_text((char *)((u32)frame.out + trait_count * 100), describe_personality_text_9);
                trait_count++;
            }
            if ((s8)(positive_flags & 1) != 0 && trait_count < 2) {
                format_text((char *)((u32)frame.out + trait_count * 100), describe_personality_text_10);
                trait_count++;
            }
            if ((s8)(positive_flags & 4) != 0 && trait_count < 2) {
                format_text((char *)((u32)frame.out + trait_count * 100), describe_personality_text_11);
                trait_count++;
            }
            if ((s8)(positive_flags & 8) != 0 && trait_count < 2) {
                format_text((char *)((u32)frame.out + trait_count * 100), describe_personality_text_12);
                trait_count++;
            }
            if ((s8)(positive_flags & 16) != 0 && trait_count < 2) {
                format_text((char *)((u32)frame.out + trait_count * 100), describe_personality_text_13);
                trait_count++;
            }
            if ((s8)(positive_flags & 64) != 0 && trait_count < 2) {
                format_text((char *)((u32)frame.out + trait_count * 100), describe_personality_text_14);
                trait_count++;
            }
            if ((s8)(positive_flags & 128) != 0 && trait_count < 2) {
                format_text((char *)((u32)frame.out + trait_count * 100), describe_personality_text_15);
                trait_count++;
            }
            has_main_flaw = 0;
            if ((s8)(negative_flags & 2) != 0) {
                if (reputation < 3250 && age < 23) {
                    format_text(frame.out_2, describe_personality_text_16);
                    has_main_flaw = 1;
                } else if (reputation < 0x186a && age < 23) {
                    format_text(frame.out_2, describe_personality_text_17);
                    has_main_flaw = 1;
                } else if (age > 25) {
                    format_text(frame.out_2, describe_personality_text_18);
                    has_main_flaw = 1;
                } else {
                    has_main_flaw = 0;
                    if (trait_count < 2) {
                        format_text((char *)((u32)frame.out + trait_count * 100), describe_personality_text_19);
                        trait_count++;
                        has_main_flaw = 0;
                    }
                }
            }
            if ((s8)(negative_flags & 16) != 0 && (s8)has_main_flaw == 0) {
                format_text(frame.out_2, describe_personality_text_20);
                has_main_flaw = 1;
            }
            if ((s16)(negative_flags & 2048) != 0 && (s8)has_main_flaw == 0) {
                format_text(frame.out_2, describe_personality_text_21);
                has_main_flaw = 1;
            }
            if ((s8)(negative_flags & 32) != 0 && (s8)has_main_flaw == 0) {
                format_text(frame.out_2, describe_personality_text_22);
                has_main_flaw = 1;
            }
            if ((s8)(negative_flags & 64) != 0 && (s8)has_main_flaw < 2) {
                format_text((char *)((u32)frame.out_2 + (s8)has_main_flaw * 100), describe_personality_text_23);
                has_main_flaw = (u8)(has_main_flaw + 1);
            }
            if ((s8)(negative_flags & 4) != 0 && (s8)has_main_flaw == 0) {
                if (age < 21) {
                    format_text(frame.out_2, describe_personality_text_24);
                } else {
                    format_text(frame.out_2, describe_personality_text_25);
                }
                has_main_flaw = 1;
            }
            main_flaw_count = has_main_flaw;
            flaw_count = has_main_flaw;
            if ((s8)(negative_flags & 8) != 0) {
                flaw_count = main_flaw_count;
                if ((s8)has_main_flaw < 2) {
                    if ((s8)has_main_flaw == 0) {
                        format_text(frame.out_2, describe_personality_text_26);
                    } else {
                        format_text((char *)((u32)frame.out_2 + (s8)has_main_flaw * 100), describe_personality_text_27);
                    }
                    flaw_count = has_main_flaw + 1;
                }
            }
            switch (total_skills) {
            case 2:
                format_text(frame.out_6, describe_personality_text_28, player_name, frame.out_3, frame.text_3);
                format_text(frame.out_7, describe_personality_text_29, frame.out_3, frame.text_3);
                break;
            case 1:
                format_text(frame.out_6, describe_personality_text_30, player_name, frame.out_3);
                format_text(frame.out_7, describe_personality_text_31, frame.out_3);
                break;
            case 0:
                frame.out_6[0] = 0;
                break;
            }
            switch (trait_count) {
            case 2:
                format_text(frame.out_5, describe_personality_text_32, frame.out, frame.text);
                break;
            case 1:
                format_text(frame.out_5, describe_personality_text_33, frame.out);
                break;
            case 0:
                frame.out_5[0] = 0;
                break;
            }
            switch (flaw_count) {
            case 2:
                format_text(frame.out_4, describe_personality_text_34, frame.out_2, frame.text_2);
                break;
            case 1:
                format_text(frame.out_4, describe_personality_text_35, frame.out_2);
                break;
            case 0:
                frame.out_4[0] = 0;
                break;
            }
            if (trait_count != 0) {
                if (flaw_count == 0) {
                    if (total_skills != 0) {
                        format_text(out_text, describe_personality_text_36, 100, 100, 100, scout_name, player_name, frame.out_5, frame.out_7);
                        return;
                    }
                    format_text(out_text, describe_personality_text_37, 100, 100, player_name, frame.out_5);
                    return;
                }
                if (total_skills != 0) {
                    format_text(out_text, describe_personality_text_38, 100, 100, 100, player_name, frame.out_5, frame.out_4, scout_name, frame.out_7);
                    return;
                }
                format_text(out_text, describe_personality_text_39, 100, 100, 100, total_skills, scout_name, player_name, frame.out_5, frame.out_4);
                return;
            }
            if (flaw_count != 0) {
                if (total_skills != 0) {
                    format_text(out_text, describe_personality_text_40, frame.out_6, frame.out_4);
                    return;
                }
                format_text(out_text, describe_personality_text_41, scout_name, frame.out_4);
                return;
            }
            if (total_skills != 0) {
                format_text(out_text, describe_personality_text_42, frame.out_6);
                return;
            }
        }
        *out_text = 0;
    }
}

// fn_007be640 exact
u32 compare_two_keys(u32 first, u32 second)
{
    if (first == 0) {
        return 1;
    }
    if (second == 0) {
        return 0xffffffffu;
    }
    u32 left = *(u32 *)second;
    u32 right = *(u32 *)first;
    if (left == right) {
        left = *(u32 *)(second + 4u);
        right = *(u32 *)(first + 4u);
    }
    return left - right;
}

// fn_007be670 plays alone
#include "game.h"
struct Bits0_1 {
    u8 field : 1;
};
#pragma pack(1)
namespace here {
    s8 filter_competitive_entries(s32, s32, s32, s32);  // fn_007bfbd0
    s8 filter_competitive_entries_player_stats(s32, s32, s32, s32);  // fn_007bfc50
    s8 filter_competitive_entries_2(s32, s32, s32, s32);  // fn_007bfcd0
}
// number 0x00800000

void write_opposition_report(char *out_text, Club *own_club, Club *opposition_club, s8 report_kind, OppositionForm *form, s8 scouted_count, MatchFixture *scouted_players, s32 named_person_ids, s32 named_person_count)
{
    struct Frame {
        u8 unused[4];
        char text[132];
        char arguments[200];
        char text_2[132];
        char text_3[132];
        char out[120];
        char text_4[200];
        char out_2[1252];
        char out_3[120];
        char out_4[1252];
        char text_5[200];
        char text_6[200];
        u8 unused_2[256];
        char out_5[1252];
        u8 unused_3[256];
        char out_6[1252];
    } frame;
    s32 appended_text;
    s32 has_second;
    s32 club_name;
    s8 value;
    s8 bit_400_count;
    s32 short_name_gender;
    s32 bit_200_player_flags;
    s8 bit_200_count;
    Club *club;
    s32 bit_400_player_flags;
    s32 first_scouted_bit_400;
    Club *club_2;
    Club *bit_100_only_id;
    s32 upper_bit_twenty;
    s32 bit_100_flags;
    s32 short_name_gender_2;
    s32 middle_bit_twenty;
    s16 value_10;
    s32 low_bit_twenty;
    s32 low_bit_eighty_thousand;
    s32 high_bit_twenty;
    s8 bit_100_count;
    s32 bit_200_second_id;
    Club *bit_200_first_id;
    s32 bit_400_second_id;
    Club *bit_400_first_id;
    s32 bit_400_second_flags;
    s32 bit_400_first_flags;
    s32 bit_100_second_id;
    Club *bit_100_first_id;
    s32 pair_second_id;
    Club *pair_first_id;
    s32 has_advice;
    Club *named_person_id;
    s32 first_scouted_flags;
    s8 value_21;
    s8 value_22;
    s8 value_23;
    s32 short_name_gender_3;
    s32 short_name_gender_4;
    s32 short_name_gender_5;
    s32 short_name_gender_6;
    s32 short_name;
    s32 short_name_gender_7;
    s8 has_style;
    Person *manager;
    s8 directness;
    NonPlayer *style_data;
    s8 attacking;
    s8 formation;
    NonPlayer *staff_data;
    has_advice = 0;
    if (out_text == 0) {
        REPORT_ERROR(player_search_source, 0x24b6);
        return;
    }
    if (own_club != 0 && opposition_club != 0 && scouted_players != 0 && named_person_ids != 0) {
        *(s8 *)named_person_count = 0;
        manager = opposition_club->manager;
        if (manager == 0) {
            manager = opposition_club->assistant_manager;
            if (manager == 0) {
                goto go_on;
            }
        }
        staff_data = manager->non_player;
        if (staff_data != 0) {
            formation = staff_data->job_type;
            if (formation == 1) {
                format_text(frame.out, opposition_report_text_1);
            } else if (formation == 2) {
                format_text(frame.out, opposition_report_text_2);
            } else if (formation == 3) {
                format_text(frame.out, formation_442_text);
            } else if (formation == 4) {
                format_text(frame.out, opposition_report_text_3);
            } else if (formation == 5) {
                format_text(frame.out, opposition_report_text_4);
            } else if (formation == 6) {
                format_text(frame.out, opposition_report_text_5);
            } else if (formation == 7) {
                format_text(frame.out, opposition_report_text_6);
            } else if (formation == 8) {
                format_text(frame.out, opposition_report_text_7);
            } else if (formation == 9) {
                format_text(frame.out, formation_343_text);
            } else {
                format_text(frame.out, formation_442_text);
            }
            style_data = manager->non_player;
            attacking = style_data->attacking;
            if (attacking >= 15 && style_data->directness >= 15) {
                format_text(frame.out_5, opposition_report_text_8, empty_text);
                has_style = 1;
            } else if (attacking >= 15 && style_data->directness <= 5) {
                format_text(frame.out_5, opposition_report_text_9, empty_text);
                has_style = 1;
            } else if (attacking <= 5 && style_data->directness >= 15) {
                format_text(frame.out_5, opposition_report_text_10, empty_text);
                has_style = 1;
            } else if (attacking <= 5 && style_data->directness <= 5) {
                format_text(frame.out_5, opposition_report_text_11, empty_text);
                has_style = 1;
            } else if (attacking >= 15) {
                format_text(frame.out_5, opposition_report_text_8, empty_text);
                has_style = 1;
            } else if (attacking <= 5) {
                format_text(frame.out_5, opposition_report_text_12, empty_text);
                has_style = 1;
            } else {
                directness = style_data->directness;
                if (directness >= 15) {
                    format_text(frame.out_5, opposition_report_text_13, empty_text);
                    has_style = 1;
                } else {
                    has_style = 0;
                    if (directness <= 5) {
                        format_text(frame.out_5, opposition_report_text_14, empty_text);
                        has_style = 1;
                    }
                }
            }
        } else {
            go_on:;
            format_text(frame.out_6, opposition_report_text_15);
            has_style = 0;
        }
        if (manager != 0) {
            format_person_name(manager, frame.out_3, 120, 1);
            short_name_gender_7 = opposition_club->short_name_gender;
            short_name = (s32)opposition_club->short_name;
            if (has_style != 0) {
                format_text(frame.out_6, opposition_report_text_16, 100, short_name_gender_7, short_name_gender_7, frame.out_3, short_name, frame.out_5, frame.out);
            } else {
                format_text(frame.out_6, opposition_report_text_17, 100, short_name_gender_7, short_name_gender_7, frame.out_3, short_name, frame.out);
            }
        } else {
            format_text(frame.out_6, opposition_report_text_18, opposition_club->short_name_gender, opposition_club->short_name_gender, opposition_club->short_name);
        }
        club_name = (s32)opposition_club->short_name;
        switch (report_kind) {
        case 6:
            short_name_gender_6 = opposition_club->short_name_gender;
            if (form->field_c < -3) {
                format_text(frame.out_4, opposition_report_text_19, short_name_gender_6, short_name_gender_6, club_name);
            } else {
                format_text(frame.out_4, opposition_report_text_20, short_name_gender_6, short_name_gender_6, club_name);
            }
            break;
        case 5:
            if (form->is_hard_working != 0 && opposition_club->reputation < own_club->reputation) {
                format_text(frame.out_4, opposition_report_text_21, opposition_club->short_name_gender, opposition_club->short_name_gender, club_name);
            } else {
                short_name_gender_5 = opposition_club->short_name_gender;
                if (form->field_c < -3) {
                    format_text(frame.out_4, opposition_report_text_22, short_name_gender_5, short_name_gender_5, club_name);
                } else {
                    format_text(frame.out_4, opposition_report_text_23, short_name_gender_5, short_name_gender_5, club_name);
                }
            }
            break;
        case 4:
            if (form->is_hard_working != 0 && opposition_club->reputation < own_club->reputation) {
                format_text(frame.out_4, opposition_report_text_24, opposition_club->short_name_gender, opposition_club->short_name_gender, club_name);
            } else {
                short_name_gender_4 = opposition_club->short_name_gender;
                if (form->field_c < -3) {
                    format_text(frame.out_4, opposition_report_text_25, short_name_gender_4, short_name_gender_4, club_name);
                } else {
                    format_text(frame.out_4, opposition_report_text_26, short_name_gender_4, short_name_gender_4, club_name);
                }
            }
            break;
        case 3:
            short_name_gender_3 = opposition_club->short_name_gender;
            if (form->is_hard_working != 0) {
                format_text(frame.out_4, opposition_report_text_27, short_name_gender_3, short_name_gender_3, club_name);
            } else {
                format_text(frame.out_4, opposition_report_text_28, short_name_gender_3, short_name_gender_3, club_name);
            }
            break;
        case 1:
            if (form->field_c < -3) {
                format_text(frame.out_4, opposition_report_text_29, opposition_club->short_name_gender, opposition_club->short_name_gender, club_name);
            } else if (form->is_hard_working == 0 && opposition_club->reputation > own_club->reputation) {
                format_text(frame.out_4, opposition_report_text_30, opposition_club->short_name_gender, opposition_club->short_name_gender, club_name);
            } else {
                format_text(frame.out_4, opposition_report_text_31, opposition_club->short_name_gender, opposition_club->short_name_gender, club_name);
            }
            break;
        case 0:
            if (form->is_hard_working == 0 && opposition_club->reputation > own_club->reputation) {
                format_text(frame.out_4, opposition_report_text_32, opposition_club->short_name_gender, opposition_club->short_name_gender, club_name);
            } else {
                format_text(frame.out_4, opposition_report_text_33, opposition_club->short_name_gender, opposition_club->short_name_gender, club_name);
            }
            break;
        case 2:
            format_text(frame.out_4, opposition_report_text_34, opposition_club->short_name_gender, opposition_club->short_name_gender, club_name);
            break;
        default:
            goto go_on_3;
        }
        has_advice = 1;
        go_on_3:;
        bit_200_count = here::filter_competitive_entries_2(scouted_count, (s32)scouted_players, (s32)opposition_club, (u32)frame.text_3);
        bit_400_count = here::filter_competitive_entries(scouted_count, (s32)scouted_players, (s32)opposition_club, (u32)frame.text);
        bit_100_count = here::filter_competitive_entries_player_stats(scouted_count, (s32)scouted_players, (s32)opposition_club, (u32)frame.text_2);
        if (report_kind < 2) {
            value_23 = form->field_5;
            if (!(value_23 != 0 && form->is_hard_working == 0) || !(opposition_club->reputation > own_club->reputation)) {
                if (value_23 != 0) {
                    format_text(frame.out_2, opposition_report_text_36, own_club->short_name_gender, own_club->short_name_gender, own_club->short_name);
                } else if (form->field_7 != 0) {
                    format_text(frame.out_2, opposition_report_text_37, own_club->short_name_gender, own_club->short_name_gender, own_club->short_name);
                } else {
                    value_22 = form->field_0;
                    if (value_22 != 0 && form->has_creative_attack != 0) {
                        format_text(frame.out_2, opposition_report_text_38, own_club->short_name_gender, own_club->short_name_gender, own_club->short_name);
                    } else {
                        value_21 = form->field_1;
                        has_second = 0;
                        if (value_21 != 0) {
                            if (form->has_creative_attack == 0 && value_22 == 0) {
                                format_text(frame.out_2, opposition_report_text_39);
                            } else {
                                has_second = 0;
                                if (value_21 != 0) {
                                    format_text(frame.out_2, opposition_report_text_40);
                                } else {
                                    goto go_on_9;
                                }
                            }
                        } else {
                            goto go_on_9;
                        }
                    }
                }
            } else {
                format_text(frame.out_2, opposition_report_text_35);
            }
        } else {
            if (scouted_count != 0 && ((s32)scouted_players->competition & 0x40000) != 0) {
                format_name_by_indexes(scouted_players->match_record_index, scouted_players->record_home_club, (char *)scouted_players->record_away_club, frame.arguments, 200, 1, (s32)scouted_players->stadium_id);
                first_scouted_flags = (s32)scouted_players->competition;
                if ((first_scouted_flags & 512) != 0) {
                    format_text(frame.out_2, opposition_report_text_41, frame.arguments);
                } else if ((first_scouted_flags & 1024) != 0) {
                    format_text(frame.out_2, opposition_report_text_42, frame.arguments);
                } else if ((first_scouted_flags & 256) != 0) {
                    format_text(frame.out_2, opposition_report_text_43, frame.arguments);
                } else {
                    format_text(frame.out_2, opposition_report_text_44, frame.arguments);
                }
                *(s8 *)named_person_count = 1;
                named_person_id = scouted_players->stadium_id;
            } else {
                if (bit_100_count != 0 && bit_400_count != 0 && ((Bits0_1 *)(s32)&frame.text[20])->field != 0) {
                    format_name_by_indexes((Club *)*(s32 *)&frame.text[8], (Club *)*(s32 *)&frame.text[12], (char *)*(s32 *)&frame.text[16], frame.arguments, 200, 1, *(s32 *)&frame.text[4]);
                    {
                        format_name_by_indexes((Club *)*(s32 *)&frame.text_2[8], (Club *)*(s32 *)&frame.text_2[12], (char *)*(s32 *)&frame.text_2[16], frame.text_4, 200, 1, *(s32 *)&frame.text_2[4]);
                        format_name_by_indexes((Club *)*(s32 *)&frame.text[8], (Club *)*(s32 *)&frame.text[12], (char *)*(s32 *)&frame.text[16], frame.text_5, 200, 5, *(s32 *)&frame.text[4]);
                        format_name_by_indexes((Club *)*(s32 *)&frame.text_2[8], (Club *)*(s32 *)&frame.text_2[12], (char *)*(s32 *)&frame.text_2[16], frame.text_6, 200, 5, *(s32 *)&frame.text_2[4]);
                        if ((*(s32 *)&frame.text[20] & 0x1000) != 0 && (*(s32 *)&frame.text_2[20] & 0x4000) != 0) {
                            format_text(frame.out_2, opposition_report_text_45, 100, own_club->short_name_gender, own_club->short_name_gender, frame.text_4, frame.arguments, own_club->short_name);
                        } else if ((s8)(*(s32 *)&frame.text_2[20] & 4) != 0) {
                            format_text(frame.out_2, opposition_report_text_46, 100, own_club->short_name_gender, own_club->short_name_gender, frame.text_4, frame.arguments, own_club->short_name, frame.text_5, frame.text_6);
                        } else {
                            format_text(frame.out_2, opposition_report_text_47, frame.arguments, frame.text_4);
                        }
                    }
                    pair_first_id = (Club *)*(s32 *)&frame.text[4];
                    *(s8 *)named_person_count = 2;
                    pair_second_id = *(s32 *)&frame.text_2[4];
                    *(s32 *)named_person_ids = (s32)pair_first_id;
                    *(s32 *)(named_person_ids + 4) = pair_second_id;
                    goto go_on_8;
                }
                if (bit_100_count > 1 && ((s32)scouted_players->competition & 256) != 0) {
                    format_name_by_indexes((Club *)*(s32 *)&frame.text_2[8], (Club *)*(s32 *)&frame.text_2[12], (char *)*(s32 *)&frame.text_2[16], frame.arguments, 200, 1, *(s32 *)&frame.text_2[4]);
                    {
                        char text_7[200];
                        format_name_by_indexes((Club *)*(s32 *)&frame.text_2[34], (Club *)*(s32 *)&frame.text_2[38], (char *)*(s32 *)&frame.text_2[42], text_7, 200, 1, *(s32 *)&frame.text_2[30]);
                        format_text(frame.out_2, opposition_report_text_48, frame.arguments, text_7);
                    }
                    bit_100_first_id = (Club *)*(s32 *)&frame.text_2[4];
                    bit_100_second_id = *(s32 *)&frame.text_2[30];
                    *(s8 *)named_person_count = 2;
                    *(s32 *)named_person_ids = (s32)bit_100_first_id;
                    *(s32 *)(named_person_ids + 4) = bit_100_second_id;
                    goto go_on_8;
                }
                if (bit_400_count > 1 && ((s32)scouted_players->competition & 1024) != 0) {
                    format_name_by_indexes((Club *)*(s32 *)&frame.text[8], (Club *)*(s32 *)&frame.text[12], (char *)*(s32 *)&frame.text[16], frame.arguments, 200, 1, *(s32 *)&frame.text[4]);
                    {
                        char arguments_2[200];
                        format_name_by_indexes((Club *)*(s32 *)&frame.text[34], (Club *)*(s32 *)&frame.text[38], (char *)*(s32 *)&frame.text[42], arguments_2, 200, 1, *(s32 *)&frame.text[30]);
                        bit_400_first_flags = *(s32 *)&frame.text[20];
                        bit_400_second_flags = *(s32 *)&frame.text[46];
                        if ((bit_400_first_flags & 0x1000) != 0 && (s8)(bit_400_second_flags & 1) != 0) {
                            if ((bit_400_first_flags & 0x2000) != 0) {
                                format_text(frame.out_2, opposition_report_text_49, arguments_2, frame.arguments);
                            } else {
                                format_text(frame.out_2, opposition_report_text_50, arguments_2, frame.arguments);
                            }
                        } else if ((bit_400_second_flags & 0x1000) != 0 && (s8)(bit_400_first_flags & 1) != 0) {
                            if ((bit_400_second_flags & 0x2000) != 0) {
                                format_text(frame.out_2, opposition_report_text_49, arguments_2, frame.arguments);
                            } else {
                                format_text(frame.out_2, opposition_report_text_50, frame.arguments, arguments_2);
                            }
                        } else {
                            format_text(frame.out_2, opposition_report_text_51, frame.arguments, arguments_2);
                        }
                    }
                    bit_400_first_id = (Club *)*(s32 *)&frame.text[4];
                    *(s8 *)named_person_count = 2;
                    bit_400_second_id = *(s32 *)&frame.text[30];
                    *(s32 *)named_person_ids = (s32)bit_400_first_id;
                    *(s32 *)(named_person_ids + 4) = bit_400_second_id;
                    goto go_on_8;
                }
                if (bit_200_count > 1 && ((s32)scouted_players->competition & 512) != 0) {
                    format_name_by_indexes((Club *)*(s32 *)&frame.text_3[8], (Club *)*(s32 *)&frame.text_3[12], (char *)*(s32 *)&frame.text_3[16], frame.arguments, 200, 1, *(s32 *)&frame.text_3[4]);
                    {
                        char text_8[200];
                        format_name_by_indexes((Club *)*(s32 *)&frame.text_3[34], (Club *)*(s32 *)&frame.text_3[38], (char *)*(s32 *)&frame.text_3[42], text_8, 200, 1, *(s32 *)&frame.text_3[30]);
                        format_text(frame.out_2, opposition_report_text_52, opposition_club->short_name_gender, opposition_club->short_name_gender, frame.arguments, text_8, club_name);
                    }
                    bit_200_first_id = (Club *)*(s32 *)&frame.text_3[4];
                    *(s8 *)named_person_count = 2;
                    bit_200_second_id = *(s32 *)&frame.text_3[30];
                    *(s32 *)named_person_ids = (s32)bit_200_first_id;
                    *(s32 *)(named_person_ids + 4) = bit_200_second_id;
                    goto go_on_8;
                }
                if (bit_100_count != 0 && ((s32)scouted_players->competition & 256) != 0) {
                    format_name_by_indexes((Club *)*(s32 *)&frame.text_2[8], (Club *)*(s32 *)&frame.text_2[12], (char *)*(s32 *)&frame.text_2[16], frame.arguments, 200, 1, *(s32 *)&frame.text_2[4]);
                    bit_100_flags = *(s32 *)&frame.text_2[20];
                    if ((bit_100_flags & 0x10000) != 0) {
                        format_text(frame.out_2, opposition_report_text_53, frame.arguments);
                    } else if ((bit_100_flags & 0x20000) != 0) {
                        format_text(frame.out_2, opposition_report_text_54, own_club->short_name_gender, own_club->short_name_gender, frame.arguments, own_club->short_name);
                    } else if ((bit_100_flags & 0x8000) != 0) {
                        format_text(frame.out_2, opposition_report_text_55, frame.arguments);
                    } else {
                        value_10 = *(s16 *)&frame.text_2[24];
                        if (value_10 > 160) {
                            if ((bit_100_flags & 0x1000000) != 0 && (bit_100_flags & 0x200000) != 0) {
                                format_text(frame.out_2, opposition_report_text_56, own_club->short_name_gender, own_club->short_name_gender, opposition_club->short_name_gender, opposition_club->short_name_gender, frame.arguments, club_name, own_club->short_name);
                            } else if ((bit_100_flags & 0x100000) != 0) {
                                format_text(frame.out_2, opposition_report_text_57, own_club->short_name_gender, own_club->short_name_gender, frame.arguments, own_club->short_name);
                            } else if ((s8)(bit_100_flags & 4) != 0) {
                                format_text(frame.out_2, opposition_report_text_58, own_club->short_name_gender, own_club->short_name_gender, frame.arguments, own_club->short_name);
                            } else {
                                high_bit_twenty = bit_100_flags & 32;
                                if (high_bit_twenty != 0 && (s8)(bit_100_flags & 2) != 0) {
                                    format_text(frame.out_2, opposition_report_text_59, own_club->short_name_gender, own_club->short_name_gender, frame.arguments, own_club->short_name);
                                } else {
                                    short_name_gender_2 = own_club->short_name_gender;
                                    if (high_bit_twenty != 0) {
                                        format_text(frame.out_2, opposition_report_text_60, short_name_gender_2, short_name_gender_2, frame.arguments, own_club->short_name);
                                    } else {
                                        format_text(frame.out_2, opposition_report_text_61, short_name_gender_2, short_name_gender_2, frame.arguments, own_club->short_name);
                                    }
                                }
                            }
                        } else if (value_10 < 100) {
                            low_bit_eighty_thousand = bit_100_flags & 0x80000;
                            if (low_bit_eighty_thousand != 0 && (bit_100_flags & 0x1000000) != 0 && (bit_100_flags & 0x200000) != 0) {
                                format_text(frame.out_2, opposition_report_text_62, frame.arguments);
                            } else if (low_bit_eighty_thousand != 0 && (bit_100_flags & 0x800000) != 0 && (bit_100_flags & 0x200000) != 0) {
                                format_text(frame.out_2, opposition_report_text_63, own_club->short_name_gender, own_club->short_name_gender, frame.arguments, own_club->short_name);
                            } else if (low_bit_eighty_thousand != 0 && (bit_100_flags & 0x800000) != 0) {
                                format_text(frame.out_2, opposition_report_text_64, own_club->short_name_gender, own_club->short_name_gender, frame.arguments, own_club->short_name);
                            } else if ((bit_100_flags & 0x400000) != 0 && (bit_100_flags & 0x1000000) != 0) {
                                format_text(frame.out_2, opposition_report_text_65, own_club->short_name_gender, own_club->short_name_gender, frame.arguments, own_club->short_name);
                            } else if ((s8)(bit_100_flags & 4) != 0) {
                                format_text(frame.out_2, opposition_report_text_66, own_club->short_name_gender, own_club->short_name_gender, frame.arguments, own_club->short_name);
                            } else {
                                low_bit_twenty = bit_100_flags & 32;
                                if (low_bit_twenty != 0 && (s8)(bit_100_flags & 2) != 0) {
                                    format_text(frame.out_2, opposition_report_text_67, own_club->short_name_gender, own_club->short_name_gender, frame.arguments, own_club->short_name);
                                } else if (low_bit_twenty != 0) {
                                    format_text(frame.out_2, opposition_report_text_68, 100, opposition_club->short_name_gender, opposition_club->short_name_gender, frame.arguments, club_name);
                                } else {
                                    format_text(frame.out_2, opposition_report_text_69, frame.arguments);
                                }
                            }
                        } else if (value_10 < 125) {
                            if ((bit_100_flags & 0x80000) != 0) {
                                format_text(frame.out_2, opposition_report_text_70, frame.arguments);
                            } else {
                                middle_bit_twenty = bit_100_flags & 32;
                                if (middle_bit_twenty != 0 && (s8)(bit_100_flags & 2) != 0) {
                                    format_text(frame.out_2, opposition_report_text_71, own_club->short_name_gender, own_club->short_name_gender, frame.arguments, own_club->short_name);
                                } else if (middle_bit_twenty != 0) {
                                    format_text(frame.out_2, opposition_report_text_72, own_club->short_name_gender, own_club->short_name_gender, frame.arguments, own_club->short_name);
                                } else {
                                    format_text(frame.out_2, opposition_report_text_73, frame.arguments);
                                }
                            }
                        } else if ((s8)(bit_100_flags & 1) != 0) {
                            format_text(frame.out_2, opposition_report_text_74, frame.arguments);
                        } else {
                            upper_bit_twenty = bit_100_flags & 32;
                            if (upper_bit_twenty != 0 && (s8)(bit_100_flags & 2) != 0) {
                                format_text(frame.out_2, opposition_report_text_75, own_club->short_name_gender, own_club->short_name_gender, frame.arguments, own_club->short_name);
                            } else if (upper_bit_twenty != 0) {
                                format_text(frame.out_2, opposition_report_text_76, own_club->short_name_gender, own_club->short_name_gender, frame.arguments, own_club->short_name);
                            } else {
                                format_text(frame.out_2, opposition_report_text_77, frame.arguments);
                            }
                        }
                    }
                    bit_100_only_id = (Club *)*(s32 *)&frame.text_2[4];
                    *(s8 *)named_person_count = 1;
                    *(s32 *)named_person_ids = (s32)bit_100_only_id;
                    goto go_on_8;
                }
                if (bit_400_count != 0) {
                    bit_400_player_flags = *(s32 *)&frame.text[20];
                    if ((bit_400_player_flags & 0x1000) != 0 && ((s32)scouted_players->competition & 1024) != 0) {
                        format_name_by_indexes((Club *)*(s32 *)&frame.text[8], (Club *)*(s32 *)&frame.text[12], (char *)*(s32 *)&frame.text[16], frame.arguments, 200, 1, *(s32 *)&frame.text[4]);
                        if (((Bits0_1 *)(s32)&frame.text[46])->field != 0) {
                            format_text(frame.out_2, opposition_report_text_78, frame.arguments);
                        } else {
                            format_text(frame.out_2, opposition_report_text_79, frame.arguments);
                        }
                        club_2 = (Club *)*(s32 *)&frame.text[4];
                        *(s8 *)named_person_count = 1;
                        *(s32 *)named_person_ids = (s32)club_2;
                        goto go_on_8;
                    }
                    first_scouted_bit_400 = (s32)scouted_players->competition & 1024;
                    if (first_scouted_bit_400 != 0 && (s8)(bit_400_player_flags & 1) != 0) {
                        format_name_by_indexes((Club *)*(s32 *)&frame.text[8], (Club *)*(s32 *)&frame.text[12], (char *)*(s32 *)&frame.text[16], frame.arguments, 200, 1, *(s32 *)&frame.text[4]);
                        format_text(frame.out_2, opposition_report_text_80, frame.arguments);
                        named_person_id = (Club *)*(s32 *)&frame.text[4];
                        *(s8 *)named_person_count = 1;
                        *(s32 *)named_person_ids = (s32)named_person_id;
                        goto go_on_8;
                    }
                    if (first_scouted_bit_400 != 0 && (s8)(bit_400_player_flags & 2) != 0) {
                        format_name_by_indexes((Club *)*(s32 *)&frame.text[8], (Club *)*(s32 *)&frame.text[12], (char *)*(s32 *)&frame.text[16], frame.arguments, 200, 1, *(s32 *)&frame.text[4]);
                        format_text(frame.out_2, opposition_report_text_81, frame.arguments);
                        club = (Club *)*(s32 *)&frame.text[4];
                        *(s8 *)named_person_count = 1;
                        *(s32 *)named_person_ids = (s32)club;
                        goto go_on_8;
                    }
                }
                if (bit_200_count != 0) {
                    format_name_by_indexes((Club *)*(s32 *)&frame.text_3[8], (Club *)*(s32 *)&frame.text_3[12], (char *)*(s32 *)&frame.text_3[16], frame.arguments, 200, 1, *(s32 *)&frame.text_3[4]);
                    bit_200_player_flags = *(s32 *)&frame.text_3[20];
                    if ((s8)(bit_200_player_flags & 128) != 0) {
                        format_text(frame.out_2, opposition_report_text_82, opposition_club->short_name_gender, opposition_club->short_name_gender, frame.arguments, club_name);
                    } else {
                        short_name_gender = opposition_club->short_name_gender;
                        if ((bit_200_player_flags & 0x80000) != 0) {
                            format_text(frame.out_2, opposition_report_text_83, short_name_gender, short_name_gender, frame.arguments, club_name);
                        } else {
                            format_text(frame.out_2, opposition_report_text_84, short_name_gender, short_name_gender, frame.arguments, club_name);
                        }
                    }
                    named_person_id = (Club *)*(s32 *)&frame.text_3[4];
                    *(s8 *)named_person_count = 1;
                } else {
                    if (bit_400_count != 0) {
                        format_name_by_indexes((Club *)*(s32 *)&frame.text[8], (Club *)*(s32 *)&frame.text[12], (char *)*(s32 *)&frame.text[16], frame.arguments, 200, 1, *(s32 *)&frame.text[4]);
                        format_text(frame.out_2, opposition_report_text_85, opposition_club->short_name_gender, opposition_club->short_name_gender, frame.arguments, club_name);
                        club = (Club *)*(s32 *)&frame.text[4];
                        *(s8 *)named_person_count = 1;
                        *(s32 *)named_person_ids = (s32)club;
                        goto go_on_8;
                    }
                    value = form->field_1;
                    if (value != 0) {
                        if (form->has_creative_attack != 0 && form->field_0 != 0) {
                            format_text(frame.out_4, opposition_report_text_86, opposition_club->short_name_gender, opposition_club->short_name_gender, club_name);
                            appended_text = (u32)frame.out_4;
                            print_to_text(out_text, two_string_format, frame.out_6, appended_text);
                            return;
                        } else if (value != 0) {
                            if (form->has_creative_attack == 0) {
                                if (form->field_0 == 0) {
                                    format_text(frame.out_4, opposition_report_text_87, opposition_club->short_name_gender, opposition_club->short_name_gender, club_name);
                                    appended_text = (u32)frame.out_4;
                                    print_to_text(out_text, two_string_format, frame.out_6, appended_text);
                                    return;
                                }
                            } else {
                                goto go_on_4;
                            }
                        }
                    }
                    if (form->has_creative_attack != 0) {
                        go_on_4:;
                        if (form->field_0 != 0) {
                            if (value == 0) {
                                format_text(frame.out_4, opposition_report_text_88, opposition_club->short_name_gender, opposition_club->short_name_gender, own_club->short_name_gender, own_club->short_name_gender, club_name, own_club->short_name);
                                appended_text = (u32)frame.out_4;
                                print_to_text(out_text, two_string_format, frame.out_6, appended_text);
                                return;
                            }
                            format_text(frame.out_4, opposition_report_text_89, opposition_club->short_name_gender, opposition_club->short_name_gender, club_name);
                            appended_text = (u32)frame.out_4;
                            print_to_text(out_text, two_string_format, frame.out_6, appended_text);
                            return;
                        }
                    }
                    if (value == 0) {
                        if (form->field_4 != 0) {
                            format_text(frame.out_4, opposition_report_text_90, opposition_club->short_name_gender, opposition_club->short_name_gender, club_name);
                            appended_text = (u32)frame.out_4;
                            print_to_text(out_text, two_string_format, frame.out_6, appended_text);
                            return;
                        }
                        has_second = 0;
                        if (form->field_9 != 0) {
                            format_text(frame.out_4, opposition_report_text_91, opposition_club->short_name_gender, opposition_club->short_name_gender, club_name);
                            appended_text = (u32)frame.out_4;
                            print_to_text(out_text, two_string_format, frame.out_6, appended_text);
                            return;
                        }
                        goto go_on_9;
                    }
                    format_text(frame.out_4, opposition_report_text_89, opposition_club->short_name_gender, opposition_club->short_name_gender, club_name);
                    appended_text = (u32)frame.out_4;
                    print_to_text(out_text, two_string_format, frame.out_6, appended_text);
                    return;
                }
            }
            *(s32 *)named_person_ids = (s32)named_person_id;
        }
        go_on_8:;
        has_second = 1;
        go_on_9:;
        if ((s8)has_advice != 0) {
            if ((s8)has_second != 0) {
                print_to_text(out_text, physio_report_format, frame.out_6, frame.out_4, frame.out_2);
                return;
            }
        } else {
            if ((s8)has_second != 0) {
                appended_text = (u32)frame.out_2;
                print_to_text(out_text, two_string_format, frame.out_6, appended_text);
                return;
            }
            print_to_text(out_text, string_format, frame.out_6);
            return;
        }
        appended_text = (u32)frame.out_4;
        print_to_text(out_text, two_string_format, frame.out_6, appended_text);
        return;
    }
    print_to_text(out_text, opposition_report_text_92);
}
