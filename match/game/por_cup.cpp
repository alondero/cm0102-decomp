// por_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007cd960 exact
extern "C" s32 *memset(s32 *, s32, u32);

void PorCup::set_cup_tiebreakers(s32 value, s32 rules)
{
    memset((s32 *)rules, -1, 42);
    *(s8 *)(rules + 2) = 5;
}

// fn_007cd980 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct PortugueseCupObject : CupObject {  // fn_007cd980_007cdb70
    PortugueseCupObject(u16, u32);
    virtual ~PortugueseCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_007ce540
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
    virtual void get_round_schedule();  // fn_007cdc40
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
    virtual void set_up_rules();  // fn_007ce6f0
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

PortugueseCupObject::PortugueseCupObject(u16 year, u32 competition)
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
    self->discipline_rules_id = 0x17;
    self->is_draw_complete = 0;
    if (((Cup *)self)->load_from_disk(1) != 0) {
        return;
    }
    if (((PorCup *)self)->pick_entrants() == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(por_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x4a);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->prize_fund = 0xc3500;
    self->rounds = (CompStats *)((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3c, (u32)self + 0x3a, 0);
    if (((Cup *)self)->map_fixture_tree() == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(por_cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x58);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    CompStats *stats_object = (CompStats *)new CompetitionStatsObject((u32)self);
    self->statistics = stats_object;
    if (stats_object == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(por_cup_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x5f);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup *)self)->rank_teams();
    }
}

// fn_007cdb50 exact
PorCup *PorCup::delete_this(u8 flags)
{
    PorCup *self = this;
    self->free_cup_data();
    if (flags & 1) {
        delete_object((s32)self);
    }
    return self;
}

// fn_007cdb70 exact
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct fn_007cdb70 : CupBase {
    virtual ~fn_007cdb70();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_007ce540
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
    virtual void get_round_schedule();  // fn_007cdc40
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
    virtual void set_up_rules();  // fn_007ce6f0
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

fn_007cdb70::~fn_007cdb70()
{
    void *self = (void *)this;
    char *edi_val;
    u32 block_pointer = (u32)((Cup *)self)->entrants;
    if (block_pointer != 0) {
        free_memory(block_pointer);
    }
    block_pointer = (u32)((Cup *)self)->round_table;
    if (block_pointer != 0) {
        free_memory(block_pointer);
    }
    block_pointer = (u32)((Cup *)self)->round_ties;
    if (block_pointer != 0) {
        for (s32 i = 0; i < ((Cup *)self)->round_count; i++) {
            block_pointer = ((u32 *)((Cup *)self)->round_ties)[(u32)i];
            if (block_pointer != 0) {
                free_memory(block_pointer);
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

// fn_007cdc40 exact
CupRound *PorCup::get_round_schedule(s8 stage, s32 round_count, s32 extra_count, s32 two_legs)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (two_legs != 0) {
            *(s32 *)two_legs = 0;
        }
        *(s16 *)round_count = 8;
        *(s16 *)extra_count = 0;
        CupRound *rounds = (CupRound *)allocate(832);
        if (rounds == 0) {
            REPORT_ERROR(por_cup_source, 163);
        } else {
            set_round_day((s32)rounds, 0, 10, 8, 0, 4, this->year);
            set_round_dates_with_time((s32)rounds, 0, 19, 8, 0, 6, 1, this->year, 0);
            rounds->round_name_id = 20;
            rounds->fixture_round_number = 0;
            rounds->draw_rule_flags = 0;
            rounds->first_match_rule_flags = 2;
            rounds->fixture_priority = 4;
            rounds->team_count = 128;
            rounds->tie_count = 64;
            rounds->new_entrant_count = 128;
            rounds->match_rule_flags = 3;
            rounds->first_new_entrant = 0;
            rounds->max_replays = 1;
            rounds->legs_per_tie = 1;
            rounds->replay_delay_days = 3;
            rounds->match_prize_money = 0;
            rounds->winner_prize_money = -1;
            rounds->loser_prize_money = 0;
            set_round_day((s32)rounds, 1, 23, 8, 0, 3, this->year);
            set_round_dates_with_time((s32)rounds, 1, 5, 9, 0, 1, 1, this->year, 0);
            rounds[1].round_name_id = 30;
            rounds[1].fixture_round_number = 1;
            rounds[1].draw_rule_flags = 0;
            rounds[1].first_match_rule_flags = 2;
            rounds[1].fixture_priority = 4;
            rounds[1].team_count = 82;
            rounds[1].tie_count = 41;
            rounds[1].new_entrant_count = 18;
            rounds[1].match_rule_flags = 3;
            rounds[1].first_new_entrant = 128;
            rounds[1].max_replays = 1;
            rounds[1].legs_per_tie = 1;
            rounds[1].replay_delay_days = 8;
            rounds[1].match_prize_money = 0;
            rounds[1].winner_prize_money = -1;
            rounds[1].loser_prize_money = 0;
            set_round_day((s32)rounds, 2, 18, 9, 0, 0, this->year);
            set_round_dates_with_time((s32)rounds, 2, 14, 10, 0, 6, 1, this->year, 0);
            rounds[2].round_name_id = 40;
            rounds[2].fixture_round_number = 2;
            rounds[2].draw_rule_flags = 0;
            rounds[2].first_match_rule_flags = 2;
            rounds[2].match_rule_flags = 3;
            rounds[2].fixture_priority = 4;
            rounds[2].team_count = 58;
            rounds[2].tie_count = 29;
            rounds[2].new_entrant_count = 17;
            rounds[2].first_new_entrant = 146;
            rounds[2].max_replays = 1;
            rounds[2].legs_per_tie = 1;
            rounds[2].replay_delay_days = 17;
            rounds[2].match_prize_money = 0;
            rounds[2].winner_prize_money = -1;
            rounds[2].loser_prize_money = 0;
            set_round_day((s32)rounds, 3, 29, 11, 0, 0, this->year);
            set_round_dates_with_time((s32)rounds, 3, 9, 0, 1, 6, 1, this->year, 0);
            rounds[3].round_name_id = 50;
            rounds[3].fixture_round_number = 3;
            rounds[3].draw_rule_flags = 0;
            rounds[3].first_match_rule_flags = 2;
            rounds[3].match_rule_flags = 3;
            rounds[3].fixture_priority = 4;
            rounds[3].team_count = 30;
            rounds[3].tie_count = 15;
            rounds[3].new_entrant_count = 1;
            rounds[3].first_new_entrant = 163;
            rounds[3].max_replays = 1;
            rounds[3].legs_per_tie = 1;
            rounds[3].replay_delay_days = 0;
            rounds[3].match_prize_money = 0;
            rounds[3].winner_prize_money = -1;
            rounds[3].loser_prize_money = 0;
            set_round_day((s32)rounds, 4, 10, 0, 1, 0, this->year);
            set_round_dates_with_time((s32)rounds, 4, 26, 0, 1, 2, 2, this->year, 0);
            rounds[4].round_name_id = 60;
            rounds[4].fixture_round_number = 4;
            rounds[4].draw_rule_flags = 0;
            rounds[4].first_match_rule_flags = 2;
            rounds[4].fixture_priority = 4;
            rounds[4].team_count = 15;
            rounds[4].tie_count = 7;
            rounds[4].new_entrant_count = 0;
            rounds[4].match_rule_flags = 3;
            rounds[4].first_new_entrant = 0;
            rounds[4].max_replays = 1;
            rounds[4].legs_per_tie = 1;
            rounds[4].replay_delay_days = 7;
            rounds[4].match_prize_money = 0;
            rounds[4].winner_prize_money = -1;
            rounds[4].loser_prize_money = 0;
            set_round_day((s32)rounds, 5, 3, 1, 1, 3, this->year);
            set_round_dates_with_time((s32)rounds, 5, 9, 1, 1, 2, 2, this->year, 0);
            rounds[5].round_name_id = 120;
            rounds[5].fixture_round_number = 5;
            rounds[5].draw_rule_flags = 0;
            rounds[5].first_match_rule_flags = 2;
            rounds[5].fixture_priority = 6;
            rounds[5].team_count = 8;
            rounds[5].tie_count = 4;
            rounds[5].new_entrant_count = 0;
            rounds[5].match_rule_flags = 3;
            rounds[5].first_new_entrant = 0;
            rounds[5].max_replays = 1;
            rounds[5].legs_per_tie = 1;
            rounds[5].replay_delay_days = 7;
            rounds[5].match_prize_money = 0;
            rounds[5].winner_prize_money = -1;
            rounds[5].loser_prize_money = 0;
            set_round_day((s32)rounds, 6, 20, 2, 1, 0, this->year);
            set_round_dates_with_time((s32)rounds, 6, 12, 3, 1, 2, 2, this->year, 0);
            rounds[6].round_name_id = 130;
            rounds[6].fixture_round_number = 6;
            rounds[6].draw_rule_flags = 0;
            rounds[6].first_match_rule_flags = 2;
            rounds[6].fixture_priority = 6;
            rounds[6].team_count = 4;
            rounds[6].tie_count = 2;
            rounds[6].new_entrant_count = 0;
            rounds[6].match_rule_flags = 3;
            rounds[6].first_new_entrant = 0;
            rounds[6].max_replays = 1;
            rounds[6].legs_per_tie = 1;
            rounds[6].replay_delay_days = 7;
            rounds[6].match_prize_money = 0;
            rounds[6].winner_prize_money = -1;
            rounds[6].loser_prize_money = 0;
            set_round_day((s32)rounds, 7, 13, 3, 1, 3, this->year);
            set_round_dates_with_time((s32)rounds, 7, 21, 4, 1, 6, 1, this->year, 4);
            rounds[7].round_name_id = 150;
            rounds[7].fixture_round_number = 7;
            rounds[7].draw_rule_flags = 0;
            rounds[7].first_match_rule_flags = 3;
            rounds[7].fixture_priority = 6;
            rounds[7].team_count = 2;
            rounds[7].tie_count = 1;
            rounds[7].new_entrant_count = 0;
            rounds[7].match_rule_flags = 0;
            rounds[7].first_new_entrant = 0;
            rounds[7].max_replays = 0;
            rounds[7].legs_per_tie = 1;
            rounds[7].replay_delay_days = 4;
            rounds[7].match_prize_money = 0;
            rounds[7].winner_prize_money = -1;
            rounds[7].loser_prize_money = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_007ce220 plays
#pragma pack(1)

u32 PorCup::pick_entrants()
{
    struct Frame {
        u8 unused[4];
        s32 out_info;
        u8 unused_2[512];
    } frame;
    s32 count;
    s32 last_club;
    s32 end;
    s32 list;
    s32 swap_offset;
    s16 random_index;
    s16 k;
    s32 fourth_offset;
    Club *fourth_club;
    Competition *fourth_division;
    s16 j;
    s32 third_offset;
    Club *third_club;
    Competition *third_division;
    s16 i;
    s32 second_offset;
    Club *second_club;
    Nation *nation;
    s32 second_id;
    Competition *second_division;
    s16 scanned;
    s32 offset;
    Club *club;
    s32 division_id;
    Competition *division;
    s32 entrants;
    offset = 0;
    i = 0;
    scanned = 0;
    count = 0;
    this->team_count = 164;
    entrants = allocate(984);
    this->entry_records = entrants;
    if (entrants == 0) {
        REPORT_ERROR(por_cup_source, 345);
        return -1;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0) {
                division_id = division->id;
                if ((division_id == PORTUGUESE_SECOND_DIVISION_B_SOUTH || division_id == PORTUGUESE_SECOND_DIVISION_B_CENTRAL || division_id == PORTUGUESE_SECOND_DIVISION_B_NORTH || division_id == PORTUGUESE_SECOND_DIVISION_B) && offset < 768 && (get_linked_club(club, (Person *)&frame.out_info, 1) == 0 || frame.out_info != 0)) {
                    count++;
                    *(s32 *)(offset + this->entry_records) = (s32)club;
                    *(s8 *)(offset + this->entry_records + 4) = 0;
                    *(s8 *)(offset + this->entry_records + 5) = 0;
                    offset += 6;
                }
            }
            club++;
            scanned++;
        } while (scanned < club_count);
        i = 0;
    }
    second_club = clubs;
    if (club_count > 0) {
        second_offset = count * 6;
        do {
            second_division = second_club->division;
            if (second_division != 0) {
                second_id = second_division->id;
                if (second_id == PORTUGUESE_THIRD_DIVISION || (second_id == A_LOWER_DIVISION && (nation = second_club->nation) != 0 && nation->id == PORTUGAL)) {
                    if (second_offset < 768 && (get_linked_club(second_club, (Person *)&frame.out_info, 1) == 0 || frame.out_info != 0)) {
                        count++;
                        *(s32 *)(second_offset + this->entry_records) = (s32)second_club;
                        *(s8 *)(second_offset + this->entry_records + 4) = 0;
                        *(s8 *)(second_offset + this->entry_records + 5) = 0;
                        second_offset += 6;
                    }
                }
            }
            second_club++;
            i++;
        } while (i < club_count);
    }
    third_club = clubs;
    j = 0;
    if (club_count > 0) {
        third_offset = count * 6;
        do {
            third_division = third_club->division;
            if (third_division != 0 && third_division->id == PORTUGUESE_SECOND_DIVISION && count < this->team_count) {
                count++;
                *(s32 *)(third_offset + this->entry_records) = (s32)third_club;
                *(s8 *)(third_offset + this->entry_records + 4) = 0;
                *(s8 *)(third_offset + this->entry_records + 5) = 0;
                third_offset += 6;
                if (count == this->team_count) {
                    break;
                }
            }
            j++;
            third_club++;
        } while (j < club_count);
    }
    fourth_club = clubs;
    k = 0;
    if (club_count > 0) {
        fourth_offset = count * 6;
        do {
            fourth_division = fourth_club->division;
            if (fourth_division != 0 && fourth_division->id == PORTUGUESE_PREMIER_DIVISION && count < this->team_count) {
                count++;
                *(s32 *)(fourth_offset + this->entry_records) = (s32)fourth_club;
                *(s8 *)(fourth_offset + this->entry_records + 4) = 0;
                *(s8 *)(fourth_offset + this->entry_records + 5) = 0;
                fourth_offset += 6;
                if (count == this->team_count) {
                    break;
                }
            }
            k++;
            fourth_club++;
        } while (k < club_count);
    }
    random_index = random_below(18);
    list = this->entry_records;
    end = count * 6 + list;
    last_club = *(s32 *)(end - 6);
    swap_offset = (s16)(count - random_index - 1) * 6;
    *(s32 *)(end - 6) = *(s32 *)(swap_offset + list);
    *(s32 *)(swap_offset + this->entry_records) = last_club;
    return count == this->team_count;
}

// fn_007ce540 exact
struct T {
    s32 pick_entrants();  // fn_007ce220
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void PorCup::start_new_season()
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
    s32 entrant_list = this->field_a3;
    if (entrant_list != 0) {
        free_memory(entrant_list);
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
    if (((T *)this)->pick_entrants() < 0) {
        REPORT_ERROR(por_cup_source, 525);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(por_cup_source, 532);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(por_cup_source, 539);
        return;
    }
    ((V5c_2 *)this)->call();
}
