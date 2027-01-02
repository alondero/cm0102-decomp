// pol_second.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007cb190 exact
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));

u32 PolSecond::set_up_rules()
{
    u8 *self = (u8 *)this;
    VirtualTable *table = ((League *)self)->vtable;
    ((League *)self)->prize_pool = (char *)0x61a80;
    u32 result = ((V3c_0 *)self)->call(0xffffffffu, (void *)&((League *)self)->times_played, (void *)&((League *)self)->competition_name_id, 0);
    ((League *)self)->custom_row_compare = result;
    ((League *)self)->substitutes_named = 7;
    ((League *)self)->substitutes_allowed = 3;
    return 1;
}

// fn_007cb1d0 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct PolishSecondDivisionObject : LeagueObject {  // fn_007cb1d0_007cb410
    PolishSecondDivisionObject(s16, s32);
    virtual ~PolishSecondDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_pol_second();  // fn_007cc000
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_007cc1c0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_007cb4a0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_007cc490
    virtual void write_outcome_news_pol_super();  // fn_007cc680
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_007cc800
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_3_2();  // fn_007cbf40
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void run_promotion_chain();  // fn_00689c20
};
#pragma pack(pop)

PolishSecondDivisionObject::PolishSecondDivisionObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 31;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)1;
        self->child_stages = (char *)allocate(4);
        if (((PolSecond *)self)->set_up_rules_3() == 0) {
            REPORT_ERROR(pol_second_source, 72);
        } else {
            if (self->enter_division_clubs() == 0) {
                REPORT_ERROR(pol_second_source, 79);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(pol_second_source, 86);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(pol_second_source, 95);
                    } else {
                        stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = stats;
                        if (stats == 0) {
                            REPORT_ERROR(pol_second_source, 102);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_007cb3f0 exact
PolSecond *PolSecond::delete_this(u32 flags)
{
    PolSecond *self = this;
    self->destroy_simple_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_007cb410 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct SimpleLeagueBase : LeagueBase {  // fn_007cb410
    virtual ~SimpleLeagueBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_pol_second();  // fn_007cc000
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_007cc1c0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_007cb4a0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_007cc490
    virtual void write_outcome_news_pol_super();  // fn_007cc680
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_007cc800
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_3();  // fn_007cbf40
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void run_promotion_chain();  // fn_00689c20
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

SimpleLeagueBase::~SimpleLeagueBase()
{
    u8 *self = (u8 *)this;
    ((League *)self)->free_table(0);
    CompStats *pointer = (CompStats *)*(u32 *)(self + 186);
    if (pointer != 0) {
        free_memory((s32)pointer);
        *(u32 *)(self + 186) = 0;
    }
    pointer = (CompStats *)*(u32 *)(self + 8);
    if (pointer != 0) {
        ((T *)pointer)->destroy_competition_stats();
        delete_object((s32)pointer);
    }
}

// fn_007cb4a0 exact
CupRound *PolSecond::get_round_schedule(s8 stage, s32 round_count, s32 extra_count, s32 has_table)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        s32 total = 38;
        if (this->year != 2001) {
            total = 34;
        }
        if (has_table != 0) {
            *(s32 *)has_table = 1;
        }
        *(s16 *)round_count = total;
        *(s16 *)extra_count = 0;
        LeagueRound *rounds = (LeagueRound *)allocate((s16)total * 65);
        if (rounds == 0) {
            REPORT_ERROR(pol_second_source, 168);
        } else {
            set_round_date((s32)rounds, 0, 29, 6, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 1, 5, 7, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 2, 12, 7, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 3, 19, 7, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 4, 26, 7, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 4, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 5, 2, 8, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 6, 9, 8, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 6, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 7, 16, 8, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 7, 0, -1, -1, -1, 0);
            s32 round = 8;
            if ((s16)total == 38) {
                set_round_date((s32)rounds, 8, 20, 8, 0, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, 8, 0, -1, -1, -1, 0);
                round = 9;
            }
            set_round_date((s32)rounds, round, 30, 8, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            if ((s16)total == 38) {
                set_round_date((s32)rounds, round, 4, 9, 0, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
                round++;
            }
            set_round_date((s32)rounds, round, 14, 9, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            if ((s16)total == 38) {
                set_round_date((s32)rounds, round, 18, 9, 0, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
                round++;
            }
            set_round_date((s32)rounds, round, 21, 9, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 28, 9, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 4, 10, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 11, 10, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 18, 10, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 25, 10, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 19, 1, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            if ((s16)total == 38) {
                set_round_date((s32)rounds, round, 23, 1, 1, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
                round++;
            }
            set_round_date((s32)rounds, round, 26, 1, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 1, 2, 1, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 4, 2, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 11, 2, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 15, 2, 1, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 18, 2, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 25, 2, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 1, 3, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 8, 3, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 15, 3, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 22, 3, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 29, 3, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 6, 4, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 13, 4, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 20, 4, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 24, 4, 1, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            s32 last_round = round + 1;
            set_round_date((s32)rounds, last_round, 27, 4, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, last_round, 0, -1, -1, -1, 0);
            if ((s16)(last_round + 1) != (s16)total) {
                REPORT_ERROR(pol_second_source, 339);
            }
            return (CupRound *)rounds;
        }
    } else if (stage == 0) {
        if (has_table != 0) {
            *(s32 *)has_table = 0;
        }
        *(s16 *)round_count = 1;
        *(s16 *)extra_count = 0;
        CupRound *playoff = (CupRound *)allocate(104);
        if (playoff == 0) {
            REPORT_ERROR(pol_second_source, 357);
            return 0;
        }
        set_round_day((s32)playoff, 0, 28, 4, 1, 6, this->year);
        set_round_dates_with_time((s32)playoff, 0, 3, 5, 1, 5, 1, this->year, 0);
        playoff->fixture_round_number = 0;
        playoff->draw_rule_flags = 0;
        playoff->first_new_entrant = 0;
        playoff->match_prize_money = 0;
        playoff->winner_prize_money = 0;
        playoff->loser_prize_money = 0;
        playoff->round_name_id = 160;
        playoff->first_match_rule_flags = 512;
        playoff->fixture_priority = 5;
        playoff->team_count = 4;
        playoff->tie_count = 2;
        playoff->new_entrant_count = 4;
        playoff->match_rule_flags = 3;
        playoff->max_replays = 0;
        playoff->legs_per_tie = 2;
        playoff->replay_delay_days = 4;
        return playoff;
    }
    return 0;
}

// fn_007cbdf0 exact
u32 League::enter_division_clubs()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *table;
    s8 added = 0;
    s16 year = this->year;
    this->team_count = 20;
    this->matches_per_team = -1;
    if (year != 2001) {
        this->team_count = 18;
    }
    table = (char *)allocate(this->team_count * 59);
    s16 i = 0;
    this->table_entries = (LeagueTableEntry *)table;
    if (table == 0) {
        REPORT_ERROR(pol_second_source, 409);
        return 0;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && division->id == POLISH_SECOND_DIVISION) {
                set_table_entry(added++, club, 0, 0);
                if (added == this->team_count) {
                    break;
                }
            }
            i++;
            club++;
        } while (i < club_count);
    }
    if (added != this->team_count) {
        return 0;
    }
    this->prize_pool = get_prize_pool(0x4e20);
    this->prize_payout_mode = 1;
    return 1;
}

// fn_007cbf40 exact
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

s32 PolSecond::set_up_rules_3()
{
    s16 year = this->year;
    this->field_3c = 2;
    this->points_for_win = 3;
    this->points_for_draw = 1;
    this->field_c4 = 2;
    this->field_ab = 0;
    this->field_db = 0;
    this->field_42 = 1;
    this->sort_rules = 4;
    this->field_c6 = 1;
    this->field_c7 = 2;
    this->field_be = 2;
    this->field_bf = 2;
    this->field_c0 = 0;
    if (year == 2001) {
        this->field_c1 = 6;
    } else {
        this->field_c1 = 4;
    }
    s32 nation = POLISH_FIRST_DIVISION;
    this->field_1c = nation;
    this->field_52 = 0;
    this->field_4a = 3;
    this->field_d9 = 3;
    this->field_20 = -1;
    this->field_49 = 7;
    this->rounds = ((V3c_0 *)this)->call(-1, (s32)this + 169, (s32)this + 58, 0);
    return 1;
}

// fn_007cc000 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_pol_second()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixture_list;
    this->season_recorded = 0;
    free_table(0);
    fixture_list = (char *)this->fixture_list;
    if (fixture_list != 0) {
        free_memory((s32)fixture_list);
        this->fixture_list = 0;
    }
    stats = this->stats;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    for (s32 index = 0; index <= (s32)this->current_stage; index++) {
        League *child = (League *)((s32 *)this->child_stages)[index];
        if (child != 0) {
            ((V0_0 *)child)->call(1);
        }
    }
    this->year++;
    this->current_stage = (Club *)-1;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(pol_second_source, 516);
        return;
    }
    if (enter_division_clubs() == 0) {
        REPORT_ERROR(pol_second_source, 523);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(pol_second_source, 529);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(pol_second_source, 536);
        return;
    }
    ((V5c_2 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_007cc1c0 exact
SLOT(4, V10_0, s8, (s32, s32));
SLOT(37, V94_1, void, ());

void PolSecond::advance_stage()
{
    char unused[256];
    char unused_2[256];
    if (this->current_stage >= this->field_2c - 1) {
        REPORT_ERROR(pol_second_source, 564);
        return;
    }
    if (((V10_0 *)((s32 *)competition_objects)[POLISH_FIRST_DIVISION])->call(0, 1) != 0) {
        ((V94_1 *)*(s32 *)(*(s32 *)(((s32 *)competition_objects)[POLISH_FIRST_DIVISION] + 12) + 4))->call();
        s32 stage = this->current_stage += 1;
        if (stage == 0) {
            create_playoff();
        }
    }
}

// fn_007cc290 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

s32 PolSecond::create_playoff()
{
    u8 frame[4];
    s32 round_count;
    s32 stage_id;
    s32 result;
    s32 *teams;
    teams = (s32 *)allocate_zeroed(4, 4);
    s32 zero = 0;
    if (teams == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(pol_second_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 608);
            result = show_message(error_title, message_text, 0);
            left_button_down = zero;
        }
        return result;
    }
    for (s32 i = 0; i < this->team_count; i++) {
        if (*(s8 *)(this->table + i * 59 + 55) == 1) {
            if (*teams == 0) {
                *teams = *(s32 *)(this->table + i * 59);
            } else {
                teams[2] = *(s32 *)(this->table + i * 59);
            }
        }
    }
    WcAsiaLeague *other_league = (WcAsiaLeague *)*(s32 *)(*(s32 *)(((s32 *)competition_objects)[POLISH_FIRST_DIVISION] + 12) + 4);
    for (s32 j = 0; j < other_league->team_count; j++) {
        if (*(s8 *)((u32)other_league->get_team_entry(j) + 55) == 2) {
            if (teams[1] == 0) {
                teams[1] = (s32)other_league->get_team_entry(j)->club;
            } else {
                teams[3] = (s32)other_league->get_team_entry(j)->club;
            }
        }
    }
    s32 rounds = ((V3c_0 *)this)->call(0, (u32)&round_count, (u32)&stage_id, 0);
    zero = 0;
    *(s32 *)this->stages = (s32)new CupStageObject((s32)this, 4, (s32)teams, round_count, (s32)this->competition, rounds, this->year, 0, 1, stage_id, 20, 0, 0, 0, 0);
    free_memory((s32)teams);
    free_memory(rounds);
    if (*(s32 *)this->stages == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(pol_second_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 651);
            result = show_message(error_title, message_text, 0);
            left_button_down = zero;
        }
        return result;
    }
    result = ((Cup *)*(s32 *)this->stages)->advance_to_round(0);
    return result;
    return result;
}

// fn_007cc490 exact
s32 PolSecond::award_club_outcome(Club *club, s8 fate, s8 stage, s32 value, s32 value_2, s32 value_3)
{
    League *other_league = (League *)*(s32 *)(*(s32 *)(((s32 *)competition_objects)[POLISH_FIRST_DIVISION] + 12) + 4);
    if (stage == -1) {
        if (fate == 5) {
            staff_records->record_league_title(club, this->competition);
        } else {
            if (fate == 0) {
                staff_records->record_promotion(club, this->competition, 100);
                return 0;
            }
            if (fate == 1) {
                staff_records->add_club_achievement(club, this->competition, 0, 160, 40);
                return 0;
            }
            if (fate == 3) {
                staff_records->record_relegation(club, this->competition);
                return 0;
            }
        }
    } else {
        if (club->division->id == POLISH_SECOND_DIVISION) {
            for (s32 i = 0; i < this->team_count; i++) {
                if (*(s32 *)(this->table + i * 59) == (s32)club) {
                    if (fate == 1) {
                        staff_records->record_promotion(club, this->competition, 50);
                        *(s8 *)(i * 59 + this->table + 55) = 0;
                        return POLISH_SECOND_DIVISION;
                    }
                    *(s8 *)(this->table + i * 59 + 55) = -2;
                    return POLISH_SECOND_DIVISION;
                }
            }
        } else {
            for (s32 j = 0; j < other_league->team_count; j++) {
                if (other_league->table_entries[j].club == club) {
                    if (fate == 1) {
                        other_league->table_entries[j].outcome_status = -2;
                        return POLISH_FIRST_DIVISION;
                    }
                    staff_records->record_relegation(club, &competitions[POLISH_FIRST_DIVISION]);
                    other_league->table_entries[j].outcome_status = 3;
                    return POLISH_FIRST_DIVISION;
                }
            }
        }
    }
    return 0;
}
