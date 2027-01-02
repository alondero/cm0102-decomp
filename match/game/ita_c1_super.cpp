// ita_c1_super.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0063c4e0 exact
s32 ItaC1Super::count_club_loan(ClubTransferEntry *transfer)
{
    s32 club_id_2 = transfer->club_id;
    s32 club_record = (s32)clubs + club_id_2;
    s32 club_entry = club_id_2 * 580 + club_record;
    s32 result = club_entry;
    s32 nation = *(s32 *)(club_entry + 83);
    if (nation != 0) {
        if (*(s32 *)nation == REPUBLIC_OF_IRELAND) {
            s32 result_2 = *(s32 *)result * 16 + (s32)all_transfers->club_transfer_table;
            *(s8 *)result_2 += 1;
            return result_2;
        }
    }
    return result;
}

// fn_0063c530 exact
s32 ItalyRules::is_loan_return_allowed_ita_c1_super(Club *club, Person *person, char *out, Date *date, s32 reason)
{
    char out_2[100];
    if (date == 0) date = &game_date;
    if (!is_window_open(date, 0)) {
        if (out) {
            get_nation_adjective(&nations[REPUBLIC_OF_IRELAND], out_2, 100, 10);
            if (club == person->club) format_text(out, loan_return_wait_format, 100, 100, out_2);
            else format_text(out, loan_recall_limit_format, 100, 100, out_2);
        }
        return 0;
    }
    return 1;
}

// fn_0063c5e0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct ItalianSerieCSuperCupObject : CupObject {  // fn_0063c5e0_0063c7c0
    ItalianSerieCSuperCupObject(u16, u32);
    virtual ~ItalianSerieCSuperCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_0063caa0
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
    virtual void get_round_schedule();  // fn_0063c890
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
    virtual void build_entry_schedule();  // fn_00858e70
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

ItalianSerieCSuperCupObject::ItalianSerieCSuperCupObject(u16 year, u32 competition)
    : CupObject()
{
    CompetitionBase *self = (CompetitionBase *)this;
    u32 scratch[130];
    self->year = year;
    self->competition_id = competition;
    self->current_round = 0;
    self->group_index = -1;
    self->stage_count = 0;
    self->current_stage = 0xffffffffu;
    self->participant_kind = 1;
    self->substitutes_allowed = 3;
    self->substitutes_named = 7;
    self->discipline_rules_id = 0x11;
    self->is_draw_complete = 0;
    if (((Cup *)self)->load_from_disk(1) != 0) {
        return;
    }
    if ((s32)((ItaC1Super *)self)->create_two_entries() < 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(ita_c1_super_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x43u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->rounds = ((V3c_0 *)self)->call(0xffffffffu, (s32)&self->field_3c, (s32)&self->stage_name_id, 0);
    if ((s32)((Cup *)self)->map_fixture_tree() < 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(ita_c1_super_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x51u);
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
            split_path(ita_c1_super_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x58u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
}

// fn_0063c7a0 exact
ItaC1Super *ItaC1Super::delete_this(u8 flags)
{
    ItaC1Super *self = this;
    self->destroy_cup();
    if (flags & 1u) {
        delete_object((s32)self);
    }
    return self;
}

// fn_0063c7c0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct fn_0063c7c0 : CupBase {
    virtual ~fn_0063c7c0();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_0063caa0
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
    virtual void get_round_schedule();  // fn_0063c890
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
    virtual void build_entry_schedule();  // fn_00858e70
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

fn_0063c7c0::~fn_0063c7c0()
{
    ItaC1Super *self = (ItaC1Super *)this;
    char *child;
    EntrantList *pointer = self->entrant_records;
    if (pointer != 0) {
        free_memory((u32)pointer);
    }
    pointer = self->round_schedule;
    if (pointer != 0) {
        free_memory((u32)pointer);
    }
    if (self->rounds != 0) {
        for (s32 index = 0; index < self->field_3c; ++index) {
            pointer = (EntrantList *)((u32 *)self->rounds)[index];
            if (pointer != 0) {
                free_memory((u32)pointer);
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

// fn_0063c890 exact
CupRound *ItaC1Super::get_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (has_groups != 0) {
            *(s32 *)has_groups = 0;
        }
        *(s16 *)team_total = 1;
        *(s16 *)name_id = 0;
        CupRound *rounds = (CupRound *)allocate(104);
        if (rounds == 0) {
            REPORT_ERROR(ita_c1_super_source, 153);
        } else {
            set_round_day((s32)rounds, 0, 15, 4, 1, 0, this->year);
            set_round_dates_with_time((s32)rounds, 0, 21, 4, 1, 6, 1, this->year, 0);
            rounds->team_count = 2;
            rounds->new_entrant_count = 2;
            rounds->round_name_id = 0;
            rounds->fixture_round_number = 0;
            rounds->draw_rule_flags = 0;
            rounds->first_match_rule_flags = 515;
            rounds->fixture_priority = 6;
            rounds->tie_count = 1;
            rounds->match_rule_flags = 0;
            rounds->first_new_entrant = 0;
            rounds->max_replays = 0;
            rounds->legs_per_tie = 1;
            rounds->replay_delay_days = 0;
            rounds->match_prize_money = 0;
            rounds->winner_prize_money = 0;
            rounds->loser_prize_money = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_0063c9d0 exact
u32 ItaC1Super::create_two_entries()
{
    char file_type[256];
    char file_name[256];
    this->team_count = 2;
    EntrantList *entries = (EntrantList *)allocate(12);
    this->entrant_records = entries;
    if (entries == 0) {
        split_path(ita_c1_super_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 194);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return -1;
    }
    entries->club = 0;
    this->entrant_records->second_club = 0;
    this->entrant_records->seeding = 0;
    this->entrant_records->finishing_place = 0;
    this->entrant_records->second_seeding = 0;
    this->entrant_records->second_finishing_place = 0;
    return 1;
}

// fn_0063caa0 exact
struct T {
    s32 create_two_entries();  // fn_0063c9d0
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());

void ItaC1Super::start_new_season()
{
    char unused[256];
    char unused_2[256];
    CompStats *statistics;
    EntrantList *table_a = this->entrant_records;
    this->field_4c = 0;
    if (table_a != 0) {
        free_memory((s32)table_a);
        this->entrant_records = 0;
    }
    EntrantList *table_b = this->round_schedule;
    if (table_b != 0) {
        free_memory((s32)table_b);
        this->round_schedule = 0;
    }
    if (this->rounds != 0) {
        for (s32 index = 0; index < this->field_3c; index++) {
            EntrantList *entry = (EntrantList *)((s32 *)this->rounds)[index];
            if (entry != 0) {
                free_memory((s32)entry);
                ((s32 *)this->rounds)[index] = 0;
            }
        }
        free_memory(this->rounds);
        this->rounds = 0;
    }
    statistics = this->statistics;
    if (statistics != 0) {
        statistics->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->create_two_entries() < 0) {
        REPORT_ERROR(ita_c1_super_source, 266);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(ita_c1_super_source, 273);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(ita_c1_super_source, 280);
        return;
    }
}
