// por_super.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007d2e40 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct PortugueseSuperCupObject : CupObject {  // fn_007d2e40_007d3020
    PortugueseSuperCupObject(u16, u32);
    virtual ~PortugueseSuperCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void reset_fra_super_season();  // fn_007d3490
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
    virtual void make_cup_rounds();  // fn_007d30f0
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

PortugueseSuperCupObject::PortugueseSuperCupObject(u16 year, u32 competition)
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
    self->discipline_rules_id = 0x17;
    self->is_draw_complete = 0;
    if (((Cup *)self)->load_from_disk(1) != 0) {
        return;
    }
    if ((s32)((PorSuper *)self)->init_charity_teams() < 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(por_super_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x3fu);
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
            split_path(por_super_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x4du);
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
            split_path(por_super_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x54u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
}

// fn_007d3000 exact
PorSuper *PorSuper::delete_portuguese_super_cup(u32 flags)
{
    PorSuper *self = this;
    self->free_cup_data();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_007d3020 exact
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct fn_007d3020 : CupBase {
    virtual ~fn_007d3020();
    virtual void apply_match_result();  // fn_0051a150
    virtual void reset_fra_super_season();  // fn_007d3490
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
    virtual void make_cup_rounds();  // fn_007d30f0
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

fn_007d3020::~fn_007d3020()
{
    void *self = (void *)this;
    char *edi_val;
    u32 entrant_list = (u32)((Cup *)self)->entrants;
    if (entrant_list != 0) {
        free_memory(entrant_list);
    }
    entrant_list = (u32)((Cup *)self)->round_table;
    if (entrant_list != 0) {
        free_memory(entrant_list);
    }
    entrant_list = (u32)((Cup *)self)->round_ties;
    if (entrant_list != 0) {
        for (s32 i = 0; i < ((Cup *)self)->round_count; i++) {
            entrant_list = ((u32 *)((Cup *)self)->round_ties)[(u32)i];
            if (entrant_list != 0) {
                free_memory(entrant_list);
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

// fn_007d30f0 exact
CupRound *PorSuper::make_cup_rounds(s8 stage, s32 round_count, s32 extra_count, s32 two_legs)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (two_legs != 0) {
            *(s32 *)two_legs = 0;
        }
        *(s16 *)round_count = 1;
        *(s16 *)extra_count = 0;
        CupRound *rounds = (CupRound *)allocate(104);
        if (rounds == 0) {
            REPORT_ERROR(por_super_source, 149);
        } else {
            set_round_day((s32)rounds, 0, 5, 6, 0, 5, this->year);
            s16 year = this->year;
            if (year != 2000) {
                set_round_dates_with_time((s32)rounds, 0, 12, 7, 0, 5, 1, year, 4);
            } else {
                set_round_dates_with_time((s32)rounds, 0, 12, 7, 0, 5, 1, 2000, 0);
            }
            rounds->round_name_id = 0;
            rounds->fixture_round_number = 0;
            rounds->draw_rule_flags = 0;
            rounds->first_match_rule_flags = 0;
            rounds->fixture_priority = 6;
            rounds->team_count = 2;
            rounds->tie_count = 1;
            rounds->new_entrant_count = 2;
            rounds->match_rule_flags = 0;
            rounds->replay_rule_flags = 3;
            rounds->first_new_entrant = 0;
            rounds->max_replays = 1;
            rounds->legs_per_tie = 2;
            rounds->replay_delay_days = 126;
            if (this->year != 2000) {
                rounds->first_match_rule_flags = 3;
                rounds->legs_per_tie = 1;
            }
            rounds->match_prize_money = 0;
            rounds->winner_prize_money = 0;
            rounds->loser_prize_money = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_007d3260 exact
u32 PorSuper::init_charity_teams()
{
    this->field_3e = 2;
    SuperCupEntrants *slots = (SuperCupEntrants *)allocate(12);
    this->entry_records = slots;
    if (slots == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(por_super_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 202);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return -1;
    }
    this->entry_records->league_winner = get_latest_placed_club(&competitions[PORTUGUESE_PREMIER_DIVISION], 0);
    if (this->entry_records->league_winner == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(por_super_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 211);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    this->entry_records->cup_winner = get_latest_placed_club(&competitions[PORTUGUESE_CUP], 0);
    SuperCupEntrants *entry_records = this->entry_records;
    Club *cup_winner_club = entry_records->cup_winner;
    if (cup_winner_club == 0) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(por_super_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 220);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (entry_records->league_winner == cup_winner_club) {
        this->entry_records->cup_winner = get_latest_placed_club(&competitions[PORTUGUESE_CUP], 1);
        entry_records = this->entry_records;
        if (entry_records->cup_winner == 0) {
            {
                char file_name_4[256];
                {
                    char file_type_4[256];
                    split_path(por_super_source, 0, 0, file_name_4, file_type_4);
                    print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 232);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    entry_records->field_4 = 0;
    this->entry_records->field_5 = 0;
    this->entry_records->field_a = 0;
    this->entry_records->field_b = 0;
    return 1;
}

// fn_007d3490 exact
struct T {
    s32 init_charity_teams();  // fn_007d3260
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());

void PorSuper::reset_fra_super_season()
{
    char unused[256];
    char unused_2[256];
    CompStats *comp_stats;
    SuperCupEntrants *table_a = this->entry_records;
    this->field_4c = 0;
    if (table_a != 0) {
        free_memory((s32)table_a);
        this->entry_records = 0;
    }
    s32 table_b = this->field_a3;
    if (table_b != 0) {
        free_memory(table_b);
        this->field_a3 = 0;
    }
    if (this->round_ties != 0) {
        for (s32 index = 0; index < this->field_3c; index++) {
            s32 entry = ((s32 *)this->round_ties)[index];
            if (entry != 0) {
                free_memory(entry);
                ((s32 *)this->round_ties)[index] = 0;
            }
        }
        free_memory(this->round_ties);
        this->round_ties = 0;
    }
    comp_stats = this->field_8;
    if (comp_stats != 0) {
        comp_stats->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->init_charity_teams() < 0) {
        REPORT_ERROR(por_super_source, 301);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(por_super_source, 308);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(por_super_source, 315);
        return;
    }
}
