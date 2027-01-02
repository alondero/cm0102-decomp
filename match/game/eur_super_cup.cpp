// eur_super_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00579fd0 exact
s32 EurSuperCup::count_club_loan(ClubTransferEntry *transfer)
{
    s32 club_id_2 = transfer->club_id;
    s32 club_address = (s32)clubs + club_id_2;
    s32 club_record = club_id_2 * 580 + club_address;
    s32 result = club_record;
    s32 club_nation = *(s32 *)(club_record + 83);
    if (club_nation != 0) {
        if (*(s32 *)club_nation == ENGLAND) {
            s32 result_2 = *(s32 *)result * 16 + (s32)all_transfers->club_transfer_table;
            *(s8 *)result_2 += 1;
            return result_2;
        }
    }
    return result;
}

// fn_0057a020 exact
void EurSuperCup::reset_loan_counts(s32 date)
{
    char text[8];
    Club *clubs_2;
    if (*(s16 *)date == (*((Date *)text)->set_date(20, 5, 1998, -1)).day) {
        clubs_2 = clubs;
        s32 count = 0;
        if (club_count > 0) {
            do {
                if (clubs_2->nation == this->field_a) {
                    *(s8 *)(clubs_2->id * 16 + (s32)all_transfers->club_transfer_table) = 0;
                }
                count++;
                clubs_2++;
            } while (count < club_count);
        }
    }
}

// fn_0057a090 exact
s8 BrazilRules::is_transfer_blocked(Person *person, MatchFixture *offer)
{
    Club *club;
    Club *disliked_club;
    Player *player;
    disliked_club = (Club *)offer->competition;
    if (disliked_club != 0) {
        s32 club_id_2 = disliked_club->id;
        if (club_id_2 == ENGLISH_FA_CUP || club_id_2 == ENGLISH_LEAGUE_CUP) {
            player = person->player;
            if (player != 0) {
                PlayerCompetitionTally *record = ((CompStats *)*(s32 *)(((s32 *)competition_objects)[club_id_2] + 8))->find_player_record(player);
                if (record != 0) {
                    club = person->club;
                    if (club != 0 && record->club_id != club->id) {
                        return 1;
                    }
                }
            }
        }
    }
    return get_signing_block_reason(person, offer);
}

// fn_0057a100 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct EuropeanSuperCupObject : CupObject {  // fn_0057a100_0057a2f0
    EuropeanSuperCupObject(u16, u32);
    virtual ~EuropeanSuperCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season_eur_super_cup();  // fn_0057a6d0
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
    virtual void get_round_schedule();  // fn_0057a3c0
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

EuropeanSuperCupObject::EuropeanSuperCupObject(u16 year, u32 competition)
    : CupObject()
{
    CupCompetitionBase *self = (CupCompetitionBase *)this;
    self->year = year;
    self->competition = competition;
    self->field_ab = 0;
    self->field_44 = -1;
    self->field_2c = 0;
    self->current_stage = 0xffffffffu;
    self->field_42 = 2;
    self->field_52 = 3;
    self->field_49 = 7;
    self->field_4a = 3;
    self->field_50 = 1;
    self->field_b1 = 0;
    if (((Cup *)self)->load_from_disk(1) != 0) {
        return;
    }
    if ((s32)((Cup *)self)->init_super_cup_teams() < 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(eur_super_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x3f);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->field_a3 = (CompStats *)((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3c, (s32)&self->stage_name_id, 0);
    if ((s32)((Cup *)self)->map_fixture_tree() < 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(eur_super_cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x4d);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    CompStats *value = (CompStats *)new CompetitionStatsObject((u32)self);
    self->statistics = value;
    if (value == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(eur_super_cup_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x54);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup *)self)->rank_teams();
    }
}

// fn_0057a2d0 exact
EurSuperCup *EurSuperCup::delete_this(u32 flags)
{
    EurSuperCup *self = this;
    self->destroy_bra_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0057a2f0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct BraCupBase : CupBase {  // fn_0057a2f0
    virtual ~BraCupBase();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season_eur_super_cup();  // fn_0057a6d0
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
    virtual void get_round_schedule();  // fn_0057a3c0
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

BraCupBase::~BraCupBase()
{
    Cup *self = (Cup *)this;
    char *child;
    u32 entrants_ptr = (u32)self->entrants;
    if (entrants_ptr != 0) {
        free_memory(entrants_ptr);
    }
    entrants_ptr = (u32)self->round_table;
    if (entrants_ptr != 0) {
        free_memory(entrants_ptr);
    }
    if (self->round_ties != 0) {
        for (s32 index = 0; index < self->round_count; index++) {
            entrants_ptr = ((u32 *)self->round_ties)[index];
            if (entrants_ptr != 0) {
                free_memory(entrants_ptr);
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

// fn_0057a3c0 exact
CupRound *EurSuperCup::get_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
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
            REPORT_ERROR(eur_super_cup_source, 152);
        } else {
            set_round_day((s32)rounds, 0, 4, 6, 0, 5, this->field_40);
            set_round_dates_with_time((s32)rounds, 0, 24, 7, 0, 4, 2, this->field_40, 0x8000);
            rounds->team_count = 2;
            rounds->new_entrant_count = 2;
            rounds->round_name_id = 0;
            rounds->fixture_round_number = 0;
            rounds->draw_rule_flags = 0;
            rounds->first_match_rule_flags = 131;
            rounds->fixture_priority = 8;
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

// fn_0057a500 exact
u32 Cup::init_super_cup_teams()
{
    char unused[256];
    char unused_2[256];
    char *allocate_2;
    this->team_count = 2;
    allocate_2 = (char *)allocate(12);
    this->entrants = (EntrantList *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(eur_super_cup_source, 193);
        return -1;
    }
    this->entrants->club = get_latest_placed_club(&competitions[EUROPEAN_CHAMPIONS_CUP], 0);
    if (this->entrants->club == 0) {
        REPORT_ERROR(eur_super_cup_source, 202);
        return 0;
    }
    if (this->season_year == 1999) {
        this->entrants->second_club = get_latest_placed_club(&competitions[EUROPEAN_CUP_WINNERS_CUP], 0);
    } else {
        this->entrants->second_club = get_latest_placed_club(&competitions[UEFA_CUP], 0);
    }
    EntrantList *entrants = this->entrants;
    if (entrants->second_club == 0) {
        REPORT_ERROR(eur_super_cup_source, 213);
        return 0;
    }
    entrants->seeding = 0;
    this->entrants->finishing_place = 0;
    this->entrants->second_seeding = 0;
    this->entrants->second_finishing_place = 0;
    return 1;
}

// fn_0057a6d0 exact
struct T {
    s32 init_super_cup_teams();  // fn_0057a500
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void Cup::start_new_season_eur_super_cup()
{
    char unused[256];
    char unused_2[256];
    CompStats *statistics;
    char *entrants;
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
    statistics = this->statistics;
    if (statistics != 0) {
        statistics->close_stats_season(1);
    }
    this->season_year++;
    this->current_round = 0;
    *(s8 *)&this->table_entries = 0;
    if (((T *)this)->init_super_cup_teams() < 0) {
        REPORT_ERROR(eur_super_cup_source, 280);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(eur_super_cup_source, 287);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(eur_super_cup_source, 294);
        return;
    }
    advance_to_round(0);
    ((V5c_2 *)this)->call();
}
