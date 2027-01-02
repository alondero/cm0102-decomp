// pol_lge_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007ca3f0 plays
char *PolLgeCup::set_club_status(Club *club, s8 round, s8 yellow_limit, u8 second_limit, u8 third_limit)
{
    char *entry;
    entry = this->statistics->find_club_record(club);
    if (round < 1) {
        entry[116] = second_limit < 5 ? 1 : 9;
        entry[115] = yellow_limit * 2;
        entry[117] = third_limit < 5 ? 8 : 16;
        return entry;
    }
    entry[115] = yellow_limit;
    entry[116] = second_limit;
    entry[117] = third_limit;
    return entry;
}

// fn_007ca450 exact
s32 compare_top_division_first(s32 first, s32 second)
{
    return (s8)(*(s32 *)*(s32 *)(*(s32 *)first + 96) != IRISH_GROUP_A ? 2 : 1) - (s8)(*(s32 *)*(s32 *)(*(s32 *)second + 96) != IRISH_GROUP_A ? 2 : 1);
}

// fn_007ca490 exact
struct T {
    s32 swap_promoted_clubs(s32, s32, s32, s32, s8, s8);  // fn_00689c80
};
SLOT(41, Va4_0, void, ());

u32 League::link_divisions_pol_lge_cup(u32 date)
{
    ((Va4_0 *)*(s32 *)(this->child_stages + 4))->call();
    ((Va4_0 *)((s32 *)competition_objects)[POLISH_SECOND_DIVISION])->call();
    return ((T *)this)->swap_promoted_clubs(*(s32 *)(this->child_stages + 4), ((s32 *)competition_objects)[POLISH_SECOND_DIVISION], 1, 1, -1, -1);
}

// fn_007ca4e0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct PolishLeagueCupObject : CupObject {  // fn_007ca4e0_007ca6d0
    PolishLeagueCupObject(u16, u32);
    virtual ~PolishLeagueCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_007cafe0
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
    virtual void get_round_schedule();  // fn_007ca7a0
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
    virtual void set_up_rules();  // fn_007cb190
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

PolishLeagueCupObject::PolishLeagueCupObject(u16 year, u32 competition)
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
    self->discipline_rules_id = 0x1f;
    self->is_draw_complete = 0;
    if (((Cup2 *)self)->load_from_disk(1) != 0) {
        return;
    }
    if (((PolLgeCup *)self)->pick_entrants() == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(pol_lge_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x3b);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->prize_fund = 0x61a80;
    self->rounds = (CompStats *)((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3c, (u32)self + 0x3a, 0);
    self->substitutes_named = 7;
    self->substitutes_allowed = 3;
    if (((Cup *)self)->map_fixture_tree() == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(pol_lge_cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x4a);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    CompStats *new_stats = (CompStats *)new CompetitionStatsObject((u32)self);
    self->statistics = new_stats;
    if (new_stats == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(pol_lge_cup_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x51);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup2 *)self)->rank_teams();
    }
}

// fn_007ca6b0 exact
PolLgeCup *PolLgeCup::delete_this(u8 flags)
{
    PolLgeCup *self = this;
    self->free_cup_data();
    if ((flags & 1) != 0) {
        delete_object((s32)self);
    }
    return self;
}

// fn_007ca6d0 exact
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct fn_007ca6d0 : CupBase {
    virtual ~fn_007ca6d0();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_007cafe0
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
    virtual void get_round_schedule();  // fn_007ca7a0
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
    virtual void set_up_rules();  // fn_007cb190
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

fn_007ca6d0::~fn_007ca6d0()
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

// fn_007ca7a0 plays
ScheduledRound2 *PolLgeCup::get_round_schedule(s8 stage, s32 round_count, s32 extra_count, s32 two_legs)
{
    char unused[512];
    if (stage == -1) {
        s8 first_round = 0;
        s16 total = this->year == 2001 ? 7 : 6;
        if (two_legs != 0) {
            *(s32 *)two_legs = 0;
        }
        *(s16 *)round_count = total;
        *(s16 *)extra_count = 0;
        ScheduledRound2 *rounds = (ScheduledRound2 *)allocate(total * 104);
        if (rounds == 0) {
            REPORT_ERROR(pol_lge_cup_source, 156);
        } else {
            if (total == 7) {
                set_round_day((s32)rounds, 0, 5, 6, 0, 2, this->year);
                set_round_dates_with_time((s32)rounds, 0, 12, 6, 0, 2, 2, this->year, 0);
                rounds->round_name_id = 10;
                rounds->fixture_round_number = 0;
                rounds->draw_rule_flags = 0;
                rounds->first_match_rule_flags = 0;
                rounds->fixture_priority = 4;
                rounds->team_count = 4;
                rounds->tie_count = 2;
                rounds->new_entrant_count = 4;
                rounds->match_rule_flags = 1;
                rounds->first_new_entrant = 0;
                rounds->max_replays = 0;
                rounds->legs_per_tie = 2;
                rounds->replay_delay_days = 3;
                rounds->match_prize_money = 0;
                rounds->winner_prize_money = 4000;
                rounds->loser_prize_money = 2000;
                first_round = 1;
            }
            set_round_day((s32)rounds, first_round, 16, 6, 0, 6, this->year);
            set_round_dates_with_time((s32)rounds, first_round, 19, 6, 0, 2, 2, this->year, 0);
            ScheduledRound2 *first_round_entry = &rounds[first_round];
            first_round_entry->fixture_round_number = first_round;
            first_round_entry->draw_rule_flags = 0;
            first_round_entry->first_match_rule_flags = 0;
            first_round_entry->match_rule_flags = 1;
            first_round_entry->fixture_priority = 4;
            first_round_entry->team_count = 18;
            first_round_entry->tie_count = 9;
            if (first_round == 0) {
                rounds->round_name_id = 10;
                rounds->new_entrant_count = 18;
                rounds->first_new_entrant = 0;
            } else {
                first_round_entry->round_name_id = 20;
                first_round_entry->new_entrant_count = 16;
                first_round_entry->first_new_entrant = 4;
            }
            first_round_entry->max_replays = 0;
            first_round_entry->legs_per_tie = 2;
            first_round_entry->replay_delay_days = 3;
            first_round_entry->match_prize_money = 0;
            first_round_entry->winner_prize_money = 0x1770;
            first_round_entry->loser_prize_money = 3000;
            s8 next_index = first_round + 1;
            s16 next_round = next_index;
            set_round_day((s32)rounds, next_round, 23, 6, 0, 6, this->year);
            set_round_dates_with_time((s32)rounds, next_round, 26, 6, 0, 2, 2, this->year, 0);
            set_round_broadcast_slot(rounds, next_round, 0, -1, -1, -1, 0);
            if (next_index == 1) {
                *(s16 *)((s32)rounds + 111) = 20;
                *(s16 *)((s32)rounds + 132) = 9;
                *(s16 *)((s32)rounds + 134) = 18;
            } else {
                s32 round = (s32)&rounds[next_index];
                *(s16 *)(round + 7) = 30;
                *(s16 *)(round + 28) = 9;
                *(s16 *)(round + 30) = 20;
            }
            s8 third_round = first_round + 2;
            ScheduledRound2 *next_round_entry = &rounds[next_index];
            next_round_entry->fixture_round_number = next_round;
            next_round_entry->draw_rule_flags = 0;
            next_round_entry->first_match_rule_flags = 0;
            next_round_entry->match_rule_flags = 1;
            next_round_entry->fixture_priority = 4;
            next_round_entry->team_count = 18;
            next_round_entry->tie_count = 9;
            next_round_entry->max_replays = 0;
            next_round_entry->legs_per_tie = 2;
            next_round_entry->replay_delay_days = 7;
            next_round_entry->match_prize_money = 0;
            next_round_entry->winner_prize_money = 0x2710;
            next_round_entry->loser_prize_money = 0x1388;
            s16 third_round_2 = third_round;
            set_round_day((s32)rounds, third_round_2, 6, 7, 0, 6, this->year);
            set_round_dates_with_time((s32)rounds, third_round_2, 30, 7, 0, 2, 2, this->year, 0);
            if (third_round == 2) {
                *(s16 *)((s32)rounds + 215) = 30;
                *(s16 *)((s32)rounds + 236) = 7;
                *(s16 *)((s32)rounds + 238) = 27;
            } else {
                s32 round_2 = (s32)&rounds[third_round];
                *(s16 *)(round_2 + 7) = 40;
                *(s16 *)(round_2 + 28) = 7;
                *(s16 *)(round_2 + 30) = 29;
            }
            s8 fourth_round = first_round + 3;
            ScheduledRound2 *third_round_entry = &rounds[third_round];
            third_round_entry->fixture_round_number = third_round_2;
            third_round_entry->draw_rule_flags = 0;
            third_round_entry->first_match_rule_flags = 0;
            third_round_entry->fixture_priority = 4;
            third_round_entry->team_count = 16;
            third_round_entry->tie_count = 8;
            third_round_entry->match_rule_flags = 1;
            third_round_entry->max_replays = 0;
            third_round_entry->legs_per_tie = 2;
            third_round_entry->replay_delay_days = 7;
            third_round_entry->match_prize_money = 0;
            third_round_entry->winner_prize_money = 0xafc8;
            third_round_entry->loser_prize_money = 0x61a8;
            s16 fourth_round_2 = fourth_round;
            set_round_day((s32)rounds, fourth_round_2, 10, 8, 0, 6, this->year);
            set_round_dates_with_time((s32)rounds, fourth_round_2, 21, 1, 1, 2, 2, this->year, 0);
            s8 fifth_round = first_round + 4;
            ScheduledRound2 *fourth_round_entry = &rounds[fourth_round];
            fourth_round_entry->round_name_id = 120;
            fourth_round_entry->fixture_round_number = fourth_round_2;
            fourth_round_entry->draw_rule_flags = 0;
            fourth_round_entry->first_match_rule_flags = 0;
            fourth_round_entry->fixture_priority = 6;
            fourth_round_entry->team_count = 8;
            fourth_round_entry->tie_count = 4;
            fourth_round_entry->new_entrant_count = 0;
            fourth_round_entry->match_rule_flags = 1;
            fourth_round_entry->first_new_entrant = 0;
            fourth_round_entry->max_replays = 0;
            fourth_round_entry->legs_per_tie = 2;
            fourth_round_entry->replay_delay_days = 7;
            fourth_round_entry->match_prize_money = 0;
            fourth_round_entry->winner_prize_money = 0xd6d8;
            fourth_round_entry->loser_prize_money = 0x7530;
            s16 fifth_round_2 = fifth_round;
            set_round_day((s32)rounds, fifth_round_2, 4, 2, 1, 6, this->year);
            set_round_dates_with_time((s32)rounds, fifth_round_2, 21, 2, 1, 2, 2, this->year, 0);
            s8 sixth_round = first_round + 5;
            ScheduledRound2 *fifth_round_entry = &rounds[fifth_round];
            fifth_round_entry->round_name_id = 130;
            fifth_round_entry->fixture_round_number = fifth_round_2;
            fifth_round_entry->draw_rule_flags = 0;
            fifth_round_entry->first_match_rule_flags = 0;
            fifth_round_entry->fixture_priority = 6;
            fifth_round_entry->team_count = 4;
            fifth_round_entry->tie_count = 2;
            fifth_round_entry->new_entrant_count = 0;
            fifth_round_entry->match_rule_flags = 1;
            fifth_round_entry->first_new_entrant = 0;
            fifth_round_entry->max_replays = 0;
            fifth_round_entry->legs_per_tie = 2;
            fifth_round_entry->replay_delay_days = 14;
            fifth_round_entry->match_prize_money = 0;
            fifth_round_entry->winner_prize_money = 0xfde8;
            fifth_round_entry->loser_prize_money = 0x88b8;
            s16 sixth_round_2 = sixth_round;
            set_round_day((s32)rounds, sixth_round_2, 5, 3, 1, 3, this->year);
            set_round_dates_with_time((s32)rounds, sixth_round_2, 9, 4, 1, 2, 2, this->year, 0);
            ScheduledRound2 *sixth_round_entry = &rounds[sixth_round];
            sixth_round_entry->round_name_id = 150;
            sixth_round_entry->fixture_round_number = sixth_round_2;
            sixth_round_entry->draw_rule_flags = 0;
            sixth_round_entry->first_match_rule_flags = 0;
            sixth_round_entry->fixture_priority = 6;
            sixth_round_entry->team_count = 2;
            sixth_round_entry->tie_count = 1;
            sixth_round_entry->new_entrant_count = 0;
            sixth_round_entry->match_rule_flags = 1;
            sixth_round_entry->first_new_entrant = 0;
            sixth_round_entry->max_replays = 0;
            sixth_round_entry->legs_per_tie = 2;
            sixth_round_entry->replay_delay_days = 8;
            sixth_round_entry->match_prize_money = 0;
            sixth_round_entry->winner_prize_money = 0x1d4c0;
            sixth_round_entry->loser_prize_money = 0xea60;
            return rounds;
        }
    }
    return 0;
}

// fn_007cad30 exact
u32 PolLgeCup::pick_entrants()
{
    PolLgeCup *self = this;
    char unused[256];
    char unused_2[256];
    Club *fourth_club;
    Club *third_club;
    Club *second_club;
    Club *club;
    s32 count = 0;
    if (self->year == 2001) {
        self->team_count = 36;
    } else {
        self->team_count = 34;
    }
    CupEntrant *entrants = (CupEntrant *)allocate(self->team_count * 6);
    self->entrants = entrants;
    if (entrants == 0) {
        REPORT_ERROR(pol_lge_cup_source, 360);
        return -1;
    }
    s16 i = 0;
    club = clubs;
    if (club_count > 0) {
        s32 out_index = 0;
        do {
            if ((club->division == 0 || club->division->id != POLISH_SECOND_DIVISION || count >= self->team_count || club->last_division != 0 && (club->last_division->id == POLISH_FIRST_DIVISION || club->last_division->id == POLISH_SECOND_DIVISION)) == 0) {
                count++;
                *(s32 *)(out_index * 6 + (s32)self->entrants) = (s32)club;
                *(s8 *)(out_index * 6 + (s32)self->entrants + 4) = 0;
                *(s8 *)(out_index * 6 + (s32)self->entrants + 5) = 0;
                out_index++;
            }
            i++;
            club++;
        } while (i < club_count);
    }
    s16 j = 0;
    second_club = clubs;
    if (club_count > 0) {
        s32 out_offset = count * 6;
        do {
            if ((second_club->division == 0 || second_club->division->id != POLISH_SECOND_DIVISION || count >= self->team_count || second_club->last_division == 0 || second_club->last_division->id != POLISH_FIRST_DIVISION && second_club->last_division->id != POLISH_SECOND_DIVISION) == 0) {
                count++;
                *(s32 *)(out_offset + (s32)self->entrants) = (s32)second_club;
                *(s8 *)(out_offset + (s32)self->entrants + 4) = 0;
                *(s8 *)(out_offset + (s32)self->entrants + 5) = 0;
                out_offset += 6;
            }
            j++;
            second_club++;
        } while (j < club_count);
    }
    s16 k = 0;
    third_club = clubs;
    if (club_count > 0) {
        s32 third_offset = count * 6;
        do {
            if (third_club->division != 0 && third_club->division->id == POLISH_FIRST_DIVISION && count < self->team_count && third_club->last_position > 7) {
                count++;
                *(s32 *)(third_offset + (s32)self->entrants) = (s32)third_club;
                *(s8 *)(third_offset + (s32)self->entrants + 4) = 0;
                *(s8 *)(third_offset + (s32)self->entrants + 5) = 0;
                third_offset += 6;
            }
            k++;
            third_club++;
        } while (k < club_count);
    }
    s16 m = 0;
    fourth_club = clubs;
    if (club_count > 0) {
        s32 fourth_offset = count * 6;
        do {
            if (fourth_club->division != 0 && fourth_club->division->id == POLISH_FIRST_DIVISION && count < self->team_count && fourth_club->last_position < 8) {
                count++;
                *(s32 *)(fourth_offset + (s32)self->entrants) = (s32)fourth_club;
                *(s8 *)(fourth_offset + (s32)self->entrants + 4) = 0;
                *(s8 *)(fourth_offset + (s32)self->entrants + 5) = 0;
                fourth_offset += 6;
            }
            m++;
            fourth_club++;
        } while (m < club_count);
    }
    return count == self->team_count;
}

// fn_007cafe0 exact
struct T {
    s32 pick_entrants();  // fn_007cad30
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void PolLgeCup::start_new_season()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    CupEntrant *entrants = this->entrants;
    this->field_4c = 0;
    if (entrants != 0) {
        free_memory((s32)entrants);
        this->entrants = 0;
    }
    s32 old_rounds = this->field_a3;
    if (old_rounds != 0) {
        free_memory(old_rounds);
        this->field_a3 = 0;
    }
    if (this->rounds != 0) {
        for (s32 index = 0; index < this->field_3c; index++) {
            s32 round = ((s32 *)this->rounds)[index];
            if (round != 0) {
                free_memory(round);
                ((s32 *)this->rounds)[index] = 0;
            }
        }
        free_memory(this->rounds);
        this->rounds = 0;
    }
    stats = this->statistics;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->pick_entrants() < 0) {
        REPORT_ERROR(pol_lge_cup_source, 499);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(pol_lge_cup_source, 506);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(pol_lge_cup_source, 513);
        return;
    }
    ((V5c_2 *)this)->call();
}
