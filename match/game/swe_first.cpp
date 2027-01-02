// swe_first.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0088e580 plays
char *SweFirst::set_club_status(Club *club, s8 stage, s8 named_subs, s8 used_subs, s8 extra_subs)
{
    char *rules;
    rules = this->statistics->find_club_record(club);
    if (stage < 7) {
        rules[116] = used_subs * 8 - 7;
        rules[115] = named_subs * 8 - 7;
        rules[117] = extra_subs * 8 - 7;
        return rules;
    }
    rules[115] = named_subs;
    rules[116] = used_subs;
    rules[117] = extra_subs;
    return rules;
}

// fn_0088e5e0 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct SwedishFirstDivisionObject : LeagueObject {  // fn_0088e5e0_0088e820
    SwedishFirstDivisionObject(s16, s32);
    virtual ~SwedishFirstDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_swe_first();  // fn_0088f150
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_0088f310
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0088e8e0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_0088f600
    virtual void write_outcome_news_swe_prm();  // fn_0088f7f0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_0088fa10
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_0088f090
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

SwedishFirstDivisionObject::SwedishFirstDivisionObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 28;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)1;
        self->child_stages = (char *)allocate(4);
        if (((SweFirst *)self)->set_up_rules() == 0) {
            REPORT_ERROR(swe_first_source, 74);
        } else {
            if (self->fill_entrant_clubs_swe_first() == 0) {
                REPORT_ERROR(swe_first_source, 81);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(swe_first_source, 88);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(swe_first_source, 95);
                    } else {
                        stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = stats;
                        if (stats == 0) {
                            REPORT_ERROR(swe_first_source, 102);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_0088e800 exact
SweFirst *SweFirst::delete_this(u32 flags)
{
    SweFirst *self = this;
    self->destroy();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0088e820 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct fn_0088e820 : LeagueBase {
    virtual ~fn_0088e820();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_swe_first();  // fn_0088f150
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_0088f310
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0088e8e0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_0088f600
    virtual void write_outcome_news_swe_prm();  // fn_0088f7f0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_0088fa10
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_0088f090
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

fn_0088e820::~fn_0088e820()
{
    League *self = (League *)this;
    char *released;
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
    free_memory((s32)self->child_stages);
    extra = self->stats;
    if (extra != 0) {
        ((T *)extra)->destroy_competition_stats();
        delete_object((s32)extra);
    }
}

// fn_0088e8e0 exact
ScheduledRound2 *SweFirst::get_round_schedule(s8 stage, s32 round_count, s32 name_id, s32 is_league)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage == -1) {
        value = 0;
        if (is_league != 0) {
            *(s32 *)is_league = 1;
        }
        *(s16 *)round_count = 30;
        *(s16 *)name_id = 0;
        ScheduledRound2 *league_rounds = (ScheduledRound2 *)allocate(1950);
        if (league_rounds == 0) {
            REPORT_ERROR(swe_first_source, 168);
            return 0;
        }
        set_round_date((s32)league_rounds, 0, 6, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 1, 13, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 2, 20, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 3, 27, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 4, 4, 4, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 4, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 5, 11, 4, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 5, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 6, 18, 4, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 6, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 7, 2, 5, 0, 1, 2, this->year, 0);
        set_round_draw((s32)league_rounds, 7, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 8, 7, 5, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 8, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 9, 15, 5, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 9, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 10, 22, 5, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 10, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 11, 29, 5, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 11, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 12, 19, 6, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 12, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 13, 2, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 13, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 14, 9, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 14, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 15, 16, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 15, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 16, 23, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 16, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 17, 26, 7, 0, 2, 2, this->year, 0);
        set_round_draw((s32)league_rounds, 17, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 18, 30, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 18, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 19, 13, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 19, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 20, 16, 8, 0, 2, 2, this->year, 0);
        set_round_draw((s32)league_rounds, 20, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 21, 20, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 21, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 22, 27, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 22, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 23, 30, 8, 0, 2, 2, this->year, 0);
        set_round_draw((s32)league_rounds, 23, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 24, 4, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 24, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 25, 18, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 25, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 26, 21, 9, 0, 2, 2, this->year, 0);
        set_round_draw((s32)league_rounds, 26, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 27, 25, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 27, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 28, 31, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 28, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 29, 8, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 29, 0, -1, -1, -1, 0);
        return league_rounds;
    }
    value = 0;
    if (stage == 0) {
        if (is_league != 0) {
            *(s32 *)is_league = 0;
        }
        *(s16 *)round_count = 1;
        *(s16 *)name_id = 0;
        ScheduledRound2 *playoff_round = (ScheduledRound2 *)allocate(104);
        if (playoff_round == 0) {
            REPORT_ERROR(swe_first_source, 278);
            return 0;
        }
        set_round_day((s32)playoff_round, 0, 9, 10, 0, 0, this->year);
        set_round_dates_with_time((s32)playoff_round, 0, 15, 10, 0, 6, 1, this->year, 0);
        playoff_round->team_count = 2;
        playoff_round->new_entrant_count = 2;
        playoff_round->legs_per_tie = 2;
        playoff_round->round_name_id = 160;
        playoff_round->fixture_round_number = 0;
        playoff_round->draw_rule_flags = 0;
        playoff_round->first_match_rule_flags = 0;
        playoff_round->fixture_priority = 5;
        playoff_round->tie_count = 1;
        playoff_round->match_rule_flags = 3;
        playoff_round->first_new_entrant = 0;
        playoff_round->max_replays = 0;
        playoff_round->replay_delay_days = 7;
        playoff_round->match_prize_money = 0;
        playoff_round->winner_prize_money = 0;
        playoff_round->loser_prize_money = 0;
        return playoff_round;
    }
    return 0;
}

// fn_0088ef90 exact
u32 League::fill_entrant_clubs_swe_first()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *entries;
    s8 count = 0;
    this->team_count = 16;
    entries = (char *)allocate(944);
    this->table_entries = (LeagueTableEntry4 *)entries;
    if (entries == 0) {
        REPORT_ERROR(swe_first_source, 324);
        return 0;
    }
    s16 index = 0;
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && division->id == SWEDISH_FIRST_DIVISION) {
                set_table_entry(count++, club, 0, 0);
                if (count == this->team_count) {
                    break;
                }
            }
            index++;
            club++;
        } while (index < club_count);
    }
    return count == this->team_count;
}

// fn_0088f090 exact
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));

u32 SweFirst::set_up_rules()
{
    void *self = (void *)this;
    u8 *p;
    u8 *vtable;
    u32 (__fastcall *slot)(void *, u32, u32, u32, u32);
    p = (u8 *)self;
    ((League *)p)->times_played = 2;
    p[0xc2] = 3;
    p[0xc3] = 1;
    p[0xc4] = 2;
    ((League *)p)->match_rule_flags = 0;
    ((League *)p)->field_db = 0;
    p[0x42] = 1;
    p[0xc5] = 1;
    p[0xc6] = 2;
    p[0xc7] = 0;
    p[0xbe] = 2;
    p[0xbf] = 1;
    p[0xc0] = 0;
    p[0xc1] = 3;
    u32 global_value = (u32)SWEDISH_PREMIER_DIVISION;
    ((League *)p)->higher_division_id = global_value;
    Competition *flag_owner = ((League *)p)->competition;
    Nation *nested = flag_owner->nation;
    u8 flags = nested->league_selected;
    if (flags & 4) {
        ((League *)p)->lower_division_id = (u32)SWEDISH_SECOND_DIVISION;
    } else {
        ((League *)p)->lower_division_id = 0xffffffffu;
    }
    p[0x4a] = 3;
    p[0x52] = 2;
    vtable = (u8 *)((League *)p)->vtable;
    p[0x49] = 5;
    slot = *(u32 (__fastcall **)(void *, u32, u32, u32, u32))(s32)(vtable + 60);
    LeagueFixtureDate *result = (LeagueFixtureDate *)((V3c_0 *)self)->call(0xffffffffu, (u32)&((League *)p)->round_count, (u32)&((League *)p)->competition_name_id, 0);
    ((League *)p)->fixture_list = result;
    return 1;
}

// fn_0088f150 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_swe_first()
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
        REPORT_ERROR(swe_first_source, 426);
        return;
    }
    if (fill_entrant_clubs_swe_first() == 0) {
        REPORT_ERROR(swe_first_source, 433);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(swe_first_source, 439);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(swe_first_source, 446);
        return;
    }
    ((V5c_2 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_0088f310 exact
SLOT(4, V10_0, s8, (s32, s32));
SLOT(37, V94_1, void, ());

void SweFirst::advance_stage()
{
    char unused[256];
    char unused_2[256];
    if (this->current_stage >= this->field_2c - 1) {
        REPORT_ERROR(swe_first_source, 474);
        return;
    }
    if (((V10_0 *)((s32 *)competition_objects)[SWEDISH_PREMIER_DIVISION])->call(0, 1) != 0) {
        ((V94_1 *)((s32 *)competition_objects)[SWEDISH_PREMIER_DIVISION])->call();
        s32 next_stage = this->current_stage += 1;
        if (next_stage == 0) {
            build_swe_first_playoff();
        }
    }
}

// fn_0088f3e0 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void SweFirst::build_swe_first_playoff()
{
    u8 frame[4];
    s32 round_count;
    s32 first_round_number;
    s32 *teams;
    s8 *status;
    teams = (s32 *)allocate(8);
    if (teams == 0) {
        REPORT_ERROR(swe_first_source, 518);
    } else {
        s32 team_count = this->team_count;
        s32 i = 0;
        if (team_count > 0) {
            s32 entries = this->table;
            status = (s8 *)(entries + 55);
            while (1) {
                if (*status != 1) {
                    i++;
                    status += 59;
                    if (i >= team_count) {
                        break;
                    }
                } else {
                    *teams = *(s32 *)(entries + i * 59);
                    break;
                }
            }
        }
        WcAsiaLeague *other_league = (WcAsiaLeague *)((s32 *)competition_objects)[SWEDISH_PREMIER_DIVISION];
        s32 j = 0;
        if (other_league->team_count > 0) {
            while (1) {
                if (*(s8 *)((u32)other_league->get_team_entry(j) + 55) != 2) {
                    j++;
                    if (j >= other_league->team_count) {
                        break;
                    }
                } else {
                    teams[1] = (s32)other_league->get_team_entry(j)->club;
                    break;
                }
            }
        }
        s32 fixtures = ((V3c_0 *)this)->call(0, (u32)&round_count, (u32)&first_round_number, 0);
        *(s32 *)this->stages = (s32)new CupStageObject((s32)this, 2, (s32)teams, round_count, (s32)this->competition, fixtures, this->year, 0, 1, first_round_number, 20, 0, 0, 0, 0);
        free_memory((s32)teams);
        free_memory(fixtures);
        ((Cup *)*(s32 *)this->stages)->advance_to_round(0);
        if (*(s32 *)this->stages == 0) {
            REPORT_ERROR(swe_first_source, 558);
        } else {
            this->current_stage = 0;
        }
    }
}

// fn_0088f600 exact
s32 SweFirst::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 value, s32 value_2, s32 value_3)
{
    Block146 *other_league = (Block146 *)((s32 *)competition_objects)[SWEDISH_PREMIER_DIVISION];
    if (stage == -1) {
        if (outcome == 5) {
            staff_records->record_league_title(club, this->competition);
        } else {
            if (outcome == 0) {
                staff_records->record_promotion(club, this->competition, 100);
                return 0;
            }
            if (outcome == 1) {
                staff_records->add_club_achievement(club, this->competition, 0, 160, 40);
                return 0;
            }
            if (outcome == 3) {
                staff_records->record_relegation(club, this->competition);
                return 0;
            }
        }
    } else {
        if (stage == 0) {
            if (club->division->id == SWEDISH_FIRST_DIVISION) {
                for (s32 i = 0; i < this->team_count; i++) {
                    if (*(s32 *)(this->table + i * 59) == (s32)club) {
                        if (outcome == 1) {
                            staff_records->record_promotion(club, this->competition, 50);
                            *(s8 *)(i * 59 + this->table + 55) = 0;
                            return SWEDISH_FIRST_DIVISION;
                        }
                        *(s8 *)(this->table + i * 59 + 55) = -2;
                        return SWEDISH_FIRST_DIVISION;
                    }
                }
            } else {
                for (s32 j = 0; j < other_league->team_count; j++) {
                    if (*(s32 *)(other_league->table + j * 59) == (s32)club) {
                        if (outcome == 1) {
                            *(s8 *)(other_league->table + j * 59 + 55) = -2;
                            return SWEDISH_PREMIER_DIVISION;
                        }
                        staff_records->record_relegation(club, &competitions[SWEDISH_PREMIER_DIVISION]);
                        *(s8 *)(j * 59 + other_league->table + 55) = 3;
                        return SWEDISH_PREMIER_DIVISION;
                    }
                }
            }
        }
    }
    return 0;
}
