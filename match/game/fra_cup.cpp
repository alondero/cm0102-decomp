// fra_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005ba0a0 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 FraCup::set_up_rules()
{
    void *self = (void *)this;
    u8 *base;
    u8 *vtable;
    base = (u8 *)self;
    ((League *)base)->times_played = 2;
    base[0xc4] = 2;
    base[0xc7] = 2;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0x42] = 1;
    base[0xc5] = 4;
    base[0xc6] = 1;
    base[0xbe] = 0;
    base[0xbf] = 0;
    base[0xc0] = 0;
    base[0xc1] = 0;
    vtable = (u8 *)((League *)base)->vtable;
    ((League *)base)->higher_division_id = SPANISH_FIRST_DIVISION;
    ((League *)base)->lower_division_id = 0xffffffffu;
    ((League *)base)->table_rule_flags = 0x43;
    LeagueRound *call_result = (LeagueRound *)((V3c_0 *)self)->call(-1, (void *)&((League *)base)->round_count, (void *)&((League *)base)->competition_name_id, 0);
    ((League *)base)->fixture_list = call_result;
    return 1;
}

// fn_005ba130 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct FrenchCupObject : CupObject {  // fn_005ba130_005ba320
    FrenchCupObject(u16, u32);
    virtual ~FrenchCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_005bae50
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
    virtual void get_round_schedule();  // fn_005ba3f0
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
    virtual void set_fra_first_flags();  // fn_005bb100
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_005bb000
    virtual void choose_winner();  // fn_005bb030
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

FrenchCupObject::FrenchCupObject(u16 year, u32 competition)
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
    self->substitutes_named = 3;
    self->substitutes_allowed = 3;
    self->discipline_rules_id = 0xc;
    self->is_draw_complete = 0;
    if (((Cup *)self)->load_from_disk(1) != 0) {
        return;
    }
    if (((FraCup *)self)->select_fra_cup_clubs() == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(fra_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x4c);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->prize_fund = 0xf4240;
    self->rounds = (CompStats *)((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3c, (u32)self + 0x3a, 0);
    if (((Cup *)self)->map_fixture_tree() == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(fra_cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x5b);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    CompStats *statistics_object = (CompStats *)new CompetitionStatsObject((u32)self);
    self->statistics = statistics_object;
    if (statistics_object == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(fra_cup_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x62);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup *)self)->rank_teams();
    }
}

// fn_005ba300 exact
FraCup *FraCup::delete_this(u32 flags)
{
    FraCup *self = this;
    self->free_fra_cup_tables();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_005ba320 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct A2 {
    u32 saved_self;
    A1 frame;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct fn_005ba320 : CupBase {
    virtual ~fn_005ba320();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_005bae50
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
    virtual void get_round_schedule();  // fn_005ba3f0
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
    virtual void set_fra_first_flags();  // fn_005bb100
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_005bb000
    virtual void choose_winner();  // fn_005bb030
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

fn_005ba320::~fn_005ba320()
{
    FraCup *self = (FraCup *)this;
    char *block_to_free;
    block_to_free = (char *)self->entrant_list;
    if (block_to_free != 0) {
        free_memory((s32)block_to_free);
    }
    block_to_free = (char *)self->round_schedule;
    if (block_to_free != 0) {
        free_memory((s32)block_to_free);
    }
    if (self->rounds != 0) {
        s32 index = 0;
        while (index < (s32)self->field_3c) {
            block_to_free = (char *)((u32 *)self->rounds)[(u32)index];
            if (block_to_free != 0) {
                free_memory((s32)block_to_free);
            }
            index++;
        }
        free_memory((u32)self->rounds);
    }
    block_to_free = (char *)self->statistics;
    if (block_to_free != 0) {
        ((T *)block_to_free)->destroy_competition_stats();
        delete_object((s32)block_to_free);
    }
}

// fn_005ba3f0 exact
CupRound *FraCup::get_round_schedule(s8 mode, s32 round_count, s32 start_round, s32 has_fixtures)
{
    char unused[256];
    char unused_2[256];
    if (mode == -1) {
        if (has_fixtures != 0) {
            *(s32 *)has_fixtures = 0;
        }
        *(s16 *)round_count = 9;
        *(s16 *)start_round = 0;
        CupRound *schedule = (CupRound *)allocate(936);
        if (schedule == 0) {
            REPORT_ERROR(fra_cup_source, 166);
        } else {
            set_round_day((s32)schedule, 0, 10, 9, 0, -1, this->year);
            set_round_dates_with_time((s32)schedule, 0, 6, 10, 0, 5, 2, this->year, 0);
            schedule->round_name_id = (s16)60;
            schedule->fixture_round_number = 0;
            schedule->draw_rule_flags = 0;
            schedule->first_match_rule_flags = (s16)3;
            schedule->fixture_priority = (s8)4;
            schedule->team_count = (s16)40;
            schedule->tie_count = (s16)20;
            schedule->new_entrant_count = (s16)40;
            schedule->match_rule_flags = 0;
            schedule->first_new_entrant = 0;
            schedule->max_replays = 0;
            schedule->legs_per_tie = (s8)1;
            schedule->replay_delay_days = 0;
            schedule->match_prize_money = 0;
            schedule->winner_prize_money = 0;
            schedule->loser_prize_money = 0;
            set_round_day((s32)schedule, 1, 12, 10, 0, 4, this->year);
            set_round_dates_with_time((s32)schedule, 1, 27, 10, 0, 5, 2, this->year, 0);
            schedule[1].round_name_id = (s16)70;
            schedule[1].fixture_round_number = (s16)1;
            schedule[1].draw_rule_flags = (s16)1;
            schedule[1].first_match_rule_flags = (s16)3;
            schedule[1].fixture_priority = (s8)4;
            schedule[1].team_count = (s16)184;
            schedule[1].tie_count = (s16)92;
            schedule[1].new_entrant_count = (s16)164;
            schedule[1].match_rule_flags = 0;
            schedule[1].first_new_entrant = (s16)40;
            schedule[1].max_replays = 0;
            schedule[1].legs_per_tie = (s8)1;
            schedule[1].replay_delay_days = 0;
            schedule[1].match_prize_money = 0;
            schedule[1].winner_prize_money = 0;
            schedule[1].loser_prize_money = 0;
            set_round_day((s32)schedule, 2, 3, 11, 0, 4, this->year);
            set_round_dates_with_time((s32)schedule, 2, 18, 11, 0, 5, 2, this->year, 0);
            schedule[2].round_name_id = (s16)80;
            schedule[2].fixture_round_number = (s16)2;
            schedule[2].draw_rule_flags = (s16)1;
            schedule[2].first_match_rule_flags = (s16)3;
            schedule[2].match_rule_flags = 0;
            schedule[2].fixture_priority = (s8)4;
            schedule[2].team_count = (s16)92;
            schedule[2].tie_count = (s16)46;
            schedule[2].new_entrant_count = 0;
            schedule[2].first_new_entrant = (s16)204;
            schedule[2].max_replays = 0;
            schedule[2].legs_per_tie = (s8)1;
            schedule[2].replay_delay_days = 0;
            schedule[2].match_prize_money = 0;
            schedule[2].winner_prize_money = 0;
            schedule[2].loser_prize_money = 0;
            set_round_day((s32)schedule, 3, 6, 0, 1, 3, this->year);
            set_round_dates_with_time((s32)schedule, 3, 22, 0, 1, 5, 2, this->year, 0);
            schedule[3].round_name_id = (s16)90;
            schedule[3].fixture_round_number = (s16)3;
            schedule[3].draw_rule_flags = (s16)1;
            schedule[3].first_match_rule_flags = (s16)3;
            schedule[3].match_rule_flags = 0;
            schedule[3].fixture_priority = (s8)4;
            schedule[3].team_count = (s16)64;
            schedule[3].tie_count = (s16)32;
            schedule[3].new_entrant_count = (s16)18;
            schedule[3].first_new_entrant = (s16)204;
            schedule[3].max_replays = 0;
            schedule[3].legs_per_tie = (s8)1;
            schedule[3].replay_delay_days = 0;
            schedule[3].match_prize_money = 0;
            schedule[3].winner_prize_money = 0;
            schedule[3].loser_prize_money = 0;
            set_round_day((s32)schedule, 4, 27, 0, 1, 3, this->year);
            set_round_dates_with_time((s32)schedule, 4, 12, 1, 1, 5, 2, this->year, 0);
            schedule[4].round_name_id = (s16)100;
            schedule[4].fixture_round_number = (s16)4;
            schedule[4].draw_rule_flags = (s16)1;
            schedule[4].first_match_rule_flags = (s16)3;
            schedule[4].fixture_priority = (s8)4;
            schedule[4].team_count = (s16)32;
            schedule[4].tie_count = (s16)16;
            schedule[4].new_entrant_count = 0;
            schedule[4].match_rule_flags = 0;
            schedule[4].first_new_entrant = 0;
            schedule[4].max_replays = 0;
            schedule[4].legs_per_tie = (s8)1;
            schedule[4].replay_delay_days = 0;
            schedule[4].match_prize_money = 0;
            schedule[4].winner_prize_money = 0;
            schedule[4].loser_prize_money = 0;
            set_round_day((s32)schedule, 5, 20, 1, 1, 6, this->year);
            set_round_dates_with_time((s32)schedule, 5, 4, 2, 1, 5, 2, this->year, 0);
            schedule[5].round_name_id = (s16)110;
            schedule[5].fixture_round_number = (s16)5;
            schedule[5].draw_rule_flags = (s16)1;
            schedule[5].first_match_rule_flags = (s16)3;
            schedule[5].fixture_priority = (s8)4;
            schedule[5].team_count = (s16)16;
            schedule[5].tie_count = (s16)8;
            schedule[5].new_entrant_count = 0;
            schedule[5].match_rule_flags = 0;
            schedule[5].first_new_entrant = 0;
            schedule[5].max_replays = 0;
            schedule[5].legs_per_tie = (s8)1;
            schedule[5].replay_delay_days = 0;
            schedule[5].match_prize_money = 0;
            schedule[5].winner_prize_money = 0;
            schedule[5].loser_prize_money = 0x186a0;
            set_round_day((s32)schedule, 6, 5, 2, 1, 6, this->year);
            set_round_dates_with_time((s32)schedule, 6, 19, 2, 1, 6, 2, this->year, 0);
            schedule[6].round_name_id = (s16)120;
            schedule[6].fixture_round_number = (s16)6;
            schedule[6].draw_rule_flags = (s16)1;
            schedule[6].first_match_rule_flags = (s16)3;
            schedule[6].fixture_priority = (s8)6;
            schedule[6].team_count = (s16)8;
            schedule[6].tie_count = (s16)4;
            schedule[6].new_entrant_count = 0;
            schedule[6].match_rule_flags = 0;
            schedule[6].first_new_entrant = 0;
            schedule[6].max_replays = 0;
            schedule[6].legs_per_tie = (s8)1;
            schedule[6].replay_delay_days = 0;
            schedule[6].match_prize_money = 0;
            schedule[6].winner_prize_money = 0;
            schedule[6].loser_prize_money = 0x30d40;
            set_round_day((s32)schedule, 7, 20, 2, 1, 0, this->year);
            set_round_dates_with_time((s32)schedule, 7, 12, 3, 1, 2, 2, this->year, 0);
            schedule[7].round_name_id = (s16)130;
            schedule[7].fixture_round_number = (s16)7;
            schedule[7].draw_rule_flags = (s16)1;
            schedule[7].first_match_rule_flags = (s16)3;
            schedule[7].fixture_priority = (s8)6;
            schedule[7].team_count = (s16)4;
            schedule[7].tie_count = (s16)2;
            schedule[7].new_entrant_count = 0;
            schedule[7].match_rule_flags = 0;
            schedule[7].first_new_entrant = 0;
            schedule[7].max_replays = 0;
            schedule[7].legs_per_tie = (s8)1;
            schedule[7].replay_delay_days = 0;
            schedule[7].match_prize_money = 0;
            schedule[7].winner_prize_money = 0;
            schedule[7].loser_prize_money = 0x61a80;
            set_round_day((s32)schedule, 8, 13, 3, 1, 3, this->year);
            set_round_dates_with_time((s32)schedule, 8, 6, 4, 1, 5, 2, this->year, 4);
            schedule[8].round_name_id = (s16)150;
            schedule[8].fixture_round_number = (s16)8;
            schedule[8].draw_rule_flags = 0;
            schedule[8].first_match_rule_flags = (s16)3;
            schedule[8].fixture_priority = (s8)6;
            schedule[8].team_count = (s16)2;
            schedule[8].tie_count = (s16)1;
            schedule[8].new_entrant_count = 0;
            schedule[8].match_rule_flags = 0;
            schedule[8].first_new_entrant = 0;
            schedule[8].max_replays = 0;
            schedule[8].legs_per_tie = (s8)1;
            schedule[8].replay_delay_days = 0;
            schedule[8].match_prize_money = 0;
            schedule[8].winner_prize_money = 0xf4240;
            schedule[8].loser_prize_money = 0xc3500;
            return schedule;
        }
    }
    return 0;
}

// fn_005baa50 exact
u32 FraCup::select_fra_cup_clubs()
{
    FraCup *self = this;
    char unused[256];
    char unused_2[256];
    Club *clubs_2;
    Competition *division;
    Club *clubs_3;
    Competition *division_2;
    Club *clubs_4;
    Club *clubs_5;
    Competition *division_3;
    Nation *nation;
    Club *clubs_6;
    Competition *reserve_division;
    Competition *division_4;
    Club *clubs_7;
    Competition *division_5;
    s32 selected_count = 0;
    s16 club_index = 0;
    self->team_count = 222;
    self->entrant_list = allocate(1332);
    if (self->entrant_list == 0) {
        REPORT_ERROR(fra_cup_source, 367);
        return -1;
    }
    clubs_7 = clubs;
    if (club_count > 0) {
        s32 entry_offset = 0;
        do {
            division_5 = clubs_7->division;
            if (division_5 != 0 && division_5->id == FRENCH_NATIONAL) {
                selected_count++;
                *(s32 *)(entry_offset + self->entrant_list) = (s32)clubs_7;
                *(s8 *)(entry_offset + self->entrant_list + 4) = 0;
                *(s8 *)(entry_offset + self->entrant_list + 5) = 0;
                entry_offset += 6;
            }
            club_index++;
            clubs_7++;
        } while (club_index < club_count);
    }
    clubs_6 = clubs;
    s16 count = 0;
    if (club_count > 0) {
        s32 entrant_offset = selected_count * 6;
        do {
            division_4 = clubs_6->division;
            if (division_4 != 0 && division_4->id == A_LOWER_DIVISION) {
                reserve_division = clubs_6->reserve_division;
                if (reserve_division != 0 && reserve_division->id == FRENCH_CFA && selected_count < ((s16)(self->year - 2001) != 0 ? 182 : 184)) {
                    selected_count++;
                    *(s32 *)(entrant_offset + self->entrant_list) = (s32)clubs_6;
                    *(s8 *)(entrant_offset + self->entrant_list + 4) = 0;
                    *(s8 *)(entrant_offset + self->entrant_list + 5) = 0;
                    entrant_offset += 6;
                    if (selected_count == self->team_count) {
                        break;
                    }
                }
            }
            clubs_6++;
            count++;
        } while (count < club_count);
    }
    clubs_5 = clubs;
    s16 count_2 = 0;
    if (club_count > 0) {
        s32 entrant_offset_2 = selected_count * 6;
        do {
            nation = clubs_5->nation;
            if (nation != 0 && nation->id == FRANCE) {
                division_3 = clubs_5->division;
                if (division_3 != 0 && division_3->id == A_LOWER_DIVISION && clubs_5->reserve_division == 0 && selected_count < ((s16)(self->year - 2001) != 0 ? 182 : 184)) {
                    selected_count++;
                    *(s32 *)(entrant_offset_2 + self->entrant_list) = (s32)clubs_5;
                    *(s8 *)(entrant_offset_2 + self->entrant_list + 4) = 0;
                    *(s8 *)(entrant_offset_2 + self->entrant_list + 5) = 0;
                    entrant_offset_2 += 6;
                    if (selected_count == self->team_count) {
                        break;
                    }
                }
            }
            clubs_5++;
            count_2++;
        } while (count_2 < club_count);
    }
    clubs_4 = clubs;
    s16 count_3 = 0;
    if (club_count - nation_count * 2 > 0) {
        s32 entrant_offset_3 = selected_count * 6;
        do {
            if (clubs_4->nation != 0) {
                if (is_national_team(clubs_4) == 0 && clubs_4->division == 0 && clubs_4->nation->id == FRANCE && selected_count < ((s16)(self->year - 2001) != 0 ? 182 : 184)) {
                    selected_count++;
                    *(s32 *)(self->entrant_list + entrant_offset_3) = (s32)clubs_4;
                    *(s8 *)(self->entrant_list + entrant_offset_3 + 4) = 0;
                    *(s8 *)(self->entrant_list + entrant_offset_3 + 5) = 0;
                    entrant_offset_3 += 6;
                    if (selected_count == self->team_count) {
                        break;
                    }
                }
            }
            count_3++;
            clubs_4++;
        } while (count_3 < club_count - nation_count * 2);
    }
    clubs_3 = clubs;
    s16 count_4 = 0;
    if (club_count > 0) {
        s32 entrant_offset_4 = selected_count * 6;
        do {
            division_2 = clubs_3->division;
            if (division_2 != 0 && division_2->id == FRENCH_SECOND_DIVISION && selected_count < self->team_count) {
                selected_count++;
                *(s32 *)(entrant_offset_4 + self->entrant_list) = (s32)clubs_3;
                *(s8 *)(entrant_offset_4 + self->entrant_list + 4) = 0;
                *(s8 *)(entrant_offset_4 + self->entrant_list + 5) = 0;
                entrant_offset_4 += 6;
                if (selected_count == self->team_count) {
                    break;
                }
            }
            count_4++;
            clubs_3++;
        } while (count_4 < club_count);
    }
    clubs_2 = clubs;
    s16 count_5 = 0;
    if (club_count > 0) {
        s32 entrant_offset_5 = selected_count * 6;
        do {
            division = clubs_2->division;
            if (division != 0 && division->id == FRENCH_FIRST_DIVISION && selected_count < self->team_count) {
                selected_count++;
                *(s32 *)(entrant_offset_5 + self->entrant_list) = (s32)clubs_2;
                *(s8 *)(entrant_offset_5 + self->entrant_list + 4) = 0;
                *(s8 *)(entrant_offset_5 + self->entrant_list + 5) = 0;
                entrant_offset_5 += 6;
                if (selected_count == self->team_count) {
                    break;
                }
            }
            count_5++;
            clubs_2++;
        } while (count_5 < club_count);
    }
    return selected_count == self->team_count;
}

// fn_005bae50 exact
struct T {
    s32 select_fra_cup_clubs();  // fn_005baa50
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void FraCup::start_new_season()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    s32 entrant_block = this->entrant_list;
    this->field_4c = 0;
    if (entrant_block != 0) {
        free_memory(entrant_block);
        this->entrant_list = 0;
    }
    s32 second_block = this->round_schedule;
    if (second_block != 0) {
        free_memory(second_block);
        this->round_schedule = 0;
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
    if (((T *)this)->select_fra_cup_clubs() < 0) {
        REPORT_ERROR(fra_cup_source, 570);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(fra_cup_source, 577);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(fra_cup_source, 584);
        return;
    }
    ((V5c_2 *)this)->call();
}
