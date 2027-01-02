// uefa_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_009021d0 exact
extern "C" s32 *memset(s32 *, s32, u32);

void UefaCup::set_registration_limits(s32 club, SquadLimits *limits)
{
    memset((s32 *)limits, -1, 42);
    s32 competition_id = *(s32 *)club;
    if (competition_id != TURKISH_PREMIER_DIVISION && competition_id != TURKISH_CUP) {
        if (competition_id == no_competition_id) {
            limits->max_foreign_players = 0;
            return;
        }
        if (*(s32 *)*(s32 *)(club + 20) == RESERVE) {
            limits->field_16 = 21;
            limits->field_17 = 0;
            limits->competition_id = RESERVE;
            return;
        }
    } else {
        limits->max_foreign_players = 6;
    }
}

// fn_00902240 plays
s32 ItalyRules::check_loan_deadline_uefa_cup(s32 unused_value, Person *person, char *message, s32 reason)
{
    char out[100];
    StaffContracts *contract;
    if (is_window_open(&game_date, 0) == 0) {
        if (message != 0) {
            get_nation_adjective(this->nation, out, 100, 2);
            format_text(message, loan_window_format, 100, 100, out);
        }
        if (reason != 0) {
            *(s16 *)reason = 9;
        }
        return 0;
    }
    contract = (StaffContracts *)contract_manager_2->find_contract(person);
    found_contract = (PersonContract *)contract;
    return 1;
}

// fn_009022e0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct UefaCupObject : CupObject {  // fn_009022e0_009024f0
    UefaCupObject(u16, u32);
    virtual ~UefaCupObject();
    virtual void record_match_result_intertoto_cup();  // fn_00633290
    virtual void start_new_season();  // fn_00902ee0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_on_date();  // fn_0051f890
    virtual void load_from_disk_2();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void load_extra_data();  // fn_00903300
    virtual void save_extra_data();  // fn_00903340
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void record_final_places();  // fn_00519a90
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_009025c0
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void award_club_outcome();  // fn_009030e0
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void list_entrants();  // fn_00903120
    virtual void rank_teams_2();  // fn_005223a0
    virtual void return_zero_for_pair();  // fn_005839d0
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
    virtual void set_up_rules();  // fn_009030b0
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

UefaCupObject::UefaCupObject(u16 year, u32 competition)
    : CupObject()
{
    Block211 *self = (Block211 *)this;
    UefaSeeding *seeding_object;
    self->field_40 = year;
    self->field_4 = competition;
    self->field_ab = 0;
    self->field_44 = -1;
    self->field_30 = 0xffffffffu;
    self->field_2c = 0;
    self->field_42 = 2;
    self->field_52 = 3;
    self->field_49 = 7;
    self->field_4a = 3;
    self->field_50 = 1;
    self->field_b1 = 0;
    if (((Cup2 *)self)->load_from_disk(1) != 0) {
        return;
    }
    seeding_object = uefa_seeding_2;
    if (seeding_object != 0) {
        seeding_object->update_uefa_seeding(0);
    }
    if (((UefaCup *)self)->gather_uefa_cup_entrants() == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(uefa_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x54);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->field_28 = 0x2dc6c0;
    self->field_a3 = ((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3c, (u32)self + 0x3a, 0);
    if (((Cup *)self)->map_fixture_tree() == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(uefa_cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x62);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    seeding_object = (UefaSeeding *)new CompetitionStatsObject((u32)self);
    self->field_8 = seeding_object;
    if (seeding_object == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(uefa_cup_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x69);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup2 *)self)->rank_teams();
    }
}

// fn_009024d0 exact
UefaCup *UefaCup::delete_this(u8 flags)
{
    UefaCup *self = this;
    self->free_uefa_cup();
    if ((flags & 1u) != 0u) {
        delete_object((s32)self);
    }
    return self;
}

// fn_009024f0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct fn_009024f0 : CupBase {
    virtual ~fn_009024f0();
    virtual void record_match_result_intertoto_cup();  // fn_00633290
    virtual void start_new_season();  // fn_00902ee0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_on_date();  // fn_0051f890
    virtual void load_from_disk();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void load_extra_data();  // fn_00903300
    virtual void save_extra_data();  // fn_00903340
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void record_final_places();  // fn_00519a90
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_009025c0
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void award_club_outcome();  // fn_009030e0
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void list_entrants();  // fn_00903120
    virtual void rank_teams();  // fn_005223a0
    virtual void return_zero_for_pair();  // fn_005839d0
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
    virtual void set_up_rules();  // fn_009030b0
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

fn_009024f0::~fn_009024f0()
{
    void *self = (void *)this;
    char *pointer;
    pointer = (char *)((Cup *)self)->entrants;
    if (pointer != 0u) {
        free_memory((s32)pointer);
    }
    pointer = (char *)((Cup *)self)->round_table;
    if (pointer != 0u) {
        free_memory((s32)pointer);
    }
    pointer = (char *)((Cup *)self)->round_ties;
    if (pointer != 0u) {
        for (s32 index = 0u; index < ((Cup *)self)->round_count; ++index) {
            pointer = (char *)((Cup *)self)->round_ties;
            pointer = (char *)((u32 *)pointer)[index];
            if (pointer != 0u) {
                free_memory((s32)pointer);
            }
        }
        free_memory((u32)((Cup *)self)->round_ties);
    }
    pointer = (char *)((Cup *)self)->statistics;
    if (pointer != 0u) {
        ((T *)pointer)->destroy_competition_stats();
        delete_object((s32)pointer);
    }
}

// fn_009025c0 exact
RoundScheduleTable *UefaCup::get_round_schedule(s8 stage, s32 round_count, s32 extra_count, s32 out_flag)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        s32 round = 0;
        if (out_flag != 0) {
            *(s32 *)out_flag = 0;
        }
        *(s16 *)round_count = 9;
        *(s16 *)extra_count = 0;
        RoundScheduleTable *rounds = (RoundScheduleTable *)allocate(936);
        if (rounds == 0) {
            REPORT_ERROR(uefa_cup_source, 224);
        } else {
            if (this->late_entrant_count > 0) {
                set_round_day((s32)rounds, 0, 28, 5, 0, 2, this->year);
                set_round_dates_with_time((s32)rounds, 0, 6, 6, 0, 3, 2, this->year, 0);
                rounds->round_name_id = 160;
                rounds->round_number = 0;
                rounds->draw_flags = 0;
                rounds->match_flags = 512;
                rounds->match_rule_flags = 3;
                rounds->fixture_priority = 7;
                rounds->team_count = this->late_entrant_count;
                round = 1;
                rounds->tie_count = this->late_entrant_count / 2;
                rounds->new_entrant_count = this->late_entrant_count;
                rounds->first_new_entrant = 0;
                rounds->max_replays = 0;
                rounds->leg_count = 2;
                rounds->second_leg_gap_days = 14;
                rounds->appearance_money = 0;
                rounds->winner_prize = -1;
                rounds->loser_prize = 0;
            }
            set_round_day((s32)rounds, round, 28, 6, 0, 4, this->year);
            set_round_dates_with_time((s32)rounds, round, 10, 7, 0, 3, 2, this->year, 0);
            ScheduledRound2 *first_qualifying = (ScheduledRound2 *)((s32)rounds + (s16)round * 104);
            first_qualifying->round_name_id = 220;
            first_qualifying->fixture_round_number = round;
            first_qualifying->draw_rule_flags = 4;
            first_qualifying->first_match_rule_flags = 0;
            first_qualifying->match_rule_flags = 3;
            first_qualifying->fixture_priority = 7;
            first_qualifying->team_count = 82;
            first_qualifying->tie_count = 41;
            round++;
            first_qualifying->new_entrant_count = 82 - this->late_entrant_count / 2;
            first_qualifying->first_new_entrant = this->late_entrant_count;
            first_qualifying->max_replays = 0;
            first_qualifying->legs_per_tie = 2;
            first_qualifying->replay_delay_days = 14;
            first_qualifying->match_prize_money = 0;
            first_qualifying->winner_prize_money = -1;
            first_qualifying->loser_prize_money = 0;
            set_round_day((s32)rounds, round, 25, 7, 0, 4, this->year);
            set_round_dates_with_time((s32)rounds, round, 14, 8, 0, 3, 2, this->year, 0);
            ScheduledRound2 *second_qualifying = (ScheduledRound2 *)((s32)rounds + (s16)round * 104);
            second_qualifying->round_name_id = 10;
            second_qualifying->fixture_round_number = round;
            second_qualifying->draw_rule_flags = 4;
            second_qualifying->first_match_rule_flags = 1024;
            second_qualifying->match_rule_flags = 3;
            second_qualifying->fixture_priority = 7;
            second_qualifying->team_count = 96;
            second_qualifying->tie_count = 48;
            second_qualifying->new_entrant_count = 55;
            s32 second_qual_date = (s32)&second_qualifying->first_new_entrant;
            *(s16 *)second_qual_date = this->late_entrant_count / 2 + 82;
            round++;
            s32 second_qual_flag = (s32)&second_qualifying->max_replays;
            *(s8 *)second_qual_flag = 0;
            s32 second_qual_mode = (s32)&second_qualifying->legs_per_tie;
            *(s8 *)second_qual_mode = 2;
            second_qualifying->replay_delay_days = 14;
            second_qualifying->match_prize_money = 0;
            second_qualifying->winner_prize_money = -1;
            second_qualifying->loser_prize_money = 0;
            set_round_day((s32)rounds, round, 29, 8, 0, 4, this->year);
            set_round_dates_with_time((s32)rounds, round, 19, 9, 0, 3, 2, this->year, 0);
            ScheduledRound2 *first_round = (ScheduledRound2 *)((s32)rounds + (s16)round * 104);
            first_round->round_name_id = 20;
            first_round->fixture_round_number = round;
            first_round->draw_rule_flags = 4;
            first_round->first_match_rule_flags = 0;
            first_round->fixture_priority = 7;
            first_round->team_count = 48;
            first_round->tie_count = 24;
            first_round->new_entrant_count = 0;
            first_round->match_rule_flags = 3;
            first_round->first_new_entrant = 0;
            first_round->max_replays = 0;
            first_round->legs_per_tie = 2;
            first_round->replay_delay_days = 14;
            first_round->match_prize_money = 0;
            first_round->winner_prize_money = -1;
            first_round->loser_prize_money = 0;
            round++;
            set_round_day((s32)rounds, round, 3, 10, 0, 4, this->year);
            set_round_dates_with_time((s32)rounds, round, 23, 10, 0, 3, 2, this->year, 0);
            ScheduledRound2 *second_round = (ScheduledRound2 *)((s32)rounds + (s16)round * 104);
            second_round->round_name_id = 30;
            second_round->fixture_round_number = round;
            second_round->draw_rule_flags = 0;
            second_round->first_match_rule_flags = 0;
            second_round->fixture_priority = 8;
            second_round->team_count = 32;
            second_round->tie_count = 16;
            second_round->new_entrant_count = 8;
            second_round->match_rule_flags = 3;
            s32 second_round_date = (s32)&second_round->first_new_entrant;
            *(s16 *)second_round_date = this->late_entrant_count / 2 + 137;
            round++;
            s32 second_round_flag = (s32)&second_round->max_replays;
            *(s8 *)second_round_flag = 0;
            second_round->legs_per_tie = 2;
            second_round->replay_delay_days = 14;
            second_round->match_prize_money = 0;
            second_round->winner_prize_money = -1;
            second_round->loser_prize_money = 0;
            set_round_day((s32)rounds, round, 8, 11, 0, 4, this->year);
            set_round_dates_with_time((s32)rounds, round, 1, 2, 1, 3, 2, this->year, 0);
            ScheduledRound2 *round_entry = (ScheduledRound2 *)((s32)rounds + (s16)round * 104);
            round_entry->round_name_id = 40;
            round_entry->fixture_round_number = round;
            round_entry->draw_rule_flags = 0;
            round_entry->first_match_rule_flags = 0;
            round_entry->fixture_priority = 8;
            round_entry->team_count = 16;
            round_entry->tie_count = 8;
            round_entry->new_entrant_count = 0;
            round_entry->match_rule_flags = 3;
            round_entry->first_new_entrant = 0;
            round_entry->max_replays = 0;
            round_entry->legs_per_tie = 2;
            round_entry->replay_delay_days = 7;
            round_entry->match_prize_money = 0;
            round_entry->winner_prize_money = -1;
            round_entry->loser_prize_money = 0;
            round++;
            set_round_day((s32)rounds, round, 9, 2, 1, 4, this->year);
            set_round_dates_with_time((s32)rounds, round, 15, 2, 1, 3, 2, this->year, 0);
            ScheduledRound2 *quarter_round = (ScheduledRound2 *)((s32)rounds + (s16)round * 104);
            quarter_round->round_name_id = 120;
            quarter_round->fixture_round_number = round;
            quarter_round->draw_rule_flags = 0;
            quarter_round->first_match_rule_flags = 0;
            quarter_round->fixture_priority = 8;
            quarter_round->team_count = 8;
            quarter_round->tie_count = 4;
            quarter_round->new_entrant_count = 0;
            quarter_round->match_rule_flags = 3;
            quarter_round->first_new_entrant = 0;
            quarter_round->max_replays = 0;
            quarter_round->legs_per_tie = 2;
            quarter_round->replay_delay_days = 7;
            quarter_round->match_prize_money = 0;
            quarter_round->winner_prize_money = -1;
            quarter_round->loser_prize_money = 0;
            round++;
            set_round_day((s32)rounds, round, 23, 2, 1, 4, this->year);
            set_round_dates_with_time((s32)rounds, round, 5, 3, 1, 3, 2, this->year, 0);
            ScheduledRound2 *semi_round = (ScheduledRound2 *)((s32)rounds + (s16)round * 104);
            semi_round->round_name_id = 130;
            semi_round->fixture_round_number = round;
            semi_round->draw_rule_flags = 0;
            semi_round->first_match_rule_flags = 0;
            semi_round->fixture_priority = 8;
            semi_round->team_count = 4;
            semi_round->tie_count = 2;
            semi_round->new_entrant_count = 0;
            semi_round->match_rule_flags = 3;
            semi_round->first_new_entrant = 0;
            semi_round->max_replays = 0;
            semi_round->legs_per_tie = 2;
            semi_round->replay_delay_days = 14;
            semi_round->match_prize_money = 0;
            semi_round->winner_prize_money = -1;
            semi_round->loser_prize_money = 0;
            s32 final_index = round + 1;
            set_round_day((s32)rounds, final_index, 20, 3, 1, 4, this->year);
            set_round_dates_with_time((s32)rounds, final_index, 16, 4, 1, 2, 2, this->year, 4);
            ScheduledRound2 *final_round = (ScheduledRound2 *)((s32)rounds + (s16)final_index * 104);
            final_round->round_name_id = 150;
            final_round->fixture_round_number = final_index;
            final_round->draw_rule_flags = 0;
            final_round->first_match_rule_flags = 131;
            final_round->fixture_priority = 8;
            final_round->team_count = 2;
            final_round->tie_count = 1;
            final_round->new_entrant_count = 0;
            final_round->match_rule_flags = 0;
            final_round->first_new_entrant = 0;
            final_round->max_replays = 0;
            final_round->legs_per_tie = 1;
            final_round->replay_delay_days = 0;
            final_round->match_prize_money = 0;
            final_round->winner_prize_money = 0x16e360;
            final_round->loser_prize_money = 0;
            *(s16 *)round_count = final_index + 1;
            return rounds;
        }
    }
    return 0;
}

// fn_00902b90 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 UefaCup::gather_uefa_cup_entrants()
{
    UefaCup *self = this;
    char unused[256];
    char unused_2[256];
    s16 zero;
    Club *spare_club;
    Nation *nation;
    Club *club;
    char *result;
    s16 entrant_count = 0;
    self->team_count = 145;
    result = (char *)allocate_zeroed(6, 161);
    self->entrants = result;
    if (result == 0) {
        REPORT_ERROR(uefa_cup_source, 447);
        return -1;
    }
    self->late_entrant_count = 0;
    club = clubs;
    for (s16 i = 0; i < club_count; i = i + 1, club = club + 1) {
        if (club->euro_flag == UEFA_CUP) {
            s32 offset = entrant_count * 6;
            entrant_count++;
            *(s32 *)(offset + (s32)self->entrants) = (s32)club;
            *(s8 *)(offset + (s32)self->entrants + 4) = club->euro_seeding;
            *(s8 *)(offset + (s32)self->entrants + 5) = 0;
            if (club->euro_seeding >= 10) {
                self->late_entrant_count++;
            }
        }
    }
    if (entrant_count - self->late_entrant_count / 2 < 118) {
        spare_club = clubs;
        for (s16 j = 0; j < club_count - nation_count * 2; j = j + 1, spare_club = spare_club + 1) {
            if (entrant_count - self->late_entrant_count / 2 >= 118) {
                break;
            }
            nation = spare_club->nation;
            if (nation != 0 && nation->league_selected == 0 && nation->reputation < 2000 && spare_club->euro_flag == -1) {
                s32 spare_offset = entrant_count * 6;
                entrant_count++;
                *(s32 *)(spare_offset + (s32)self->entrants) = (s32)spare_club;
                *(s8 *)(spare_offset + (s32)self->entrants + 4) = 3;
                *(s8 *)(spare_offset + (s32)self->entrants + 5) = 0;
                spare_club->euro_flag = *(s32 *)self->competition;
            }
        }
    }
    s32 total = entrant_count;
    if (total - self->late_entrant_count / 2 > 118) {
        zero = 0;
        do {
            entrant_count--;
            *(s32 *)((s32)self->entrants + total * 6 - 6) = 0;
            total = entrant_count;
        } while (total - self->late_entrant_count / 2 > 118);
    } else {
        zero = 0;
    }
    s16 sort_count = entrant_count;
    here::sort_array((s32)self->entrants, sort_count, 6, (u32)compare_entrants);
    s8 late_count = self->late_entrant_count;
    if (late_count >= 0 && late_count % 2 == 0) {
        self->draw_list_count = zero;
        s16 capacity = entrant_count + 27;
        self->field_38 = capacity;
        CupEntrant *entrants = (CupEntrant *)allocate(capacity * 6);
        self->draw_list = entrants;
        if (entrants == 0) {
            REPORT_ERROR(uefa_cup_source, 538);
        } else {
            if (entrant_count > 0) {
                s32 entry_offset = 0;
                while (sort_count != 0) {
                    if (*(s8 *)((s32)self->entrants + entry_offset + 4) == 1) {
                        s32 entry_club = *(s32 *)((s32)self->entrants + entry_offset);
                        switch (entry_club) {
                        case 0:
                            break;
                        default:
                            *(s32 *)((s32)self->draw_list + self->draw_list_count * 6) = entry_club;
                            *(s8 *)((s32)self->draw_list + self->draw_list_count * 6 + 4) = 3;
                            self->draw_list_count++;
                            break;
                        }
                    }
                    entry_offset += 6;
                    sort_count--;
                }
            }
            self->team_count = capacity;
            return 1;
        }
    }
    return 0;
}

// fn_00902ee0 exact
struct T {
    s32 gather_uefa_cup_entrants();  // fn_00902b90
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void UefaCup::start_new_season()
{
    char unused[256];
    char unused_2[256];
    UefaSeeding *coefficients;
    CompStats *seeding;
    char *entrants;
    entrants = this->entrants;
    this->field_4c = 0;
    if (entrants != 0) {
        free_memory((s32)entrants);
        this->entrants = 0;
    }
    CupEntrant *draw_list = this->draw_list;
    if (draw_list != 0) {
        free_memory((s32)draw_list);
        this->draw_list = 0;
    }
    s32 round_rules = this->round_table;
    if (round_rules != 0) {
        free_memory(round_rules);
        this->round_table = 0;
    }
    if (this->rounds != 0) {
        for (s32 i = 0; i < this->round_count; i++) {
            s32 round_data = ((s32 *)this->rounds)[i];
            if (round_data != 0) {
                free_memory(round_data);
                ((s32 *)this->rounds)[i] = 0;
            }
        }
        free_memory(this->rounds);
        this->rounds = 0;
    }
    seeding = this->statistics;
    if (seeding != 0) {
        seeding->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    coefficients = uefa_seeding_2;
    if (coefficients != 0) {
        coefficients->update_uefa_seeding(0);
    }
    if (((T *)this)->gather_uefa_cup_entrants() < 0) {
        REPORT_ERROR(uefa_cup_source, 627);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(uefa_cup_source, 634);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(uefa_cup_source, 641);
        return;
    }
    ((V5c_2 *)this)->call();
}

// fn_009030b0 exact
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));

u32 UefaCup::set_up_rules()
{
    u8 *self = (u8 *)this;
    u32 table = *(u32 *)self;
    *(u32 *)(self + 40) = 0x2dc6c0;
    u32 result = ((V3c_0 *)self)->call(0xffffffffu, (void *)(self + 60), (void *)(self + 58), 0);
    *(u32 *)(self + 163) = result;
    return 1;
}

// fn_009030e0 exact
void Cup::award_club_outcome(Club *club, s32 outcome, s32 stage, s32 first_extra, Fixture *second_extra, Row1573_418 *third_extra)
{
    if ((s8)outcome == 1 || (s8)outcome == 2 || (s8)outcome == -1) {
        club->euro_flag = -1;
    }
    record_club_cup_outcome(club, outcome, stage, first_extra, second_extra, third_extra);
}

// fn_00903120 exact
s16 UefaCup::list_entrants(s32 out_list, s8 stage)
{
    char unused[256];
    char unused_2[256];
    s16 count;
    s32 list;
    s16 i;
    s32 club;
    s16 capacity;
    s16 round;
    s16 tie;
    s16 away_index;
    s16 home_index;
    capacity = this->team_count;
    count = 0;
    list = allocate(capacity * 4);
    if (list == 0) {
        REPORT_ERROR(uefa_cup_source, 726);
        *(s32 *)out_list = 0;
        return 0;
    }
    if (stage == 1) {
        round = this->round_count - 8;
    } else if (stage == 2) {
        round = this->round_count - 7;
    } else if (stage == 3) {
        round = this->round_count - 4;
    } else {
        round = -1;
    }
    if (round > -1) {
        tie = 0;
        if (*(s16 *)(this->round_table + round * 104 + 26) > 0) {
            do {
                home_index = *(s16 *)(((s32 *)this->rounds)[round] + tie * 53);
                if (home_index != -1) {
                    ((s32 *)list)[count++] = *(s32 *)((s32)this->entrants + home_index * 6);
                }
                away_index = *(s16 *)(((s32 *)this->rounds)[round] + tie * 53 + 2);
                if (away_index != -1) {
                    ((s32 *)list)[count++] = *(s32 *)((s32)this->entrants + away_index * 6);
                }
                tie++;
            } while (tie < *(s16 *)(this->round_table + round * 104 + 26));
        }
        *(s32 *)out_list = list;
        return count;
    }
    for (i = 0; i < this->team_count; i++) {
        club = *(s32 *)((s32)this->entrants + i * 6);
        if (club != 0 && count < capacity) {
            ((s32 *)list)[count++] = club;
        }
    }
    *(s32 *)out_list = list;
    return count;
}

// fn_00903300 exact
extern "C" s32 abs(s32);

s32 UefaCup::load_extra_data(char *file)
{
    if (abs(save_version) > 0x3e003) {
        read_file((s32)&this->late_entrant_count, 1, 1, file);
        return 1;
    }
    this->late_entrant_count = 0;
    return 1;
}

// fn_00903340 exact
void UefaCup::save_extra_data(char *file)
{
    write_file((s32)&this->late_entrant_count, 1, 1, file);
}

// fn_00903360 exact
#include "disc.h"
extern "C" s32 *memset(s32 *, s32, u32);

UefaCup *UefaCup::create_uefa_seeding()
{
    char unused[200];
    char unused_2[200];
    char unused_3[200];
    char unused_4[260];
    char unused_5[276];
    s16 i;
    Nation *nation;
    Continent *continent;
    check_disc();
L9_l:;
    ;
    this->field_43b = 0;
    this->field_43f = 0;
    memset((s32 *)(this + 1), -1, 600);
    if (load_uefa_seeding() == 0) {
        this->field_439 = 0;
        this->seeding_nation_count = 0;
        nation = nations;
        i = 0;
        if (nation_count > 0) {
            do {
                continent = nation->continent;
                if (continent != 0 && continent->id == EUROPE) {
                    *(s32 *)((s32)this + this->seeding_nation_count * 18) = nation->id;
                    *(s32 *)((s32)this + this->seeding_nation_count * 18 + 4) = (s32)nation;
                    *(s32 *)((s32)this + this->seeding_nation_count * 18 + 8) = 0;
                    *(s8 *)((s32)this + this->seeding_nation_count * 18 + 12) = 0;
                    *(s8 *)((s32)this + this->seeding_nation_count * 18 + 13) = 0;
                    *(s8 *)((s32)this + this->seeding_nation_count * 18 + 14) = 0;
                    *(s16 *)((s32)this + this->seeding_nation_count * 18 + 15) = 0;
                    *(s8 *)((s32)this + this->seeding_nation_count * 18 + 17) = 0;
                    this->seeding_nation_count++;
                }
                i++;
                nation++;
            } while (i < nation_count);
        }
    }
    return this;
}
