// ger_first.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005d9930 exact
s32 GerFirst::choose_winner(s32 first_club, s32 second_club)
{
    Competition *second_division;
    Competition *competitions_2;
    Competition *competition;
    Competition *top_division;
    Competition *competition_2;
    Competition *competition_3;
    competitions_2 = competitions;
    top_division = &competitions_2[GERMAN_FIRST_DIVISION];
    second_division = &competitions_2[GERMAN_SECOND_DIVISION];
    competition_2 = (Competition *)*(s32 *)(first_club + 87);
    if ((competition_2 != top_division && competition_2 != second_division)
        || (competition_3 = (Competition *)*(s32 *)(second_club + 87), competition_3 != top_division && competition_3 != second_division)) {
        if (competition_2 == top_division || competition_2 == second_division) {
            return second_club;
        }
        competition = (Competition *)*(s32 *)(second_club + 87);
        if (competition == top_division) {
            return first_club;
        }
        if (competition == second_division) {
            return first_club;
        }
    }
    return 0;
}

// fn_005d99b0 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct GermanFirstDivisionObject : LeagueObject {  // fn_005d99b0_005d9be0
    GermanFirstDivisionObject(s16, s32);
    virtual ~GermanFirstDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_ger_first();  // fn_005db4a0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_005d9c70
    virtual void send_outcome_news();  // fn_00686670
    virtual void record_league_outcome();  // fn_00686940
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_005db400
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void link_divisions_ger_first();  // fn_005db6c0
};
#pragma pack(pop)

GermanFirstDivisionObject::GermanFirstDivisionObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *comp_stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 13;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        if (((GerFirst *)self)->set_up_rules() == 0) {
            REPORT_ERROR(ger_first_source, 71);
        } else {
            if (self->load_top_division_teams() == 0) {
                REPORT_ERROR(ger_first_source, 78);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(ger_first_source, 85);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(ger_first_source, 94);
                    } else {
                        comp_stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = comp_stats;
                        if (comp_stats == 0) {
                            REPORT_ERROR(ger_first_source, 101);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_005d9bc0 exact
GerFirst *GerFirst::delete_this(u32 flags)
{
    GerFirst *self = this;
    self->destroy_den_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_005d9be0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct DenLeagueBase : LeagueBase {  // fn_005d9be0
    virtual ~DenLeagueBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_ger_first();  // fn_005db4a0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_005d9c70
    virtual void send_outcome_news();  // fn_00686670
    virtual void record_league_outcome();  // fn_00686940
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_005db400
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void link_divisions_ger_first();  // fn_005db6c0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

DenLeagueBase::~DenLeagueBase()
{
    u32 *self = (u32 *)this;
    char *owned_buffer;
    CompStats *owned;
    ((League *)self)->free_table(0);
    owned_buffer = (char *)*(u32 *)((u8 *)self + 0xbau);
    if (owned_buffer != 0) {
        free_memory((s32)owned_buffer);
        *(u32 *)((u8 *)self + 0xbau) = 0;
    }
    owned = (CompStats *)self[2];
    if (owned != 0) {
        ((T *)owned)->destroy_competition_stats();
        delete_object((s32)owned);
    }
}

// fn_005d9c70 exact
s32 GerFirst::get_round_schedule(s8 stage, s32 round_count, s32 prize_code, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)round_count = 34;
        *(s16 *)prize_code = 0;
        LeagueRound *rounds = (LeagueRound *)allocate(2210);
        if (rounds == 0) {
            REPORT_ERROR(ger_first_source, 161);
            return 0;
        } else {
            s16 year = this->year;
            if (year == 2001) {
                set_round_date((s32)rounds, 0, 29, 6, 0, 5, 1, 2001, 0);
                set_round_draw((s32)rounds, 0, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 0, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 0, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 1, 5, 7, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 1, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 1, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 1, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 2, 12, 7, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 2, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 2, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 2, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 3, 19, 7, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 3, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 3, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 3, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 4, 6, 8, 0, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, 4, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 5, 9, 8, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 5, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 5, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 5, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 6, 16, 8, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 6, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 6, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 6, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 7, 23, 8, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 7, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 7, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 7, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 8, 30, 8, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 8, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 8, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 8, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 9, 14, 9, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 9, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 9, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 9, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 10, 21, 9, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 10, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 10, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 10, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 11, 28, 9, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 11, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 11, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 11, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 12, 4, 10, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 12, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 12, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 12, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 13, 11, 10, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 13, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 13, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 13, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 14, 18, 10, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 14, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 14, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 14, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 15, 25, 10, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 15, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 15, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 15, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 16, 2, 11, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 16, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 16, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 16, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 17, 9, 11, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 17, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 17, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 17, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 18, 13, 11, 0, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 19, 16, 11, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 19, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 19, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 19, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 20, 27, 0, 1, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 20, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 20, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 21, 3, 1, 1, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 21, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 21, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 21, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 22, 10, 1, 1, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 22, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 22, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 22, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 23, 17, 1, 1, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 23, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 23, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 23, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 24, 24, 1, 1, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 24, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 24, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 24, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 25, 3, 2, 1, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 25, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 25, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 25, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 26, 10, 2, 1, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 26, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 26, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 26, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 27, 17, 2, 1, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 27, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 27, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 27, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 28, 31, 2, 1, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 28, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 28, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 28, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 29, 7, 3, 1, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 29, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 29, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 29, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 30, 14, 3, 1, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 30, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 30, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 30, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 31, 21, 3, 1, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 31, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 31, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 31, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 32, 28, 3, 1, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 32, 0, -1, -1, -1, 0);
                s16 year_2 = this->year;
                set_round_date((s32)rounds, 33, 5, 4, 1, 5, 1, year_2, 0);
                set_round_draw((s32)rounds, 33, 0, -1, -1, -1, 0);
            } else {
                set_round_date((s32)rounds, 0, 12, 7, 0, 5, 1, year, 0);
                set_round_draw((s32)rounds, 0, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 0, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 0, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 1, 19, 7, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 1, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 1, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 1, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 2, 6, 8, 0, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 3, 9, 8, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 3, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 3, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 3, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 4, 16, 8, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 4, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 4, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 4, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 5, 23, 8, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 5, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 5, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 5, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 6, 30, 8, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 6, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 6, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 6, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 7, 14, 9, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 7, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 7, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 7, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 8, 21, 9, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 8, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 8, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 8, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 9, 28, 9, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 9, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 9, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 9, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 10, 4, 10, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 10, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 10, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 10, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 11, 11, 10, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 11, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 11, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 11, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 12, 18, 10, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 12, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 12, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 12, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 13, 25, 10, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 13, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 13, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 13, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 14, 2, 11, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 14, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 14, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 14, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 15, 9, 11, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 15, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 15, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 15, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 16, 13, 11, 0, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 17, 16, 11, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 17, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 17, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 17, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 18, 27, 0, 1, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 18, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 18, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 18, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 19, 3, 1, 1, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 19, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 19, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 19, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 20, 10, 1, 1, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 20, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 20, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 21, 17, 1, 1, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 21, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 21, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 21, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 22, 24, 1, 1, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 22, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 22, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 22, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 23, 3, 2, 1, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 23, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 23, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 23, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 24, 10, 2, 1, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 24, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 24, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 24, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 25, 17, 2, 1, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 25, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 25, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 25, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 26, 31, 2, 1, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 26, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 26, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 26, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 27, 7, 3, 1, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 27, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 27, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 27, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 28, 14, 3, 1, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 28, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 28, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 28, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 29, 21, 3, 1, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 29, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 29, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 29, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 30, 28, 3, 1, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 30, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 30, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 30, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 31, 5, 4, 1, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 31, 0, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 31, 1, 6, 1, 1, 0);
                set_round_draw((s32)rounds, 31, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 32, 12, 4, 1, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 32, 0, -1, -1, -1, 0);
                s16 year_3 = this->year;
                set_round_date((s32)rounds, 33, 19, 4, 1, 5, 1, year_3, 0);
                set_round_draw((s32)rounds, 33, 0, -1, -1, -1, 0);
            }
            return (s32)rounds;
        }
    }
    return 0;
}

// fn_005db230 exact
// number 0x4c4b40

u32 League::load_top_division_teams()
{
    char unused[256];
    char unused_2[256];
    Club *member;
    Competition *division;
    char *allocate_2;
    Club *club;
    Club *first_club;
    Competition *division_2;
    s8 team_count = 0;
    this->team_count = 18;
    if (this->year == 2001) {
        first_club = clubs;
        club = first_club;
        for (s32 index = 0; index < club_count - nation_count * 2; index = index + 1, club = club + 1) {
            division_2 = club->division;
            if (division_2 != 0) {
                s32 division_id = division_2->id;
                if (division_id == GERMAN_REGIONAL_DIVISION_WEST_SOUTHWEST || division_id == GERMAN_REGIONAL_DIVISION_EAST || division_id == GERMAN_REGIONAL_DIVISION_NORTH || division_id == GERMAN_REGIONAL_DIVISION_SOUTH) {
                    club->reserve_division = club->division;
                    club->division = &competitions[GERMAN_REGIONAL];
                }
            }
        }
    }
    allocate_2 = (char *)allocate(this->team_count * 59);
    this->table_entries = (LeagueTableEntry *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(ger_first_source, 622);
        return 0;
    }
    member = clubs;
    for (s32 member_index = 0; member_index < club_count; member_index = member_index + 1, member = member + 1) {
        division = member->division;
        if (division != 0 && division->id == GERMAN_FIRST_DIVISION) {
            set_table_entry(team_count++, member, 0, 0);
            if (team_count == this->team_count) {
                break;
            }
        }
    }
    if (team_count != this->team_count) {
        return 0;
    }
    this->prize_pool = get_prize_pool(0x30d40);
    this->prize_payout_mode = 1;
    pay_each_club(0x4c4b40, 0);
    return 1;
}

// fn_005db400 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, u32));

u32 GerFirst::set_up_rules()
{
    void *object = (void *)this;
    u8 *s;
    u32 (__fastcall *slot)(void *, s32, void *, void *, u32);
    s = (u8 *)object;
    ((League *)s)->times_played = 2;
    s[0xc2] = 3;
    s[0xc3] = 1;
    s[0xc4] = 2;
    ((League *)s)->match_rule_flags = 0;
    ((League *)s)->field_db = 0;
    s[0x42] = 1;
    s[0xc5] = 1;
    s[0xc6] = 2;
    s[0xc7] = 3;
    s[0xbe] = 0;
    s[0xbf] = 0;
    s[0xc0] = 0;
    s[0xc1] = 3;
    ((League *)s)->higher_division_id = 0xffffffffu;
    ((League *)s)->lower_division_id = GERMAN_SECOND_DIVISION;
    s[0x4a] = 3;
    s[0x52] = 2;
    s[0x49] = 6;
    ((League *)s)->fixture_list = (LeagueRound *)((V3c_0 *)object)->call(-1, (void *)&((League *)s)->round_count, (void *)&((League *)s)->competition_name_id, 0);
    return 1;
}

// fn_005db4a0 exact
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(2, V8_2, void, ());
SLOT(23, V5c_3, void, ());

void League::start_new_season_ger_first()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixture_list;
    this->season_recorded = 0;
    if (((s32 *)competition_objects)[GERMAN_REGIONAL] != 0) {
        mark_reserve_side_relegations();
    }
    ((Vb0_0 *)this)->call(1);
    if (((s32 *)competition_objects)[GERMAN_REGIONAL] != 0) {
        promote_second_division_clubs();
    } else {
        promote_regional_clubs();
    }
    split_clubs_into_regions();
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
    this->year++;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(ger_first_source, 748);
        return;
    }
    if (load_top_division_teams() == 0) {
        REPORT_ERROR(ger_first_source, 755);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(ger_first_source, 761);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(ger_first_source, 768);
        return;
    }
    ((League *)((s32 *)competition_objects)[GERMAN_SECOND_DIVISION])->set_club_professional_status(1, 3, -3, 1);
    ((V8_2 *)((s32 *)competition_objects)[GERMAN_SECOND_DIVISION])->call();
    s32 regional_league = ((s32 *)competition_objects)[GERMAN_REGIONAL];
    if (regional_league != 0) {
        ((V8_2 *)regional_league)->call();
    }
    ((V5c_3 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_005db6c0 exact
SLOT(41, Va4_0, void, ());

void League::link_divisions_ger_first(s32 context)
{
    ((Va4_0 *)((s32 *)competition_objects)[GERMAN_FIRST_DIVISION])->call();
    ((Va4_0 *)((s32 *)competition_objects)[GERMAN_SECOND_DIVISION])->call();
    swap_promoted_clubs((League *)((s32 *)competition_objects)[GERMAN_FIRST_DIVISION], (League *)((s32 *)competition_objects)[GERMAN_SECOND_DIVISION], 1, 1, -1, -1);
    s32 regional_comp = ((s32 *)competition_objects)[GERMAN_REGIONAL];
    if (regional_comp != 0) {
        ((Va4_0 *)regional_comp)->call();
        ((Va4_0 *)*(s32 *)*(s32 *)(((s32 *)competition_objects)[GERMAN_REGIONAL] + 12))->call();
        swap_promoted_clubs((League *)((s32 *)competition_objects)[GERMAN_SECOND_DIVISION], (League *)((s32 *)competition_objects)[GERMAN_REGIONAL], 1, 1, -1, -1);
        swap_promoted_clubs((League *)((s32 *)competition_objects)[GERMAN_SECOND_DIVISION], (League *)*(s32 *)*(s32 *)(((s32 *)competition_objects)[GERMAN_REGIONAL] + 12), 1, 1, -1, -1);
    }
}

// fn_005db7b0 plays
#pragma pack(1)
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

void League::promote_regional_clubs()
{
    struct Frame {
        u8 unused[4];
        s32 out_info;
        u8 unused_2[512];
    } frame;
    Competition *competition;
    Club **club;
    Club *club_2;
    Competition *division;
    s32 index = 0;
    WcAsiaLeague *regional_league = (WcAsiaLeague *)*(s32 *)((s32)competition_objects + GERMAN_SECOND_DIVISION * 4);
    s32 candidate_count = 0;
    s32 candidates = allocate(club_count * 4);
    if (candidates == 0) {
        REPORT_ERROR(ger_first_source, 852);
        return;
    }
    club_2 = clubs;
    if (club_count > 0) {
        do {
            division = club_2->division;
            if (division != 0 && club_2->nation != 0 && division->id == GERMAN_REGIONAL && (get_linked_club(club_2, (Person *)&frame.out_info, 1) == 0 || frame.out_info != 0)) {
                ((s32 *)candidates)[(s16)candidate_count++] = (s32)club_2;
            }
            index++;
            club_2++;
        } while (index < club_count);
        if ((s16)candidate_count != 0) {
            here::shuffle_top_clubs(candidates, candidate_count, 4);
            club = (Club **)candidates;
            for (s32 left = 4; left != 0; left--) {
                move_club_to_division(*club, &competitions[GERMAN_SECOND_DIVISION], 1);
                club++;
            }
            for (s32 i = 0; i < regional_league->team_count; i++) {
                if (*(s8 *)((u32)regional_league->get_team_entry(i) + 55) == 3) {
                    competition = &competitions[GERMAN_REGIONAL];
                    relegate_club(regional_league->get_team_entry(i)->club, competition, 1);
                }
            }
            free_memory(candidates);
            return;
        }
    }
    free_memory(candidates);
}

// fn_005db980 plays
#pragma pack(1)
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

void League::promote_second_division_clubs()
{
    struct Frame {
        u8 unused[4];
        s32 out_info;
        u8 unused_2[512];
        s32 values[200];
    } frame;
    s32 saved_count;
    s32 candidate_count;
    s32 i;
    Club **club;
    s16 count;
    s32 relegated_count;
    s8 count_2;
    s32 region_index_copy;
    s32 league;
    s32 division_id_2;
    s32 count_4;
    char *text;
    s32 count_3;
    s32 lower_division_id;
    s32 table_row;
    s32 index;
    Club *club_2;
    s32 division_id;
    Competition *division;
    Club *linked_club;
    Competition *division_2;
    Nation *nation;
    club_2 = clubs;
    lower_division_id = A_LOWER_DIVISION;
    relegated_count = 0;
    index = 0;
    if (club_count - nation_count * 2 > 0) {
        candidate_count = 0;
        do {
            nation = club_2->nation;
            if (nation != 0 && nation->id == GERMANY) {
                division_2 = club_2->division;
                if (division_2 == 0 || division_2->id == lower_division_id) {
                    linked_club = get_linked_club(club_2, (Person *)&frame.out_info, 1);
                    lower_division_id = A_LOWER_DIVISION;
                    if (linked_club == 0 || frame.out_info != 0 || ((division = linked_club->division) != 0 && (division_id = division->id) != GERMAN_REGIONAL && division_id != lower_division_id)) {
                        frame.values[(s16)candidate_count++] = (s32)club_2;
                        if ((s16)candidate_count == 200) {
                            break;
                        }
                    }
                }
            }
            index++;
            club_2++;
        } while (index < club_count - nation_count * 2);
    } else {
        candidate_count = 0;
    }
    count_2 = -1;
    region_index_copy = 255;
    saved_count = candidate_count;
    do {
        text = (char *)competition_objects;
        division_id_2 = GERMAN_REGIONAL;
        if (count_2 != -1) {
            count_4 = count_2;
            text = (char *)*(s32 *)(((s32 *)text)[division_id_2] + 12);
            division_id_2 = count_4;
        }
        league = ((s32 *)text)[division_id_2];
        count_3 = 0;
        if (*(s16 *)(league + 62) > 0) {
            do {
                table_row = *(s32 *)(league + 177) + count_3 * 59;
                if (*(s8 *)(table_row + 55) == 3) {
                    relegate_club((Club *)*(s32 *)table_row, &competitions[lower_division_id], 1);
                    relegated_count++;
                    *(s32 *)(*(s32 *)(*(s32 *)(league + 177) + count_3 * 59) + 96) = 0;
                    lower_division_id = A_LOWER_DIVISION;
                    count_2 = region_index_copy;
                }
                count_3++;
            } while (count_3 < *(s16 *)(league + 62));
            saved_count = candidate_count;
        }
        count_2++;
        region_index_copy = (u8)count_2;
    } while (count_2 < 1);
    if (*(s16 *)(*(s32 *)((s32)competition_objects + GERMAN_REGIONAL * 4) + 62) == 19) {
        relegated_count--;
    }
    count = relegated_count;
    if ((s16)saved_count < (s16)relegated_count) {
        REPORT_ERROR(ger_first_source, 984);
        return;
    }
    here::shuffle_top_clubs((u32)frame.values, saved_count, relegated_count);
    club = (Club **)frame.values;
    for (i = 0; i < (s16)saved_count; i = i + 1, club = club + 1) {
        if (count == 0) {
            break;
        }
        move_club_to_division(*club, &competitions[GERMAN_REGIONAL], 1);
        count--;
    }
}

// fn_005dbbd0 plays
#pragma optimize("p", on)
#pragma pack(1)

void League::split_clubs_into_regions()
{
    struct Frame {
        s32 south_clubs[18];
        s32 north_clubs[45];
        s32 part_fc;
        s32 regional_clubs_then_former_divisions[65];
        u8 unused[4];
    } frame;
    s32 i;
    s32 second_index;
    s32 third_restored_division;
    s32 third_index;
    s32 third_club;
    s32 second_former_division;
    s32 second_club;
    s32 first_former_division;
    s32 first_club;
    s32 third_new_division;
    s32 third_former_division;
    s32 first_index;
    s32 next_index;
    s32 following_index;
    s32 partner_restored_division;
    s32 partner_index;
    s32 partner_club;
    s32 slot_former_division;
    s32 slot_offset;
    s32 partner_new_division;
    s32 partner_former_division;
    s32 slot_new_division;
    s32 south_left;
    s16 south_count;
    Competition *south_division;
    Competition *all_competitions;
    s32 south_slot_address;
    s32 next_south_address;
    s32 north_left;
    s16 north_count;
    Competition *north_division;
    s32 north_slot_address;
    s32 next_north_address;
    s32 next_copy_offset;
    s32 copy_offset;
    s8 pass;
    s32 unplaced_left;
    s32 *unplaced_slot;
    s32 unplaced_club;
    s8 located_count;
    s32 candidates_left;
    s32 *candidate_slot;
    s32 candidate_club;
    s32 city_address;
    s32 stadium_address;
    double south_line;
    double north_line;
    s8 wanted_count;
    s8 regional_count;
    s32 domestic_club_total;
    s32 club_index;
    Stadium *stadium;
    Club *club;
    Competition *division;
    all_competitions = competitions;
    north_division = &all_competitions[GERMAN_REGIONAL_DIVISION_NORTH];
    south_count = 0;
    regional_count = 0;
    south_division = &all_competitions[GERMAN_REGIONAL_DIVISION_SOUTH];
    north_count = 0;
    located_count = 0;
    club_index = 0;
    domestic_club_total = club_count - nation_count * 2;
    club = clubs;
    if (domestic_club_total > 0) {
        do {
            wanted_count = 36;
            if (regional_count >= 36) {
                break;
            }
            division = club->division;
            if (division != 0) {
                if (division->id == GERMAN_REGIONAL) {
                    frame.regional_clubs_then_former_divisions[regional_count++] = (s32)club;
                    stadium = club->stadium;
                    if (stadium != 0 && stadium->city != 0) {
                        located_count++;
                    }
                }
            }
            club_index++;
            club++;
        } while (club_index < domestic_club_total);
        wanted_count = 36;
        if (regional_count == wanted_count) {
            north_line = 54.321;
            south_line = 47.55;
            while (1) {
                candidates_left = 36;
                candidate_slot = frame.regional_clubs_then_former_divisions;
                while (candidates_left != 0) {
                    candidate_club = *candidate_slot;
                    if (candidate_club != 0) {
                        stadium_address = *(s32 *)(candidate_club + 105);
                        if (stadium_address != 0) {
                            city_address = *(s32 *)(stadium_address + 56);
                            if (city_address != 0) {
                                if (north_line < *(double *)(city_address + 35) && north_count < 18) {
                                    frame.north_clubs[north_count++] = candidate_club;
                                    *candidate_slot = 0;
                                } else if (south_line > *(double *)(city_address + 35) && south_count < 18) {
                                    frame.south_clubs[south_count++] = candidate_club;
                                    *candidate_slot = 0;
                                }
                            }
                        }
                    }
                    candidate_slot++;
                    candidates_left--;
                }
                if (located_count != north_count + south_count) {
                    north_line -= 0.3;
                    south_line += 0.278;
                } else {
                    break;
                }
            }
            for (pass = 0; pass < 2; pass++) {
                unplaced_left = 36;
                unplaced_slot = frame.regional_clubs_then_former_divisions;
                while (unplaced_left != 0) {
                    unplaced_club = *unplaced_slot;
                    if (unplaced_club != 0) {
                        if ((pass == 1 || *(s32 *)(unplaced_club + 96) == (s32)north_division) && north_count < 18) {
                            frame.north_clubs[north_count++] = unplaced_club;
                            *unplaced_slot = 0;
                        } else if ((pass == 1 || *(s32 *)(unplaced_club + 96) == (s32)south_division) && south_count < 18) {
                            frame.south_clubs[south_count++] = unplaced_club;
                            *unplaced_slot = 0;
                        }
                    }
                    unplaced_slot++;
                    unplaced_left--;
                }
            }
            copy_offset = 0;
            do {
                next_copy_offset = copy_offset + 4;
                *(s32 *)((u32)&frame.part_fc + next_copy_offset) = *(s32 *)(*(s32 *)((u32)frame.south_clubs + copy_offset) + 96);
                copy_offset = next_copy_offset;
            } while (next_copy_offset < 144);
            north_left = north_count;
            if (north_left > 0) {
                north_slot_address = (u32)frame.north_clubs;
                do {
                    next_north_address = north_slot_address + 4;
                    north_left--;
                    *(s32 *)(*(s32 *)north_slot_address + 96) = (s32)north_division;
                    north_slot_address = next_north_address;
                } while (north_left != 0);
            }
            south_left = south_count;
            if (south_left > 0) {
                south_slot_address = (u32)frame.south_clubs;
                do {
                    next_south_address = south_slot_address + 4;
                    south_left--;
                    *(s32 *)(*(s32 *)south_slot_address + 96) = (s32)south_division;
                    south_slot_address = next_south_address;
                } while (south_left != 0);
            }
            next_index = 1;
            slot_offset = 0;
            while (1) {
                slot_former_division = *(s32 *)((u32)frame.regional_clubs_then_former_divisions + slot_offset);
                slot_new_division = *(s32 *)(*(s32 *)((u32)frame.south_clubs + slot_offset) + 96);
                if (slot_new_division != slot_former_division) {
                    partner_index = next_index;
                    if (next_index < 36) {
                        do {
                            partner_new_division = *(s32 *)(frame.south_clubs[partner_index] + 96);
                            partner_former_division = frame.regional_clubs_then_former_divisions[partner_index];
                            if (partner_new_division != partner_former_division && slot_new_division == partner_former_division && partner_new_division == slot_former_division) {
                                partner_club = frame.south_clubs[partner_index];
                                partner_restored_division = frame.regional_clubs_then_former_divisions[partner_index];
                                *(s32 *)(*(s32 *)((u32)frame.south_clubs + slot_offset) + 96) = slot_former_division;
                                *(s32 *)(partner_club + 96) = partner_restored_division;
                                break;
                            }
                            partner_index++;
                        } while (partner_index < 36);
                    }
                }
                following_index = next_index + 1;
                slot_offset += 4;
                if (next_index >= 35) {
                    break;
                }
                next_index = following_index;
            }
            for (i = 0; i < 36; i++) {
                first_club = frame.south_clubs[i];
                first_former_division = frame.regional_clubs_then_former_divisions[i];
                if (*(s32 *)(first_club + 96) != first_former_division) {
                    second_index = 0;
                    first_index = i;
                    do {
                        if (first_index != second_index) {
                            second_club = frame.south_clubs[second_index];
                            second_former_division = frame.regional_clubs_then_former_divisions[second_index];
                            if (*(s32 *)(second_club + 96) != second_former_division) {
                                third_index = 0;
                                while (1) {
                                    if (third_index != first_index && third_index != second_index) {
                                        third_new_division = *(s32 *)(frame.south_clubs[third_index] + 96);
                                        third_former_division = frame.regional_clubs_then_former_divisions[third_index];
                                        if (third_new_division != third_former_division && *(s32 *)(first_club + 96) == second_former_division) {
                                            if (*(s32 *)(second_club + 96) == third_former_division && third_new_division == first_former_division) {
                                                third_club = frame.south_clubs[third_index];
                                                third_restored_division = frame.regional_clubs_then_former_divisions[third_index];
                                                *(s32 *)(first_club + 96) = first_former_division;
                                                *(s32 *)(second_club + 96) = second_former_division;
                                                *(s32 *)(third_club + 96) = third_restored_division;
                                                second_index = 36;
                                                break;
                                            }
                                        }
                                    }
                                    third_index++;
                                    if (third_index >= 36) {
                                        break;
                                    }
                                    first_index = i;
                                }
                            }
                        }
                        second_index++;
                        first_index = i;
                    } while (second_index < 36);
                }
            }
            return;
        }
    }
    REPORT_ERROR(ger_first_source, 1049);
}

// fn_005dbf50 plays
#pragma pack(1)

void League::mark_reserve_side_relegations()
{
    struct Frame {
        u8 unused[4];
        s32 out_info;
        u8 unused_2[512];
    } frame;
    char *text;
    Club *parent_club;
    League *league;
    Competition *division;
    text = (char *)competition_objects;
    League *second_league = (League *)((s32 *)text)[GERMAN_SECOND_DIVISION];
    League *regional_league = (League *)((s32 *)text)[GERMAN_REGIONAL];
    s16 index = 0;
    league = (League *)*(s32 *)regional_league->child_stages;
    if (second_league->team_count > 0) {
        LeagueTableEntry *table_row = (LeagueTableEntry *)league;
        do {
            s32 row_offset = index * 59;
            parent_club = get_linked_club(((LeagueTableEntry *)((s32)second_league->table_entries + row_offset))->club, (Person *)&frame.out_info, 1);
            if (parent_club != 0 && frame.out_info != 0) {
                division = parent_club->division;
                if (division != 0 && division->id == GERMAN_REGIONAL) {
                    s32 reserve_division = parent_club->reserve_division->id;
                    if (reserve_division == GERMAN_REGIONAL_DIVISION_NORTH) {
                        table_row = (LeagueTableEntry *)regional_league->find_table_row(parent_club, 0);
                    } else if (reserve_division == GERMAN_REGIONAL_DIVISION_SOUTH) {
                        table_row = (LeagueTableEntry *)league->find_table_row(parent_club, 0);
                    }
                    if (table_row == 0) {
                        REPORT_ERROR(ger_first_source, 1234);
                    } else if (((LeagueTableEntry *)((s32)second_league->table_entries + row_offset))->outcome_status == 3 && table_row->outcome_status != 3) {
                        table_row->outcome_status = 3;
                        ((Comp *)regional_league)->send_promotion_news(second_league->competition, parent_club, (s32)((LeagueTableEntry *)((s32)second_league->table_entries + row_offset))->club, 1);
                    }
                }
            }
            index++;
        } while (index < second_league->team_count);
    }
}
