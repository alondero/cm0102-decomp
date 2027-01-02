// sco_lge_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007ef7c0 plays
char *ArgSecond::write_outcome_news_sco_lge_cup(s32 club_id, s32 outcome, s32 stage, s32 value, s32 stage_id, s32 round, s32 division_id, s32 leg, s32 champions, CompText *comp_text)
{
    s32 record_offset;
    s32 other_offset;
    if ((s8)outcome == 0) {
        if ((s8)stage == 0) {
            if (champions != 0) {
                format_text(text_buffer, outcome_news_sco_lge_cup_text_1, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, this->competition->name_gender, this->competition->name_gender, clubs[club_id].short_name, this->competition->name);
            } else {
                other_offset = club_id * 9;
                if (division_id == SCOTTISH_PREMIER_DIVISION) {
                    format_text(text_buffer, avoid_relegation_format, *(s8 *)(club_id * 5 + other_offset * 64 + (s32)clubs + 82), *(s8 *)(club_id * 5 + other_offset * 64 + (s32)clubs + 82), &clubs->short_name[club_id * 5 + other_offset * 64]);
                    comp_text->set_text(text_buffer);
                    return comp_text->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
                }
                format_text(text_buffer, win_promotion_format, *(s8 *)(club_id * 5 + other_offset * 64 + (s32)clubs + 82), *(s8 *)(club_id * 5 + other_offset * 64 + (s32)clubs + 82), &clubs->short_name[club_id * 5 + other_offset * 64]);
                comp_text->set_text(text_buffer);
                return comp_text->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
            }
        } else {
            return format_league_fate_news(club_id, outcome, stage, value, stage_id, round, division_id, leg, champions, comp_text);
        }
    } else if ((s8)stage == 0) {
        if (champions != 0) {
            format_text(text_buffer, outcome_news_sco_lge_cup_text_2, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, this->competition->name_gender, this->competition->name_gender, clubs[club_id].short_name, this->competition->name);
        } else {
            record_offset = club_id * 9;
            if (division_id == SCOTTISH_PREMIER_DIVISION) {
                format_text(text_buffer, placing_news_format_2, *(s8 *)(club_id * 5 + record_offset * 64 + (s32)clubs + 82), *(s8 *)(club_id * 5 + record_offset * 64 + (s32)clubs + 82), &clubs->short_name[club_id * 5 + record_offset * 64]);
                comp_text->set_text(text_buffer);
                return comp_text->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
            }
            format_text(text_buffer, placing_news_bel_third_text_2, *(s8 *)(club_id * 5 + record_offset * 64 + (s32)clubs + 82), *(s8 *)(club_id * 5 + record_offset * 64 + (s32)clubs + 82), &clubs->short_name[club_id * 5 + record_offset * 64]);
            comp_text->set_text(text_buffer);
            return comp_text->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
        }
    } else {
        return format_league_fate_news(club_id, outcome, stage, value, stage_id, round, division_id, leg, champions, comp_text);
    }
    comp_text->set_text(text_buffer);
    comp_text->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
    return comp_text->add_replacement(this->competition->name, 2000, (s32)this->competition);
}

// fn_007ef9e0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct ScottishLeagueCupObject : CupObject {  // fn_007ef9e0_007efbe0
    ScottishLeagueCupObject(u16, u32);
    virtual ~ScottishLeagueCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_007f0930
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_for_date_sco_lge_cup();  // fn_007f0230
    virtual void load_from_disk_2();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void load_extra_data();  // fn_007f0ae0
    virtual void save_extra_data();  // fn_00903340
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void record_final_places();  // fn_00519a90
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_007efcb0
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

ScottishLeagueCupObject::ScottishLeagueCupObject(u16 year, u32 competition)
    : CupObject()
{
    Block182 *self = (Block182 *)this;
    char *value;
    self->field_40 = year;
    self->field_4 = competition;
    self->field_ab = 0;
    self->field_44 = -1;
    self->field_30 = 0xffffffffu;
    self->field_2c = 0;
    self->field_42 = 1;
    self->field_49 = 5;
    self->field_4a = 3;
    self->field_50 = 0x19;
    self->field_b1 = 0;
    self->field_45 = 0;
    self->field_b2 = 0;
    if (((Cup2 *)self)->load_from_disk(1) != 0) {
        return;
    }
    self->field_3e = 0x28;
    value = (char *)allocate_zeroed(0x28, 6);
    self->field_a7 = (u32)value;
    if (value == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(sco_lge_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x4a);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->field_28 = 0xf4240;
    self->field_a3 = ((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3c, (u32)self + 0x3a, 0);
    if (((Cup *)self)->map_fixture_tree() == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(sco_lge_cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x58);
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
            split_path(sco_lge_cup_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x5f);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
}

// fn_007efbc0 exact
ScoLgeCup *ScoLgeCup::delete_this(u8 flags)
{
    ScoLgeCup *self = this;
    self->free_cup_data();
    if (flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_007efbe0 exact
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct fn_007efbe0 : CupBase {
    virtual ~fn_007efbe0();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_007f0930
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_for_date_sco_lge_cup();  // fn_007f0230
    virtual void load_from_disk();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void load_extra_data();  // fn_007f0ae0
    virtual void save_extra_data();  // fn_00903340
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void record_final_places();  // fn_00519a90
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_007efcb0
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

fn_007efbe0::~fn_007efbe0()
{
    void *self = (void *)this;
    char *edi_val;
    u32 entrants_ptr = (u32)((Cup *)self)->entrants;
    if (entrants_ptr != 0) {
        free_memory(entrants_ptr);
    }
    entrants_ptr = (u32)((Cup *)self)->round_table;
    if (entrants_ptr != 0) {
        free_memory(entrants_ptr);
    }
    entrants_ptr = (u32)((Cup *)self)->round_ties;
    if (entrants_ptr != 0) {
        for (s32 i = 0; i < ((Cup *)self)->round_count; i++) {
            entrants_ptr = ((u32 *)((Cup *)self)->round_ties)[(u32)i];
            if (entrants_ptr != 0) {
                free_memory(entrants_ptr);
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

// fn_007efcb0 exact
Row65_47 *ScoLgeCup::get_round_schedule(s8 stage, s32 out_rounds, s32 out_points, s32 out_flag)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (out_flag != 0) {
            *(s32 *)out_flag = 0;
        }
        *(s16 *)out_rounds = 6;
        *(s16 *)out_points = 0;
        Row65_47 *rounds = (Row65_47 *)allocate(624);
        if (rounds == 0) {
            REPORT_ERROR(sco_lge_cup_source, 160);
        } else {
            set_round_day((s32)rounds, 0, 10, 6, 0, 6, this->year);
            set_round_dates_with_time((s32)rounds, 0, 31, 6, 0, 5, 1, this->year, 0);
            rounds->field_7 = 10;
            rounds->field_9 = 0;
            rounds->field_b = 0;
            rounds->field_d = 3;
            *(s8 *)((s32)rounds + 23) = 4;
            if (this->year == 1999) {
                rounds->field_18 = this->extra_tie_count + this->extra_tie_count + 16;
                rounds->field_1a = this->extra_tie_count + 8;
                rounds->field_1c = this->extra_tie_count + this->extra_tie_count + 16;
            } else {
                rounds->field_18 = this->extra_tie_count + this->extra_tie_count + 20;
                rounds->field_1a = this->extra_tie_count + 10;
                rounds->field_1c = this->extra_tie_count + this->extra_tie_count + 20;
            }
            rounds->field_1e = 0;
            rounds->field_f = 0;
            rounds->field_20 = 0;
            rounds->field_21 = 1;
            rounds->field_22 = 0;
            *(s32 *)((s32)rounds + 92) = 0;
            *(s32 *)((s32)rounds + 96) = 0;
            *(s32 *)((s32)rounds + 100) = 0;
            set_round_day((s32)rounds, 1, 1, 7, 0, 6, this->year);
            set_round_dates_with_time((s32)rounds, 1, 17, 7, 0, 1, 2, this->year, 0);
            *(s16 *)((s32)rounds + 111) = 20;
            *(s16 *)((s32)rounds + 113) = 1;
            *(s16 *)((s32)rounds + 115) = 0;
            *(s16 *)((s32)rounds + 117) = 1027;
            *(s16 *)((s32)rounds + 119) = 0;
            *(s8 *)((s32)rounds + 127) = 4;
            s32 europe_count = (s32)&this->extra_tie_count;
            if (this->year == 1999) {
                *(s16 *)((s32)rounds + 128) = (16 - *(s8 *)europe_count) * 2;
                *(s16 *)((s32)rounds + 130) = 16 - this->extra_tie_count;
                *(s16 *)((s32)rounds + 132) = 8 - this->extra_tie_count + (8 - this->extra_tie_count) * 2;
                *(s16 *)((s32)rounds + 134) = this->extra_tie_count + this->extra_tie_count + 16;
            } else {
                *(s16 *)((s32)rounds + 128) = (16 - *(s8 *)europe_count) * 2;
                *(s16 *)((s32)rounds + 130) = 16 - this->extra_tie_count;
                *(s16 *)((s32)rounds + 132) = 22 - (this->extra_tie_count + this->extra_tie_count * 2);
                *(s16 *)((s32)rounds + 134) = this->extra_tie_count + this->extra_tie_count + 20;
            }
            *(s8 *)((s32)rounds + 136) = 0;
            *(s8 *)((s32)rounds + 137) = 1;
            *(s8 *)((s32)rounds + 138) = 0;
            *(s32 *)((s32)rounds + 196) = 0;
            *(s32 *)((s32)rounds + 200) = 0;
            *(s32 *)((s32)rounds + 204) = 0;
            set_round_day((s32)rounds, 2, 19, 7, 0, 3, this->year);
            set_round_dates_with_time((s32)rounds, 2, 22, 8, 0, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 215) = 30;
            *(s16 *)((s32)rounds + 217) = 2;
            *(s16 *)((s32)rounds + 219) = 0;
            *(s16 *)((s32)rounds + 221) = 3;
            *(s16 *)((s32)rounds + 223) = 0;
            *(s8 *)((s32)rounds + 231) = 4;
            *(s16 *)((s32)rounds + 232) = 16;
            *(s16 *)((s32)rounds + 234) = 8;
            *(s16 *)((s32)rounds + 236) = this->extra_tie_count;
            if (this->year == 1999) {
                *(s16 *)((s32)rounds + 238) = 40 - this->extra_tie_count;
            } else {
                *(s16 *)((s32)rounds + 238) = 42 - this->extra_tie_count;
            }
            *(s8 *)((s32)rounds + 240) = 0;
            *(s8 *)((s32)rounds + 241) = 1;
            *(s8 *)((s32)rounds + 242) = 0;
            *(s32 *)((s32)rounds + 300) = 0;
            *(s32 *)((s32)rounds + 304) = -1;
            *(s32 *)((s32)rounds + 308) = 0;
            set_round_day((s32)rounds, 3, 23, 8, 0, 3, this->year);
            set_round_dates_with_time((s32)rounds, 3, 1, 11, 0, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 319) = 120;
            *(s16 *)((s32)rounds + 321) = 3;
            *(s16 *)((s32)rounds + 323) = 0;
            *(s16 *)((s32)rounds + 325) = 3;
            *(s8 *)((s32)rounds + 335) = 6;
            *(s16 *)((s32)rounds + 336) = 8;
            *(s16 *)((s32)rounds + 338) = 4;
            *(s16 *)((s32)rounds + 340) = 0;
            *(s16 *)((s32)rounds + 327) = 0;
            *(s16 *)((s32)rounds + 342) = 0;
            *(s8 *)((s32)rounds + 344) = 0;
            *(s8 *)((s32)rounds + 345) = 1;
            *(s8 *)((s32)rounds + 346) = 4;
            *(s32 *)((s32)rounds + 404) = 0;
            *(s32 *)((s32)rounds + 408) = -1;
            *(s32 *)((s32)rounds + 412) = 0;
            set_round_day((s32)rounds, 4, 2, 11, 0, 3, this->year);
            set_round_dates_with_time((s32)rounds, 4, 16, 1, 1, 2, 2, this->year, 40);
            *(s16 *)((s32)rounds + 423) = 130;
            *(s16 *)((s32)rounds + 425) = 4;
            *(s16 *)((s32)rounds + 427) = 0;
            *(s16 *)((s32)rounds + 429) = 3;
            *(s8 *)((s32)rounds + 439) = 6;
            *(s16 *)((s32)rounds + 440) = 4;
            *(s16 *)((s32)rounds + 442) = 2;
            *(s16 *)((s32)rounds + 444) = 0;
            *(s16 *)((s32)rounds + 431) = 0;
            *(s16 *)((s32)rounds + 446) = 0;
            *(s8 *)((s32)rounds + 448) = 0;
            *(s8 *)((s32)rounds + 449) = 1;
            *(s8 *)((s32)rounds + 450) = 0;
            *(s32 *)((s32)rounds + 508) = 0;
            *(s32 *)((s32)rounds + 512) = -1;
            *(s32 *)((s32)rounds + 516) = 0;
            set_round_day((s32)rounds, 5, 17, 1, 1, 3, this->year);
            set_round_dates_with_time((s32)rounds, 5, 19, 2, 1, 6, 1, this->year, 4);
            *(s32 *)((s32)rounds + 616) = -1;
            *(s16 *)((s32)rounds + 527) = 150;
            *(s16 *)((s32)rounds + 529) = 5;
            *(s16 *)((s32)rounds + 531) = 0;
            *(s16 *)((s32)rounds + 533) = 3;
            *(s8 *)((s32)rounds + 543) = 6;
            *(s16 *)((s32)rounds + 544) = 2;
            *(s16 *)((s32)rounds + 546) = 1;
            *(s16 *)((s32)rounds + 548) = 0;
            *(s16 *)((s32)rounds + 535) = 0;
            *(s16 *)((s32)rounds + 550) = 0;
            *(s8 *)((s32)rounds + 552) = 0;
            *(s8 *)((s32)rounds + 553) = 1;
            *(s8 *)((s32)rounds + 554) = 0;
            *(s32 *)((s32)rounds + 612) = 0;
            *(s32 *)((s32)rounds + 620) = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_007f0230 exact
struct T {
    s32 pick_league_cup_clubs();  // fn_007f0400
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

s8 Cup::update_for_date_sco_lge_cup(s32 date, s32 allow_setup)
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
        if (((T *)this)->pick_league_cup_clubs() < 0) {
            REPORT_ERROR(sco_lge_cup_source, 350);
            return 0;
        }
        if (((V8c_0 *)this)->call() < 0) {
            REPORT_ERROR(sco_lge_cup_source, 357);
            return 0;
        }
        if (((V94_1 *)this)->call() < 0) {
            REPORT_ERROR(sco_lge_cup_source, 364);
            return 0;
        }
        ((V5c_2 *)this)->call();
    }
    return update_on_date(date, allow_setup);
}

// fn_007f0400 plays
namespace here {
    s64 sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 Cup::pick_league_cup_clubs()
{
    char unused[512];
    s32 count;
    s8 slots_left;
    s32 sorted;
    s32 swap_offset;
    s8 byes;
    char *entrants;
    s32 lowest_offset;
    s32 lowest_index;
    s32 index;
    s32 index_2;
    s16 lowest;
    s16 reputation;
    s16 count_2;
    s32 entrant_offset;
    Club *clubs_2;
    s32 euro_flag;
    s32 division_id;
    Competition *division;
    s16 count_3;
    s32 entrant_offset_2;
    Club *clubs_3;
    s32 euro_flag_2;
    Competition *division_2;
    s16 count_4;
    s32 entrant_offset_3;
    Club *clubs_4;
    s32 euro_flag_3;
    Competition *division_3;
    s16 j;
    s32 entrant_offset_4;
    Club *second_club;
    s32 euro_flag_4;
    Competition *division_4;
    s16 i;
    s32 offset;
    Club *club;
    s32 european_flag;
    Competition *division_5;
    char *slots;
    i = 0;
    count = 0;
    if (this->season_year == 1999) {
        this->team_count = 40;
    } else {
        this->team_count = 42;
    }
    *(s8 *)((s32)this + 178) = 0;
    slots = (char *)allocate(this->team_count * 6);
    this->entrants = (EntrantList *)slots;
    if (slots == 0) {
        REPORT_ERROR(sco_lge_cup_source, 401);
        return -1;
    }
    club = clubs;
    if (club_count > 0) {
        offset = 0;
        do {
            division_5 = club->division;
            if (division_5 != 0) {
                if (division_5->id == SCOTTISH_THIRD_DIVISION) {
                    european_flag = club->euro_flag;
                    if (european_flag != EUROPEAN_CHAMPIONS_CUP && european_flag != UEFA_CUP) {
                        *(s32 *)((s32)this->entrants + offset) = (s32)club;
                        count++;
                        *(s8 *)((s32)this->entrants + offset + 4) = club->last_position + 80;
                        *(s8 *)((s32)this->entrants + offset + 5) = 0;
                        offset += 6;
                    }
                }
            }
            i++;
            club++;
        } while (i < club_count);
    }
    second_club = clubs;
    j = 0;
    if (club_count > 0) {
        entrant_offset_4 = count * 6;
        do {
            division_4 = second_club->division;
            if (division_4 != 0 && division_4->id == SCOTTISH_SECOND_DIVISION) {
                euro_flag_4 = second_club->euro_flag;
                if (euro_flag_4 != EUROPEAN_CHAMPIONS_CUP && euro_flag_4 != UEFA_CUP) {
                    *(s32 *)((s32)this->entrants + entrant_offset_4) = (s32)second_club;
                    count++;
                    *(s8 *)((s32)this->entrants + entrant_offset_4 + 4) = second_club->last_position + 60;
                    *(s8 *)((s32)this->entrants + entrant_offset_4 + 5) = 0;
                    entrant_offset_4 += 6;
                }
            }
            second_club++;
            j++;
        } while (j < club_count);
    }
    clubs_4 = clubs;
    count_4 = 0;
    if (club_count > 0) {
        entrant_offset_3 = count * 6;
        do {
            division_3 = clubs_4->division;
            if (division_3 != 0 && division_3->id == SCOTTISH_FIRST_DIVISION) {
                euro_flag_3 = clubs_4->euro_flag;
                if (euro_flag_3 != EUROPEAN_CHAMPIONS_CUP && euro_flag_3 != UEFA_CUP) {
                    *(s32 *)((s32)this->entrants + entrant_offset_3) = (s32)clubs_4;
                    *(s8 *)((s32)this->entrants + entrant_offset_3 + 4) = clubs_4->last_position + 40;
                    if (clubs_4->last_division->id == SCOTTISH_PREMIER_DIVISION) {
                        *(s8 *)((s32)this->entrants + entrant_offset_3 + 4) = 40;
                    }
                    count++;
                    *(s8 *)((s32)this->entrants + entrant_offset_3 + 5) = 0;
                    entrant_offset_3 += 6;
                }
            }
            clubs_4++;
            count_4++;
        } while (count_4 < club_count);
    }
    clubs_3 = clubs;
    count_3 = 0;
    if (club_count > 0) {
        entrant_offset_2 = count * 6;
        do {
            if (count >= this->team_count) {
                break;
            }
            division_2 = clubs_3->division;
            if (division_2 != 0 && division_2->id == SCOTTISH_PREMIER_DIVISION) {
                euro_flag_2 = clubs_3->euro_flag;
                if (euro_flag_2 != EUROPEAN_CHAMPIONS_CUP && euro_flag_2 != UEFA_CUP) {
                    *(s32 *)(entrant_offset_2 + (s32)this->entrants) = (s32)clubs_3;
                    count++;
                    *(s8 *)(entrant_offset_2 + (s32)this->entrants + 4) = clubs_3->last_position + 20;
                    *(s8 *)(entrant_offset_2 + (s32)this->entrants + 5) = 0;
                    entrant_offset_2 += 6;
                }
            }
            clubs_3++;
            count_3++;
        } while (count_3 < club_count);
    }
    clubs_2 = clubs;
    count_2 = 0;
    if (club_count > 0) {
        entrant_offset = count * 6;
        do {
            division = clubs_2->division;
            if (division != 0 && count != this->team_count) {
                division_id = division->id;
                if (division_id == SCOTTISH_PREMIER_DIVISION || division_id == SCOTTISH_FIRST_DIVISION || division_id == SCOTTISH_SECOND_DIVISION || division_id == SCOTTISH_THIRD_DIVISION) {
                    euro_flag = clubs_2->euro_flag;
                    if (euro_flag == EUROPEAN_CHAMPIONS_CUP || euro_flag == UEFA_CUP) {
                        count++;
                        *(s8 *)((s32)this + 178) += 1;
                        *(s32 *)(entrant_offset + (s32)this->entrants) = (s32)clubs_2;
                        entrant_offset += 6;
                        *(s8 *)(entrant_offset + (s32)this->entrants - 2) = 0;
                        *(s8 *)(entrant_offset + (s32)this->entrants - 1) = 0;
                        if (count == this->team_count) {
                            break;
                        }
                    }
                }
            }
            clubs_2++;
            count_2++;
        } while (count_2 < club_count);
    }
    sorted = (s32)(here::sort_array((s32)this->entrants, this->team_count - *(s8 *)((s32)this + 178), 6, (u32)compare_entrants) >> 32);
    if (*(s8 *)((s32)this + 178) > 7) {
        while (1) {
            byes = *(s8 *)((s32)this + 178);
            index = count - (u16)byes;
            index_2 = (s16)index;
            lowest = 0x4e20;
            lowest_index = -1;
            if (index_2 < count) {
                entrants = (char *)this->entrants;
                do {
                    reputation = competitions[*(s32 *)(*(s32 *)((s32)entrants + index_2 * 6) + 475)].reputation;
                    if (reputation < lowest) {
                        lowest = reputation;
                        lowest_index = index;
                    }
                    index++;
                    index_2 = (s16)index;
                } while (index_2 < count);
                if ((s16)lowest_index != -1) {
                    swap_offset = (s32)entrants + count * 6 - byes * 6;
                    sorted = *(s32 *)swap_offset;
                    lowest_offset = (s16)lowest_index * 6;
                    *(s32 *)swap_offset = *(s32 *)(lowest_offset + (s32)entrants);
                    *(s32 *)((s32)this->entrants + lowest_offset) = sorted;
                    slots_left = *(s8 *)((s32)this + 178) -= 1;
                    if (slots_left <= 7) {
                        break;
                    }
                    continue;
                }
            }
            REPORT_ERROR(sco_lge_cup_source, 531);
            break;
        }
    }
    if (count != this->team_count) {
        return 0;
    }
    if (*(s8 *)((s32)this + 178) > 12) {
        *(s8 *)((s32)this + 178) = 12;
    }
    return 1;
}

// fn_007f0930 exact
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());

void ScoLgeCup::start_new_season()
{
    char unused[256];
    char unused_2[256];
    char *slots;
    CompStats *stats;
    char *entrants;
    entrants = this->entrant_slots;
    this->field_4c = 0;
    if (entrants != 0) {
        free_memory((s32)entrants);
        this->entrant_slots = 0;
    }
    s32 fixtures = this->field_a3;
    if (fixtures != 0) {
        free_memory(fixtures);
        this->field_a3 = 0;
    }
    if (this->round_ties != 0) {
        for (s32 i = 0; i < this->field_3c; i++) {
            s32 list = ((s32 *)this->round_ties)[i];
            if (list != 0) {
                free_memory(list);
                ((s32 *)this->round_ties)[i] = 0;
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
    this->field_45 = 0;
    this->team_count = 40;
    slots = (char *)allocate_zeroed(40, 6);
    this->entrant_slots = slots;
    if (slots == 0) {
        REPORT_ERROR(sco_lge_cup_source, 641);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(sco_lge_cup_source, 648);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(sco_lge_cup_source, 655);
        return;
    }
}

// fn_007f0ae0 exact
s32 ScoLgeCup::load_extra_data(char *file)
{
    char unused[256];
    char unused_2[256];
    if (read_file((s32)&this->extra_tie_count, 1, 1, file) != 1) {
        REPORT_ERROR(sco_lge_cup_source, 696);
        return 0;
    }
    return 1;
}
