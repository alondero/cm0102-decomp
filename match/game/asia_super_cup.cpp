// asia_super_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00410560 exact
void AsiaSuperCup::record_club_placings(Club *club, s8 stage, u8 group_place, u8 cup_place, u8 final_place)
{
    char *stats_entry;
    stats_entry = this->field_8->find_club_record(club);
    if (stage < 2) {
        if (cup_place > 0) {
            if (cup_place > 3) {
                if (cup_place == 4) {
                    cup_place = 9;
                }
            } else {
                cup_place = 1;
            }
        }
        u32 final_place_index = final_place - 1;
        switch ((s32)final_place_index) {
        case 0:
        case 1:
            final_place = 5;
            break;
        case 2:
            final_place = 9;
            break;
        case 3:
            final_place = 11;
            break;
        default:
            break;
        }
        switch (group_place) {
        case 1: group_place = 1; break;
        case 2: group_place = 3; break;
        case 3: group_place = 5; break;
        case 4: group_place = 11; break;
        }
    }
    stats_entry[116] = cup_place;
    stats_entry[115] = group_place;
    stats_entry[117] = final_place;
}

// fn_00410650 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct AsianSuperCupObject : CupObject {  // fn_00410650_00410840
    AsianSuperCupObject(u16, u32);
    virtual ~AsianSuperCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season_in_june();  // fn_00410c50
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_on_date();  // fn_00410e20
    virtual void load_from_disk_2();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void record_final_places();  // fn_00519a90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_00410910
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
    virtual void build_entry_schedule();  // fn_00858e70
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

AsianSuperCupObject::AsianSuperCupObject(u16 year, u32 competition)
    : CupObject()
{
    CompetitionBase *self = (CompetitionBase *)this;
    self->year = year;
    self->competition_id = competition;
    self->current_round = 0;
    self->group_index = -1;
    self->stage_count = 0;
    self->current_stage = 0xffffffffu;
    self->participant_kind = 2;
    self->substitutes_named = 7;
    self->substitutes_allowed = 3;
    self->discipline_rules_id = 0x29;
    self->is_draw_complete = 0;
    if (((Cup *)self)->load_from_disk(1) != 0) {
        return;
    }
    if ((s32)((Cup *)self)->create_table_entries() < 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(asia_super_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x3e);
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
            split_path(asia_super_cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x4c);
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
            split_path(asia_super_cup_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x53);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup *)self)->rank_teams();
    }
}

// fn_00410820 exact
AsiaSuperCup *AsiaSuperCup::scalar_delete(u32 flags)
{
    AsiaSuperCup *self = this;
    self->destroy_asia_super_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00410840 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct AsiaSuperCupBase : CupBase {  // fn_00410840
    virtual ~AsiaSuperCupBase();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season_in_june();  // fn_00410c50
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_on_date();  // fn_00410e20
    virtual void load_from_disk();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void record_final_places();  // fn_00519a90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_00410910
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

AsiaSuperCupBase::~AsiaSuperCupBase()
{
    Cup *self = (Cup *)this;
    char *child;
    u32 value = (u32)self->entrants;
    if (value != 0) {
        free_memory(value);
    }
    value = (u32)self->round_table;
    if (value != 0) {
        free_memory(value);
    }
    if (self->round_ties != 0) {
        for (s32 index = 0; index < self->round_count; index++) {
            value = ((u32 *)self->round_ties)[index];
            if (value != 0) {
                free_memory(value);
            }
        }
        free_memory((u32)self->round_ties);
    }
    child = (char *)self->statistics;
    if (child != 0) {
        ((T *)child)->destroy_competition_stats();
        delete_object((s32)child);
    }
}

// fn_00410910 exact
CupRound *AsiaSuperCup::build_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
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
            REPORT_ERROR(asia_super_cup_source, 151);
        } else {
            set_round_day((s32)rounds, 0, 4, 6, 0, 5, this->field_40);
            set_round_dates_with_time((s32)rounds, 0, 4, 7, 0, 5, 2, this->field_40, 0);
            rounds->team_count = 2;
            rounds->new_entrant_count = 2;
            rounds->round_name_id = 0;
            rounds->fixture_round_number = 0;
            rounds->draw_rule_flags = 0;
            rounds->first_match_rule_flags = 0;
            rounds->fixture_priority = 6;
            rounds->tie_count = 1;
            rounds->match_rule_flags = 131;
            rounds->first_new_entrant = 0;
            rounds->max_replays = 0;
            rounds->legs_per_tie = 2;
            rounds->replay_delay_days = 14;
            rounds->match_prize_money = 0;
            rounds->winner_prize_money = 0;
            rounds->loser_prize_money = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_00410a50 exact
u32 Cup::create_table_entries()
{
    char *allocate_2;
    this->team_count = 2;
    allocate_2 = (char *)allocate(12);
    this->entrants = (EntrantList *)allocate_2;
    if (allocate_2 == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(asia_super_cup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 192);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return -1;
    }
    this->entrants->club = get_latest_placed_club(&competitions[ASIAN_CHAMPIONS_CUP], 0);
    if (this->entrants->club == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(asia_super_cup_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 201);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    this->entrants->second_club = get_latest_placed_club(&competitions[ASIAN_CUP_WINNERS_CUP], 0);
    EntrantList *entrants = this->entrants;
    Club *second_club_2 = entrants->second_club;
    if (second_club_2 == 0) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(asia_super_cup_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 209);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (entrants->club == second_club_2) {
        this->entrants->club = get_latest_placed_club(&competitions[ASIAN_CHAMPIONS_CUP], 1);
    }
    this->entrants->seeding = 0;
    this->entrants->finishing_place = 0;
    this->entrants->second_seeding = 0;
    this->entrants->second_finishing_place = 0;
    return 1;
}

// fn_00410c50 exact
struct T {
    s32 create_table_entries();  // fn_00410a50
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void Cup::start_new_season_in_june()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *entrants;
    if (((DbFiles *)&game_date)->month_index() == 5) {
        entrants = (char *)this->entrants;
        this->is_season_recorded = 0;
        if (entrants != 0) {
            free_memory((s32)entrants);
            this->entrants = 0;
        }
        CupRound *round_table = this->round_table;
        if (round_table != 0) {
            free_memory((s32)round_table);
            this->round_table = 0;
        }
        if (this->round_ties != 0) {
            for (s32 index = 0; index < this->round_count; index++) {
                CupTie *round_ty = (CupTie *)((s32 *)this->round_ties)[index];
                if (round_ty != 0) {
                    free_memory((s32)round_ty);
                    ((s32 *)this->round_ties)[index] = 0;
                }
            }
            free_memory((s32)this->round_ties);
            this->round_ties = 0;
        }
        stats = this->statistics;
        if (stats != 0) {
            stats->close_stats_season(1);
        }
        this->season_year++;
        this->current_round = 0;
        *(s8 *)&this->table_entries = 0;
        if (((T *)this)->create_table_entries() < 0) {
            REPORT_ERROR(asia_super_cup_source, 287);
            return;
        }
        if (((V8c_0 *)this)->call() < 0) {
            REPORT_ERROR(asia_super_cup_source, 294);
            return;
        }
        if (((V94_1 *)this)->call() < 0) {
            REPORT_ERROR(asia_super_cup_source, 301);
            return;
        }
        advance_to_round(0);
        ((V5c_2 *)this)->call();
        return;
    }
}
