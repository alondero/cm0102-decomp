// den_prm.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005525e0 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct DanishPremierDivisionObject : LeagueObject {  // fn_005525e0_00552870
    DanishPremierDivisionObject(s16, s32);
    virtual ~DanishPremierDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_den_prm();  // fn_00553aa0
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
    virtual void get_round_schedule();  // fn_00552900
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
    virtual void set_up_rules_2();  // fn_00553a00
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

DanishPremierDivisionObject::DanishPremierDivisionObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *comp_stats;
    Club *clubs_2;
    Club *club;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 8;
    s32 count = 0;
    if (club_count > 0) {
        clubs_2 = clubs;
        club = 0;
        do {
            s32 division_ref = *(s32 *)((s32)club + (s32)clubs_2 + 87);
            if (division_ref != 0 && *(s32 *)division_ref == DANISH_KVALIFIKATIONSRAKKEN) {
                *(s32 *)((s32)club + (s32)clubs_2 + 87) = (s32)&competitions[A_LOWER_DIVISION];
                clubs_2 = clubs;
            }
            count++;
            club++;
        } while (count < club_count);
    }
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        if (((DenPrm *)self)->set_up_rules() == 0) {
            REPORT_ERROR(den_prm_source, 80);
        } else {
            if (self->pick_league_clubs_den_prm() == 0) {
                REPORT_ERROR(den_prm_source, 87);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(den_prm_source, 94);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(den_prm_source, 103);
                    } else {
                        comp_stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = comp_stats;
                        if (comp_stats == 0) {
                            REPORT_ERROR(den_prm_source, 110);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_00552850 exact
DenPrm *DenPrm::delete_this(u32 flags)
{
    DenPrm *self = this;
    self->destroy_den_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00552870 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct DenLeagueBase : LeagueBase {  // fn_00552870
    virtual ~DenLeagueBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_den_prm();  // fn_00553aa0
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
    virtual void get_round_schedule();  // fn_00552900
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
    virtual void set_up_rules();  // fn_00553a00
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

// fn_00552900 exact
s32 DenPrm::get_round_schedule(s8 stage_index, s32 out_round_count, s32 out_extra_count, s32 out_flag)
{
    char unused[256];
    char unused_2[256];
    if (stage_index == -1) {
        if (out_flag != 0) {
            *(s32 *)out_flag = 1;
        }
        *(s16 *)out_round_count = 33;
        *(s16 *)out_extra_count = 0;
        LeagueRound *rounds = (LeagueRound *)allocate(2145);
        if (rounds == 0) {
            REPORT_ERROR(den_prm_source, 166);
        } else {
            set_round_date((s32)rounds, 0, 27, 6, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 0, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 0, 1, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 0, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 1, 3, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 1, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 1, 1, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 1, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 2, 10, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 2, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 2, 1, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 2, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 3, 17, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 3, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 3, 1, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 3, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 4, 24, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 4, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 4, 1, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 4, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 5, 31, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 5, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 5, 1, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 5, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 6, 7, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 6, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 6, 1, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 6, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 7, 14, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 7, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 7, 1, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 7, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 8, 21, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 8, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 8, 1, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 8, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 9, 28, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 9, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 9, 1, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 9, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 10, 5, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 10, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 10, 1, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 10, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 11, 12, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 11, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 11, 1, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 11, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 12, 19, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 12, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 12, 1, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 12, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 13, 26, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 13, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 13, 1, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 13, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 14, 2, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 14, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 14, 1, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 14, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 15, 9, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 15, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 15, 1, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 15, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 16, 16, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 16, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 16, 1, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 16, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 17, 23, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 17, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 17, 1, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 17, 2, -1, -1, -1, 0);
            s16 year = this->year;
            if (year % 2 == 0) {
                set_round_date((s32)rounds, 18, 15, 2, 1, 6, 1, year, 0);
                set_round_draw((s32)rounds, 18, 0, 6, 2, 1, 0);
                set_round_draw((s32)rounds, 18, 1, 0, 2, 1, 0);
                set_round_draw((s32)rounds, 18, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 19, 22, 2, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 19, 0, 6, 2, 1, 0);
                set_round_draw((s32)rounds, 19, 1, 0, 2, 1, 0);
                set_round_draw((s32)rounds, 19, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 20, 29, 2, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, 6, 2, 1, 0);
                set_round_draw((s32)rounds, 20, 1, 0, 2, 1, 0);
                set_round_draw((s32)rounds, 20, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 21, 5, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 21, 0, 6, 2, 1, 0);
                set_round_draw((s32)rounds, 21, 1, 0, 2, 1, 0);
                set_round_draw((s32)rounds, 21, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 22, 12, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 22, 0, 6, 2, 1, 0);
                set_round_draw((s32)rounds, 22, 1, 0, 2, 1, 0);
                set_round_draw((s32)rounds, 22, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 23, 19, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 23, 0, 6, 2, 1, 0);
                set_round_draw((s32)rounds, 23, 1, 0, 2, 1, 0);
                set_round_draw((s32)rounds, 23, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 24, 26, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 24, 0, 6, 2, 1, 0);
                set_round_draw((s32)rounds, 24, 1, 0, 2, 1, 0);
                set_round_draw((s32)rounds, 24, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 25, 3, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 25, 0, 6, 2, 1, 0);
                set_round_draw((s32)rounds, 25, 1, 0, 2, 1, 0);
                set_round_draw((s32)rounds, 25, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 26, 10, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 26, 0, 6, 2, 1, 0);
                set_round_draw((s32)rounds, 26, 1, 0, 2, 1, 0);
                set_round_draw((s32)rounds, 26, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 27, 17, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 27, 0, 6, 2, 1, 0);
                set_round_draw((s32)rounds, 27, 1, 0, 2, 1, 0);
                set_round_draw((s32)rounds, 27, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 28, 24, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 28, 0, 6, 2, 1, 0);
                set_round_draw((s32)rounds, 28, 1, 0, 2, 1, 0);
                set_round_draw((s32)rounds, 28, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 29, 28, 4, 1, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, 29, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 30, 31, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 30, 0, 6, 2, 1, 0);
                set_round_draw((s32)rounds, 30, 1, 0, 2, 1, 0);
                set_round_draw((s32)rounds, 30, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 31, 7, 5, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 31, 0, 6, 2, 1, 0);
                set_round_draw((s32)rounds, 31, 1, 0, 2, 1, 0);
                set_round_draw((s32)rounds, 31, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 32, 14, 5, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 32, 0, -1, -1, -1, 0);
                return (s32)rounds;
            }
            set_round_date((s32)rounds, 18, 1, 2, 1, 6, 1, year, 0);
            set_round_draw((s32)rounds, 18, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 18, 1, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 18, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 19, 4, 2, 1, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 20, 8, 2, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 20, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 20, 1, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 20, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 21, 11, 3, 1, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 22, 15, 2, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 22, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 22, 1, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 22, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 23, 22, 2, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 23, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 23, 1, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 23, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 24, 29, 2, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 24, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 24, 1, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 24, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 25, 5, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 25, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 25, 1, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 25, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 26, 12, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 26, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 26, 1, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 26, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 27, 19, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 27, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 27, 1, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 27, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 28, 26, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 28, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 28, 1, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 28, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 29, 3, 4, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 29, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 29, 1, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 29, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 30, 10, 4, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 30, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 30, 1, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 30, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 31, 17, 4, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 31, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 31, 1, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 31, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 32, 24, 4, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 32, 0, -1, -1, -1, 0);
            return (s32)rounds;
        }
    }
    return 0;
}

// fn_005538d0 exact
u32 League::pick_league_clubs_den_prm()
{
    League *self = this;
    char scratch[512];
    char *local;
    char *allocated;
    Club *club;
    Competition *profile;
    local = scratch;
    u8 selected = 0;
    self->team_count = 12;
    allocated = (char *)allocate(0x2c4);
    u32 scan = 0;
    self->table_entries = (LeagueTableEntry *)allocated;
    if (allocated == 0) {
        split_path(den_prm_source, 0, 0, local + 256, local);
        print_to_text(message_text, error_format, version_text(), local + 256, local, 0x1ab);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    u32 count = club_count;
    club = clubs;
    if ((s32)count > 0) {
        do {
            profile = club->division;
            if (profile != 0) {
                u32 country = profile->id;
                u32 wanted = DANISH_PREMIER_DIVISION;
                if (country == wanted) {
                    self->set_table_entry(selected++, club, 0, 0);
                    if ((u16)(s16)(s8)selected == (u16)self->team_count) {
                        break;
                    }
                }
            }
            count = club_count;
            ++scan;
            club++;
        } while ((s32)(s16)(u16)scan < (s32)count);
    }
    if ((u16)(s16)(s8)selected != (u16)self->team_count) {
        return 0;
    }
    allocated = self->get_prize_pool(0xc350);
    self->prize_pool = allocated;
    self->prize_payout_mode = 1;
    self->pay_each_club(0x186a0, 0);
    return 1;
}

// fn_00553a00 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, u32));

u32 DenPrm::set_up_rules()
{
    void *object = (void *)this;
    u8 *s;
    u32 (__fastcall *slot)(void *, s32, void *, void *, u32);
    s = (u8 *)object;
    ((League *)s)->times_played = 3;
    s[0xc2] = 3;
    s[0xc3] = 1;
    s[0xc4] = 2;
    ((League *)s)->match_rule_flags = 0;
    ((League *)s)->field_db = 0;
    s[0x42] = 1;
    s[0xc5] = 1;
    s[0xc6] = 2;
    s[0xc7] = 0;
    s[0xbe] = 0;
    s[0xbf] = 0;
    s[0xc0] = 0;
    s[0xc1] = 2;
    ((League *)s)->higher_division_id = 0xffffffffu;
    ((League *)s)->lower_division_id = DANISH_FIRST_DIVISION;
    s[0x52] = 2;
    s[0x4a] = 3;
    s[0x49] = 4;
    ((League *)s)->fixture_list = (LeagueRound *)((V3c_0 *)object)->call(-1, (void *)&((League *)s)->round_count, (void *)&((League *)s)->competition_name_id, 0);
    return 1;
}

// fn_00553aa0 exact
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(2, V8_2, void, ());
SLOT(23, V5c_3, void, ());

void League::start_new_season_den_prm()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixture_list;
    this->season_recorded = 0;
    ((Vb0_0 *)this)->call(1);
    move_den_promoted_clubs();
    set_club_professional_status(1, 3, -3, 1);
    ((League *)((s32 *)competition_objects)[DANISH_FIRST_DIVISION])->set_club_professional_status(1, 3, -3, 1);
    ((League *)((s32 *)competition_objects)[DANISH_SECOND_DIVISION])->set_club_professional_status(2, -3, 3, 0);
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
        REPORT_ERROR(den_prm_source, 539);
        return;
    }
    if (pick_league_clubs_den_prm() == 0) {
        REPORT_ERROR(den_prm_source, 546);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(den_prm_source, 552);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(den_prm_source, 559);
        return;
    }
    ((V8_2 *)((s32 *)competition_objects)[DANISH_FIRST_DIVISION])->call();
    ((V8_2 *)((s32 *)competition_objects)[DANISH_SECOND_DIVISION])->call();
    ((V5c_3 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_00553cb0 plays
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

void League::move_den_promoted_clubs()
{
    char unused[512];
    Competition *competition;
    Club **club;
    Club *club_2;
    Competition *division;
    Nation *nation;
    s32 count = 0;
    WcAsiaLeague *league = (WcAsiaLeague *)*(s32 *)((s32)competition_objects + DANISH_SECOND_DIVISION * 4);
    s32 human_free_total = 0;
    s32 club_list = allocate(club_count * 4);
    if (club_list == 0) {
        REPORT_ERROR(den_prm_source, 598);
        return;
    }
    club_2 = clubs;
    if (club_count > 0) {
        do {
            if (is_national_team(club_2) != 0) {
                break;
            }
            division = club_2->division;
            if (division != 0) {
                nation = club_2->nation;
                if (nation != 0 && nation->id == DENMARK && division->id == A_LOWER_DIVISION) {
                    ((s32 *)club_list)[(s16)human_free_total++] = (s32)club_2;
                }
            }
            count++;
            club_2++;
        } while (count < club_count);
        if ((s16)human_free_total != 0) {
            here::shuffle_top_clubs(club_list, human_free_total, 4);
            club = (Club **)club_list;
            for (s32 left = 4; left != 0; left--) {
                move_club_to_division(*club, &competitions[DANISH_SECOND_DIVISION], 1);
                club++;
            }
            for (s32 i = 0; i < league->team_count; i++) {
                if (*(s8 *)((u32)league->get_team_entry(i) + 55) == 3) {
                    competition = &competitions[A_LOWER_DIVISION];
                    relegate_club(league->get_team_entry(i)->club, competition, 1);
                }
            }
            free_memory(club_list);
            return;
        }
    }
    free_memory(club_list);
}
