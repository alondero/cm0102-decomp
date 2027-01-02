// den_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00550950 exact
u32 write_person_name_records(char *stream, u32 mode, PersonName *buffer, u32 count)
{
    u32 result;
    if (mode != 0) {
        result = write_buffered((char *)buffer, 0x3cu, count, (BufferedFile *)stream);
    } else {
        result = write_file((u32)buffer, 0x3cu, count, stream);
    }
    return result == count;
}

// fn_005509b0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct DanishCupObject : CupObject {  // fn_005509b0_00550ba0
    DanishCupObject(u16, u32);
    virtual ~DanishCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_00551500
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
    virtual void get_round_schedule();  // fn_00550c70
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
    virtual void set_up_rules();  // fn_005516b0
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

DanishCupObject::DanishCupObject(u16 year, u32 competition)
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
    self->discipline_rules_id = 8;
    self->is_draw_complete = 0;
    if (((Cup *)self)->load_from_disk(1) != 0) {
        return;
    }
    if (((DenCup *)self)->pick_den_cup_clubs() == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(den_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x4b);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->prize_fund = 0xc3500;
    self->rounds = (CompStats *)((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3c, (u32)self + 0x3a, 0);
    self->substitutes_named = 4;
    self->substitutes_allowed = 3;
    if (((Cup *)self)->map_fixture_tree() == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(den_cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x5a);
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
            split_path(den_cup_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x61);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup *)self)->rank_teams();
    }
}

// fn_00550b80 exact
DenCup *DenCup::delete_this(u32 flags)
{
    DenCup *self = this;
    self->destroy_bra_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00550ba0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct BraCupBase : CupBase {  // fn_00550ba0
    virtual ~BraCupBase();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_00551500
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
    virtual void get_round_schedule();  // fn_00550c70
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
    virtual void set_up_rules();  // fn_005516b0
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
    DenCup *self = (DenCup *)this;
    char *child;
    u32 value = self->entrant_list;
    if (value != 0) {
        free_memory(value);
    }
    value = self->field_a3;
    if (value != 0) {
        free_memory(value);
    }
    if (self->rounds != 0) {
        for (s32 index = 0; index < self->field_3c; index++) {
            value = ((u32 *)self->rounds)[index];
            if (value != 0) {
                free_memory(value);
            }
        }
        free_memory((u32)self->rounds);
    }
    child = (char *)self->statistics;
    if (child != 0) {
        ((T *)child)->destroy_competition_stats();
        delete_object((s32)child);
    }
}

// fn_00550c70 exact
CupRound *DenCup::get_round_schedule(s8 stage_index, s32 out_round_count, s32 out_extra_count, s32 out_flag)
{
    char unused[256];
    char unused_2[256];
    if (stage_index == -1) {
        if (out_flag != 0) {
            *(s32 *)out_flag = 0;
        }
        *(s16 *)out_round_count = 8;
        *(s16 *)out_extra_count = 0;
        CupRound *rounds = (CupRound *)allocate(832);
        if (rounds == 0) {
            REPORT_ERROR(den_cup_source, 165);
        } else {
            set_round_day((s32)rounds, 0, 1, 7, 0, 4, this->year);
            set_round_dates_with_time((s32)rounds, 0, 12, 7, 0, 2, 2, this->year, 0);
            rounds->round_name_id = 10;
            rounds->fixture_round_number = 0;
            rounds->draw_rule_flags = 1;
            rounds->first_match_rule_flags = 3;
            rounds->fixture_priority = 4;
            rounds->team_count = 64;
            rounds->tie_count = 32;
            rounds->new_entrant_count = 64;
            rounds->match_rule_flags = 0;
            rounds->first_new_entrant = 0;
            rounds->max_replays = 0;
            rounds->legs_per_tie = 1;
            rounds->replay_delay_days = 0;
            rounds->match_prize_money = 0;
            rounds->winner_prize_money = -1;
            rounds->loser_prize_money = 0;
            set_round_day((s32)rounds, 1, 14, 7, 0, 4, this->year);
            set_round_dates_with_time((s32)rounds, 1, 19, 7, 0, 2, 2, this->year, 0);
            rounds[1].round_name_id = 20;
            rounds[1].fixture_round_number = 1;
            rounds[1].draw_rule_flags = 1;
            rounds[1].first_match_rule_flags = 3;
            rounds[1].match_rule_flags = 0;
            rounds[1].fixture_priority = 4;
            rounds[1].team_count = 40;
            rounds[1].tie_count = 20;
            rounds[1].new_entrant_count = 8;
            rounds[1].first_new_entrant = 64;
            rounds[1].max_replays = 0;
            rounds[1].legs_per_tie = 1;
            rounds[1].replay_delay_days = 0;
            rounds[1].match_prize_money = 0;
            rounds[1].winner_prize_money = -1;
            rounds[1].loser_prize_money = 0;
            set_round_day((s32)rounds, 2, 21, 7, 0, 4, this->year);
            set_round_dates_with_time((s32)rounds, 2, 26, 7, 0, 2, 2, this->year, 0);
            rounds[2].round_name_id = 30;
            rounds[2].fixture_round_number = 2;
            rounds[2].draw_rule_flags = 1;
            rounds[2].first_match_rule_flags = 3;
            rounds[2].match_rule_flags = 0;
            rounds[2].fixture_priority = 4;
            rounds[2].team_count = 28;
            rounds[2].tie_count = 14;
            rounds[2].new_entrant_count = 8;
            rounds[2].first_new_entrant = 72;
            rounds[2].max_replays = 0;
            rounds[2].legs_per_tie = 1;
            rounds[2].replay_delay_days = 0;
            rounds[2].match_prize_money = 0;
            rounds[2].winner_prize_money = -1;
            rounds[2].loser_prize_money = 0;
            set_round_day((s32)rounds, 3, 28, 7, 0, 4, this->year);
            set_round_dates_with_time((s32)rounds, 3, 5, 8, 0, 2, 2, this->year, 0);
            rounds[3].round_name_id = 40;
            rounds[3].fixture_round_number = 3;
            rounds[3].draw_rule_flags = 1;
            rounds[3].first_match_rule_flags = 3;
            rounds[3].fixture_priority = 4;
            rounds[3].team_count = 20;
            rounds[3].tie_count = 10;
            rounds[3].new_entrant_count = 6;
            rounds[3].match_rule_flags = 0;
            rounds[3].first_new_entrant = 80;
            rounds[3].max_replays = 0;
            rounds[3].legs_per_tie = 1;
            rounds[3].replay_delay_days = 0;
            rounds[3].match_prize_money = 0;
            rounds[3].winner_prize_money = -1;
            rounds[3].loser_prize_money = 0;
            set_round_day((s32)rounds, 4, 7, 8, 0, 4, this->year);
            set_round_dates_with_time((s32)rounds, 4, 12, 8, 0, 2, 2, this->year, 0);
            rounds[4].round_name_id = 50;
            rounds[4].fixture_round_number = 4;
            rounds[4].draw_rule_flags = 1;
            rounds[4].first_match_rule_flags = 3;
            rounds[4].fixture_priority = 4;
            rounds[4].team_count = 16;
            rounds[4].tie_count = 8;
            rounds[4].new_entrant_count = 6;
            rounds[4].match_rule_flags = 0;
            rounds[4].first_new_entrant = 86;
            rounds[4].max_replays = 0;
            rounds[4].legs_per_tie = 1;
            rounds[4].replay_delay_days = 0;
            rounds[4].match_prize_money = 0;
            rounds[4].winner_prize_money = -1;
            rounds[4].loser_prize_money = 0;
            set_round_day((s32)rounds, 5, 14, 8, 0, 4, this->year);
            set_round_dates_with_time((s32)rounds, 5, 19, 8, 0, 2, 2, this->year, 0);
            rounds[5].round_name_id = 120;
            rounds[5].fixture_round_number = 5;
            rounds[5].draw_rule_flags = 1;
            rounds[5].first_match_rule_flags = 3;
            rounds[5].fixture_priority = 6;
            rounds[5].team_count = 8;
            rounds[5].tie_count = 4;
            rounds[5].new_entrant_count = 0;
            rounds[5].match_rule_flags = 0;
            rounds[5].first_new_entrant = 0;
            rounds[5].max_replays = 0;
            rounds[5].legs_per_tie = 1;
            rounds[5].replay_delay_days = 0;
            rounds[5].match_prize_money = 0;
            rounds[5].winner_prize_money = -1;
            rounds[5].loser_prize_money = 0;
            set_round_day((s32)rounds, 6, 21, 8, 0, 4, this->year);
            set_round_dates_with_time((s32)rounds, 6, 20, 2, 1, 2, 2, this->year, 0);
            rounds[6].round_name_id = 130;
            rounds[6].fixture_round_number = 6;
            rounds[6].draw_rule_flags = 0;
            rounds[6].first_match_rule_flags = 0;
            rounds[6].fixture_priority = 6;
            rounds[6].team_count = 4;
            rounds[6].tie_count = 2;
            rounds[6].new_entrant_count = 0;
            rounds[6].match_rule_flags = 3;
            rounds[6].first_new_entrant = 0;
            rounds[6].max_replays = 0;
            rounds[6].legs_per_tie = 2;
            rounds[6].replay_delay_days = 7;
            rounds[6].match_prize_money = 0;
            rounds[6].winner_prize_money = -1;
            rounds[6].loser_prize_money = 0;
            set_round_day((s32)rounds, 7, 29, 2, 1, 4, this->year);
            set_round_dates_with_time((s32)rounds, 7, 1, 5, 1, 3, 2, this->year, 4);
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
            rounds[7].replay_delay_days = 0;
            rounds[7].match_prize_money = 0;
            rounds[7].winner_prize_money = -1;
            rounds[7].loser_prize_money = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_00551240 exact
u32 DenCup::pick_den_cup_clubs()
{
    DenCup *self = this;
    char unused[256];
    char unused_2[256];
    Club *clubs_2;
    Competition *division;
    Club *clubs_3;
    Competition *division_2;
    s16 club_index;
    Club *club;
    Competition *division_3;
    s32 club_total = 0;
    self->team_count = 92;
    s32 entry_list = allocate(552);
    self->entrant_list = entry_list;
    if (entry_list == 0) {
        REPORT_ERROR(den_cup_source, 346);
        return -1;
    }
    club = clubs;
    for (club_index = 0; club_index < club_count; club_index++, club += 1) {
        division_3 = club->division;
        if (division_3 != 0 && division_3->id == A_LOWER_DIVISION && club->nation == &nations[DENMARK] && club_total < 48) {
            *(s32 *)(club_total * 6 + self->entrant_list) = (s32)club;
            *(s8 *)(club_total * 6 + self->entrant_list + 4) = 0;
            *(s8 *)(club_total * 6 + self->entrant_list + 5) = 0;
            club_total++;
        }
    }
    club = clubs;
    for (club_index = 0; club_index < club_count; club_index++, club += 1) {
        division_3 = club->division;
        if (division_3 != 0 && division_3->id == DANISH_SECOND_DIVISION && club->nation == &nations[DENMARK] && club_total < self->team_count) {
            *(s32 *)(club_total * 6 + self->entrant_list) = (s32)club;
            *(s8 *)(club_total * 6 + self->entrant_list + 4) = 0;
            *(s8 *)(club_total * 6 + self->entrant_list + 5) = 0;
            club_total++;
        }
    }
    clubs_3 = clubs;
    s16 count = 0;
    if (club_count > 0) {
        s32 entry_offset = club_total * 6;
        do {
            division_2 = clubs_3->division;
            if (division_2 != 0 && division_2->id == DANISH_FIRST_DIVISION && club_total < self->team_count) {
                club_total++;
                *(s32 *)(entry_offset + self->entrant_list) = (s32)clubs_3;
                *(s8 *)(entry_offset + self->entrant_list + 4) = 0;
                *(s8 *)(entry_offset + self->entrant_list + 5) = 0;
                entry_offset += 6;
                if (club_total == self->team_count) {
                    break;
                }
            }
            count++;
            clubs_3++;
        } while (count < club_count);
    }
    clubs_2 = clubs;
    s16 count_2 = 0;
    if (club_count > 0) {
        s32 entrant_offset = club_total * 6;
        do {
            division = clubs_2->division;
            if (division != 0 && division->id == DANISH_PREMIER_DIVISION && club_total < self->team_count) {
                club_total++;
                *(s32 *)(entrant_offset + self->entrant_list) = (s32)clubs_2;
                *(s8 *)(entrant_offset + self->entrant_list + 4) = 0;
                *(s8 *)(entrant_offset + self->entrant_list + 5) = 0;
                entrant_offset += 6;
                if (club_total == self->team_count) {
                    break;
                }
            }
            count_2++;
            clubs_2++;
        } while (count_2 < club_count);
    }
    return club_total == self->team_count;
}

// fn_00551500 exact
struct T {
    s32 pick_den_cup_clubs();  // fn_00551240
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void DenCup::start_new_season()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    s32 old_entrants = this->entrant_list;
    this->field_4c = 0;
    if (old_entrants != 0) {
        free_memory(old_entrants);
        this->entrant_list = 0;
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
    if (((T *)this)->pick_den_cup_clubs() < 0) {
        REPORT_ERROR(den_cup_source, 510);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(den_cup_source, 517);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(den_cup_source, 524);
        return;
    }
    ((V5c_2 *)this)->call();
}
