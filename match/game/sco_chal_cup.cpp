// sco_chal_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007ec8e0 exact
void ScoChalCup::get_contract_deadline(Club *club, s32 value, s32 month, s32 year, s32 months_left, s32 deadline_year, s32 value_2)
{
    *(s8 *)month = ((DbFiles *)&game_date)->month_index() + 3;
    *(s16 *)year = game_year;
    s8 month_value = *(s8 *)month;
    if (month_value > 11) {
        *(s8 *)month = month_value - 12;
        *(s16 *)year += 1;
    }
    s8 days = contract_manager_2->get_days_of_contract_period(club);
    *(s8 *)months_left = days;
    if (*(s8 *)month < days) {
        *(s16 *)deadline_year = *(s16 *)year;
        return;
    }
    *(s16 *)deadline_year = game_year + 1;
}

// fn_007ec950 exact
extern "C" s32 *memset(s32 *, s32, u32);

void ScoChalCup::get_challenge_cup_limits(Club *club, SquadLimits *limits)
{
    memset((s32 *)limits, -1, 42);
    if (club != 0 && club->id == RUSSIAN_FIRST_DIVISION) {
        limits->max_foreign_players = 3;
    }
}

// fn_007ec980 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct ScottishChallengeCupObject : CupObject {  // fn_007ec980_007ecb70
    ScottishChallengeCupObject(u16, u32);
    virtual ~ScottishChallengeCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_007ed130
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
    virtual void get_round_schedule();  // fn_007ecc40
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
    virtual void set_up_rules();  // fn_007ed2e0
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

ScottishChallengeCupObject::ScottishChallengeCupObject(u16 year, u32 competition)
    : CupObject()
{
    CupCompetition *self = (CupCompetition *)this;
    u32 scratch[130];
    self->season_year = year;
    self->competition = competition;
    self->current_round = 0;
    self->group_index = -1;
    self->current_stage = 0xffffffffu;
    self->stage_count = 0;
    self->participant_kind = 1;
    self->substitutes_named = 5;
    self->substitutes_allowed = 3;
    self->discipline_rules_id = 0x19;
    self->is_draw_complete = 0;
    if (((Cup *)self)->load_from_disk(1) != 0) {
        return;
    }
    if (((ScoChalCup *)self)->pick_challenge_cup_clubs() == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(sco_chal_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x3eu);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->prize_fund = 0x30d40u;
    self->rounds = (CompStats *)((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3cu, (u32)self + 0x3au, 0);
    if (((Cup *)self)->map_fixture_tree() == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(sco_chal_cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x4cu);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    CompStats *result = (CompStats *)new CompetitionStatsObject((u32)self);
    self->statistics = result;
    if (result == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(sco_chal_cup_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x53u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup *)self)->rank_teams();
    }
}

// fn_007ecb50 exact
ScoChalCup *ScoChalCup::delete_this(u32 flags)
{
    ScoChalCup *self = this;
    self->free_cup_data();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_007ecb70 exact
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct fn_007ecb70 : CupBase {
    virtual ~fn_007ecb70();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_007ed130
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
    virtual void get_round_schedule();  // fn_007ecc40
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
    virtual void set_up_rules();  // fn_007ed2e0
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

fn_007ecb70::~fn_007ecb70()
{
    void *self = (void *)this;
    char *edi_val;
    u32 block_to_free = (u32)((Cup *)self)->entrants;
    if (block_to_free != 0) {
        free_memory(block_to_free);
    }
    block_to_free = (u32)((Cup *)self)->round_table;
    if (block_to_free != 0) {
        free_memory(block_to_free);
    }
    block_to_free = (u32)((Cup *)self)->round_ties;
    if (block_to_free != 0) {
        for (s32 i = 0; i < ((Cup *)self)->round_count; i++) {
            block_to_free = ((u32 *)((Cup *)self)->round_ties)[(u32)i];
            if (block_to_free != 0) {
                free_memory(block_to_free);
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

// fn_007ecc40 exact
CupRound *ScoChalCup::get_round_schedule(s8 stage, s32 out_rounds, s32 out_points, s32 out_flag)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (out_flag != 0) {
            *(s32 *)out_flag = 0;
        }
        *(s16 *)out_rounds = 5;
        *(s16 *)out_points = 0;
        CupRound *rounds = (CupRound *)allocate(520);
        if (rounds == 0) {
            REPORT_ERROR(sco_chal_cup_source, 151);
        } else {
            set_round_day((s32)rounds, 0, 28, 5, 0, 6, this->year);
            set_round_dates_with_time((s32)rounds, 0, 10, 7, 0, 1, 2, this->year, 0);
            rounds->round_name_id = 10;
            rounds->fixture_round_number = 0;
            rounds->draw_rule_flags = 0;
            rounds->first_match_rule_flags = 3;
            rounds->fixture_priority = 4;
            rounds->team_count = 28;
            rounds->tie_count = 14;
            rounds->new_entrant_count = 28;
            rounds->match_rule_flags = 0;
            rounds->first_new_entrant = 0;
            rounds->max_replays = 0;
            rounds->legs_per_tie = 1;
            rounds->replay_delay_days = 0;
            rounds->match_prize_money = 0;
            rounds->winner_prize_money = -1;
            rounds->loser_prize_money = 0;
            set_round_day((s32)rounds, 1, 12, 7, 0, 3, this->year);
            set_round_dates_with_time((s32)rounds, 1, 17, 7, 0, 1, 2, this->year, 0);
            rounds[1].round_name_id = 20;
            rounds[1].fixture_round_number = 1;
            rounds[1].draw_rule_flags = 0;
            rounds[1].first_match_rule_flags = 3;
            rounds[1].match_rule_flags = 0;
            rounds[1].fixture_priority = 4;
            rounds[1].team_count = 16;
            rounds[1].tie_count = 8;
            rounds[1].new_entrant_count = 2;
            rounds[1].first_new_entrant = 28;
            rounds[1].max_replays = 0;
            rounds[1].legs_per_tie = 1;
            rounds[1].replay_delay_days = 0;
            rounds[1].match_prize_money = 0;
            rounds[1].winner_prize_money = -1;
            rounds[1].loser_prize_money = 0;
            set_round_day((s32)rounds, 2, 19, 7, 0, 3, this->year);
            set_round_dates_with_time((s32)rounds, 2, 24, 7, 0, 1, 1, this->year, 0);
            rounds[2].round_name_id = 120;
            rounds[2].fixture_round_number = 2;
            rounds[2].draw_rule_flags = 0;
            rounds[2].first_match_rule_flags = 3;
            rounds[2].match_rule_flags = 0;
            rounds[2].fixture_priority = 6;
            rounds[2].team_count = 8;
            rounds[2].tie_count = 4;
            rounds[2].new_entrant_count = 0;
            rounds[2].first_new_entrant = 0;
            rounds[2].max_replays = 0;
            rounds[2].legs_per_tie = 1;
            rounds[2].replay_delay_days = 0;
            rounds[2].match_prize_money = 0;
            rounds[2].winner_prize_money = -1;
            rounds[2].loser_prize_money = 0;
            set_round_day((s32)rounds, 3, 26, 7, 0, 3, this->year);
            set_round_dates_with_time((s32)rounds, 3, 31, 7, 0, 1, 2, this->year, 0);
            rounds[3].round_name_id = 130;
            rounds[3].fixture_round_number = 3;
            rounds[3].draw_rule_flags = 0;
            rounds[3].first_match_rule_flags = 3;
            rounds[3].fixture_priority = 6;
            rounds[3].team_count = 4;
            rounds[3].tie_count = 2;
            rounds[3].new_entrant_count = 0;
            rounds[3].match_rule_flags = 0;
            rounds[3].first_new_entrant = 0;
            rounds[3].max_replays = 0;
            rounds[3].legs_per_tie = 1;
            rounds[3].replay_delay_days = 4;
            rounds[3].match_prize_money = 0;
            rounds[3].winner_prize_money = -1;
            rounds[3].loser_prize_money = 0;
            set_round_day((s32)rounds, 4, 2, 8, 0, 3, this->year);
            set_round_dates_with_time((s32)rounds, 4, 14, 9, 0, 6, 1, this->year, 40);
            rounds[4].first_match_rule_flags = 3;
            rounds[4].round_name_id = 150;
            rounds[4].fixture_round_number = 4;
            rounds[4].draw_rule_flags = 0;
            rounds[4].fixture_priority = 6;
            rounds[4].team_count = 2;
            rounds[4].tie_count = 1;
            rounds[4].new_entrant_count = 0;
            rounds[4].match_rule_flags = 0;
            rounds[4].first_new_entrant = 0;
            rounds[4].max_replays = 0;
            rounds[4].legs_per_tie = 1;
            rounds[4].replay_delay_days = 0;
            rounds[4].match_prize_money = 0;
            rounds[4].winner_prize_money = -1;
            rounds[4].loser_prize_money = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_007ed010 exact
u32 ScoChalCup::pick_challenge_cup_clubs()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    s32 count = 0;
    this->team_count = 30;
    s32 slots = allocate(180);
    this->entry_records = slots;
    if (slots == 0) {
        REPORT_ERROR(sco_chal_cup_source, 276);
        return -1;
    }
    club = clubs;
    s16 i = 0;
    if (club_count > 0) {
        s32 offset = 0;
        do {
            division = club->division;
            if (division != 0) {
                s32 division_id = division->id;
                if ((division_id == SCOTTISH_THIRD_DIVISION || division_id == SCOTTISH_SECOND_DIVISION || division_id == SCOTTISH_FIRST_DIVISION) && count < this->team_count) {
                    count++;
                    *(s32 *)(this->entry_records + offset) = (s32)club;
                    *(s8 *)(this->entry_records + offset + 4) = 0;
                    *(s8 *)(this->entry_records + offset + 5) = 0;
                    offset += 6;
                }
            }
            i++;
            club++;
        } while (i < club_count);
    }
    return count == this->team_count;
}

// fn_007ed130 exact
struct T {
    s32 pick_challenge_cup_clubs();  // fn_007ed010
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void ScoChalCup::start_new_season()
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
    s32 field_block = this->field_a3;
    if (field_block != 0) {
        free_memory(field_block);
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
    stats = this->field_8;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->pick_challenge_cup_clubs() < 0) {
        REPORT_ERROR(sco_chal_cup_source, 384);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(sco_chal_cup_source, 391);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(sco_chal_cup_source, 398);
        return;
    }
    ((V5c_2 *)this)->call();
}
