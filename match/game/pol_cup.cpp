// pol_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007c7d80 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct PolishFaCupObject : CupObject {  // fn_007c7d80_007c7f70
    PolishFaCupObject(u16, u32);
    virtual ~PolishFaCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_007c88a0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_on_date();  // fn_0051f890
    virtual void load_from_disk_2();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void record_final_places();  // fn_00519a90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_007c8040
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void record_club_cup_outcome();  // fn_00519890
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_teams_2();  // fn_005223a0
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
    virtual void set_up_rules();  // fn_007c8a50
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

PolishFaCupObject::PolishFaCupObject(u16 year, u32 competition)
    : CupObject()
{
    CupCompetition *self = (CupCompetition *)this;
    self->season_year = year;
    self->competition = competition;
    self->current_round = 0;
    self->group_index = -1;
    self->current_stage = 0xffffffffu;
    self->stage_count = 0;
    self->participant_kind = 1;
    self->substitutes_named = 7;
    self->substitutes_allowed = 3;
    self->discipline_rules_id = 0x1f;
    self->is_draw_complete = 0;
    if (!((Cup2 *)self)->load_from_disk(1)) {
        if (!((PolCup *)self)->pick_cup_entrants()) {
            {
                char file_name[256];
                char file_type[256];
                split_path(pol_cup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x44);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return;
        } else {
            self->prize_fund = 0x927c0;
            CompStats *v = (CompStats *)((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3c, (u32)self + 0x3a, 0);
            self->rounds = v;
            if (!((Cup *)self)->map_fixture_tree()) {
                {
                    char file_name_1[256];
                    char file_type_2[256];
                    split_path(pol_cup_source, 0, 0, file_name_1, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x52);
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                return;
            } else {
                v = (CompStats *)new CompetitionStatsObject((u32)self);
                self->statistics = v;
                if (!v) {
                    {
                        char file_name_3[256];
                        char file_type_4[256];
                        split_path(pol_cup_source, 0, 0, file_name_3, file_type_4);
                        print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x59);
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    }
                    return;
                } else {
                    ((Cup2 *)self)->rank_teams();
                }
            }
        }
    }
}

// fn_007c7f50 exact
PolCup *PolCup::delete_this(u8 flags)
{
    PolCup *self = this;
    self->free_cup_data();
    if (flags & 1) {
        delete_object((s32)self);
    }
    return self;
}

// fn_007c7f70 exact
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct fn_007c7f70 : CupBase {
    virtual ~fn_007c7f70();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_007c88a0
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
    virtual void get_round_schedule();  // fn_007c8040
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
    virtual void set_up_rules();  // fn_007c8a50
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

fn_007c7f70::~fn_007c7f70()
{
    void *self = (void *)this;
    char *edi_val;
    u32 round_tie_entry = (u32)((Cup *)self)->entrants;
    if (round_tie_entry != 0) {
        free_memory(round_tie_entry);
    }
    round_tie_entry = (u32)((Cup *)self)->round_table;
    if (round_tie_entry != 0) {
        free_memory(round_tie_entry);
    }
    round_tie_entry = (u32)((Cup *)self)->round_ties;
    if (round_tie_entry != 0) {
        for (s32 i = 0; i < ((Cup *)self)->round_count; i++) {
            round_tie_entry = ((u32 *)((Cup *)self)->round_ties)[(u32)i];
            if (round_tie_entry != 0) {
                free_memory(round_tie_entry);
            }
        }
        free_memory((u32)((Cup *)self)->round_ties);
    }
    edi_val = (char *)((Cup *)self)->statistics;
    if (edi_val != 0) {
        ((T *)edi_val)->destroy_competition_stats();
        delete_object((s32)edi_val);
    }
}

// fn_007c8040 exact
Row65_44 *PolCup::get_round_schedule(s8 stage, s32 out_round_id, s32 out_other_id, s32 out_flag)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (out_flag != 0) {
            *(s32 *)out_flag = 0;
        }
        *(s16 *)out_round_id = 7;
        *(s16 *)out_other_id = 0;
        Row65_44 *rounds = (Row65_44 *)allocate(728);
        if (rounds == 0) {
            REPORT_ERROR(pol_cup_source, 157);
        } else {
            set_round_day((s32)rounds, 0, 6, 7, 0, 4, this->year);
            set_round_dates_with_time((s32)rounds, 0, 9, 7, 0, 2, 2, this->year, 0);
            rounds->field_7 = 10;
            rounds->field_9 = 0;
            rounds->field_b = 0;
            rounds->field_d = 1027;
            *(s8 *)((s32)rounds + 23) = 4;
            rounds->field_18 = 8;
            rounds->field_1a = 4;
            rounds->field_1c = 8;
            rounds->field_f = 0;
            rounds->field_1e = 0;
            rounds->field_20 = 0;
            rounds->field_21 = 1;
            rounds->field_22 = 0;
            *(s32 *)((s32)rounds + 92) = 0;
            *(s32 *)((s32)rounds + 96) = 0;
            *(s32 *)((s32)rounds + 100) = 0;
            set_round_day((s32)rounds, 1, 11, 7, 0, 4, this->year);
            set_round_dates_with_time((s32)rounds, 1, 13, 8, 0, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 111) = 20;
            *(s16 *)((s32)rounds + 113) = 1;
            *(s16 *)((s32)rounds + 115) = 0;
            *(s16 *)((s32)rounds + 117) = 3;
            *(s8 *)((s32)rounds + 127) = 4;
            *(s16 *)((s32)rounds + 128) = 32;
            *(s16 *)((s32)rounds + 130) = 16;
            *(s16 *)((s32)rounds + 132) = 28;
            *(s16 *)((s32)rounds + 119) = 0;
            *(s16 *)((s32)rounds + 134) = 8;
            *(s8 *)((s32)rounds + 136) = 0;
            *(s8 *)((s32)rounds + 137) = 1;
            *(s8 *)((s32)rounds + 138) = 0;
            *(s32 *)((s32)rounds + 196) = 0;
            *(s32 *)((s32)rounds + 200) = 0;
            *(s32 *)((s32)rounds + 204) = 0;
            set_round_day((s32)rounds, 2, 15, 8, 0, 4, this->year);
            set_round_dates_with_time((s32)rounds, 2, 23, 8, 0, 5, 1, this->year, 0);
            *(s16 *)((s32)rounds + 215) = 30;
            *(s16 *)((s32)rounds + 217) = 2;
            *(s16 *)((s32)rounds + 219) = 8;
            *(s16 *)((s32)rounds + 221) = 1027;
            *(s16 *)((s32)rounds + 223) = 0;
            *(s8 *)((s32)rounds + 231) = 4;
            *(s16 *)((s32)rounds + 232) = 32;
            *(s16 *)((s32)rounds + 234) = 16;
            *(s16 *)((s32)rounds + 236) = 16;
            *(s16 *)((s32)rounds + 238) = 36;
            *(s8 *)((s32)rounds + 240) = 0;
            *(s8 *)((s32)rounds + 241) = 1;
            *(s8 *)((s32)rounds + 242) = 0;
            *(s32 *)((s32)rounds + 300) = 0;
            *(s32 *)((s32)rounds + 304) = 0;
            *(s32 *)((s32)rounds + 308) = 0;
            set_round_day((s32)rounds, 3, 29, 8, 0, 4, this->year);
            set_round_dates_with_time((s32)rounds, 3, 8, 10, 0, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 319) = 40;
            *(s16 *)((s32)rounds + 321) = 3;
            *(s16 *)((s32)rounds + 323) = 0;
            *(s16 *)((s32)rounds + 325) = 0;
            *(s16 *)((s32)rounds + 327) = 3;
            *(s8 *)((s32)rounds + 335) = 4;
            *(s16 *)((s32)rounds + 336) = 16;
            *(s16 *)((s32)rounds + 338) = 8;
            *(s16 *)((s32)rounds + 340) = 0;
            *(s16 *)((s32)rounds + 342) = 0;
            *(s8 *)((s32)rounds + 344) = 0;
            *(s8 *)((s32)rounds + 345) = 2;
            *(s8 *)((s32)rounds + 346) = 14;
            *(s32 *)((s32)rounds + 404) = 0;
            *(s32 *)((s32)rounds + 408) = 0;
            *(s32 *)((s32)rounds + 412) = 0;
            set_round_day((s32)rounds, 4, 3, 2, 1, 4, this->year);
            set_round_dates_with_time((s32)rounds, 4, 14, 2, 1, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 423) = 120;
            *(s16 *)((s32)rounds + 425) = 4;
            *(s16 *)((s32)rounds + 427) = 0;
            *(s16 *)((s32)rounds + 429) = 0;
            *(s16 *)((s32)rounds + 431) = 3;
            *(s8 *)((s32)rounds + 439) = 4;
            *(s16 *)((s32)rounds + 440) = 8;
            *(s16 *)((s32)rounds + 442) = 4;
            *(s16 *)((s32)rounds + 444) = 0;
            *(s16 *)((s32)rounds + 446) = 0;
            *(s8 *)((s32)rounds + 448) = 0;
            *(s8 *)((s32)rounds + 449) = 2;
            *(s8 *)((s32)rounds + 450) = 14;
            *(s32 *)((s32)rounds + 508) = 0;
            *(s32 *)((s32)rounds + 512) = 0;
            *(s32 *)((s32)rounds + 516) = 0;
            set_round_day((s32)rounds, 5, 1, 3, 1, 4, this->year);
            set_round_dates_with_time((s32)rounds, 5, 11, 3, 1, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 527) = 130;
            *(s16 *)((s32)rounds + 529) = 5;
            *(s16 *)((s32)rounds + 531) = 0;
            *(s16 *)((s32)rounds + 533) = 0;
            *(s16 *)((s32)rounds + 535) = 3;
            *(s8 *)((s32)rounds + 543) = 6;
            *(s16 *)((s32)rounds + 544) = 4;
            *(s16 *)((s32)rounds + 546) = 2;
            *(s16 *)((s32)rounds + 548) = 0;
            *(s16 *)((s32)rounds + 550) = 0;
            *(s8 *)((s32)rounds + 552) = 0;
            *(s8 *)((s32)rounds + 553) = 2;
            *(s8 *)((s32)rounds + 554) = 7;
            *(s32 *)((s32)rounds + 612) = 0;
            *(s32 *)((s32)rounds + 616) = 0;
            *(s32 *)((s32)rounds + 620) = 0;
            set_round_day((s32)rounds, 6, 19, 3, 1, 3, this->year);
            set_round_dates_with_time((s32)rounds, 6, 16, 4, 1, 1, 2, this->year, 0);
            *(s16 *)((s32)rounds + 631) = 150;
            *(s16 *)((s32)rounds + 633) = 6;
            *(s16 *)((s32)rounds + 635) = 0;
            *(s16 *)((s32)rounds + 637) = 0;
            *(s16 *)((s32)rounds + 639) = 3;
            *(s8 *)((s32)rounds + 647) = 6;
            *(s16 *)((s32)rounds + 648) = 2;
            *(s16 *)((s32)rounds + 650) = 1;
            *(s16 *)((s32)rounds + 652) = 0;
            *(s16 *)((s32)rounds + 654) = 0;
            *(s8 *)((s32)rounds + 656) = 0;
            *(s8 *)((s32)rounds + 657) = 2;
            *(s8 *)((s32)rounds + 658) = 7;
            *(s32 *)((s32)rounds + 716) = 0;
            *(s32 *)((s32)rounds + 720) = 0x7a120;
            *(s32 *)((s32)rounds + 724) = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_007c8550 plays
#pragma pack(1)
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

u32 PolCup::pick_cup_entrants()
{
    struct Frame {
        s32 values[70];
        u8 unused[512];
    } frame;
    Club *other_club;
    Competition *last_division;
    Club *top_club;
    Competition *last_division_2;
    Club *finished_club;
    Competition *last_division_3;
    Club *club_cursor;
    Competition *last_division_4;
    Club *club;
    Competition *last_division_5;
    Competition *division;
    s32 entrant_count = 0;
    this->team_count = 52;
    s32 allocate_2 = allocate(312);
    this->entry_records = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(pol_cup_source, 322);
        return -1;
    }
    club_cursor = clubs;
    s32 club_total = club_count - nation_count * 2;
    s32 lower_count = 0;
    if (club_total > 0) {
        lower_count = 0;
        s32 count = club_total;
        club = club_cursor;
        do {
            last_division_5 = club->last_division;
            if (last_division_5 != 0) {
                division = club->division;
                if (division != 0) {
                    if ((s16)lower_count < 70 && last_division_5->id == POLISH_LOWER_DIVISION && division != last_division_5) {
                        frame.values[(s16)lower_count++] = (s32)club;
                    }
                }
            }
            club++;
            count--;
        } while (count != 0);
    }
    s32 team_count = lower_count;
    if (club_total > 0) {
        team_count = lower_count;
        do {
            last_division_4 = club_cursor->last_division;
            if (last_division_4 != 0 && (s16)team_count < 70 && last_division_4->id == POLISH_LOWER_DIVISION && club_cursor->division == last_division_4) {
                frame.values[(s16)team_count++] = (s32)club_cursor;
            }
            club_cursor++;
            club_total--;
        } while (club_total != 0);
    }
    here::shuffle_top_clubs((s32)&frame.values[(s16)lower_count], team_count - (s16)lower_count, -(s16)lower_count + 36);
    finished_club = clubs;
    s32 count_2 = 0;
    if (club_count - nation_count * 2 > 0) {
        s32 entry_offset = 0;
        do {
            last_division_3 = finished_club->last_division;
            if (last_division_3 != 0 && last_division_3->id == POLISH_SECOND_DIVISION) {
                s8 last_position = finished_club->last_position;
                if (last_position >= 13 && last_position < 21) {
                    entrant_count++;
                    *(s32 *)(entry_offset + this->entry_records) = (s32)finished_club;
                    *(s8 *)(entry_offset + this->entry_records + 5) = 0;
                    *(s8 *)(entry_offset + this->entry_records + 4) = 2;
                    entry_offset += 6;
                }
            }
            count_2++;
            finished_club++;
        } while (count_2 < club_count - nation_count * 2);
    }
    top_club = clubs;
    s32 count_3 = 0;
    if (club_count - nation_count * 2 > 0) {
        s32 entrant_offset = entrant_count * 6;
        do {
            last_division_2 = top_club->last_division;
            if (last_division_2 != 0 && last_division_2->id == POLISH_SECOND_DIVISION && top_club->last_position <= 12) {
                entrant_count++;
                *(s32 *)(entrant_offset + this->entry_records) = (s32)top_club;
                *(s8 *)(entrant_offset + this->entry_records + 5) = 0;
                *(s8 *)(entrant_offset + this->entry_records + 4) = 2;
                entrant_offset += 6;
            }
            count_3++;
            top_club++;
        } while (count_3 < club_count - nation_count * 2);
    }
    s32 count_4 = 0;
    if (entrant_count < 36) {
        s32 entrant_offset_2 = entrant_count * 6;
        s32 entrant_address = (u32)frame.values;
        do {
            if (count_4 >= (s16)team_count) {
                break;
            }
            s32 next_entrant_address = entrant_address + 4;
            *(s32 *)(entrant_offset_2 + this->entry_records) = *(s32 *)entrant_address;
            *(s8 *)(entrant_offset_2 + this->entry_records + 5) = 0;
            *(s8 *)(entrant_offset_2 + this->entry_records + 4) = 3;
            entrant_count++;
            entrant_offset_2 += 6;
            count_4++;
            entrant_address = next_entrant_address;
        } while (entrant_offset_2 < 216);
    }
    other_club = clubs;
    s32 count_5 = 0;
    if (club_count - nation_count * 2 > 0) {
        s32 entrant_offset_3 = entrant_count * 6;
        do {
            last_division = other_club->last_division;
            if (last_division != 0 && entrant_offset_3 < 312 && last_division->id == POLISH_FIRST_DIVISION) {
                entrant_offset_3 += 6;
                *(s32 *)(entrant_offset_3 + this->entry_records - 6) = (s32)other_club;
                *(s8 *)(entrant_offset_3 + this->entry_records - 1) = 0;
                *(s8 *)(entrant_offset_3 + this->entry_records - 2) = 1;
            }
            count_5++;
            other_club++;
        } while (count_5 < club_count - nation_count * 2);
    }
    return 1;
}

// fn_007c88a0 exact
struct T {
    s32 pick_cup_entrants();  // fn_007c8550
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void PolCup::start_new_season()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    s32 entry_records = this->entry_records;
    this->field_4c = 0;
    if (entry_records != 0) {
        free_memory(entry_records);
        this->entry_records = 0;
    }
    s32 old_list = this->field_a3;
    if (old_list != 0) {
        free_memory(old_list);
        this->field_a3 = 0;
    }
    if (this->round_ties != 0) {
        for (s32 index = 0; index < this->field_3c; index++) {
            s32 round_ty = ((s32 *)this->round_ties)[index];
            if (round_ty != 0) {
                free_memory(round_ty);
                ((s32 *)this->round_ties)[index] = 0;
            }
        }
        free_memory(this->round_ties);
        this->round_ties = 0;
    }
    stats = this->statistics;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->pick_cup_entrants() < 0) {
        REPORT_ERROR(pol_cup_source, 478);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(pol_cup_source, 485);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(pol_cup_source, 492);
        return;
    }
    ((V5c_2 *)this)->call();
}
