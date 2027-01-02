// cup_stage.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00522910 exact
s32 CupStage::has_entrant(s32 club)
{
    for (s16 index = 0; index < this->team_count; index++) {
        if (*(s32 *)((s32)this->entrant_records + index * 6) == club) {
            return 1;
        }
    }
    return 0;
}

// fn_00522950 plays alone
#include "game.h"
struct T {

};
void before() {}

void Cup::send_next_round_opponent_news(s16 round, s16 tie)
{
    Club *away_two;
    s16 away_index;
    s16 *pointer;
    s16 next_tie_index;
    s16 *tie_record;
    Block12 *round_ties;
    char *entrants;
    Club *known_other;
    s16 other_index;
    Club *home_two;
    s16 home_index;
    Club *away_one;
    s16 entrant_index;
    s16 *next_tie_record;
    s16 next_round;
    Club *known_club;
    s16 known_index;
    Club *home_one;
    s16 entrant_index_2;
    s32 round_offset;
    round_ties = this->round_ties;
    known_club = 0;
    tie_record = (s16 *)(((s32 *)round_ties)[round] + tie * 53);
    known_index = *tie_record;
    if (known_index == -1 || tie_record[1] == -1) {
        round_offset = round * 104;
        if (((CupRound *)((s32)this->round_table + round_offset))->tie_count >= 2) {
            if (known_index == -1) {
                next_round = tie_record[7];
                if (next_round != -1) {
                    next_tie_record = (s16 *)(tie_record[5] * 53 + ((s32 *)round_ties)[next_round]);
                    entrant_index_2 = *next_tie_record;
                    if (entrant_index_2 != -1) {
                        entrant_index = next_tie_record[1];
                        if (entrant_index != -1) {
                            entrants = (char *)this->entrants;
                            home_one = (Club *)*(s32 *)((s32)entrants + entrant_index_2 * 6);
                            if (home_one == 0) {
                                home_one = 0;
                            }
                            away_one = (Club *)*(s32 *)((s32)entrants + entrant_index * 6);
                            if (away_one == 0) {
                                away_one = 0;
                            }
                        } else {
                            return;
                        }
                    } else {
                        return;
                    }
                } else {
                    return;
                }
            } else {
                entrants = (char *)this->entrants;
                known_club = (Club *)*(s32 *)((s32)entrants + known_index * 6);
                away_one = 0;
                home_one = 0;
                if (known_club != 0) {
                    away_one = 0;
                    home_one = 0;
                } else {
                    known_club = 0;
                }
            }
            other_index = tie_record[1];
            if (other_index == -1) {
                next_tie_index = tie_record[8];
                if (next_tie_index != -1) {
                    pointer = (s16 *)(tie_record[6] * 53 + ((s32 *)round_ties)[next_tie_index]);
                    home_index = *pointer;
                    if (home_index != -1) {
                        away_index = pointer[1];
                        if (away_index != -1) {
                            home_two = (Club *)*(s32 *)((s32)entrants + home_index * 6);
                            if (home_two == 0) {
                                home_two = 0;
                            }
                            away_two = (Club *)*(s32 *)((s32)entrants + away_index * 6);
                            known_other = 0;
                        } else {
                            return;
                        }
                    } else {
                        return;
                    }
                } else {
                    return;
                }
            } else {
                known_other = (Club *)*(s32 *)((s32)entrants + other_index * 6);
                home_two = 0;
                away_two = 0;
            }
            Message news(38, 0);
            ((NewsObject *)&news)->set_value(0, this->competition->id);
            ((NewsObject *)&news)->set_value(1, this->stage_name_id);
            ((NewsObject *)&news)->set_value(2, ((CupRound *)((s32)this->round_table + round_offset))->round_name_id);
            if (known_club != 0) {
                ((NewsObject *)&news)->set_value(3, known_club->id);
                ((NewsObject *)&news)->set_value(4, -1);
            } else {
                ((NewsObject *)&news)->set_value(3, home_one->id);
                ((NewsObject *)&news)->set_value(4, away_one->id);
            }
            if (known_other != 0) {
                ((NewsObject *)&news)->set_value(5, known_other->id);
                ((NewsObject *)&news)->set_value(6, -1);
            } else {
                ((NewsObject *)&news)->set_value(5, home_two->id);
                ((NewsObject *)&news)->set_value(6, away_two->id);
            }
            if (known_club != 0) {
                news_manager->send_to_club((char *)&news, known_club);
            } else {
                if (home_one != 0) {
                    news_manager->send_to_club((char *)&news, home_one);
                }
                if (away_one != 0) {
                    news_manager->send_to_club((char *)&news, away_one);
                }
            }
            if (known_other != 0) {
                news_manager->send_to_club((char *)&news, known_other);
            } else {
                if (home_two != 0) {
                    news_manager->send_to_club((char *)&news, home_two);
                }
                if (away_two != 0) {
                    news_manager->send_to_club((char *)&news, away_two);
                }
            }
        }
    }
}

// fn_00522c50 exact
SLOT(26, V68_0, void, (s32, s8, s32, s32, s8));

s32 CupStage2::report_stage_club(s32 club)
{
    ((V68_0 *)this)->call(club, this->group_index, 1, 1, this->team_count);
    return 1;
}

// fn_00522c70 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" s32 fixture_manager;
struct Plain {
    s16 day, year;
    s32 leap;
    Plain subtract_weeks_from_date(s32);  // fn_0054cab0
    Plain add_days_to_date(s16);  // fn_0054c5b0
};
struct T {
    Date copy_date(s32);  // fn_00417c10
    u32 book_two_leg_matches(u32, u32, u32);  // fn_00522c70
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date subtract_weeks_from_date(s32);  // fn_0054cab0
    s32 find_fixture_in_window(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005ac920
};
#pragma pack(1)

u32 T::book_two_leg_matches(u32 round_args, u32 extra_a, u32 extra_b)
{
    struct Frame {
        u8 unused_0[4];
        s32 part_4;
        s32 part_8;
        u8 unused_c[36];
    } frame;
    CupStage *self = (CupStage *)((s32)this);


    s32 round = *(s16 *)&round_args;
    s32 round_offset = round * 104;
    Date date(*(s16 *)((s32)self->rounds + round_offset + 3), (s16)(*(s8 *)((s32)self->rounds + round_offset + 5) + self->year));
    ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date)->subtract_weeks_from_date(2)));
    s32 club_b = *(s32 *)((u8 *)&round_args + 8);
    *&frame.part_8 = *(s32 *)((u8 *)&date + 2);
    Competition *first_leg_competition = (Competition *)((s32)self->competition);
    *&frame.part_4 = *(s32 *)&date;
    *(s8 *)&round_args = 0;
    s32 match = ((T *)fixture_manager)->find_fixture_in_window((u32)&frame.part_8, (u32)&frame.part_4, (u32)&round_args, 1, first_leg_competition->id, round, *(s32 *)((u8 *)&round_args + 4), club_b, -1, -1, -1);
    if (match != 0) {
        s32 fixture_date_address = match + 40;
        *(s16 *)(match + 48) = ((Row104_424 *)((s32)self->rounds + round_offset))->field_7 + 3;
        ((T *)(u32)(u8 *)&date)->copy_date((u32)&(Date(*(s16 *)(match + 42), *(s16 *)fixture_date_address)));
        ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date)->add_days_to_date(1)));
        *&frame.part_8 = *(s32 *)((u8 *)&date + 2);
        Competition *second_leg_competition = (Competition *)((s32)self->competition);
        *&frame.part_4 = *(s32 *)&date;
        *(s8 *)&round_args = 0;
        match = ((T *)fixture_manager)->find_fixture_in_window((u32)&frame.part_8, (u32)&frame.part_4, (u32)&round_args, 1, second_leg_competition->id, round, *(s32 *)((u8 *)&round_args + 4), club_b, -1, -1, -1);
        if (match != 0) {
            *(s16 *)(match + 48) = ((Row104_424 *)((s32)self->rounds + round_offset))->field_7 + 4;
        }
    }
    return match;
}

// fn_00522e00 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 cup_stage_source[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" s32 allocate_zeroed(s32, s32);  // fn_00945501
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    s32 map_fixture_tree();  // fn_00518790
    s32 make_split_fixtures();  // fn_005241e0
};

struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct CupStageObject : CupObject {  // fn_00522e00_00523300
    CupStageObject(s32, s16, s32, s16, s32, s32, s16, s8, s8, s16, s8, s32, s32, s32, s32);
    virtual ~CupStageObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_00518780
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_on_date();  // fn_0051f890
    virtual void load_from_disk();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void record_final_places();  // fn_00519a90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_005186a0
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void record_club_cup_outcome();  // fn_00519890
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_teams();  // fn_005223a0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00518710
    virtual void pick_lower_club();  // fn_00522360
    virtual void make_split_fixtures();  // fn_005241e0
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

CupStageObject::CupStageObject(s32 source_stage, s16 team_count_2, s32 club_cursor, s16 round_count_2, s32 competition, s32 source_rounds, s16 year_2, s8 stage_index, s8 a9, s16 a10, s8 a11, s32 is_split, s32 number_entries, s32 a14, s32 entry_groups)
    : CupObject()
{
    s32 self = (s32)this;
    u8 frame[4];
    ((CupStage *)self)->round_count = round_count_2;
    *(s32 *)(self + 4) = competition;
    ((CupStage *)self)->year = year_2;
    *(s8 *)(self + 68) = stage_index;
    *(s8 *)(self + 66) = a9;
    *(s16 *)(self + 58) = a10;
    *(s8 *)(self + 81) = a11;
    *(s32 *)(self + 40) = a14;
    *(s32 *)(self + 48) = -1;
    *(s32 *)(self + 44) = -1;
    *(s8 *)(self + 67) = 1;
    ((CupStage *)self)->field_b1 = 0;
    ((CupStage *)self)->field_ab = 0;
    ((CupStage *)self)->field_ac = 0;
    *(s8 *)(self + 73) = *(s8 *)(source_stage + 73);
    *(s8 *)(self + 74) = *(s8 *)(source_stage + 74);
    s32 rounds_size = round_count_2 * 104;
    s32 rounds_copy = allocate(rounds_size);
    *(s32 *)(self + 163) = rounds_copy;
    if (rounds_copy == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)cup_stage_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 72);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    memcpy((s32 *)rounds_copy, (s32 *)source_rounds, rounds_size);
    ((CupStage *)self)->team_count = team_count_2;
    s32 entry_records = allocate_zeroed(team_count_2, 6);
    *(s32 *)(self + 167) = entry_records;
    if (entry_records == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)cup_stage_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 83);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    s32 entry_count = ((CupStage *)self)->team_count;
    s32 entry_offset = 0;
    for (s32 entry_index = 0; entry_index < entry_count; entry_index = entry_index + 1, club_cursor = club_cursor + 4, entry_offset = entry_offset + 6) {
        *(s32 *)(entry_offset + (s32)((CupStage *)self)->entrant_records) = *(s32 *)club_cursor;
        *(s8 *)(entry_offset + (s32)((CupStage *)self)->entrant_records + 5) = 0;
        if (entry_groups != 0) {
            *(s8 *)(entry_offset + (s32)((CupStage *)self)->entrant_records + 4) = *(s8 *)(entry_index + entry_groups);
        } else {
            s32 entry_records_slot = self + 167;
            if (number_entries != 0) {
                *(s8 *)(entry_offset + *(s32 *)entry_records_slot + 4) = entry_index;
            } else {
                *(s8 *)(entry_offset + *(s32 *)entry_records_slot + 4) = 0;
            }
        }
    }
    if (is_split != 0) {
        if (((T *)self)->make_split_fixtures() < 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                split_path((u32)cup_stage_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 98);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            return;
        }
        return;
    }
    if (((T *)self)->map_fixture_tree() < 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            split_path((u32)cup_stage_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 106);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    ;
}

// fn_005230c0 exact
Cup2 *Cup2::delete_this_cup_stage(u8 flags)
{
    Cup2 *self = this;
    self->destruct_cup_stage();
    if ((flags & 1) != 0) {
        delete_object((s32)self);
    }
    return self;
}

// fn_005230e0 exact
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct UnfilledCupStageObject : CupObject {  // fn_005230e0_00523300
    UnfilledCupStageObject(s16, s16, s32);
    virtual ~UnfilledCupStageObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_00518780
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_on_date();  // fn_0051f890
    virtual void load_from_disk();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void record_final_places();  // fn_00519a90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_005186a0
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void record_club_cup_outcome();  // fn_00519890
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_teams();  // fn_005223a0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00518710
    virtual void pick_lower_club();  // fn_00522360
    virtual void make_split_fixtures();  // fn_005241e0
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

UnfilledCupStageObject::UnfilledCupStageObject(s16 team_count, s16 round_count, s32 tie_counts)
    : CupObject()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 allocate_2 = allocate(team_count * 6);
    *(s32 *)(self + 167) = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(cup_stage_source, 126);
        return;
    }
    s32 allocate_3 = allocate(round_count * 104);
    *(s32 *)(self + 163) = allocate_3;
    if (allocate_3 == 0) {
        REPORT_ERROR(cup_stage_source, 133);
        return;
    }
    RoundScheduleEntry *allocate_4 = (RoundScheduleEntry *)allocate(round_count * 4);
    *(s32 *)(self + 173) = (s32)allocate_4;
    if (allocate_4 == 0) {
        REPORT_ERROR(cup_stage_source, 141);
        return;
    }
    for (s32 i = 0; i < round_count; i = i + 1, tie_counts = tie_counts + 2) {
        ((s32 *)*(s32 *)(self + 173))[i] = allocate(*(s16 *)tie_counts * 53);
        if (((s32 *)*(s32 *)(self + 173))[i] == 0) {
            REPORT_ERROR(cup_stage_source, 151);
            return;
        }
    }
}

// fn_00523300 exact
void Cup2::destruct_cup_stage()
{
    Cup2 *self = this;
    char *block_to_free;
    block_to_free = (char *)self->entry_records;
    self->field_0 = destruct_cup_stage_text_1;
    if (block_to_free != 0) {
        free_memory((s32)block_to_free);
    }
    block_to_free = self->rounds;
    if (block_to_free != 0) {
        free_memory((s32)block_to_free);
    }
    block_to_free = self->round_ties;
    if (block_to_free != 0) {
        s32 index = 0;
        if ((s16)self->round_count > 0) {
            do {
                CupTie *element = (CupTie *)((u32 *)self->round_ties)[(u32)index];
                if (element != 0) {
                    free_memory((u32)element);
                }
                index++;
            } while (index < (s32)(s16)self->round_count);
        }
        block_to_free = self->round_ties;
        free_memory((s32)block_to_free);
    }
    self->destruct_cup();
}

// fn_00523380 exact
struct T {
    u32 load_stage(s32);  // fn_00523380
};
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934

u32 T::load_stage(s32 file)
{
    s32 competition_id;
    char unused[256];
    char unused_2[256];
    if (read_file((s32)this + 40, 4, 1, (char *)file) != 1) {
        REPORT_ERROR(cup_stage_source, 233);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (read_file((s32)this + 81, 1, 1, (char *)file) != 1) {
        REPORT_ERROR(cup_stage_source, 239);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (read_file((s32)this + 73, 1, 1, (char *)file) != 1) {
        REPORT_ERROR(cup_stage_source, 245);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (read_file((s32)this + 74, 1, 1, (char *)file) != 1) {
        REPORT_ERROR(cup_stage_source, 251);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (read_file((s32)&((CupStage *)this)->field_b1, 1, 1, (char *)file) != 1) {
        REPORT_ERROR(cup_stage_source, 257);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (read_file((s32)&((CupStage *)this)->round_count, 2, 1, (char *)file) != 1) {
        REPORT_ERROR(cup_stage_source, 263);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (read_file((s32)&((CupStage *)this)->team_count, 2, 1, (char *)file) != 1) {
        REPORT_ERROR(cup_stage_source, 269);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (read_file((s32)&((CupStage *)this)->year, 2, 1, (char *)file) != 1) {
        REPORT_ERROR(cup_stage_source, 275);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (read_file((s32)&((CupStage *)this)->field_ab, 1, 1, (char *)file) != 1) {
        REPORT_ERROR(cup_stage_source, 282);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (read_file((s32)&((CupStage *)this)->field_ac, 1, 1, (char *)file) != 1) {
        REPORT_ERROR(cup_stage_source, 289);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (read_file((s32)this + 68, 1, 1, (char *)file) != 1) {
        REPORT_ERROR(cup_stage_source, 296);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (read_file((s32)this + 66, 1, 1, (char *)file) != 1) {
        REPORT_ERROR(cup_stage_source, 303);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (read_file((s32)this + 58, 2, 1, (char *)file) != 1) {
        REPORT_ERROR(cup_stage_source, 310);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (read_file((s32)this + 28, 4, 1, (char *)file) != 1) {
        REPORT_ERROR(cup_stage_source, 317);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (read_file((s32)this + 32, 4, 1, (char *)file) != 1) {
        REPORT_ERROR(cup_stage_source, 324);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (read_file((u32)&competition_id, 4, 1, (char *)file) != 1) {
        REPORT_ERROR(cup_stage_source, 331);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (competition_id != -1) {
        ((CupStage *)this)->competition = &competitions[competition_id];
    } else {
        ((CupStage *)this)->competition = 0;
    }
    s32 file_2 = read_file((s32)((CupStage *)this)->rounds, 104, ((CupStage *)this)->round_count, (char *)file);
    if (file_2 != ((CupStage *)this)->round_count) {
        REPORT_ERROR(cup_stage_source, 347);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    read_file((s32)((CupStage *)this)->entrant_records, 6, ((CupStage *)this)->team_count, (char *)file);
    if (file_2 != ((CupStage *)this)->round_count) {
        REPORT_ERROR(cup_stage_source, 355);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    for (s32 i = 0; i < ((CupStage *)this)->team_count; i++) {
        if (*(s32 *)((s32)((CupStage *)this)->entrant_records + i * 6) != -1) {
            *(s32 *)((s32)((CupStage *)this)->entrant_records + i * 6) = (s32)&clubs[*(s32 *)((s32)((CupStage *)this)->entrant_records + i * 6)];
        } else {
            *(s32 *)((s32)((CupStage *)this)->entrant_records + i * 6) = 0;
        }
    }
    for (s32 j = 0; j < ((CupStage *)this)->round_count; j++) {
        if (read_file(((s32 *)((CupStage *)this)->round_ties)[j], ((CupStage *)this)->rounds[j].tie_count * 53, 1, (char *)file) != 1) {
            REPORT_ERROR(cup_stage_source, 378);
            shut_down_game();
            do_nothing_at_all();
            exit_program(-1);
        }
    }
    return 1;
}

// fn_00523eb0 exact
void CupStage::save_stage(char *file)
{
    s32 end_marker = -1;
    if (this->rounds != 0 && this->entrant_records != 0 && this->round_ties != 0) {
        write_file((s32)this + 40, 4, 1, file);
        write_file((s32)this + 81, 1, 1, file);
        write_file((s32)this + 73, 1, 1, file);
        write_file((s32)this + 74, 1, 1, file);
        write_file((s32)&this->field_b1, 1, 1, file);
        write_file((s32)&this->round_count, 2, 1, file);
        write_file((s32)&this->team_count, 2, 1, file);
        write_file((s32)&this->year, 2, 1, file);
        write_file((s32)&this->field_ab, 1, 1, file);
        write_file((s32)&this->field_ac, 1, 1, file);
        write_file((s32)this + 68, 1, 1, file);
        write_file((s32)this + 66, 1, 1, file);
        write_file((s32)this + 58, 2, 1, file);
        write_file((s32)this + 28, 4, 1, file);
        write_file((s32)this + 32, 4, 1, file);
        if (this->competition != 0) {
            write_file((s32)this->competition, 4, 1, file);
        } else {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(cup_stage_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 441);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            write_file((u32)&end_marker, 4, 1, file);
        }
        write_file((s32)this->rounds, 104, this->round_count, file);
        s32 count = 0;
        if (this->team_count > 0) {
            do {
                if (*(s32 *)((s32)this->entrant_records + count * 6) != 0) {
                    *(s32 *)((s32)this->entrant_records + count * 6) = *(s32 *)*(s32 *)((s32)this->entrant_records + count * 6);
                } else {
                    *(s32 *)((s32)this->entrant_records + count * 6) = -1;
                }
                count++;
            } while (count < this->team_count);
        }
        write_file((s32)this->entrant_records, 6, this->team_count, file);
        s32 count_2 = 0;
        while (count_2 < this->team_count) {
            if (*(s32 *)(count_2 * 6 + (s32)this->entrant_records) != -1) {
                *(s32 *)(count_2 * 6 + (s32)this->entrant_records) = (s32)&clubs[*(s32 *)(count_2 * 6 + (s32)this->entrant_records)];
            } else {
                *(s32 *)(count_2 * 6 + (s32)this->entrant_records) = 0;
            }
            count_2++;
        }
        s32 count_3 = 0;
        if (this->round_count > 0) {
            do {
                write_file(((s32 *)this->round_ties)[count_3], this->rounds[count_3].tie_count * 53, 1, file);
                count_3++;
            } while (count_3 < this->round_count);
            return;
        }
    } else {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(cup_stage_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 410);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
}

// fn_005241e0 plays alone
#include "match.h"
#include "records.h"

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 cup_stage_source[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s16 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    u32 make_split_fixtures();  // fn_005241e0
};

u32 T::make_split_fixtures()  // fn_005241e0
{
    char unused[512];
    CupStage *self = (CupStage *)((s32)this);


    s32 count;
    s32 position_round;
    s16 total_rounds;
    s8 position;
    s32 position_offset;
    s32 next_position_offset;
    s32 no_entry;
    s32 third_rounds_left;
    s32 third_start_round;
    s8 third_position;
    s32 third_offset;
    s32 third_earlier_offset;
    s16 draw_rounds;
    s32 entry_round;
    s32 entry_round_copy;
    s32 entry_offset;
    s32 new_entrant_number;
    s16 seek_tie;
    s16 seek_start;
    s16 home_index;
    s32 seek_offset;
    s32 entry_round_ties;
    s32 seek_record;
    s32 home_stadium;
    s32 away_club;
    s16 away_index;
    s32 draw_round;
    s32 draw_offset;
    s32 feeder_tie;
    s16 later_candidate;
    s16 later_start;
    s32 away_slot_offset;
    s32 later_ties;
    s32 home_slot_offset;
    s32 later_record;
    s32 later_tie;
    s16 target_tie;
    s16 target_start;
    s32 next_away_offset;
    s32 next_ties;
    s32 next_home_offset;
    s32 target_record;
    s32 k;
    s32 tie;
    s32 team;
    s32 entrant_offset;
    s32 round;
    s32 tie_tables;
    tie_tables = allocate(self->round_count * 4);
    *(s32 *)((s32)self + 173) = tie_tables;
    if (tie_tables == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)cup_stage_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 513);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return -1;
    }
    for (round = 0; round < self->round_count; round++) {
        *(s32 *)((s32)self->round_ties + round * 4) = allocate(((Row104_424 *)(round * 104 + (s32)self->rounds))->tie_count * 53);
        if (*(s32 *)((s32)self->round_ties + round * 4) == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)cup_stage_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 523);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            return -1;
        }
    }
    if ((s32)self->entrant_records != 0) {
        entrant_offset = 0;
        for (team = 0; team < self->team_count; team++) {
            *(s8 *)((s32)self->entrant_records + entrant_offset + 5) = 0;
            entrant_offset += 6;
        }
    }
    if (self->field_45 != 0) {
        no_entry = -1;
        self->field_ab = 0;
        self->field_ac = 0;
        for (k = 0; k < self->round_count; k++) {
            tie = 0;
            if (((Row104_424 *)(k * 104 + (s32)self->rounds))->tie_count > 0) {
                do {
                    *(s16 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4)) = -1;
                    *(s16 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) + 2) = -1;
                    *(s16 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) + 6) = -1;
                    *(s16 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) + 8) = 0;
                    *(s16 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) + 10) = -1;
                    *(s16 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) + 12) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) + 50) = 0;
                    *(s16 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) + 14) = -1;
                    *(s16 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) + 16) = -1;
                    *(s16 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) + 18) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) + 52) = 0;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) + 20) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) + 21) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) + 28) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) + 29) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) + 22) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) + 23) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) + 24) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) + 25) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) + 26) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) + 27) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) + 30) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) + 31) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) + 38) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) + 39) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) + 32) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) + 33) = -1;
                    tie++;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) - 19) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) - 18) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) - 17) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) - 16) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) - 13) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) - 12) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) - 5) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) - 4) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) - 11) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) - 10) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) - 9) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) - 8) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) - 7) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) - 6) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->round_ties + k * 4) - 2) = 0;
                } while (tie < ((Row104_424 *)(k * 104 + (s32)self->rounds))->tie_count);
            }
        }
        draw_rounds = self->round_count;
        if (*(s16 *)((s32)self->rounds + draw_rounds * 104 - 97) == 140) {
            draw_rounds--;
        }
        for (draw_round = 0; draw_round < draw_rounds - 1; draw_round++) {
            draw_offset = draw_round * 104;
            feeder_tie = 0;
            if (*(s16 *)(draw_offset + (s32)self->rounds + 26) > 0) {
                do {
                    if ((s16)(*(s16 *)(draw_offset + (s32)self->rounds + 117) & 512) != 0) {
                        target_start = feeder_tie / 2;
                    } else {
                        target_start = random_below(*(s16 *)(draw_offset + (s32)self->rounds + 130));
                    }
                    next_ties = *(s32 *)((s32)self->round_ties + draw_round * 4 + 4);
                    target_tie = target_start;
                    while (1) {
                        target_record = target_tie * 53 + next_ties;
                        if (*(s16 *)(target_record + 10) != (s16)no_entry) {
                            if (*(s16 *)(target_record + 12) != (s16)no_entry) {
                                if (target_tie < *(s16 *)((s32)self->rounds + draw_offset + 130) - 1) {
                                    target_tie++;
                                } else {
                                    target_tie = 0;
                                }
                                if (target_start == target_tie) {
                                    if (draw_round >= draw_rounds - 2) {
                                        {
                                            u8 file_name_3[256];
                                            u8 file_type_4[256];
                                            split_path((u32)cup_stage_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 660);
                                            show_message((u32)error_title, (u32)message_text, 0);
                                            *(s32 *)left_button_down = 0;
                                        }
                                        shut_down_game();
                                        do_nothing_at_all();
                                        exit_program(no_entry);
                                    } else {
                                        later_start = random_below(*(s16 *)((s32)self->rounds + draw_offset + 234));
                                        later_tie = later_start;
                                        later_ties = *(s32 *)((s32)self->round_ties + draw_round * 4 + 8);
                                        later_record = later_tie * 53 + later_ties;
                                        later_candidate = later_start;
                                        if (*(s16 *)(later_record + 10) != -1) {
                                            while (1) {
                                                if (*(s16 *)(later_record + 12) != -1) {
                                                    if (later_tie < *(s16 *)((s32)self->rounds + draw_offset + 234) - 1) {
                                                        later_candidate++;
                                                    } else {
                                                        later_candidate = 0;
                                                    }
                                                    if (later_candidate == later_start) {
                                                        {
                                                            u8 file_name_5[256];
                                                            u8 file_type_6[256];
                                                            split_path((u32)cup_stage_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
                                                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 703);
                                                            show_message((u32)error_title, (u32)message_text, 0);
                                                            *(s32 *)left_button_down = 0;
                                                        }
                                                        shut_down_game();
                                                        do_nothing_at_all();
                                                        exit_program(-1);
                                                    } else {
                                                        later_tie = later_candidate;
                                                        later_record = later_tie * 53 + later_ties;
                                                        if (*(s16 *)(later_record + 10) == -1) {
                                                            break;
                                                        }
                                                    }
                                                } else {
                                                    away_slot_offset = later_candidate * 53;
                                                    *(s16 *)(later_ties + away_slot_offset + 12) = feeder_tie;
                                                    *(s16 *)(*(s32 *)((s32)self->round_ties + draw_round * 4 + 8) + away_slot_offset + 16) = draw_round;
                                                    *(s16 *)(*(s32 *)((s32)self->round_ties + draw_round * 4) + feeder_tie * 53 + 6) = later_candidate;
                                                    *(s16 *)(*(s32 *)((s32)self->round_ties + draw_round * 4) + feeder_tie * 53 + 8) = 0;
                                                    goto go_on;
                                                }
                                            }
                                            later_start = later_candidate;
                                        }
                                        home_slot_offset = later_start * 53;
                                        *(s16 *)(later_ties + home_slot_offset + 10) = feeder_tie;
                                        *(s16 *)(*(s32 *)((s32)self->round_ties + draw_round * 4 + 8) + home_slot_offset + 14) = draw_round;
                                        *(s16 *)(*(s32 *)((s32)self->round_ties + draw_round * 4) + feeder_tie * 53 + 6) = later_start;
                                        *(s16 *)(*(s32 *)((s32)self->round_ties + draw_round * 4) + feeder_tie * 53 + 8) = 1;
                                    go_on:;
                                        no_entry = -1;
                                        *(s16 *)(*(s32 *)((s32)self->round_ties + draw_round * 4) + feeder_tie * 53 + 18) = draw_round + 2;
                                        goto next_round;
                                    }
                                }
                            } else {
                                next_away_offset = target_tie * 53;
                                *(s16 *)(next_ties + next_away_offset + 12) = feeder_tie;
                                *(s16 *)(*(s32 *)((s32)self->round_ties + draw_round * 4 + 4) + next_away_offset + 16) = draw_round;
                                *(s16 *)(*(s32 *)((s32)self->round_ties + draw_round * 4) + feeder_tie * 53 + 6) = target_tie;
                                *(s16 *)(*(s32 *)((s32)self->round_ties + draw_round * 4) + feeder_tie * 53 + 8) = 0;
                                goto go_on_2;
                            }
                        } else {
                            break;
                        }
                    }
                    next_home_offset = target_tie * 53;
                    *(s16 *)(next_ties + next_home_offset + 10) = feeder_tie;
                    *(s16 *)(*(s32 *)((s32)self->round_ties + draw_round * 4 + 4) + next_home_offset + 14) = draw_round;
                    *(s16 *)(*(s32 *)((s32)self->round_ties + draw_round * 4) + feeder_tie * 53 + 6) = target_tie;
                    *(s16 *)(*(s32 *)((s32)self->round_ties + draw_round * 4) + feeder_tie * 53 + 8) = 1;
                go_on_2:;
                    *(s16 *)(*(s32 *)((s32)self->round_ties + draw_round * 4) + feeder_tie * 53 + 18) = draw_round + 1;
                next_round:;
                    feeder_tie++;
                } while (feeder_tie < *(s16 *)(draw_offset + (s32)self->rounds + 26));
            }
        }
        if (self->rounds->tie_count == 0) {
            self->field_b1 = 1;
            return 1;
        }
        entry_offset = 0;
        for (entry_round = 0; entry_round < draw_rounds; entry_round = entry_round + 1, entry_offset = entry_offset + 104) {
            new_entrant_number = 0;
            entry_round_copy = entry_round;
            if (*(s16 *)(entry_offset + (s32)self->rounds + 28) > 0) {
                do {
                    seek_start = new_entrant_number / 2;
                    seek_tie = seek_start;
                    while (1) {
                        entry_round_ties = *(s32 *)((s32)self->round_ties + entry_round_copy * 4);
                        seek_offset = seek_tie * 53;
                        seek_record = entry_round_ties + seek_offset;
                        home_index = *(s16 *)(entry_round_ties + seek_offset);
                        if (home_index == (s16)no_entry && *(s16 *)(seek_record + 10) == (s16)no_entry) {
                            break;
                        }
                        if (*(s16 *)(seek_record + 2) == (s16)no_entry && *(s16 *)(seek_record + 12) == (s16)no_entry) {
                            *(s16 *)(*(s32 *)((s32)self->round_ties + entry_round_copy * 4) + seek_tie * 53 + 2) = *(s16 *)(entry_offset + (s32)self->rounds + 30) + new_entrant_number;
                            goto next_round_2;
                        }
                        if (self->field_24 != no_entry && home_index != (s16)no_entry) {
                            away_index = *(s16 *)(seek_record + 2);
                            if (away_index != (s16)no_entry) {
                                away_club = *(s32 *)((s32)self->entrant_records + away_index * 6);
                                if (away_club != 0) {
                                    home_stadium = *(s32 *)(away_club + 105);
                                    if (home_stadium != 0 && *(s32 *)home_stadium == self->field_24) {
                                        *(s16 *)seek_record = *(s16 *)(seek_record + 2);
                                        *(s16 *)(*(s32 *)((s32)self->round_ties + entry_round * 4) + seek_offset + 2) = home_index;
                                    }
                                }
                                entry_round_copy = entry_round;
                            }
                        }
                        if (seek_tie < *(s16 *)(entry_offset + (s32)self->rounds + 26) - 1) {
                            seek_tie++;
                        } else {
                            seek_tie = 0;
                        }
                        if (seek_start == seek_tie) {
                            {
                                u8 file_name_7[256];
                                u8 file_type_8[256];
                                split_path((u32)cup_stage_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 784);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            return no_entry;
                        }
                    }
                    *(s16 *)(*(s32 *)((s32)self->round_ties + entry_round_copy * 4) + seek_tie * 53) = *(s16 *)(entry_offset + (s32)self->rounds + 30) + new_entrant_number;
                next_round_2:;
                    new_entrant_number++;
                } while (new_entrant_number < *(s16 *)(entry_offset + (s32)self->rounds + 28));
                entry_round = entry_round_copy;
            }
        }
        total_rounds = self->round_count;
        if (total_rounds > 0 && *(s16 *)((s32)self->rounds + total_rounds * 104 - 97) == 140) {
            third_start_round = (s16)(total_rounds - 3);
            third_position = 5;
            if (third_start_round >= 0) {
                third_offset = third_start_round * 104;
                third_rounds_left = third_start_round + 1;
                do {
                    *(s8 *)(third_offset + (s32)self->rounds + 91) = third_position;
                    third_earlier_offset = third_offset - 104;
                    third_position += *(s8 *)(third_offset + (s32)self->rounds + 26);
                    third_rounds_left--;
                    third_offset = third_earlier_offset;
                } while (third_rounds_left != 0);
            }
        } else {
            position_round = (s16)(total_rounds - 2);
            position = *(s8 *)((s32)self->rounds + total_rounds * 104 - 80) + 1;
            if (position_round >= 0) {
                position_offset = position_round * 104;
                count = position_round + 1;
                do {
                    *(s8 *)(position_offset + (s32)self->rounds + 91) = position;
                    next_position_offset = position_offset - 104;
                    position += *(s8 *)(position_offset + (s32)self->rounds + 26);
                    count--;
                    position_offset = next_position_offset;
                } while (count != 0);
            }
        }
    }
    return 1;
}
