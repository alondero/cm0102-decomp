// bra_nat_first.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00429850 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct BrazilianFirstDivisionObject : LeagueObject {  // fn_00429850_00429a90
    BrazilianFirstDivisionObject(s16, s32);
    virtual ~BrazilianFirstDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_bra_nat_first();  // fn_0042a640
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_0042a950
    virtual void return_zero();  // fn_0048ce70
    virtual void notify_link_target();  // fn_00408eb0
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_00429b50
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_0042abc0
    virtual void write_outcome_news();  // fn_0042ac70
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_position_range();  // fn_0042d260
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_league_rules_2();  // fn_0042a5a0
    virtual void choose_winner();  // fn_0043c4a0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void link_state_competitions();  // fn_0042ae90
};
#pragma pack(pop)

BrazilianFirstDivisionObject::BrazilianFirstDivisionObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *new_stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 6;
    if (self->load_stored_league(1) == 0) {
        self->importance_rating = 10;
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)1;
        self->child_stages = (char *)allocate(4);
        if (((BraNatFirst *)self)->set_league_rules() == 0) {
            REPORT_ERROR(bra_nat_first_source, 86);
        } else {
            if (self->fill_entrant_clubs() == 0) {
                REPORT_ERROR(bra_nat_first_source, 93);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(bra_nat_first_source, 100);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(bra_nat_first_source, 109);
                    } else {
                        new_stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = new_stats;
                        if (new_stats == 0) {
                            REPORT_ERROR(bra_nat_first_source, 116);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_00429a70 exact
BraNatFirst *BraNatFirst::delete_self(u32 flags)
{
    BraNatFirst *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00429a90 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_00429a90
    virtual ~AfricanNationsBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_bra_nat_first();  // fn_0042a640
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_0042a950
    virtual void return_zero();  // fn_0048ce70
    virtual void notify_link_target();  // fn_00408eb0
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_00429b50
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_0042abc0
    virtual void write_outcome_news();  // fn_0042ac70
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_position_range();  // fn_0042d260
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_league_rules();  // fn_0042a5a0
    virtual void choose_winner();  // fn_0043c4a0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void link_state_competitions();  // fn_0042ae90
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

AfricanNationsBase::~AfricanNationsBase()
{
    League *self = (League *)this;
    char *released;
    char *array;
    CompStats *extra;
    void(__fastcall *slot)(u32, u32);
    self->free_table((NewsObject2 *)0u);
    released = (char *)self->fixture_list;
    if (released != 0) {
        free_memory((s32)released);
        self->fixture_list = 0;
    }
    for (s32 index = 0; index <= (s32)self->current_stage; index++) {
        League *element = (League *)((u32 *)self->child_stages)[(u32)index];
        if (element != 0) {
            VirtualTable *vtable = element->vtable;
            slot = (void (__fastcall *)(u32, u32))vtable->deleting_destructor;
            ((V0_0 *)element)->call(1u);
        }
    }
    array = self->child_stages;
    if (array != 0) {
        free_memory((s32)array);
        self->child_stages = 0;
    }
    extra = self->stats;
    if (extra != 0) {
        ((T *)extra)->destroy_competition_stats();
        delete_object((s32)extra);
    }
}

// fn_00429b50 exact
CupRound *BraNatFirst::build_round_schedule(s8 stage, s32 out_round_count, s32 out_schedule_id, s32 out_is_league)
{
    char unused[256];
    char unused_2[256];
    s32 zero_fill;
    if (stage == -1) {
        zero_fill = 0;
        if (out_is_league != 0) {
            *(s32 *)out_is_league = 1;
        }
        *(s16 *)out_round_count = 27;
        *(s16 *)out_schedule_id = 0;
        LeagueRound *rounds = (LeagueRound *)allocate(1755);
        if (rounds == 0) {
            REPORT_ERROR(bra_nat_first_source, 182);
            return 0;
        }
        set_round_date((s32)rounds, 0, 5, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 0, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 0, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 0, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 8, 7, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 12, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 2, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 2, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 2, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 3, 15, 7, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 4, 19, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 4, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 4, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 4, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 5, 26, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 5, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 5, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 5, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 6, 29, 7, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 6, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 7, 2, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 7, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 7, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 7, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 8, 5, 8, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 8, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 9, 9, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 9, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 9, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 9, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 10, 16, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 10, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 10, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 10, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 11, 19, 8, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 11, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 12, 23, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 12, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 12, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 12, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 13, 30, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 13, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 13, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 13, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 14, 3, 9, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 14, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 15, 7, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 15, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 15, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 15, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 16, 10, 9, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 17, 14, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 17, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 17, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 17, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 18, 21, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 18, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 18, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 18, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 19, 28, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 19, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 19, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 19, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 20, 4, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 20, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 20, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 20, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 21, 7, 10, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 22, 11, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 22, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 22, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 22, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 23, 14, 10, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 24, 18, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 24, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 24, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 24, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 25, 25, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 25, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 25, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 25, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 26, 2, 11, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 26, 0, -1, -1, -1, 0);
        return (CupRound *)rounds;
    }
    zero_fill = 0;
    if (stage == 0) {
        if (out_is_league != 0) {
            *(s32 *)out_is_league = 0;
        }
        *(s16 *)out_round_count = 2;
        *(s16 *)out_schedule_id = 0;
        CupRound *rounds_two = (CupRound *)allocate(208);
        if (rounds_two == 0) {
            REPORT_ERROR(bra_nat_first_source, 351);
            return 0;
        }
        set_round_day((s32)rounds_two, 0, 3, 11, 0, 0, this->year);
        set_round_dates_with_time((s32)rounds_two, 0, 5, 11, 0, 2, 2, this->year, 0);
        rounds_two->round_name_id = 130;
        rounds_two->fixture_round_number = 0;
        rounds_two->draw_rule_flags = 8;
        rounds_two->first_match_rule_flags = 512;
        rounds_two->fixture_priority = 5;
        rounds_two->team_count = 4;
        rounds_two->tie_count = 2;
        rounds_two->new_entrant_count = 4;
        rounds_two->match_rule_flags = 1;
        rounds_two->replay_rule_flags = 0;
        rounds_two->first_new_entrant = 0;
        rounds_two->max_replays = 0;
        rounds_two->legs_per_tie = 2;
        rounds_two->replay_delay_days = 4;
        rounds_two->match_prize_money = 0;
        rounds_two->winner_prize_money = 0;
        rounds_two->loser_prize_money = 0;
        set_round_day((s32)rounds_two, 1, 6, 11, 0, 3, this->year);
        set_round_dates_with_time((s32)rounds_two, 1, 12, 11, 0, 2, 2, this->year, 0);
        rounds_two[1].round_name_id = 150;
        rounds_two[1].fixture_round_number = 1;
        rounds_two[1].draw_rule_flags = 8;
        rounds_two[1].first_match_rule_flags = 512;
        rounds_two[1].fixture_priority = 5;
        rounds_two[1].team_count = 2;
        rounds_two[1].tie_count = 1;
        rounds_two[1].new_entrant_count = 0;
        rounds_two[1].match_rule_flags = 1;
        rounds_two[1].replay_rule_flags = 0;
        rounds_two[1].first_new_entrant = 0;
        rounds_two[1].max_replays = 0;
        rounds_two[1].legs_per_tie = 2;
        rounds_two[1].replay_delay_days = 4;
        rounds_two[1].match_prize_money = 0;
        rounds_two[1].winner_prize_money = 0xf4240;
        rounds_two[1].loser_prize_money = 0;
        return rounds_two;
    }
    return 0;
}

// fn_0042a480 exact
u32 League::fill_entrant_clubs()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *entries;
    s8 count = 0;
    this->team_count = 28;
    entries = (char *)allocate(1652);
    this->table_entries = (LeagueTableEntry *)entries;
    if (entries == 0) {
        REPORT_ERROR(bra_nat_first_source, 417);
        return 0;
    }
    club = clubs;
    for (s16 index = 0; index < club_count; index = index + 1, club = club + 1) {
        division = club->division;
        if (division != 0 && division->id == BRAZILIAN_NATIONAL_FIRST_DIVISION) {
            set_table_entry(count++, club, 0, 0);
            if (count == this->team_count) {
                break;
            }
        }
    }
    if (count != this->team_count) {
        return 0;
    }
    pay_each_club(0x249f0, 0);
    return 1;
}

// fn_0042a5a0 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 BraNatFirst::set_league_rules()
{
    void *self = (void *)this;
    u8 *base;
    u8 *vtable;
    base = (u8 *)self;
    ((League *)base)->times_played = 1;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc4] = 2;
    base[0x42] = 1;
    base[0xc5] = 3;
    base[0xc6] = 1;
    base[0xc7] = 0;
    base[0xbe] = 4;
    base[0xbf] = 0;
    base[0xc0] = 0;
    base[0xc1] = 4;
    ((League *)base)->higher_division_id = 0xffffffffu;
    ((League *)base)->lower_division_id = BRAZILIAN_NATIONAL_SECOND_DIVISION;
    base[0x4a] = 3;
    vtable = (u8 *)((League *)base)->vtable;
    ((League *)base)->table_rule_flags = 8;
    base[0x52] = 2;
    base[0x49] = 7;
    ((League *)base)->fixture_list = (LeagueRound *)((V3c_0 *)self)->call(-1, (void *)&((League *)base)->round_count, (void *)&((League *)base)->competition_name_id, 0);
    return 1;
}

// fn_0042a640 exact
SLOT(44, Vb0_0, void, (s32));
struct V0_1 {  virtual void call(s32); };
SLOT(35, V8c_2, s32, ());
SLOT(23, V5c_3, void, ());
SLOT(2, V8_4, void, ());

void League::start_new_season_bra_nat_first()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *schedule;
    this->season_recorded = 0;
    ((Vb0_0 *)this)->call(1);
    pick_national_qualifiers();
    promote_lower_clubs();
    swap_state_divisions();
    set_club_professional_status(1, 3, -3, 1);
    ((League *)((s32 *)competition_objects)[BRAZILIAN_NATIONAL_SECOND_DIVISION])->set_club_professional_status(1, 3, -3, 1);
    free_table(0);
    schedule = (char *)this->fixture_list;
    if (schedule != 0) {
        free_memory((s32)schedule);
        this->fixture_list = 0;
    }
    stats = this->stats;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    for (s32 index = 0; index <= (s32)this->current_stage; index++) {
        League *stage = (League *)((s32 *)this->child_stages)[index];
        if (stage != 0) {
            ((V0_1 *)stage)->call(1);
        }
    }
    this->year++;
    this->current_stage = (Club *)-1;
    if (((V8c_2 *)this)->call() == 0) {
        REPORT_ERROR(bra_nat_first_source, 547);
        return;
    }
    if (fill_entrant_clubs() == 0) {
        REPORT_ERROR(bra_nat_first_source, 554);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(bra_nat_first_source, 560);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(bra_nat_first_source, 567);
        return;
    }
    ((V5c_3 *)this)->call();
    ((V8_4 *)((s32 *)competition_objects)[BRAZILIAN_NATIONAL_SECOND_DIVISION])->call();
    ((V8_4 *)((s32 *)competition_objects)[BRAZILIAN_NATIONAL_THIRD_DIVISION])->call();
    ((V8_4 *)((s32 *)competition_objects)[BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP])->call();
    ((V8_4 *)((s32 *)competition_objects)[BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP])->call();
    ((V8_4 *)((s32 *)competition_objects)[BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP])->call();
    ((V8_4 *)((s32 *)competition_objects)[BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP])->call();
    ((V8_4 *)((s32 *)competition_objects)[BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP])->call();
    ((V8_4 *)((s32 *)competition_objects)[BRAZILIAN_NORTH_STATE_CHAMPIONSHIP])->call();
    ((V8_4 *)((s32 *)competition_objects)[BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP])->call();
    ((V8_4 *)((s32 *)competition_objects)[BRAZILIAN_PARANA_STATE_CHAMPIONSHIP])->call();
    ((V8_4 *)((s32 *)competition_objects)[BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP])->call();
    ((V8_4 *)((s32 *)competition_objects)[BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP])->call();
    ((V8_4 *)((s32 *)competition_objects)[BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP])->call();
    ((V8_4 *)((s32 *)competition_objects)[BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP])->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_0042a950 exact
void BraNatFirst::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(bra_nat_first_source, 612);
        return;
    }
    s32 next_stage = current_stage + 1;
    this->current_stage = next_stage;
    if (next_stage == 0) {
        start_playoff_cup();
    }
}

// fn_0042a9e0 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void BraNatFirst::start_playoff_cup()
{
    u8 frame__4[4];
    u8 frame__0[4];
    s32 *entrants;
    Cup *cup;
    entrants = (s32 *)allocate(16);
    if (entrants == 0) {
        REPORT_ERROR(bra_nat_first_source, 646);
    } else {
        *entrants = *(s32 *)this->table;
        entrants[1] = *(s32 *)(this->table + 177);
        entrants[2] = *(s32 *)(this->table + 59);
        entrants[3] = *(s32 *)(this->table + 118);
        s32 schedule = ((V3c_0 *)this)->call(0, (u32)&frame__0, (u32)&frame__4, 0);
        *(s32 *)this->field_c = (s32)new CupStageObject((s32)this, 4, (s32)entrants, *(s32 *)&frame__0, this->field_4, schedule, this->year, 0, 1, *(s32 *)&frame__4, 20, 0, 0, 0, 0);
        free_memory(schedule);
        cup = (Cup *)*(s32 *)this->field_c;
        if (cup == 0) {
            REPORT_ERROR(bra_nat_first_source, 669);
            free_memory((s32)entrants);
        } else {
            cup->advance_to_round(0);
            free_memory((s32)entrants);
            this->current_stage = 0;
        }
    }
}

// fn_0042abc0 exact
s32 League::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 extra_one, s32 extra_two, s32 extra_three)
{
    char *entry;
    if (stage == -1) {
        if (outcome == 6) {
            staff_records->add_club_achievement(club, this->competition, 1052, 0, 40);
            return 0;
        }
        if (outcome == 3) {
            staff_records->record_relegation(club, this->competition);
            return 0;
        }
    } else {
        if (stage == 0) {
            if (outcome == 1) {
                entry = find_table_row(club, 0);
                staff_records->record_league_title(club, this->competition);
                entry[55] = 5;
                return 0;
            }
            if (outcome == 2 || outcome == -1) {
                *(find_table_row(club, 0) + 55) = -2;
            }
        }
    }
    return 0;
}

// fn_0042ac70 plays
s8 ArgSecond::write_outcome_news(s32 club_index, s32 outcome, s8 stage, s32 extra_one, s32 extra_two, s32 extra_three, s32 extra_four, s32 extra_five, s32 long_form, CompText *news)
{
    if (stage == -1) {
        if ((s8)outcome == 6) {
            if (long_form != 0) {
                format_text(text_buffer, arg_second_write_outcome_news_text_1, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
            } else {
                format_text(text_buffer, arg_second_write_outcome_news_text_2, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
            }
        } else {
            return (s32)format_league_fate_news(club_index, outcome, -1, extra_one, extra_two, extra_three, 0, extra_five, long_form, news);
        }
    } else if (stage == 0) {
        if (long_form != 0) {
            return (s32)format_league_fate_news(club_index, outcome, 0, extra_one, extra_two, extra_three, 0, extra_five, long_form, news);
        }
        if ((s8)outcome == 1) {
            format_text(text_buffer, arg_second_write_outcome_news_text_3, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
        } else if ((s8)outcome == 2) {
            format_text(text_buffer, arg_second_write_outcome_news_text_4, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
        } else {
            return (s32)format_league_fate_news(club_index, outcome, 0, extra_one, extra_two, extra_three, 0, 0, 0, news);
        }
    } else {
        return stage;
    }
    news->set_text(text_buffer);
    news->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
    return (s32)news->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
}

// fn_0042ae90 exact
SLOT(41, Va4_0, void, ());

void League::link_state_competitions(s32 option)
{
    ((Va4_0 *)((s32 *)competition_objects)[BRAZILIAN_NATIONAL_FIRST_DIVISION])->call();
    ((Va4_0 *)((s32 *)competition_objects)[BRAZILIAN_NATIONAL_SECOND_DIVISION])->call();
    ((Va4_0 *)((s32 *)competition_objects)[BRAZILIAN_NATIONAL_THIRD_DIVISION])->call();
    ((Va4_0 *)*(s32 *)*(s32 *)(((s32 *)competition_objects)[BRAZILIAN_NATIONAL_THIRD_DIVISION] + 12))->call();
    ((Va4_0 *)*(s32 *)(*(s32 *)(((s32 *)competition_objects)[BRAZILIAN_NATIONAL_THIRD_DIVISION] + 12) + 4))->call();
    ((Va4_0 *)*(s32 *)(*(s32 *)(((s32 *)competition_objects)[BRAZILIAN_NATIONAL_THIRD_DIVISION] + 12) + 8))->call();
    ((Va4_0 *)*(s32 *)(*(s32 *)(((s32 *)competition_objects)[BRAZILIAN_NATIONAL_THIRD_DIVISION] + 12) + 12))->call();
    ((Va4_0 *)*(s32 *)(*(s32 *)(((s32 *)competition_objects)[BRAZILIAN_NATIONAL_THIRD_DIVISION] + 12) + 16))->call();
    ((Va4_0 *)*(s32 *)(*(s32 *)(((s32 *)competition_objects)[BRAZILIAN_NATIONAL_THIRD_DIVISION] + 12) + 20))->call();
    ((Va4_0 *)*(s32 *)(*(s32 *)(((s32 *)competition_objects)[BRAZILIAN_NATIONAL_THIRD_DIVISION] + 12) + 24))->call();
    swap_promoted_clubs((League *)((s32 *)competition_objects)[BRAZILIAN_NATIONAL_FIRST_DIVISION], (League *)((s32 *)competition_objects)[BRAZILIAN_NATIONAL_SECOND_DIVISION], 1, 1, -1, -1);
    swap_promoted_clubs((League *)((s32 *)competition_objects)[BRAZILIAN_NATIONAL_SECOND_DIVISION], (League *)((s32 *)competition_objects)[BRAZILIAN_NATIONAL_THIRD_DIVISION], 1, 1, -1, -1);
    swap_promoted_clubs((League *)((s32 *)competition_objects)[BRAZILIAN_NATIONAL_SECOND_DIVISION], (League *)*(s32 *)*(s32 *)(((s32 *)competition_objects)[BRAZILIAN_NATIONAL_THIRD_DIVISION] + 12), 1, 1, -1, -1);
    swap_promoted_clubs((League *)((s32 *)competition_objects)[BRAZILIAN_NATIONAL_SECOND_DIVISION], (League *)*(s32 *)(*(s32 *)(((s32 *)competition_objects)[BRAZILIAN_NATIONAL_THIRD_DIVISION] + 12) + 4), 1, 1, -1, -1);
    swap_promoted_clubs((League *)((s32 *)competition_objects)[BRAZILIAN_NATIONAL_SECOND_DIVISION], (League *)*(s32 *)(*(s32 *)(((s32 *)competition_objects)[BRAZILIAN_NATIONAL_THIRD_DIVISION] + 12) + 8), 1, 1, -1, -1);
    swap_promoted_clubs((League *)((s32 *)competition_objects)[BRAZILIAN_NATIONAL_SECOND_DIVISION], (League *)*(s32 *)(*(s32 *)(((s32 *)competition_objects)[BRAZILIAN_NATIONAL_THIRD_DIVISION] + 12) + 12), 1, 1, -1, -1);
    swap_promoted_clubs((League *)((s32 *)competition_objects)[BRAZILIAN_NATIONAL_SECOND_DIVISION], (League *)*(s32 *)(*(s32 *)(((s32 *)competition_objects)[BRAZILIAN_NATIONAL_THIRD_DIVISION] + 12) + 16), 1, 1, -1, -1);
    swap_promoted_clubs((League *)((s32 *)competition_objects)[BRAZILIAN_NATIONAL_SECOND_DIVISION], (League *)*(s32 *)(*(s32 *)(((s32 *)competition_objects)[BRAZILIAN_NATIONAL_THIRD_DIVISION] + 12) + 20), 1, 1, -1, -1);
    swap_promoted_clubs((League *)((s32 *)competition_objects)[BRAZILIAN_NATIONAL_SECOND_DIVISION], (League *)*(s32 *)(*(s32 *)(((s32 *)competition_objects)[BRAZILIAN_NATIONAL_THIRD_DIVISION] + 12) + 24), 1, 1, -1, -1);
}

// fn_0042b130 plays
#pragma pack(1)
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

void League::swap_state_divisions()
{
    struct Frame {
        u8 unused[4];
        s32 values[12];
        char text[47];
        s8 value;
        char text_2[12];
        u8 unused_2[512];
    } frame;
    Competition *state_competition;
    Club *vacancy_club;
    Club **club_2;
    Club *moving_club;
    Competition *old_reserve_division;
    Club *scanned_club;
    Competition *scanned_reserve_division;
    Competition **competition_2;
    Competition *competition_array;
    char *competition_object_array;
    competition_object_array = (char *)competition_objects;
    s32 rio_state_championship = BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP;
    frame.values[0] = ((s32 *)competition_object_array)[BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP];
    s32 minas_state_championship = BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP;
    frame.values[1] = ((s32 *)competition_object_array)[rio_state_championship];
    s32 parana_state_championship = BRAZILIAN_PARANA_STATE_CHAMPIONSHIP;
    frame.values[2] = ((s32 *)competition_object_array)[minas_state_championship];
    s32 reserve_club_count = 0;
    s32 central_state_championship = BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP;
    frame.values[3] = ((s32 *)competition_object_array)[parana_state_championship];
    s32 pernambuco_championship = BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP;
    frame.values[4] = ((s32 *)competition_object_array)[central_state_championship];
    s32 bahia_state_championship = BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP;
    frame.values[5] = ((s32 *)competition_object_array)[pernambuco_championship];
    s32 santa_catarina_championship = BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP;
    frame.values[6] = ((s32 *)competition_object_array)[bahia_state_championship];
    s32 goias_state_championship = BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP;
    frame.values[7] = ((s32 *)competition_object_array)[santa_catarina_championship];
    s32 north_state_championship = BRAZILIAN_NORTH_STATE_CHAMPIONSHIP;
    frame.values[8] = ((s32 *)competition_object_array)[goias_state_championship];
    s32 northeast_state_championship = BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP;
    frame.values[9] = ((s32 *)competition_object_array)[north_state_championship];
    s32 gaucho_state_championship = BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP;
    frame.values[10] = ((s32 *)competition_object_array)[northeast_state_championship];
    s32 sao_paulo_lower_division = BRAZILIAN_SAO_PAULO_LOWER_DIVISION;
    frame.values[11] = ((s32 *)competition_object_array)[gaucho_state_championship];
    competition_array = competitions;
    *(s32 *)frame.text = (s32)&competition_array[sao_paulo_lower_division];
    s32 minas_lower_division = BRAZILIAN_MINAS_GERAIS_LOWER_DIVISION;
    *(s32 *)&frame.text[4] = (s32)&competition_array[BRAZILIAN_RIO_DE_JANEIRO_LOWER_DIVISION];
    s32 parana_lower_division = BRAZILIAN_PARANA_LOWER_DIVISION;
    *(s32 *)&frame.text[8] = (s32)&competition_array[minas_lower_division];
    s32 central_lower_division = BRAZILIAN_CENTRAL_LOWER_DIVISION;
    *(s32 *)&frame.text[12] = (s32)&competition_array[parana_lower_division];
    s32 pernambuco_lower_division = BRAZILIAN_PERNAMBUCO_LOWER_DIVISION;
    *(s32 *)&frame.text[16] = (s32)&competition_array[central_lower_division];
    s32 bahia_lower_division = BRAZILIAN_BAHIA_LOWER_DIVISION;
    *(s32 *)&frame.text[20] = (s32)&competition_array[pernambuco_lower_division];
    s32 catarina_lower_division = BRAZILIAN_SANTA_CATARINA_LOWER_DIVISION;
    *(s32 *)&frame.text[24] = (s32)&competition_array[bahia_lower_division];
    s32 goias_lower_division = BRAZILIAN_GOIAS_LOWER_DIVISION;
    *(s32 *)&frame.text[28] = (s32)&competition_array[catarina_lower_division];
    s32 north_lower_division = BRAZILIAN_NORTH_LOWER_DIVISION;
    *(s32 *)&frame.text[32] = (s32)&competition_array[goias_lower_division];
    s32 northeast_lower_division = BRAZILIAN_NORTHEAST_LOWER_DIVISION;
    *(s32 *)&frame.text[36] = (s32)&competition_array[north_lower_division];
    s32 gaucho_lower_division = BRAZILIAN_GAUCHO_LOWER_DIVISION;
    *(s32 *)&frame.text[40] = (s32)&competition_array[northeast_lower_division];
    s32 division_number = 0;
    *(s32 *)&frame.text[44] = (s32)&competition_array[gaucho_lower_division];
    s32 division_object_cursor = (u32)frame.values;
    do {
        division_number++;
        s32 next_object_cursor = division_object_cursor + 4;
        *(s8 *)((u32)&frame.value + division_number) = *(s8 *)(*(s32 *)division_object_cursor + 193);
        division_object_cursor = next_object_cursor;
    } while (division_number < 12);
    s32 reserve_clubs = allocate(800);
    if (reserve_clubs == 0) {
        REPORT_ERROR(bra_nat_first_source, 976);
        return;
    }
    scanned_club = clubs;
    for (s32 i = 0; i < club_count; i = i + 1, scanned_club = scanned_club + 1) {
        if ((s16)reserve_club_count >= 200) {
            break;
        }
        scanned_reserve_division = scanned_club->reserve_division;
        if (scanned_reserve_division != 0) {
            s32 search_number = 0;
            competition_2 = (Competition **)frame.text;
            while (search_number < 12) {
                if (*competition_2 == scanned_reserve_division) {
                    ((s32 *)reserve_clubs)[(s16)reserve_club_count++] = (s32)scanned_club;
                    break;
                }
                search_number++;
                competition_2++;
            }
        }
    }
    here::shuffle_top_clubs(reserve_clubs, reserve_club_count, 25);
    s32 clubs_left = (s16)reserve_club_count;
    if (clubs_left > 0) {
        club_2 = (Club **)reserve_clubs;
        do {
            moving_club = *club_2;
            s8 division_slot = 0;
            old_reserve_division = moving_club->reserve_division;
            while (division_slot < 12) {
                if ((s32)old_reserve_division == ((s32 *)frame.text)[division_slot]) {
                    break;
                }
                division_slot++;
            }
            s8 places_left = *(s8 *)((u32)frame.text_2 + division_slot);
            if (places_left > 0) {
                moving_club->reserve_division = (Competition *)*(s32 *)(frame.values[division_slot] + 4);
                vacancy_club = *club_2;
                if (vacancy_club->division != 0 && vacancy_club->manager == 0) {
                    manager_manager->open_manager_vacancy(vacancy_club, 0);
                }
                *(s8 *)((u32)frame.text_2 + division_slot) = places_left - 1;
            }
            club_2++;
            clubs_left--;
        } while (clubs_left != 0);
    }
    for (s32 j = 0; j < 48; j += 4) {
        WcAsiaLeague *state_league = (WcAsiaLeague *)*(s32 *)((u32)frame.values + j);
        s32 team_count_2 = state_league->team_count;
        s32 table_position = team_count_2 - *(s8 *)((s32)state_league + 193);
        if (table_position < team_count_2) {
            Competition *lower_division = (Competition *)*(s32 *)((u32)frame.text + j);
            do {
                state_league->get_team_entry(table_position)->club->reserve_division = lower_division;
                if (is_in_running_competition(state_league->get_team_entry(table_position)->club) == 0 && is_managed_by_human(state_league->get_team_entry(table_position)->club, 1, 1, 0, 0) != 0) {
                    manager_manager->remove_manager(state_league->get_team_entry(table_position)->club, 1, 7, 0);
                }
                state_competition = state_league->competition;
                contract_manager_2->activate_release_clauses(state_league->get_team_entry(table_position)->club, state_competition);
                table_position++;
            } while (table_position < state_league->team_count);
        }
    }
    free_memory(reserve_clubs);
}

// fn_0042b520 exact
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

void League::promote_lower_clubs()
{
    char unused[256];
    char unused_2[256];
    WcAsiaLeague *stage;
    WcAsiaLeague *wc_asia_league;
    Club *club;
    Club **club_2;
    Club *club_3;
    Nation *nation;
    s32 count = 0;
    wc_asia_league = (WcAsiaLeague *)((s32 *)competition_objects)[BRAZILIAN_NATIONAL_THIRD_DIVISION];
    s32 candidates = allocate(640);
    if (candidates == 0) {
        REPORT_ERROR(bra_nat_first_source, 1082);
        return;
    }
    club_3 = clubs;
    for (s32 index = 0; index < club_count - nation_count * 2; index = index + 1, club_3 = club_3 + 1) {
        if ((s16)count >= 160) {
            break;
        }
        nation = club_3->nation;
        if (nation != 0 && club_3->division == 0 && nation->id == BRAZIL) {
            ((s32 *)candidates)[(s16)count++] = (s32)club_3;
        }
    }
    if ((s16)count < 16) {
        free_memory(candidates);
        return;
    }
    here::shuffle_top_clubs(candidates, count, 16);
    club_2 = (Club **)candidates;
    for (s32 left = 16; left != 0; left--) {
        (*club_2)->division = &competitions[BRAZILIAN_NATIONAL_THIRD_DIVISION];
        club = *club_2;
        if (club->reserve_division != 0 && club->manager == 0) {
            manager_manager->open_manager_vacancy(club, 0);
        }
        club_2++;
    }
    for (s8 i = -1; i < 7; i++) {
        if (i == -1) {
            stage = wc_asia_league;
        } else {
            stage = (WcAsiaLeague *)((s32 *)wc_asia_league->stages)[i];
        }
        for (s32 j = 0; j < stage->team_count; j++) {
            if (*(s8 *)((u32)stage->get_team_entry(j) + 55) == 3) {
                stage->get_team_entry(j)->club->division = 0;
                if (is_in_running_competition(stage->get_team_entry(j)->club) == 0 && is_managed_by_human(stage->get_team_entry(j)->club, 1, 1, 0, 0) != 0) {
                    manager_manager->remove_manager(stage->get_team_entry(j)->club, 1, 7, 0);
                }
                contract_manager_2->activate_release_clauses(stage->get_team_entry(j)->club, stage->competition);
            }
        }
    }
    free_memory(candidates);
}

// fn_0042b760 plays
#pragma pack(1)

void League::pick_national_qualifiers()
{
    struct Frame {
        char text[12];
        char text_c[12];
        s32 values[4];
        s32 values_2[12];
    } frame;
    s8 next_pass;
    s32 pass;
    s16 slot;
    s16 next_slot;
    s16 count;
    s32 count_2;
    s8 league_index;
    s8 league_pick_count;
    Club *club;
    s32 league;
    s32 *pointer;
    s32 brazilian_cup_id;
    char *text_2;
    s16 count_3;
    s32 entry_records;
    s8 count_4;
    s32 main_league;
    s8 i;
    Club *league_club;
    s8 count_5;
    s16 count_6;
    s32 entry_records_2;
    Club *league_club_2;
    WcAsiaLeague *asia_league;
    s8 count_7;
    s16 count_8;
    s8 count_9;
    Club *team_entry;
    WcAsiaLeague *asia_league_2;
    s8 count_10;
    s16 count_11;
    s8 count_12;
    Club *team_entry_2;
    WcAsiaLeague *asia_league_3;
    s8 count_13;
    s16 count_14;
    s8 count_15;
    Club *team_entry_3;
    Competition *competition;
    Club *latest_placed_club;
    Competition *competition_2;
    Club *latest_placed_club_2;
    Competition *competition_3;
    s32 north_state_league;
    s32 north_state_championship;
    s32 central_state_championship;
    s32 santa_catarina_championship;
    s32 northeast_state_championship;
    s32 bahia_state_championship;
    s32 pernambuco_championship;
    s32 goias_state_championship;
    s32 gaucho_state_championship;
    s32 parana_state_championship;
    s32 minas_state_championship;
    s32 rio_state_championship;
    s32 sao_paulo_championship;
    text_2 = (char *)competition_objects;
    sao_paulo_championship = BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP;
    main_league = ((s32 *)text_2)[BRAZILIAN_NATIONAL_FIRST_DIVISION];
    frame.text_c[8] = 7;
    frame.text_c[10] = 7;
    frame.text_c[11] = 7;
    rio_state_championship = BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP;
    frame.values_2[0] = ((s32 *)text_2)[sao_paulo_championship];
    count_10 = 5;
    minas_state_championship = BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP;
    frame.values_2[1] = ((s32 *)text_2)[rio_state_championship];
    parana_state_championship = BRAZILIAN_PARANA_STATE_CHAMPIONSHIP;
    frame.values_2[2] = ((s32 *)text_2)[minas_state_championship];
    gaucho_state_championship = BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP;
    frame.values_2[3] = ((s32 *)text_2)[parana_state_championship];
    frame.text_c[0] = 5;
    goias_state_championship = BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP;
    frame.values_2[4] = ((s32 *)text_2)[gaucho_state_championship];
    frame.text_c[1] = 5;
    pernambuco_championship = BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP;
    frame.values_2[5] = ((s32 *)text_2)[goias_state_championship];
    frame.text_c[2] = 5;
    bahia_state_championship = BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP;
    frame.values_2[6] = ((s32 *)text_2)[pernambuco_championship];
    frame.text_c[3] = 5;
    northeast_state_championship = BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP;
    frame.values_2[7] = ((s32 *)text_2)[bahia_state_championship];
    frame.text_c[4] = 5;
    santa_catarina_championship = BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP;
    frame.values_2[8] = ((s32 *)text_2)[northeast_state_championship];
    frame.text_c[5] = 5;
    central_state_championship = BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP;
    frame.values_2[9] = ((s32 *)text_2)[santa_catarina_championship];
    frame.text_c[6] = 5;
    north_state_championship = BRAZILIAN_NORTH_STATE_CHAMPIONSHIP;
    frame.values_2[10] = ((s32 *)text_2)[central_state_championship];
    frame.text_c[7] = 5;
    north_state_league = ((s32 *)text_2)[north_state_championship];
    brazilian_cup_id = BRAZILIAN_CUP;
    frame.text_c[9] = 5;
    frame.text[0] = 0;
    pointer = (s32 *)((s32 *)text_2)[brazilian_cup_id];
    competition_3 = (Competition *)*(s32 *)(main_league + 4);
    frame.text[1] = 0;
    frame.text[2] = 0;
    frame.text[3] = 0;
    frame.text[4] = 0;
    frame.text[5] = 0;
    frame.text[6] = 0;
    frame.text[7] = 0;
    frame.text[8] = 0;
    frame.text[9] = 0;
    frame.text[10] = 0;
    frame.text[11] = 0;
    frame.values_2[11] = north_state_league;
    latest_placed_club_2 = get_latest_placed_club(competition_3, 0);
    competition_2 = (Competition *)*(s32 *)(main_league + 4);
    frame.values[0] = (s32)latest_placed_club_2;
    latest_placed_club = get_latest_placed_club(competition_2, 1);
    competition = (Competition *)pointer[1];
    frame.values[1] = (s32)latest_placed_club;
    frame.values[2] = (s32)get_latest_placed_club(competition, 0);
    frame.values[3] = (s32)get_latest_placed_club(&competitions[BRAZILIAN_CHAMPIONS_CUP], 0);
    count_13 = 0;
    count_2 = 70;
    while ((s16)count_2 >= 0) {
        if (count_13 >= 5) {
            break;
        }
        asia_league_3 = (WcAsiaLeague *)frame.values_2[count_13];
        count_14 = 0;
        if (asia_league_3->team_count > 0) {
            while (1) {
                team_entry_3 = asia_league_3->get_team_entry(count_14)->club;
                count_15 = 0;
                while (1) {
                    if (frame.values[count_15] != (s32)team_entry_3) {
                        count_15++;
                        if (count_15 >= 4) {
                            *(s32 *)(pointer[5] + (s16)count_2 * 6) = (s32)asia_league_3->get_team_entry(count_14)->club;
                            goto next_round;
                        }
                    } else {
                        break;
                    }
                }
                count_14++;
                if (count_14 >= asia_league_3->team_count) {
                    break;
                }
            }
        }
    next_round:;
        count_2--;
        count_13++;
    }
    count = count_2;
    slot = count_2;
    if ((s16)count_2 >= 0) {
        do {
            slot = count;
            if (count_10 >= 10) {
                break;
            }
            asia_league_2 = (WcAsiaLeague *)frame.values_2[count_10];
            count_11 = 0;
            if (asia_league_2->team_count > 0) {
                while (1) {
                    team_entry_2 = asia_league_2->get_team_entry(count_11)->club;
                    count_12 = 0;
                    while (1) {
                        if (frame.values[count_12] != (s32)team_entry_2) {
                            count_12++;
                            if (count_12 >= 4) {
                                *(s32 *)(pointer[5] + count * 6) = (s32)asia_league_2->get_team_entry(count_11)->club;
                                goto go_on;
                            }
                        } else {
                            break;
                        }
                    }
                    count_11++;
                    if (count_11 >= asia_league_2->team_count) {
                        break;
                    }
                }
            }
        go_on:;
            count--;
            count_10++;
            slot = count;
        } while (count >= 0);
    }
    count_7 = 10;
    if (slot >= 0) {
        do {
            if (count_7 >= 12) {
                break;
            }
            asia_league = (WcAsiaLeague *)frame.values_2[count_7];
            count_8 = 0;
            if (asia_league->team_count > 0) {
                while (1) {
                    team_entry = asia_league->get_team_entry(count_8)->club;
                    count_9 = 0;
                    while (1) {
                        if (frame.values[count_9] != (s32)team_entry) {
                            count_9++;
                            if (count_9 >= 4) {
                                *(s32 *)(pointer[5] + slot * 6) = (s32)asia_league->get_team_entry(count_8)->club;
                                goto next_round_2;
                            }
                        } else {
                            break;
                        }
                    }
                    count_8++;
                    if (count_8 >= asia_league->team_count) {
                        break;
                    }
                }
            }
        next_round_2:;
            slot--;
            count_7++;
        } while (slot >= 0);
    }
    for (i = 2; i < *(s16 *)(main_league + 62); i++) {
        if (slot < 0) {
            break;
        }
        count_6 = slot + 1;
        if (slot < 70) {
            entry_records_2 = pointer[5];
            league_club_2 = (Club *)*(s32 *)(i * 59 + *(s32 *)(main_league + 177));
            do {
                if ((s32)league_club_2 == *(s32 *)(entry_records_2 + count_6 * 6)) {
                    goto next_i;
                }
                count_6++;
            } while (count_6 < 71);
        }
        league_club = (Club *)*(s32 *)(i * 59 + *(s32 *)(main_league + 177));
        count_5 = 0;
        while (1) {
            if (frame.values[count_5] != (s32)league_club) {
                count_5++;
                if (count_5 >= 4) {
                    *(s32 *)(pointer[5] + slot-- * 6) = (s32)league_club;
                    break;
                }
            } else {
                break;
            }
        }
    next_i:;
    }
    pass = 1;
    while (1) {
        for (league_index = 0; league_index < 12; league_index++) {
            league_pick_count = *(s8 *)((u32)frame.text + league_index);
            if (league_pick_count < *(s8 *)((u32)frame.text_c + league_index)) {
                league = frame.values_2[league_index];
                if ((s8)pass < *(s16 *)(league + 62)) {
                    club = (Club *)*(s32 *)((s8)pass * 59 + *(s32 *)(league + 177));
                    count_4 = 0;
                    while (1) {
                        if (frame.values[count_4] != (s32)club) {
                            count_4++;
                            if (count_4 >= 4) {
                                count_3 = slot + 1;
                                if (slot < 70) {
                                    entry_records = pointer[5];
                                    do {
                                        if ((s32)club == *(s32 *)(entry_records + count_3 * 6)) {
                                            goto next_league_index;
                                        }
                                        count_3++;
                                    } while (count_3 < 71);
                                }
                                next_slot = slot - 1;
                                *(s32 *)(pointer[5] + slot * 6) = (s32)club;
                                if (next_slot >= 0) {
                                    *(s8 *)((u32)frame.text + league_index) = league_pick_count + 1;
                                    slot = next_slot;
                                    break;
                                }
                                return;
                            }
                        } else {
                            break;
                        }
                    }
                }
            }
        next_league_index:;
        }
        if (slot >= 0) {
            next_pass = pass + 1;
            pass = (u8)next_pass;
            if (next_pass < 10) {
                continue;
            }
        }
        return;
    }
}
