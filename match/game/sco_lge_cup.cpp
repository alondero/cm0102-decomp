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
    if (((Cup *)self)->load_from_disk(1) != 0) {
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
CupRound *ScoLgeCup::get_round_schedule(s8 stage, s32 out_rounds, s32 out_points, s32 out_flag)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (out_flag != 0) {
            *(s32 *)out_flag = 0;
        }
        *(s16 *)out_rounds = 6;
        *(s16 *)out_points = 0;
        CupRound *rounds = (CupRound *)allocate(624);
        if (rounds == 0) {
            REPORT_ERROR(sco_lge_cup_source, 160);
        } else {
            set_round_day((s32)rounds, 0, 10, 6, 0, 6, this->year);
            set_round_dates_with_time((s32)rounds, 0, 31, 6, 0, 5, 1, this->year, 0);
            rounds->round_name_id = 10;
            rounds->fixture_round_number = 0;
            rounds->draw_rule_flags = 0;
            rounds->first_match_rule_flags = 3;
            rounds->fixture_priority = 4;
            if (this->year == 1999) {
                rounds->team_count = this->extra_tie_count + this->extra_tie_count + 16;
                rounds->tie_count = this->extra_tie_count + 8;
                rounds->new_entrant_count = this->extra_tie_count + this->extra_tie_count + 16;
            } else {
                rounds->team_count = this->extra_tie_count + this->extra_tie_count + 20;
                rounds->tie_count = this->extra_tie_count + 10;
                rounds->new_entrant_count = this->extra_tie_count + this->extra_tie_count + 20;
            }
            rounds->first_new_entrant = 0;
            rounds->match_rule_flags = 0;
            rounds->max_replays = 0;
            rounds->legs_per_tie = 1;
            rounds->replay_delay_days = 0;
            rounds->match_prize_money = 0;
            rounds->winner_prize_money = 0;
            rounds->loser_prize_money = 0;
            set_round_day((s32)rounds, 1, 1, 7, 0, 6, this->year);
            set_round_dates_with_time((s32)rounds, 1, 17, 7, 0, 1, 2, this->year, 0);
            rounds[1].round_name_id = 20;
            rounds[1].fixture_round_number = 1;
            rounds[1].draw_rule_flags = 0;
            rounds[1].first_match_rule_flags = 1027;
            rounds[1].match_rule_flags = 0;
            rounds[1].fixture_priority = 4;
            s32 europe_count = (s32)&this->extra_tie_count;
            if (this->year == 1999) {
                rounds[1].team_count = (16 - *(s8 *)europe_count) * 2;
                rounds[1].tie_count = 16 - this->extra_tie_count;
                rounds[1].new_entrant_count = 8 - this->extra_tie_count + (8 - this->extra_tie_count) * 2;
                rounds[1].first_new_entrant = this->extra_tie_count + this->extra_tie_count + 16;
            } else {
                rounds[1].team_count = (16 - *(s8 *)europe_count) * 2;
                rounds[1].tie_count = 16 - this->extra_tie_count;
                rounds[1].new_entrant_count = 22 - (this->extra_tie_count + this->extra_tie_count * 2);
                rounds[1].first_new_entrant = this->extra_tie_count + this->extra_tie_count + 20;
            }
            rounds[1].max_replays = 0;
            rounds[1].legs_per_tie = 1;
            rounds[1].replay_delay_days = 0;
            rounds[1].match_prize_money = 0;
            rounds[1].winner_prize_money = 0;
            rounds[1].loser_prize_money = 0;
            set_round_day((s32)rounds, 2, 19, 7, 0, 3, this->year);
            set_round_dates_with_time((s32)rounds, 2, 22, 8, 0, 2, 2, this->year, 0);
            rounds[2].round_name_id = 30;
            rounds[2].fixture_round_number = 2;
            rounds[2].draw_rule_flags = 0;
            rounds[2].first_match_rule_flags = 3;
            rounds[2].match_rule_flags = 0;
            rounds[2].fixture_priority = 4;
            rounds[2].team_count = 16;
            rounds[2].tie_count = 8;
            rounds[2].new_entrant_count = this->extra_tie_count;
            if (this->year == 1999) {
                rounds[2].first_new_entrant = 40 - this->extra_tie_count;
            } else {
                rounds[2].first_new_entrant = 42 - this->extra_tie_count;
            }
            rounds[2].max_replays = 0;
            rounds[2].legs_per_tie = 1;
            rounds[2].replay_delay_days = 0;
            rounds[2].match_prize_money = 0;
            rounds[2].winner_prize_money = -1;
            rounds[2].loser_prize_money = 0;
            set_round_day((s32)rounds, 3, 23, 8, 0, 3, this->year);
            set_round_dates_with_time((s32)rounds, 3, 1, 11, 0, 2, 2, this->year, 0);
            rounds[3].round_name_id = 120;
            rounds[3].fixture_round_number = 3;
            rounds[3].draw_rule_flags = 0;
            rounds[3].first_match_rule_flags = 3;
            rounds[3].fixture_priority = 6;
            rounds[3].team_count = 8;
            rounds[3].tie_count = 4;
            rounds[3].new_entrant_count = 0;
            rounds[3].match_rule_flags = 0;
            rounds[3].first_new_entrant = 0;
            rounds[3].max_replays = 0;
            rounds[3].legs_per_tie = 1;
            rounds[3].replay_delay_days = 4;
            rounds[3].match_prize_money = 0;
            rounds[3].winner_prize_money = -1;
            rounds[3].loser_prize_money = 0;
            set_round_day((s32)rounds, 4, 2, 11, 0, 3, this->year);
            set_round_dates_with_time((s32)rounds, 4, 16, 1, 1, 2, 2, this->year, 40);
            rounds[4].round_name_id = 130;
            rounds[4].fixture_round_number = 4;
            rounds[4].draw_rule_flags = 0;
            rounds[4].first_match_rule_flags = 3;
            rounds[4].fixture_priority = 6;
            rounds[4].team_count = 4;
            rounds[4].tie_count = 2;
            rounds[4].new_entrant_count = 0;
            rounds[4].match_rule_flags = 0;
            rounds[4].first_new_entrant = 0;
            rounds[4].max_replays = 0;
            rounds[4].legs_per_tie = 1;
            rounds[4].replay_delay_days = 0;
            rounds[4].match_prize_money = 0;
            rounds[4].winner_prize_money = -1;
            rounds[4].loser_prize_money = 0;
            set_round_day((s32)rounds, 5, 17, 1, 1, 3, this->year);
            set_round_dates_with_time((s32)rounds, 5, 19, 2, 1, 6, 1, this->year, 4);
            rounds[5].winner_prize_money = -1;
            rounds[5].round_name_id = 150;
            rounds[5].fixture_round_number = 5;
            rounds[5].draw_rule_flags = 0;
            rounds[5].first_match_rule_flags = 3;
            rounds[5].fixture_priority = 6;
            rounds[5].team_count = 2;
            rounds[5].tie_count = 1;
            rounds[5].new_entrant_count = 0;
            rounds[5].match_rule_flags = 0;
            rounds[5].first_new_entrant = 0;
            rounds[5].max_replays = 0;
            rounds[5].legs_per_tie = 1;
            rounds[5].replay_delay_days = 0;
            rounds[5].match_prize_money = 0;
            rounds[5].loser_prize_money = 0;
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
