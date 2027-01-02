// eng_cc_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0056c240 plays
char *EngCcCup::set_club_status(Club *club, s8 stage, s8 named_subs, s8 used_subs, s8 extra_subs)
{
    char *rules;
    rules = this->statistics->find_club_record(club);
    if (stage < 1) {
        rules[116] = used_subs * 2 - 1;
        rules[115] = named_subs * 2 - 1;
        rules[117] = extra_subs * 2 - 1;
        return rules;
    }
    rules[115] = named_subs;
    rules[116] = used_subs;
    rules[117] = extra_subs;
    return rules;
}

// fn_0056c2a0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct EnglishLeagueCupObject : CupObject {  // fn_0056c2a0_0056c4a0
    EnglishLeagueCupObject(u16, u32);
    virtual ~EnglishLeagueCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_0056d130
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_for_date();  // fn_0056caf0
    virtual void load_from_disk_2();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void load_extra_data();  // fn_0056d2e0
    virtual void save_extra_data();  // fn_00903340
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void record_final_places();  // fn_00519a90
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0056c570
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
    virtual void set_up_rules();  // fn_005bb000
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

EnglishLeagueCupObject::EnglishLeagueCupObject(u16 year, u32 competition)
    : CupObject()
{
    Block182 *self = (Block182 *)this;
    char *value;
    self->field_40 = year;
    self->field_4 = competition;
    self->field_ab = 0;
    self->field_44 = -1;
    self->field_2c = 0;
    self->field_30 = 0xffffffffu;
    self->field_42 = 1;
    self->field_50 = 9;
    self->field_b1 = 0;
    self->field_45 = 0;
    self->field_b2 = 0;
    if (((Cup2 *)self)->load_from_disk(1) != 0) {
        return;
    }
    self->field_3e = 0x5c;
    value = (char *)allocate_zeroed(0x5c, 6);
    self->field_a7 = (u32)value;
    if (value == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(eng_cc_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x50);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->field_28 = 0xf4240;
    self->field_a3 = ((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3c, (u32)self + 0x3a, 0);
    if ((s32)((Cup *)self)->map_fixture_tree() < 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(eng_cc_cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x5e);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    value = (char *)new CompetitionStatsObject((u32)self);
    self->field_8 = (u32)value;
    if (value == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(eng_cc_cup_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x65);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
}

// fn_0056c480 exact
EngCcCup *EngCcCup::delete_this(u32 flags)
{
    EngCcCup *self = this;
    self->destroy_bra_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0056c4a0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct BraCupBase : CupBase {  // fn_0056c4a0
    virtual ~BraCupBase();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_0056d130
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_for_date();  // fn_0056caf0
    virtual void load_from_disk();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void load_extra_data();  // fn_0056d2e0
    virtual void save_extra_data();  // fn_00903340
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void record_final_places();  // fn_00519a90
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0056c570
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
    virtual void set_up_rules();  // fn_005bb000
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

BraCupBase::~BraCupBase()
{
    EngCcCup *self = (EngCcCup *)this;
    char *child;
    u32 value = (u32)self->entry_records;
    if (value != 0) {
        free_memory(value);
    }
    value = self->rounds;
    if (value != 0) {
        free_memory(value);
    }
    if (self->round_ties != 0) {
        for (s32 index = 0; index < self->field_3c; index++) {
            value = ((u32 *)self->round_ties)[index];
            if (value != 0) {
                free_memory(value);
            }
        }
        free_memory((u32)self->round_ties);
    }
    child = (char *)self->statistics;
    if (child != 0) {
        ((T *)child)->destroy_competition_stats();
        delete_object((s32)child);
    }
}

// fn_0056c570 exact
Row65_45 *EngCcCup::get_round_schedule(s8 stage, s32 round_count, s32 extra_days, s32 extra_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (extra_out != 0) {
            *(s32 *)extra_out = 0;
        }
        *(s16 *)round_count = 7;
        *(s16 *)extra_days = 0;
        Row65_45 *rounds = (Row65_45 *)allocate(728);
        if (rounds == 0) {
            REPORT_ERROR(eng_cc_cup_source, 162);
        } else {
            set_round_day((s32)rounds, 0, 23, 6, 0, 5, this->year);
            set_round_dates_with_time((s32)rounds, 0, 22, 7, 0, 1, 2, this->year, 0);
            rounds->field_7 = 10;
            rounds->field_9 = 0;
            rounds->field_b = 0;
            rounds->field_d = 1027;
            *(s8 *)((s32)rounds + 23) = 4;
            rounds->field_18 = this->european_club_count + this->european_club_count + 56;
            rounds->field_1a = this->european_club_count + 28;
            rounds->field_1c = this->european_club_count + this->european_club_count + 56;
            rounds->field_f = 0;
            rounds->field_1e = 0;
            rounds->field_20 = 0;
            rounds->field_21 = 1;
            rounds->field_22 = 0;
            *(s32 *)((s32)rounds + 92) = 0;
            *(s32 *)((s32)rounds + 96) = -1;
            *(s32 *)((s32)rounds + 100) = 0;
            set_round_day((s32)rounds, 1, 23, 7, 0, 2, this->year);
            set_round_dates_with_time((s32)rounds, 1, 20, 8, 0, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 111) = 20;
            *(s16 *)((s32)rounds + 113) = 1;
            *(s16 *)((s32)rounds + 115) = 0;
            *(s16 *)((s32)rounds + 117) = 1027;
            *(s16 *)((s32)rounds + 119) = 0;
            *(s8 *)((s32)rounds + 127) = 4;
            *(s16 *)((s32)rounds + 128) = (32 - this->european_club_count) * 2;
            *(s16 *)((s32)rounds + 130) = 32 - this->european_club_count;
            *(s16 *)((s32)rounds + 132) = 12 - this->european_club_count + (12 - this->european_club_count) * 2;
            *(s16 *)((s32)rounds + 134) = this->european_club_count + this->european_club_count + 56;
            *(s8 *)((s32)rounds + 136) = 0;
            *(s8 *)((s32)rounds + 137) = 1;
            *(s8 *)((s32)rounds + 138) = 0;
            *(s32 *)((s32)rounds + 196) = 0;
            *(s32 *)((s32)rounds + 200) = -1;
            *(s32 *)((s32)rounds + 204) = 0;
            set_round_day((s32)rounds, 2, 28, 8, 0, 3, this->year);
            set_round_dates_with_time((s32)rounds, 2, 28, 9, 0, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 215) = 30;
            *(s16 *)((s32)rounds + 217) = 2;
            *(s16 *)((s32)rounds + 219) = 0;
            *(s16 *)((s32)rounds + 221) = 3;
            *(s16 *)((s32)rounds + 223) = 0;
            *(s8 *)((s32)rounds + 231) = 4;
            *(s16 *)((s32)rounds + 232) = 32;
            *(s16 *)((s32)rounds + 234) = 16;
            *(s16 *)((s32)rounds + 236) = this->european_club_count;
            *(s16 *)((s32)rounds + 238) = 92 - this->european_club_count;
            *(s8 *)((s32)rounds + 240) = 0;
            *(s8 *)((s32)rounds + 241) = 1;
            *(s8 *)((s32)rounds + 242) = 0;
            *(s32 *)((s32)rounds + 300) = 0;
            *(s32 *)((s32)rounds + 304) = -1;
            *(s32 *)((s32)rounds + 308) = 0;
            set_round_day((s32)rounds, 3, 29, 9, 0, 3, this->year);
            set_round_dates_with_time((s32)rounds, 3, 11, 10, 0, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 319) = 40;
            *(s16 *)((s32)rounds + 321) = 3;
            *(s16 *)((s32)rounds + 323) = 0;
            *(s16 *)((s32)rounds + 325) = 515;
            *(s8 *)((s32)rounds + 335) = 4;
            *(s16 *)((s32)rounds + 336) = 16;
            *(s16 *)((s32)rounds + 338) = 8;
            *(s16 *)((s32)rounds + 340) = 0;
            *(s16 *)((s32)rounds + 327) = 0;
            *(s16 *)((s32)rounds + 342) = 0;
            *(s8 *)((s32)rounds + 344) = 0;
            *(s8 *)((s32)rounds + 345) = 1;
            *(s8 *)((s32)rounds + 346) = 0;
            *(s32 *)((s32)rounds + 404) = 0;
            *(s32 *)((s32)rounds + 408) = -1;
            *(s32 *)((s32)rounds + 412) = 0;
            set_round_day((s32)rounds, 4, 12, 10, 0, 3, this->year);
            set_round_dates_with_time((s32)rounds, 4, 2, 11, 0, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 423) = 120;
            *(s16 *)((s32)rounds + 425) = 4;
            *(s16 *)((s32)rounds + 427) = 0;
            *(s16 *)((s32)rounds + 429) = 515;
            *(s8 *)((s32)rounds + 439) = 6;
            *(s16 *)((s32)rounds + 440) = 8;
            *(s16 *)((s32)rounds + 442) = 4;
            *(s16 *)((s32)rounds + 444) = 0;
            *(s16 *)((s32)rounds + 431) = 0;
            *(s16 *)((s32)rounds + 446) = 0;
            *(s8 *)((s32)rounds + 448) = 0;
            *(s8 *)((s32)rounds + 449) = 1;
            *(s8 *)((s32)rounds + 450) = 0;
            *(s32 *)((s32)rounds + 508) = 0;
            *(s32 *)((s32)rounds + 512) = -1;
            *(s32 *)((s32)rounds + 516) = 0;
            set_round_day((s32)rounds, 5, 3, 11, 0, 3, this->year);
            set_round_dates_with_time((s32)rounds, 5, 27, 0, 1, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 527) = 130;
            *(s16 *)((s32)rounds + 529) = 5;
            *(s16 *)((s32)rounds + 531) = 0;
            *(s16 *)((s32)rounds + 533) = 0x4200;
            *(s8 *)((s32)rounds + 543) = 6;
            *(s16 *)((s32)rounds + 544) = 4;
            *(s16 *)((s32)rounds + 546) = 2;
            *(s16 *)((s32)rounds + 548) = 0;
            *(s16 *)((s32)rounds + 535) = 0x4003;
            *(s16 *)((s32)rounds + 550) = 0;
            *(s8 *)((s32)rounds + 552) = 0;
            *(s8 *)((s32)rounds + 553) = 2;
            *(s8 *)((s32)rounds + 554) = 21;
            *(s32 *)((s32)rounds + 612) = 0;
            *(s32 *)((s32)rounds + 616) = -1;
            *(s32 *)((s32)rounds + 620) = 0;
            set_round_day((s32)rounds, 6, 18, 1, 1, 3, this->year);
            set_round_dates_with_time((s32)rounds, 6, 1, 3, 1, 6, 1, this->year, 4);
            *(s16 *)((s32)rounds + 631) = 150;
            *(s16 *)((s32)rounds + 633) = 6;
            *(s16 *)((s32)rounds + 635) = 0;
            *(s16 *)((s32)rounds + 637) = 3;
            *(s8 *)((s32)rounds + 647) = 6;
            *(s16 *)((s32)rounds + 648) = 2;
            *(s16 *)((s32)rounds + 650) = 1;
            *(s16 *)((s32)rounds + 652) = 0;
            *(s16 *)((s32)rounds + 639) = 0;
            *(s16 *)((s32)rounds + 654) = 0;
            *(s8 *)((s32)rounds + 656) = 0;
            *(s8 *)((s32)rounds + 657) = 1;
            *(s8 *)((s32)rounds + 658) = 0;
            *(s32 *)((s32)rounds + 716) = 0;
            *(s32 *)((s32)rounds + 720) = -1;
            *(s32 *)((s32)rounds + 724) = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_0056caf0 exact
struct T {
    s32 select_cup_entrants();  // fn_0056ccc0
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

s8 Cup::update_for_date(s32 date, s32 allow_setup)
{
    char unused[256];
    char unused_2[256];
    char *entrants;
    if (this->is_active == 0 && uefa_seeding_2->year == this->season_year && allow_setup != 0) {
        entrants = (char *)this->entrants;
        if (entrants != 0) {
            free_memory((s32)entrants);
        }
        CupRound *round_table = this->round_table;
        if (round_table != 0) {
            free_memory((s32)round_table);
        }
        if (this->round_ties != 0) {
            for (s32 index = 0; index < this->round_count; index++) {
                CupTie *item = (CupTie *)((s32 *)this->round_ties)[index];
                if (item != 0) {
                    free_memory((s32)item);
                }
            }
            free_memory((s32)this->round_ties);
        }
        this->is_active = 1;
        if (((T *)this)->select_cup_entrants() < 0) {
            REPORT_ERROR(eng_cc_cup_source, 353);
            return 0;
        }
        if (((V8c_0 *)this)->call() < 0) {
            REPORT_ERROR(eng_cc_cup_source, 360);
            return 0;
        }
        if (((V94_1 *)this)->call() < 0) {
            REPORT_ERROR(eng_cc_cup_source, 367);
            return 0;
        }
        ((V5c_2 *)this)->call();
    }
    return update_on_date(date, allow_setup);
}

// fn_0056ccc0 exact
#pragma pack(push, 1)
struct Rec6 { s32 who; s8 value, flag; };
#pragma pack(pop)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 Cup::select_cup_entrants()
{
    Cup *self = this;
    char unused[256];
    char unused_2[256];
    Club *clubs_2;
    Club *clubs_3;
    s32 entrant_offset;
    Club *club_c;
    Club *club_b;
    Club *club;
    char *allocate_2;
    s32 count = 0;
    s16 count_2 = 0;
    self->team_count = 92;
    *(s8 *)((s32)self + 178) = 0;
    allocate_2 = (char *)allocate(552);
    self->entrants = (EntrantList *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(eng_cc_cup_source, 399);
        return -1;
    }
    club = clubs;
    if (club_count > 0) {
        s32 entrant_offset_2 = 0;
        do {
            if (club->division != 0 && count != self->team_count && club->division->id == ENGLISH_THIRD_DIVISION && club->euro_flag == -1) {
                count++;
                *(s32 *)((s32)self->entrants + entrant_offset_2) = (s32)club;
                *(s8 *)((s32)self->entrants + entrant_offset_2 + 4) = 0;
                *(s8 *)((s32)self->entrants + entrant_offset_2 + 5) = 0;
                entrant_offset_2 += 6;
                if (count == self->team_count) {
                    break;
                }
            }
            count_2++;
            club++;
        } while (count_2 < club_count);
    }
    club_b = clubs;
    s16 count_3 = 0;
    if (club_count > 0) {
        entrant_offset = count * 6;
        do {
            if (club_b->division != 0 && count != self->team_count && club_b->division->id == ENGLISH_SECOND_DIVISION && club_b->euro_flag == -1) {
                count++;
                *(s32 *)((s32)self->entrants + entrant_offset) = (s32)club_b;
                *(s8 *)((s32)self->entrants + entrant_offset + 4) = 0;
                *(s8 *)((s32)self->entrants + entrant_offset + 5) = 0;
                entrant_offset += 6;
                if (count == self->team_count) {
                    break;
                }
            }
            count_3++;
            club_b++;
        } while (count_3 < club_count);
    }
    club_c = clubs;
    s16 count_4 = 0;
    if (club_count > 0) {
        entrant_offset = count * 6;
        do {
            if (club_c->division != 0 && count != self->team_count && club_c->division->id == ENGLISH_FIRST_DIVISION && club_c->euro_flag == -1) {
                *(s32 *)((s32)self->entrants + entrant_offset) = (s32)club_c;
                *(s8 *)((s32)self->entrants + entrant_offset + 5) = 0;
                if (club_c->last_division != 0 && club_c->last_division->id == ENGLISH_PREMIER_DIVISION) {
                    *(s8 *)(entrant_offset + (s32)self->entrants + 4) = 70 - club_c->last_position;
                } else {
                    if (club_c->last_division != 0 && club_c->last_division->id == ENGLISH_FIRST_DIVISION) {
                        *(s8 *)(entrant_offset + (s32)self->entrants + 4) = 40 - club_c->last_position;
                    } else {
                        *(s8 *)((s32)self->entrants + entrant_offset + 4) = 0;
                    }
                }
                count++;
                entrant_offset += 6;
                if (count == self->team_count) {
                    break;
                }
            }
            count_4++;
            club_c++;
        } while (count_4 < club_count);
    }
    clubs_3 = clubs;
    s16 count_5 = 0;
    if (club_count > 0) {
        do {
            if (clubs_3->division != 0 && count != self->team_count && clubs_3->division->id == ENGLISH_PREMIER_DIVISION && clubs_3->euro_flag == -1) {
                ((Rec6 *)self->entrants)[count].who = (s32)clubs_3;
                ((Rec6 *)self->entrants)[count].flag = 0;
                if (clubs_3->last_division != 0 && clubs_3->last_division->id == ENGLISH_PREMIER_DIVISION) {
                    ((Rec6 *)self->entrants)[count].value = 120 - clubs_3->last_position;
                } else {
                    if (clubs_3->last_division != 0 && clubs_3->last_division->id == ENGLISH_FIRST_DIVISION) {
                        ((Rec6 *)self->entrants)[count].value = 100 - clubs_3->last_position;
                    } else {
                        ((Rec6 *)self->entrants)[count].value = 0;
                    }
                }
                count++;
                if (count == self->team_count) {
                    break;
                }
            }
            count_5++;
            clubs_3++;
        } while (count_5 < club_count);
    }
    clubs_2 = clubs;
    s16 count_6 = 0;
    if (club_count > 0) {
        do {
            if (clubs_2->division != 0 && count != self->team_count && (clubs_2->division->id == ENGLISH_PREMIER_DIVISION || clubs_2->division->id == ENGLISH_FIRST_DIVISION || clubs_2->division->id == ENGLISH_SECOND_DIVISION || clubs_2->division->id == ENGLISH_THIRD_DIVISION) && clubs_2->euro_flag != -1) {
                *(s8 *)((s32)self + 178) += 1;
                ((Rec6 *)self->entrants)[count].who = (s32)clubs_2;
                ((Rec6 *)self->entrants)[count].value = 120;
                ((Rec6 *)self->entrants)[count].flag = 0;
                count++;
                if (count == self->team_count) {
                    break;
                }
            }
            count_6++;
            clubs_2++;
        } while (count_6 < club_count);
    }
    here::sort_array((s32)self->entrants, count, 6, (u32)compare_entrants_cup);
    s16 count_7 = 0;
    if (count > 0) {
        s32 entry_index = 0;
        do {
            if (*(s32 *)((s32)self->entrants + entry_index * 6) != 0 && ((Club *)*(s32 *)((s32)self->entrants + entry_index * 6))->division != 0 && ((Club *)*(s32 *)((s32)self->entrants + entry_index * 6))->division->id == ENGLISH_PREMIER_DIVISION) {
                *(s8 *)((s32)self->entrants + entry_index * 6 + 4) = 1;
            } else {
                if (*(s32 *)((s32)self->entrants + entry_index * 6) != 0 && ((Club *)*(s32 *)((s32)self->entrants + entry_index * 6))->division != 0 && ((Club *)*(s32 *)((s32)self->entrants + entry_index * 6))->division->id == ENGLISH_FIRST_DIVISION) {
                    *(s8 *)((s32)self->entrants + entry_index * 6 + 4) = 2;
                } else {
                    *(s8 *)((s32)self->entrants + entry_index * 6 + 4) = 3;
                }
            }
            count_7++;
            entry_index = count_7;
        } while (entry_index < count);
    }
    if (count != self->team_count) {
        return 0;
    }
    if (*(s8 *)((s32)self + 178) > 12) {
        *(s8 *)((s32)self + 178) = 12;
    }
    return 1;
}

// fn_0056d130 exact
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());

void EngCcCup::start_new_season()
{
    char unused[256];
    char unused_2[256];
    char *result;
    CompStats *statistics;
    char *text;
    text = this->entry_records;
    this->field_4c = 0;
    if (text != 0) {
        free_memory((s32)text);
        this->entry_records = 0;
    }
    s32 rounds_block = this->rounds;
    if (rounds_block != 0) {
        free_memory(rounds_block);
        this->rounds = 0;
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
    statistics = this->statistics;
    if (statistics != 0) {
        statistics->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    this->field_45 = 0;
    result = (char *)allocate_zeroed(this->team_count, 6);
    this->entry_records = result;
    if (result == 0) {
        REPORT_ERROR(eng_cc_cup_source, 685);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(eng_cc_cup_source, 692);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(eng_cc_cup_source, 699);
        return;
    }
}

// fn_0056d2e0 exact
s32 EngCcCup::load_extra_data(char *file)
{
    char unused[256];
    char unused_2[256];
    if (read_file((s32)&this->european_club_count, 1, 1, file) != 1) {
        REPORT_ERROR(eng_cc_cup_source, 740);
        return 0;
    }
    return 1;
}
