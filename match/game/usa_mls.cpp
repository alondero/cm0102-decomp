// usa_mls.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00906e10 exact
struct Words2 {
    u32 at[2];
};
namespace here {
    s8 find_nation_slot_key_nation(s32);  // fn_00669340
}

void NationAwards::update_usa_awards(Date *date)
{
    char text[8];
    char unused[8];
    *(Words2 *)text = *(Words2 *)&Date(25, 10, year_of(date), -1);
    if (*(Date *)text == *date) {
        award_top_three_managers(date, (MonthAward *)*(s32 *)(this->awards + 4), AMERICAN_MAJOR_LEAGUE);
        award_best_competition_players(AMERICAN_MAJOR_LEAGUE, date, (Club *)*(s32 *)(this->awards + 12), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(AMERICAN_MAJOR_LEAGUE, date, (Club *)*(s32 *)(this->awards + 16), -1, 6, 17, -1, -1, -1, -1);
        award_best_competition_players(AMERICAN_MAJOR_LEAGUE, date, (Club *)*(s32 *)(this->awards + 20), 21, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(AMERICAN_MAJOR_LEAGUE, date, (Club *)*(s32 *)(this->awards + 8), -1, 0, 2, -1, -1, -1, -1);
        award_league_team(AMERICAN_MAJOR_LEAGUE, (Club *)*(s32 *)(this->awards + 24));
    }
    s16 day = (*date).day;
    if (day == nation_award_days[here::find_nation_slot_key_nation((s32)this->nation)].award_day) {
        ((MonthAward *)*(s32 *)this->awards)->start_new_year(date->year);
    }
    update_month_ratings(date);
}

// fn_00906f60 exact
void UsaMls::reset_usa_monthly_award()
{
    ((MonthAward *)this->competition->id)->pick_month_winner((Nation *)*(s32 *)((s32)this + 10), -1);
}

// fn_00906f80 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct UsaMlsObject : LeagueObject {  // fn_00906f80_00907210
    UsaMlsObject(s16, s32);
    virtual ~UsaMlsObject();
    virtual void record_match_result_usa_mls();  // fn_009099d0
    virtual void start_new_season_usa_mls();  // fn_00908e00
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_00909400
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00401b90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_009072d0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00908200
    virtual void write_outcome_news();  // fn_00908360
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_00909bb0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_00909dd0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00908660
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void list_clubs();  // fn_00909a40
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void run_promotion_chain();  // fn_00689c20
};
#pragma pack(pop)

UsaMlsObject::UsaMlsObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    u8 frame[4];
    CompStats *stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 30;
    self->importance_rating = 10;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)4;
        self->child_stages = (char *)allocate(16);
        self->points_for_win = 3;
        self->points_for_draw = 1;
        self->match_rule_flags = 194;
        self->fixture_priority = 2;
        self->third_tie_break = 3;
        self->team_label_kind = 1;
        self->sort_rules = 1;
        self->second_tie_break = 2;
        self->fourth_tie_break = 0;
        self->top_zone_places = 1;
        self->second_zone_places = 0;
        self->lower_zone_places = 0;
        self->relegation_places = 0;
        self->higher_division_id = -1;
        self->lower_division_id = -1;
        self->table_rule_flags = 72;
        self->times_played = 4;
        self->matches_per_team = 32;
        if (self->set_up_teams_usa_mls() == 0) {
            REPORT_ERROR(usa_mls_source, 89);
            return;
        } else {
            if (self->create_usa_fixtures() == 0) {
                REPORT_ERROR(usa_mls_source, 95);
                return;
            } else {
                if (self->sort_table(0) == 0) {
                    REPORT_ERROR(usa_mls_source, 102);
                    return;
                } else {
                    stats = (CompStats *)new CompetitionStatsObject((s32)self);
                    self->stats = stats;
                    if (stats == 0) {
                        REPORT_ERROR(usa_mls_source, 109);
                        return;
                    } else {
                        ((UsaMls2 *)self)->rank_entrants();
                    }
                }
            }
        }
    }
}

// fn_009071f0 exact
UsaMls *UsaMls::delete_this(u32 flags)
{
    UsaMls *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00907210 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_00907210
    virtual ~AfricanNationsBase();
    virtual void record_match_result_usa_mls();  // fn_009099d0
    virtual void start_new_season_usa_mls();  // fn_00908e00
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_00909400
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00401b90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_009072d0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00908200
    virtual void write_outcome_news();  // fn_00908360
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_00909bb0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_00909dd0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00908660
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void list_clubs();  // fn_00909a40
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void run_promotion_chain();  // fn_00689c20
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

// fn_009072d0 exact
CupRound *UsaMls::get_round_schedule(s8 stage, s32 round_count, s32 extra_count, s32 out_flag)
{
    char unused[256];
    char unused_2[256];
    s32 zero;
    if (stage == -3) {
        zero = 0;
        if (out_flag != 0) {
            *(s32 *)out_flag = 1;
        }
        *(s16 *)round_count = 12;
        *(s16 *)extra_count = 0;
        LeagueRound *season_rounds = (LeagueRound *)allocate(780);
        if (season_rounds == 0) {
            REPORT_ERROR(usa_mls_source, 179);
            return 0;
        }
        set_round_date((s32)season_rounds, 0, 29, 2, 0, 5, 1, this->year, 0);
        set_round_draw((s32)season_rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)season_rounds, 1, 19, 3, 0, 5, 1, this->year, 0);
        set_round_draw((s32)season_rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)season_rounds, 2, 3, 4, 0, 5, 1, this->year, 0);
        set_round_draw((s32)season_rounds, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)season_rounds, 3, 17, 4, 0, 5, 1, this->year, 0);
        set_round_draw((s32)season_rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)season_rounds, 4, 31, 4, 0, 5, 1, this->year, 0);
        set_round_draw((s32)season_rounds, 4, 0, -1, -1, -1, 0);
        set_round_date((s32)season_rounds, 5, 10, 5, 0, 2, 2, this->year, 0);
        set_round_draw((s32)season_rounds, 5, 0, -1, -1, -1, 0);
        set_round_date((s32)season_rounds, 6, 21, 5, 0, 5, 1, this->year, 0);
        set_round_draw((s32)season_rounds, 6, 0, -1, -1, -1, 0);
        set_round_date((s32)season_rounds, 7, 12, 6, 0, 5, 1, this->year, 0);
        set_round_draw((s32)season_rounds, 7, 0, -1, -1, -1, 0);
        set_round_date((s32)season_rounds, 8, 2, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)season_rounds, 8, 0, -1, -1, -1, 0);
        set_round_date((s32)season_rounds, 9, 16, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)season_rounds, 9, 0, -1, -1, -1, 0);
        set_round_date((s32)season_rounds, 10, 20, 7, 0, 2, 1, this->year, 0);
        set_round_draw((s32)season_rounds, 10, 0, -1, -1, -1, 0);
        set_round_date((s32)season_rounds, 11, 30, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)season_rounds, 11, 0, -1, -1, -1, 0);
        return (CupRound *)season_rounds;
    }
    if (stage == -2) {
        zero = 0;
        if (out_flag != 0) {
            *(s32 *)out_flag = 1;
        }
        *(s16 *)round_count = 22;
        *(s16 *)extra_count = 0;
        LeagueRound *long_rounds = (LeagueRound *)allocate(1430);
        if (long_rounds == 0) {
            REPORT_ERROR(usa_mls_source, 235);
            return 0;
        }
        set_round_date((s32)long_rounds, 0, 22, 2, 0, 5, 1, this->year, 0);
        set_round_draw((s32)long_rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)long_rounds, 1, 5, 3, 0, 5, 1, this->year, 0);
        set_round_draw((s32)long_rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)long_rounds, 2, 12, 3, 0, 5, 1, this->year, 0);
        set_round_draw((s32)long_rounds, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)long_rounds, 3, 26, 3, 0, 5, 1, this->year, 0);
        set_round_draw((s32)long_rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)long_rounds, 4, 10, 4, 0, 5, 1, this->year, 0);
        set_round_draw((s32)long_rounds, 4, 0, -1, -1, -1, 0);
        set_round_date((s32)long_rounds, 5, 22, 4, 0, 2, 2, this->year, 0);
        set_round_draw((s32)long_rounds, 5, 0, -1, -1, -1, 0);
        set_round_date((s32)long_rounds, 6, 24, 4, 0, 5, 1, this->year, 0);
        set_round_draw((s32)long_rounds, 6, 0, -1, -1, -1, 0);
        set_round_date((s32)long_rounds, 7, 28, 4, 0, 2, 2, this->year, 0);
        set_round_draw((s32)long_rounds, 7, 0, -1, -1, -1, 0);
        set_round_date((s32)long_rounds, 8, 7, 5, 0, 5, 1, this->year, 0);
        set_round_draw((s32)long_rounds, 8, 0, -1, -1, -1, 0);
        set_round_date((s32)long_rounds, 9, 14, 5, 0, 5, 1, this->year, 0);
        set_round_draw((s32)long_rounds, 9, 0, -1, -1, -1, 0);
        set_round_date((s32)long_rounds, 10, 28, 5, 0, 5, 1, this->year, 0);
        set_round_draw((s32)long_rounds, 10, 0, -1, -1, -1, 0);
        set_round_date((s32)long_rounds, 11, 2, 6, 0, 2, 2, this->year, 0);
        set_round_draw((s32)long_rounds, 11, 0, -1, -1, -1, 0);
        set_round_date((s32)long_rounds, 12, 6, 6, 0, 5, 1, this->year, 0);
        set_round_draw((s32)long_rounds, 12, 0, -1, -1, -1, 0);
        set_round_date((s32)long_rounds, 13, 10, 6, 0, 2, 2, this->year, 0);
        set_round_draw((s32)long_rounds, 13, 0, -1, -1, -1, 0);
        set_round_date((s32)long_rounds, 14, 19, 6, 0, 5, 1, this->year, 0);
        set_round_draw((s32)long_rounds, 14, 0, -1, -1, -1, 0);
        set_round_date((s32)long_rounds, 15, 23, 6, 0, 2, 2, this->year, 0);
        set_round_draw((s32)long_rounds, 15, 0, -1, -1, -1, 0);
        set_round_date((s32)long_rounds, 16, 26, 6, 0, 5, 1, this->year, 0);
        set_round_draw((s32)long_rounds, 16, 0, -1, -1, -1, 0);
        set_round_date((s32)long_rounds, 17, 29, 6, 0, 2, 2, this->year, 0);
        set_round_draw((s32)long_rounds, 17, 0, -1, -1, -1, 0);
        set_round_date((s32)long_rounds, 18, 6, 7, 0, 2, 2, this->year, 0);
        set_round_draw((s32)long_rounds, 18, 0, -1, -1, -1, 0);
        set_round_date((s32)long_rounds, 19, 9, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)long_rounds, 19, 0, -1, -1, -1, 0);
        set_round_date((s32)long_rounds, 20, 23, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)long_rounds, 20, 0, -1, -1, -1, 0);
        set_round_date((s32)long_rounds, 21, 6, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)long_rounds, 21, 0, -1, -1, -1, 0);
        return (CupRound *)long_rounds;
    }
    if (stage == -1) {
        zero = 0;
        if (out_flag != 0) {
            *(s32 *)out_flag = 1;
        }
        *(s16 *)round_count = 32;
        *(s16 *)extra_count = 0;
        LeagueRound *rounds = (LeagueRound *)allocate(2080);
        if (rounds == 0) {
            REPORT_ERROR(usa_mls_source, 321);
            return 0;
        }
        set_round_date((s32)rounds, 0, 22, 2, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 29, 2, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 5, 3, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 3, 12, 3, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 4, 19, 3, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 4, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 5, 26, 3, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 6, 3, 4, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 6, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 7, 10, 4, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 7, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 8, 17, 4, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 8, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 9, 22, 4, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 9, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 10, 24, 4, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 10, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 11, 28, 4, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 11, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 12, 31, 4, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 12, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 13, 7, 5, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 13, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 14, 10, 5, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 14, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 15, 14, 5, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 15, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 16, 21, 5, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 17, 28, 5, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 18, 2, 6, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 19, 6, 6, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 20, 12, 6, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 21, 19, 6, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 22, 26, 6, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 22, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 23, 29, 6, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 24, 2, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 24, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 25, 6, 7, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 25, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 26, 9, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 26, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 27, 16, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 27, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 28, 20, 7, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 28, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 29, 23, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 29, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 30, 30, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 30, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 31, 6, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 31, 0, -1, -1, -1, 0);
        return (CupRound *)rounds;
    }
    if (stage == 2) {
        zero = 0;
        if (out_flag != 0) {
            *(s32 *)out_flag = 0;
        }
        *(s16 *)round_count = 2;
        *(s16 *)extra_count = 160;
        CupRound *playoff_rounds = (CupRound *)allocate(208);
        if (playoff_rounds == 0) {
            REPORT_ERROR(usa_mls_source, 438);
            return 0;
        }
        set_round_day((s32)playoff_rounds, 0, 7, 8, 0, 6, this->year);
        set_round_dates_with_time((s32)playoff_rounds, 0, 16, 8, 0, 5, 1, this->year, 0);
        playoff_rounds->round_name_id = 120;
        playoff_rounds->fixture_round_number = 0;
        playoff_rounds->draw_rule_flags = 0;
        playoff_rounds->first_match_rule_flags = 560;
        playoff_rounds->fixture_priority = 5;
        playoff_rounds->team_count = 8;
        playoff_rounds->tie_count = 4;
        playoff_rounds->new_entrant_count = 8;
        playoff_rounds->match_rule_flags = 48;
        playoff_rounds->replay_rule_flags = 32;
        playoff_rounds->first_new_entrant = 0;
        playoff_rounds->max_replays = 0;
        playoff_rounds->legs_per_tie = 2;
        playoff_rounds->replay_delay_days = 4;
        playoff_rounds->match_prize_money = 0;
        playoff_rounds->winner_prize_money = 0;
        playoff_rounds->loser_prize_money = 0;
        set_round_day((s32)playoff_rounds, 1, 21, 8, 0, 3, this->year);
        set_round_dates_with_time((s32)playoff_rounds, 1, 30, 8, 0, 5, 1, this->year, 0);
        playoff_rounds[1].round_name_id = 130;
        playoff_rounds[1].fixture_round_number = 1;
        playoff_rounds[1].draw_rule_flags = 0;
        playoff_rounds[1].first_match_rule_flags = 560;
        playoff_rounds[1].fixture_priority = 5;
        playoff_rounds[1].team_count = 4;
        playoff_rounds[1].tie_count = 2;
        playoff_rounds[1].new_entrant_count = 0;
        playoff_rounds[1].match_rule_flags = 48;
        playoff_rounds[1].replay_rule_flags = 32;
        playoff_rounds[1].first_new_entrant = 0;
        playoff_rounds[1].max_replays = 0;
        playoff_rounds[1].legs_per_tie = 2;
        playoff_rounds[1].replay_delay_days = 7;
        playoff_rounds[1].match_prize_money = 0;
        playoff_rounds[1].winner_prize_money = 0;
        playoff_rounds[1].loser_prize_money = 0;
        return playoff_rounds;
    }
    if (stage == 3) {
        zero = 0;
        if (out_flag != 0) {
            *(s32 *)out_flag = 0;
        }
        *(s16 *)round_count = 1;
        *(s16 *)extra_count = 1047;
        CupRound *final_round = (CupRound *)allocate(104);
        if (final_round == 0) {
            REPORT_ERROR(usa_mls_source, 498);
            return 0;
        }
        set_round_day((s32)final_round, 0, 8, 9, 0, 6, this->year);
        set_round_dates_with_time((s32)final_round, 0, 15, 9, 0, 6, 2, this->year, 4);
        final_round->team_count = 2;
        final_round->new_entrant_count = 2;
        final_round->round_name_id = 150;
        final_round->fixture_round_number = 0;
        final_round->draw_rule_flags = 0;
        final_round->first_match_rule_flags = 544;
        final_round->fixture_priority = 5;
        final_round->tie_count = 1;
        final_round->match_rule_flags = 0;
        final_round->first_new_entrant = 0;
        final_round->max_replays = 0;
        final_round->legs_per_tie = 1;
        final_round->replay_delay_days = 0;
        final_round->match_prize_money = 0;
        final_round->winner_prize_money = 0;
        final_round->loser_prize_money = 0;
        return final_round;
    }
    return 0;
}

// fn_00908200 exact
namespace here {
    s32 interpolate_percentage(s8, s8, s16, s16);  // fn_004bf850
}
void before() {}

s32 UsaMls::award_club_outcome(Club *club, s8 outcome, s8 stage, u32 value, u32 money, u32 value_2)
{
    UsaMls *self = this;
    u32 finish_code;
    if (stage < 2) {
        if (outcome == 6) {
            staff_records->add_club_achievement(club, self->competition, 160, 120, 40);
            return 0;
        }
        if (outcome == -2) {
            if (stage == -1) {
                finish_code = 1043;
            } else {
                finish_code = stage != 0 ? 1044 : 1147;
            }
            staff_records->record_yearly_award(club, self->competition, finish_code, 40);
            return -1;
        }
    } else if (stage < 3) {
        if (outcome == 1) {
            staff_records->add_club_achievement(club, self->competition, 1047, 150, 80);
            return 0;
        }
        if (outcome == 0) {
            staff_records->add_club_achievement(club, self->competition, *(s16 *)(money + 50), *(s16 *)(money + 48), (s8)here::interpolate_percentage(50, 70, *(s16 *)(money + 52), 2));
            return 0;
        }
        if (outcome == -1 || outcome == 2) {
            staff_records->record_monthly_award(club, self->competition, *(s16 *)(money + 50), *(s16 *)(money + 48), here::interpolate_percentage(50, 70, *(s16 *)(money + 52), 2));
            return 0;
        }
    } else if (outcome == 1) {
        staff_records->record_league_title(club, self->competition);
    }
    return 0;
}

// fn_00908360 plays
s8 UsaMls::write_outcome_news(s32 club_id, char *outcome, s8 stage, s16 extra_value, Fixture *value_five, s32 value_six, s32 value_seven, s32 value_eight, s32 full_text, CompText *text_out)
{
    s32 offset;
    if (stage < 2 && (s8)(s32)outcome == 6) {
        if (full_text != 0) {
            return format_qualification_news(club_id, extra_value, this->competition, 6, full_text, text_out);
        }
        offset = club_id * 581;
        format_text(text_buffer, usa_mls_write_outcome_news_text_1, ((Club *)(offset + (s32)clubs))->short_name_gender, ((Club *)(offset + (s32)clubs))->short_name_gender, &clubs->short_name[offset]);
        text_out->set_text(text_buffer);
        return (s32)text_out->add_replacement(&clubs->short_name[offset], 2005, (s32)&clubs->short_name[offset]);
    }
    if (stage == 2) {
        if (full_text != 0) {
            return (s32)format_cup_result_news((Club *)club_id, value_five, value_eight, (s32)outcome, value_six, text_out);
        }
        if ((s8)(s32)outcome == 1) {
            format_text(text_buffer, usa_mls_write_outcome_news_text_2, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_id].short_name, this->competition->short_name);
        } else {
            return (s32)format_league_result_news((Club *)club_id, value_five, outcome, text_out);
        }
    } else if (stage == 3) {
        if (full_text != 0) {
            return (s32)format_cup_result_news((Club *)club_id, value_five, value_eight, (s32)outcome, value_six, text_out);
        }
        if ((s8)(s32)outcome == 1) {
            format_text(text_buffer, usa_mls_write_outcome_news_text_3, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_id].short_name, this->competition->short_name);
        } else {
            return (s32)format_league_result_news((Club *)club_id, value_five, outcome, text_out);
        }
    } else {
        return (s32)outcome;
    }
    text_out->set_text(text_buffer);
    text_out->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
    return (s32)text_out->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
}

// fn_00908560 exact
u32 League::set_up_teams_usa_mls()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    char *list;
    this->team_count = 4;
    s16 team_count = 0;
    list = (char *)allocate(236);
    this->table_entries = (LeagueTableEntry *)list;
    if (list == 0) {
        REPORT_ERROR(usa_mls_source, 766);
        return 0;
    }
    club = clubs;
    for (s16 i = 0; i < club_count; i = i + 1, club = club + 1) {
        if (team_count >= this->team_count) {
            break;
        }
        if (club->division == this->competition && get_conference_code(club) == 1043) {
            set_table_entry((s8)team_count++, club, 0, 0);
        }
    }
    return team_count == this->team_count;
}

// fn_00908660 exact
s32 UsaMls::set_up_rules()
{
    this->points_for_win = 3;
    this->points_for_draw = 1;
    this->field_c4 = 2;
    this->field_c6 = 2;
    this->field_c8 = 0;
    this->field_bf = 0;
    this->field_c0 = 0;
    this->field_c1 = 0;
    this->field_ab = 194;
    this->field_42 = 1;
    this->sort_rules = 1;
    this->field_c7 = 3;
    this->field_be = 1;
    this->field_1c = -1;
    this->field_20 = -1;
    this->field_d9 = 72;
    this->field_3c = 4;
    this->matches_per_team = 32;
    return 1;
}

// fn_009086e0 plays alone
#include "game.h"
struct Bits0_4 {
    u8 field : 4;
};
struct Bits16_0_4 {
    u16 field : 4;
};
struct Bits16_4_4 {
    u16 before : 4;
    u16 field : 4;
};
struct Bits16_8_3 {
    u16 before : 8;
    u16 field : 3;
};
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
#pragma pack(1)
void before() {}

u32 League::create_usa_fixtures()
{
    struct Frame {
        char fixture[84];
        u8 unused[8];
        s32 values[4];
        s32 values_2[4];
        s32 values_3[4];
        s32 values_4[6];
        u8 unused_2[12];
    } frame;
    League *self = this;
    char *final_round_dates;
    s32 final_name_id_address;
    s32 zero;
    s32 rounds_total_address;
    s16 round_total;
    s16 round_index;
    s32 pairs_left;
    s32 round_offset;
    Club *away_club;
    Club *home_club;
    s32 club_offset;
    s32 western_stage;
    s32 *child_stage_list;
    s32 eastern_stage;
    s16 pattern_round_number;
    s8 *pairing_code;
    s32 *pattern_slot;
    s32 pattern_set;
    s8 pairing;
    Club *away_side;
    Club *home_side;
    s8 western_slot;
    s8 slot_sum;
    s8 current_rotation;
    s8 rotation;
    s16 rotation_round_number;
    s8 team_slot;
    s8 previous_eastern_slot;
    s8 eastern_slot;
    s32 eastern_slot_byte;
    s32 rotated_slot_bits;
    s32 western_slot_byte;
    s32 own_slot_byte;
    s8 *pairing_pattern;
    LeagueRound *round;
    s16 year;
    s32 dates_end_address;
    s32 date_count;
    s32 dates_end_step;
    char *new_round_dates;
    s8 league_group_index;
    s16 match_kind;
    s16 round_count;
    s32 name_id_address;
    s32 competition_id;
    Competition *competition;
    Club *swap_club;
    Club *swap_home_club;
    name_id_address = (s32)&self->competition_name_id;
    rounds_total_address = (s32)&self->round_count;
    frame.values_4[4] = (u32)usa_round_pattern_first_marked;
    frame.values_4[5] = (u32)usa_round_pattern_first_marked;
    frame.values[2] = (u32)usa_round_pattern_first_marked;
    frame.values[3] = (u32)usa_round_pattern_first_marked;
    frame.values_3[0] = (u32)usa_round_pattern_first_marked;
    frame.values_3[1] = (u32)usa_round_pattern_first_marked;
    frame.values_4[2] = (u32)usa_round_pattern_middle_marked;
    frame.values_4[3] = (u32)usa_round_pattern_middle_marked;
    frame.values_2[0] = (u32)usa_round_pattern_middle_marked;
    frame.values_2[1] = (u32)usa_round_pattern_middle_marked;
    frame.values_3[2] = (u32)usa_round_pattern_middle_marked;
    frame.values_3[3] = (u32)usa_round_pattern_middle_marked;
    frame.values_4[0] = (u32)usa_round_pattern_last_marked;
    frame.values_4[1] = (u32)usa_round_pattern_last_marked;
    frame.values[0] = (u32)usa_round_pattern_last_marked;
    frame.values[1] = (u32)usa_round_pattern_last_marked;
    frame.values_2[2] = (u32)usa_round_pattern_last_marked;
    frame.values_2[3] = (u32)usa_round_pattern_last_marked;
    self->fixture_list = (LeagueRound *)((V3c_0 *)self)->call(-3, rounds_total_address, name_id_address, 0);
    self->make_fixture_list();
    free_memory((s32)self->fixture_list);
    self->create_eastern_conference();
    self->create_western_conference();
    child_stage_list = (s32 *)self->child_stages;
    eastern_stage = *child_stage_list;
    western_stage = child_stage_list[1];
    new_round_dates = (char *)((V3c_0 *)self)->call(-2, rounds_total_address, name_id_address, 0);
    ((Bits16_0_4 *)(s32)&frame.fixture[77])->field = (s8)((Bits0_4 *)&self->substitutes_named)->field;
    ((Bits16_4_4 *)(s32)&frame.fixture[77])->field = (s8)((Bits0_4 *)&self->substitutes_allowed)->field;
    competition = self->competition;
    self->fixture_list = (LeagueRound *)new_round_dates;
    competition_id = competition->id;
    *(s32 *)&frame.fixture[20] = (s32)competition;
    round_count = *(s16 *)name_id_address;
    *(s32 *)frame.fixture = competition_id;
    year = self->year;
    *(s16 *)&frame.fixture[48] = 0;
    *(s16 *)&frame.fixture[44] = year;
    *(s16 *)&frame.fixture[50] = round_count;
    frame.fixture[58] = self->fixture_priority;
    *(s16 *)&frame.fixture[54] = self->field_db;
    match_kind = self->match_rule_flags;
    ((Bits16_8_3 *)(s32)&frame.fixture[77])->field = 0;
    *(s16 *)&frame.fixture[56] = match_kind;
    date_count = *(s16 *)rounds_total_address;
    league_group_index = self->group_index;
    frame.fixture[67] = -1;
    frame.fixture[66] = league_group_index;
    dates_end_step = (s32)new_round_dates + date_count * 64;
    frame.fixture[68] = -1;
    dates_end_address = dates_end_step + date_count;
    frame.fixture[69] = -1;
    frame.fixture[70] = -1;
    frame.fixture[71] = -1;
    frame.fixture[72] = -1;
    frame.fixture[73] = -1;
    frame.fixture[74] = -1;
    frame.fixture[75] = -1;
    frame.fixture[76] = -1;
    *(s32 *)&frame.fixture[8] = -1;
    frame.fixture[61] = 0;
    frame.fixture[62] = 0;
    frame.fixture[59] = -1;
    frame.fixture[64] = 1;
    frame.fixture[65] = 1;
    Date date(*(s16 *)(dates_end_address - 65), (s16)(*(s16 *)(dates_end_address - 63) + year));
    *(s16 *)&frame.fixture[38] = date.day;
    round_total = *(s16 *)rounds_total_address;
    zero = 0;
    round_index = 0;
    pattern_round_number = 0;
    rotation_round_number = 0;
    *(s16 *)&frame.fixture[36] = date.year;
    if (round_total > 0) {
        do {
            round_offset = round_index * 65;
            round = (LeagueRound *)((s32)self->fixture_list + round_offset);
            *(s16 *)&frame.fixture[40] = round->year_offset + self->year;
            *(s16 *)&frame.fixture[42] = round->day;
            frame.fixture[63] = round->time_of_day;
            *(s16 *)&frame.fixture[52] = round_index;
            frame.fixture[58] = round_index >= round_total - 3 ? 5 : 2;
            if (round_index != 2 && round_index != 5 && round_index != 8 && round_index != 12 && round_index != 15 && round_index != 18) {
                rotation = rotation_round_number % 4;
                if (rotation_round_number >= 4 && (rotation_round_number < 8 || rotation_round_number >= 12)) {
                    team_slot = 2;
                } else {
                    team_slot = 0;
                }
                pairing = 0;
                while (pairing < 6) {
                    if (pairing == 4) {
                        team_slot = previous_eastern_slot;
                    }
                    if (pairing != 0) {
                        team_slot++;
                    }
                    team_slot = team_slot % 4;
                    eastern_slot_byte = 255;
                    pairing_pattern = (s8 *)frame.values_4[pairing];
                    western_slot_byte = 255;
                    own_slot_byte = 255;
                    if (*pairing_pattern == 48) {
                        own_slot_byte = (u8)team_slot;
                        rotated_slot_bits = (s8)(team_slot + rotation) & 0x80000003u;
                        western_slot = rotated_slot_bits;
                        current_rotation = rotation;
                        if (rotated_slot_bits < 0) {
                            western_slot = (rotated_slot_bits - 1 | 252) + 1;
                            current_rotation = rotation;
                        }
                    } else {
                        current_rotation = rotation;
                        western_slot = team_slot;
                    }
                    if (pairing_pattern[1] == 48) {
                        eastern_slot_byte = (u8)western_slot;
                        if (pairing > 3) {
                            if (current_rotation % 2 == 0) {
                                slot_sum = team_slot + 2;
                            } else {
                                slot_sum = (pairing == 4 ? 3 : 1) + team_slot;
                            }
                        } else {
                            slot_sum = team_slot + current_rotation;
                        }
                        western_slot = slot_sum % 4;
                    }
                    if (pairing_pattern[2] == 48) {
                        western_slot_byte = (u8)western_slot;
                    } else {
                        western_slot = -1;
                    }
                    away_side = 0;
                    home_side = 0;
                    *(s32 *)&frame.fixture[32] = 0;
                    *(s32 *)&frame.fixture[28] = 0;
                    if ((s8)own_slot_byte != -1) {
                        home_side = self->table_entries[(s8)own_slot_byte].club;
                        *(s32 *)&frame.fixture[28] = (s32)home_side;
                    }
                    eastern_slot = eastern_slot_byte;
                    if (eastern_slot != -1) {
                        if (home_side != 0) {
                            away_side = (Club *)*(s32 *)(eastern_slot * 59 + *(s32 *)(eastern_stage + 177));
                            western_slot = western_slot_byte;
                            *(s32 *)&frame.fixture[32] = (s32)away_side;
                        } else {
                            home_side = (Club *)*(s32 *)(eastern_slot * 59 + *(s32 *)(eastern_stage + 177));
                            *(s32 *)&frame.fixture[28] = (s32)home_side;
                        }
                        previous_eastern_slot = eastern_slot;
                    }
                    if (western_slot != -1) {
                        if (home_side != 0) {
                            away_side = (Club *)*(s32 *)(western_slot * 59 + *(s32 *)(western_stage + 177));
                            *(s32 *)&frame.fixture[32] = (s32)away_side;
                        } else {
                            home_side = (Club *)*(s32 *)(western_slot * 59 + *(s32 *)(western_stage + 177));
                            *(s32 *)&frame.fixture[28] = (s32)home_side;
                        }
                    }
                    if (rotation_round_number % 2 != 0) {
                        *(s32 *)&frame.fixture[28] = (s32)away_side;
                        *(s32 *)&frame.fixture[32] = (s32)home_side;
                        swap_club = home_side;
                        home_side = away_side;
                        away_side = swap_club;
                    }
                    if (home_side != 0) {
                        *(s32 *)&frame.fixture[12] = home_side->id;
                    } else {
                        *(s32 *)&frame.fixture[12] = -1;
                    }
                    if (away_side != 0) {
                        *(s32 *)&frame.fixture[16] = away_side->id;
                    } else {
                        *(s32 *)&frame.fixture[16] = -1;
                    }
                    stadium_manager->assign_match_stadium(*(s32 *)((s32)self->fixture_list + round_offset + 61), (MatchFixture *)(u32)frame.fixture, self->host_stadium_id);
                    fixture_manager->schedule_fixture((MatchFixture *)frame.fixture, 1);
                    pairing++;
                }
                rotation_round_number++;
            } else {
                pattern_set = pattern_round_number % 3;
                if (pattern_set == 0) {
                    pattern_slot = frame.values;
                } else {
                    pattern_slot = frame.values_2;
                    if (pattern_set != 1) {
                        pattern_slot = frame.values_3;
                    }
                }
                club_offset = 0;
                for (pairs_left = 4; pairs_left != 0; pairs_left--) {
                    pairing_code = (s8 *)*pattern_slot;
                    away_club = 0;
                    home_club = 0;
                    *(s32 *)&frame.fixture[32] = 0;
                    *(s32 *)&frame.fixture[28] = 0;
                    if (*pairing_code == 48) {
                        home_club = ((LeagueTableEntry *)((s32)self->table_entries + club_offset))->club;
                        *(s32 *)&frame.fixture[28] = (s32)home_club;
                    }
                    if (pairing_code[1] == 48) {
                        if (home_club != 0) {
                            away_club = (Club *)*(s32 *)(*(s32 *)(eastern_stage + 177) + club_offset);
                            *(s32 *)&frame.fixture[32] = (s32)away_club;
                        } else {
                            home_club = (Club *)*(s32 *)(*(s32 *)(eastern_stage + 177) + club_offset);
                            *(s32 *)&frame.fixture[28] = (s32)home_club;
                        }
                    }
                    if (pairing_code[2] == 48) {
                        if (home_club != 0) {
                            away_club = (Club *)*(s32 *)(*(s32 *)(western_stage + 177) + club_offset);
                            *(s32 *)&frame.fixture[32] = (s32)away_club;
                        } else {
                            home_club = (Club *)*(s32 *)(*(s32 *)(western_stage + 177) + club_offset);
                            *(s32 *)&frame.fixture[28] = (s32)home_club;
                        }
                    }
                    if (pattern_round_number % 2 != 0) {
                        *(s32 *)&frame.fixture[28] = (s32)away_club;
                        *(s32 *)&frame.fixture[32] = (s32)home_club;
                        swap_home_club = home_club;
                        home_club = away_club;
                        away_club = swap_home_club;
                    }
                    if (home_club != 0) {
                        *(s32 *)&frame.fixture[12] = home_club->id;
                    } else {
                        *(s32 *)&frame.fixture[12] = -1;
                    }
                    if (away_club != 0) {
                        *(s32 *)&frame.fixture[16] = away_club->id;
                    } else {
                        *(s32 *)&frame.fixture[16] = -1;
                    }
                    stadium_manager->assign_match_stadium(*(s32 *)((s32)self->fixture_list + round_offset + 61), (MatchFixture *)(u32)frame.fixture, self->host_stadium_id);
                    fixture_manager->schedule_fixture((MatchFixture *)frame.fixture, 1);
                    pattern_slot++;
                    club_offset += 59;
                }
                pattern_round_number++;
            }
            round_total = self->round_count;
            rounds_total_address = (s32)&self->round_count;
            round_index++;
        } while (round_index < round_total);
        zero = 0;
    }
    free_memory((s32)self->fixture_list);
    final_name_id_address = (s32)&self->competition_name_id;
    final_round_dates = (char *)((V3c_0 *)self)->call(-1, rounds_total_address, final_name_id_address, zero);
    *(s16 *)final_name_id_address = 1043;
    self->fixture_list = (LeagueRound *)final_round_dates;
    return 1;
}

// fn_00908e00 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_usa_mls()
{
    char unused[256];
    char unused_2[256];
    CompStats *seeding;
    char *fixtures;
    this->season_recorded = 0;
    free_table(0);
    fixtures = (char *)this->fixture_list;
    if (fixtures != 0) {
        free_memory((s32)fixtures);
        this->fixture_list = 0;
    }
    for (s32 i = 0; i <= (s32)this->current_stage; i++) {
        League *group = (League *)((s32 *)this->child_stages)[i];
        if (group != 0) {
            ((V0_0 *)group)->call(1);
        }
    }
    seeding = this->stats;
    this->current_stage = (Club *)-1;
    if (seeding != 0) {
        seeding->close_stats_season(1);
    }
    this->year++;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(usa_mls_source, 1199);
        return;
    }
    if (set_up_teams_usa_mls() == 0) {
        REPORT_ERROR(usa_mls_source, 1206);
        return;
    }
    if (create_usa_fixtures() == 0) {
        REPORT_ERROR(usa_mls_source, 1212);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(usa_mls_source, 1219);
        return;
    }
    ((V5c_2 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_00908fc0 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, u16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void League::create_eastern_conference()
{
    u8 frame[4];
    s32 stage_name_id;
    s32 round_count;
    s32 i;
    Club *club;
    s32 zero = 0;
    s16 team_count = 0;
    s32 list = allocate(this->team_count * 4);
    if (list == 0) {
        REPORT_ERROR(usa_mls_source, 1254);
        return;
    }
    for (i = 0, club = clubs; i < club_count; i = i + 1, club = club + 1) {
        if (team_count >= this->team_count) {
            break;
        }
        if (club->division == this->competition && get_conference_code(club) == 1147) {
            ((s32 *)list)[team_count++] = (s32)club;
        }
    }
    s32 rounds = ((V3c_0 *)this)->call(-3, (u32)&round_count, (u32)&stage_name_id, 0);
    zero = 0;
    *(s32 *)this->child_stages = (s32)new LeagueStageObject((s32)this, this->team_count, list, this->times_played, (s32)this->competition, rounds, round_count, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (s32)&this->top_zone_places, this->year, 0, stage_name_id, this->importance_rating, 1, this->match_rule_flags, this->table_rule_flags, this->matches_per_team, 0, 2);
    free_memory(list);
    free_memory(rounds);
    s32 groups = (s32)this->child_stages;
    if (*(s32 *)groups == 0) {
        REPORT_ERROR(usa_mls_source, 1286);
        return;
    }
    this->current_stage = 0;
    *(s16 *)(*(s32 *)groups + 58) = 1147;
}

// fn_009091e0 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, u16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void League::create_western_conference()
{
    u8 frame[4];
    s32 stage_name_id;
    s32 round_count;
    s32 i;
    Club *club;
    s32 zero = 0;
    s16 team_count = 0;
    s32 list = allocate(this->team_count * 4);
    if (list == 0) {
        REPORT_ERROR(usa_mls_source, 1316);
        return;
    }
    for (i = 0, club = clubs; i < club_count; i = i + 1, club = club + 1) {
        if (team_count >= this->team_count) {
            break;
        }
        if (club->division == this->competition && get_conference_code(club) == 1044) {
            ((s32 *)list)[team_count++] = (s32)club;
        }
    }
    s32 rounds = ((V3c_0 *)this)->call(-3, (u32)&round_count, (u32)&stage_name_id, 0);
    zero = 0;
    *(s32 *)(this->child_stages + 4) = (s32)new LeagueStageObject((s32)this, this->team_count, list, this->times_played, (s32)this->competition, rounds, round_count, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (s32)&this->top_zone_places, this->year, 1, stage_name_id, this->importance_rating, 1, this->match_rule_flags, this->table_rule_flags, this->matches_per_team, 0, 2);
    free_memory(list);
    free_memory(rounds);
    s32 groups = (s32)this->child_stages;
    if (*(s32 *)(groups + 4) == 0) {
        REPORT_ERROR(usa_mls_source, 1348);
        return;
    }
    this->current_stage = (Club *)1;
    *(s16 *)(*(s32 *)(groups + 4) + 58) = 1044;
}

// fn_00909400 exact
void UsaMls::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 stage = this->current_stage;
    if (stage >= this->field_2c - 1) {
        REPORT_ERROR(usa_mls_source, 1371);
        return;
    }
    if (stage == 1) {
        this->current_stage = 2;
    } else {
        if (stage == 2) {
            this->current_stage = 3;
        }
    }
    s32 new_stage = this->current_stage;
    switch (new_stage) {
    case 3:
        create_mls_final();
        return;
    case 2:
        create_playoff_round();
        break;
    }
}

// fn_009094c0 plays
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}
void before() {}

void UsaMls::create_playoff_round()
{
    s32 whole_frame[280];
    u8 frame[4];
    Cup *playoff;
    Preferences *teams;
    s32 *group_list;
    group_list = (s32 *)this->stages;
    s32 first_group = *group_list;
    s32 second_group = group_list[1];
    teams = (Preferences *)allocate(32);
    if (teams == 0) {
        REPORT_ERROR(usa_mls_source, 1421);
    } else {
        s32 table = this->table;
        whole_frame[3] = *(s32 *)table;
        *(s16 *)*(u8 (*)[68])(s32)&whole_frame[4] = *(s16 *)(table + 25);
        *(s32 *)(*(u8 (*)[68])(s32)&whole_frame[4] + 2) = *(s32 *)*(s32 *)(first_group + 177);
        *(s16 *)(*(u8 (*)[68])(s32)&whole_frame[4] + 6) = *(s16 *)(*(s32 *)(first_group + 177) + 25);
        *(s32 *)(*(u8 (*)[68])(s32)&whole_frame[4] + 8) = *(s32 *)*(s32 *)(second_group + 177);
        *(s16 *)(*(u8 (*)[68])(s32)&whole_frame[4] + 12) = *(s16 *)(*(s32 *)(second_group + 177) + 25);
        here::sort_array((u32)&whole_frame[3], 3, 6, (u32)compare_squad_ratings);
        teams->favourite_clubs[0] = (Club *)whole_frame[3];
        teams->favourite_clubs[2] = (Club *)*(s32 *)(*(u8 (*)[68])(s32)&whole_frame[4] + 2);
        teams->disliked_clubs[1] = (Club *)*(s32 *)(*(u8 (*)[68])(s32)&whole_frame[4] + 8);
        s32 base = this->table;
        s8 i = 0;
        s32 source = base + 84;
        s32 offset = 59;
        s32 remaining = 3;
        while (1) {
            s32 next_offset = offset + 59;
            s32 first_slot = i * 6;
            *(s32 *)((u32)&whole_frame[3] + first_slot) = *(s32 *)(offset + base);
            *(s16 *)((u32)*(u8 (*)[68])(s32)&whole_frame[4] + first_slot) = *(s16 *)source;
            s32 second_slot = (s8)(i + 1) * 6;
            *(s32 *)((u32)&whole_frame[3] + second_slot) = *(s32 *)(*(s32 *)(first_group + 177) + next_offset - 59);
            *(s16 *)((u32)*(u8 (*)[68])(s32)&whole_frame[4] + second_slot) = *(s16 *)(*(s32 *)(first_group + 177) + next_offset - 34);
            s32 third_slot = (s8)(i + 2) * 6;
            i += 3;
            *(s32 *)((u32)&whole_frame[3] + third_slot) = *(s32 *)(*(s32 *)(second_group + 177) + next_offset - 59);
            *(s16 *)((u32)*(u8 (*)[68])(s32)&whole_frame[4] + third_slot) = *(s16 *)(*(s32 *)(second_group + 177) + next_offset - 34);
            source += 59;
            remaining--;
            if (remaining == 0) {
                break;
            }
            offset = next_offset;
        }
        here::sort_array((u32)&whole_frame[3], 9, 6, (u32)compare_squad_ratings);
        teams->favourite_staff[0] = (Person *)whole_frame[3];
        teams->disliked_clubs[2] = (Club *)*(s32 *)(*(u8 (*)[68])(s32)&whole_frame[4] + 2);
        teams->disliked_clubs[0] = (Club *)*(s32 *)(*(u8 (*)[68])(s32)&whole_frame[4] + 8);
        teams->favourite_clubs[1] = (Club *)*(s32 *)(*(u8 (*)[68])(s32)&whole_frame[4] + 14);
        teams->id = *(s32 *)(*(u8 (*)[68])(s32)&whole_frame[4] + 20);
        s32 rounds = ((V3c_0 *)this)->call(2, (u32)whole_frame, (u32)&whole_frame[2], 0);
        Cup *cup = (Cup *)new CupStageObject((s32)this, 8, (s32)teams, *whole_frame, (s32)this->competition, rounds, this->year, 2, 1, whole_frame[2], 18, 1, 0, 0, 0);
        *(s32 *)(this->stages + 8) = (s32)cup;
        free_memory(rounds);
        playoff = (Cup *)*(s32 *)(this->stages + 8);
        if (playoff == 0) {
            REPORT_ERROR(usa_mls_source, 1476);
        } else {
            playoff->advance_to_round(0);
        }
    }
}

// fn_009097d0 plays
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void UsaMls::create_mls_final()
{
    s32 whole_frame[262];
    u8 frame[4];
    Cup *final;
    s8 winner_count = 0;
    Cup *semi_cup = (Cup *)*(s32 *)(this->stages + 8);
    s8 next_count = 0;
    s32 teams = allocate(8);
    s32 i = 0;
    if (teams == 0) {
        REPORT_ERROR(usa_mls_source, 1509);
    } else {
        if (semi_cup->team_count > 0) {
            do {
                if (winner_count >= 2) {
                    break;
                }
                s32 entry = (s32)semi_cup->entrants + i * 6;
                if (*(s8 *)(entry + 5) == 1) {
                    ((s32 *)teams)[winner_count] = *(s32 *)entry;
                    winner_count = next_count + 1;
                    next_count = winner_count;
                }
                i++;
            } while (i < semi_cup->team_count);
        }
        s32 rounds = ((V3c_0 *)this)->call(3, (u32)&whole_frame[1], (u32)whole_frame, 0);
        Cup *cup = (Cup *)new CupStageObject((s32)this, 2, teams, whole_frame[1], (s32)this->competition, rounds, this->year, 3, 1, *whole_frame, 20, 0, 0, 0, 0);
        *(s32 *)(this->stages + 12) = (s32)cup;
        free_memory(rounds);
        final = (Cup *)*(s32 *)(this->stages + 12);
        if (final == 0) {
            REPORT_ERROR(usa_mls_source, 1534);
        } else {
            final->advance_to_round(0);
            free_memory(teams);
        }
    }
}

// fn_009099d0 exact
SLOT(1, V4_0, void, (s32, s32));

s32 League::record_match_result_usa_mls(s32 match_day_2, MatchAttendance *extra)
{
    CompStats *seeding;
    if (*(s8 *)(match_day_2 + 66) < 2) {
        *(s8 *)(match_day_2 + 66) = -1;
    }
    apply_result((MatchFixture *)match_day_2, extra);
    if ((s32)this->current_stage == 1) {
        seeding = this->stats;
        this->stats = 0;
        *(s8 *)(match_day_2 + 66) = 0;
        ((V4_0 *)*(s32 *)this->child_stages)->call(match_day_2, (s32)extra);
        *(s8 *)(match_day_2 + 66) = 1;
        ((V4_0 *)*(s32 *)(this->child_stages + 4))->call(match_day_2, (s32)extra);
        this->stats = seeding;
    }
    return 1;
}

// fn_00909a40 exact
void UsaMls2::list_clubs(s32 out_list, s32 out_count)
{
    char unused[256];
    char unused_2[256];
    *(s16 *)out_count = 12;
    s32 list = allocate(48);
    *(s32 *)out_list = list;
    if (list == 0) {
        REPORT_ERROR(usa_mls_source, 1612);
        *(s16 *)out_count = 0;
        return;
    }
    s16 i = 0;
    if (this->team_count > 0) {
        do {
            ((s32 *)*(s32 *)out_list)[i] = *(s32 *)(i * 59 + this->table);
            i++;
        } while (i < this->team_count);
    }
    s16 count = this->team_count;
    s16 j = 0;
    if (count > 0) {
        do {
            *(s32 *)(*(s32 *)out_list + count * 4 + j * 4) = *(s32 *)(*(s32 *)(*(s32 *)this->stages + 177) + j * 59);
            count = this->team_count;
            j++;
        } while (j < count);
    }
    s16 other_count = this->team_count;
    s16 k = 0;
    if (other_count > 0) {
        do {
            *(s32 *)(*(s32 *)out_list + k * 4 + other_count * 8) = *(s32 *)(*(s32 *)(*(s32 *)(this->stages + 4) + 177) + k * 59);
            other_count = this->team_count;
            k++;
        } while (k < other_count);
    }
}

// fn_00909bb0 exact
namespace here {
    s32 free_memory(s32) throw();  // fn_009452ca
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 UsaMls2::rank_entrants()
{
    char unused[256];
    char unused_2[256];
    Preferences *list;
    s32 result;
    s16 team_count = this->team_count;
    s16 total_count = team_count * 3;
    if (this->statistics == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(usa_mls_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 1653);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    list = (Preferences *)allocate(total_count * 4);
    if (list == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(usa_mls_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 1661);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    for (s16 i = 0; i < this->team_count; i++) {
        s32 offset = i * 59;
        ((s32 *)list)[i] = *(s32 *)(this->table + offset);
        *(s32 *)((s32)list + this->team_count * 4 + i * 4) = *(s32 *)(*(s32 *)(*(s32 *)this->stages + 177) + offset);
        *(s32 *)((s32)list + i * 4 + this->team_count * 8) = *(s32 *)(*(s32 *)(*(s32 *)(this->stages + 4) + 177) + offset);
    }
    here::sort_array((s32)list, this->team_count, 4, (u32)compare_club_reputation_nulls_last);
    here::sort_array((s32)list + this->team_count * 4, this->team_count, 4, (u32)compare_club_reputation_nulls_last);
    here::sort_array((s32)list + this->team_count * 8, this->team_count, 4, (u32)compare_club_reputation_nulls_last);
    this->statistics->add_club_result((Club *)list->id, 1);
    this->statistics->add_club_result(list->favourite_clubs[0], 4);
    this->statistics->add_club_result(list->favourite_clubs[1], 7);
    this->statistics->add_club_result(list->favourite_clubs[2], 10);
    this->statistics->add_club_result(list->disliked_clubs[0], 1);
    this->statistics->add_club_result(list->disliked_clubs[1], 4);
    this->statistics->add_club_result(list->disliked_clubs[2], 7);
    this->statistics->add_club_result((Club *)list->favourite_staff[0], 10);
    this->statistics->add_club_result((Club *)list->favourite_staff[1], 1);
    this->statistics->add_club_result((Club *)list->favourite_staff[2], 4);
    this->statistics->add_club_result((Club *)list->disliked_staff[0], 7);
    this->statistics->add_club_result((Club *)list->disliked_staff[1], 10);
    return here::free_memory((s32)list);
}

// fn_00909dd0 plays
char *UsaMls::set_club_status(Club *club, s8 stage, u8 seed_group, u8 country_key, u8 finish_place)
{
    char *entry;
    entry = this->statistics->find_club_record(club);
    if (stage < 2) {
        if (country_key > 0) {
            if (country_key > 3) {
                if (country_key == 4) {
                    country_key = 10;
                }
            } else {
                country_key = 1;
            }
        }
        if (finish_place > 0) {
            if (finish_place > 3) {
                if (finish_place == 4) {
                    finish_place = 10;
                }
            } else {
                finish_place = 7;
            }
        }
        u32 group_index = seed_group - 1;
        switch ((s32)group_index) {
        case 0:
            entry[116] = country_key;
            entry[115] = 1;
            entry[117] = finish_place;
            return entry;
        case 1:
            entry[116] = country_key;
            entry[115] = 3;
            entry[117] = finish_place;
            return entry;
        case 2:
            entry[116] = country_key;
            entry[115] = 7;
            entry[117] = finish_place;
            return entry;
        case 3:
            entry[116] = country_key;
            entry[115] = 10;
            entry[117] = finish_place;
            return entry;
        }
    } else if (stage == 2) {
        entry[116] = country_key * 2 - 1;
        entry[115] = seed_group * 2 - 1;
        entry[117] = finish_place * 2 - 1;
        return entry;
    }
    entry[116] = country_key;
    entry[115] = seed_group;
    entry[117] = finish_place;
    return entry;
}

// fn_00909ec0 exact
s16 get_conference_code(Club *club)
{
    char file_type[256];
    char file_name[256];
    Competition *division;
    division = club->division;
    if (division != 0 && division->id == AMERICAN_MAJOR_LEAGUE) {
        s32 club_id = club->id;
        if (club_id == NEW_ENGLAND_REVOLUTION || club_id == NY_NJ_METROSTARS || club_id == WASHINGTON_DC_UNITED || club_id == MIAMI_FUSION_FC) {
            return 1043;
        }
        if (club_id == COLUMBUS_CREW || club_id == TAMPA_BAY_MUTINY || club_id == DALLAS_BURN || club_id == CHICAGO_FIRE) {
            return 1147;
        }
        if (club_id == COLORADO_RAPIDS || club_id == KANSAS_CITY_WIZARDS || club_id == LOS_ANGELES_GALAXY || club_id == SAN_JOSE_CLASH) {
            return 1044;
        }
        split_path(usa_mls_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1819);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}

// fn_0090a000 exact
s16 get_side_conference_code(Club *club)
{
    char file_type[256];
    char file_name[256];
    Competition *division = club->division;
    if (division != 0 && division->id == AMERICAN_MAJOR_LEAGUE) {
        s32 club_id = club->id;
        if (club_id == NEW_ENGLAND_REVOLUTION || club_id == NY_NJ_METROSTARS || club_id == TAMPA_BAY_MUTINY || club_id == WASHINGTON_DC_UNITED || club_id == COLUMBUS_CREW || club_id == MIAMI_FUSION_FC) {
            return 1043;
        }
        if (club_id == COLORADO_RAPIDS || club_id == DALLAS_BURN || club_id == KANSAS_CITY_WIZARDS || club_id == LOS_ANGELES_GALAXY || club_id == SAN_JOSE_CLASH || club_id == CHICAGO_FIRE) {
            return 1044;
        }
        split_path(usa_mls_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1859);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}
