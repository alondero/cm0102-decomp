// ita_ser_b.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00645800 exact
Date *Date::init_fixture_date()
{
    Date *self = this;
    self->init_default_date_2();
    return self;
}

// fn_00645810 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct ItalianSerieBObject : LeagueObject {  // fn_00645810_00645a60
    ItalianSerieBObject(s16, s32);
    virtual ~ItalianSerieBObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_ita_ser_b();  // fn_00646960
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_ita_ser_b();  // fn_00647050
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_005152f0
    virtual void save_russia_awards();  // fn_007ec1f0
    virtual void advance_stage();  // fn_00646b20
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00645af0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome_ita_ser_b();  // fn_00646e70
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
    virtual void set_up_rules_2();  // fn_006468a0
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

ItalianSerieBObject::ItalianSerieBObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 17;
    if (self->load_stored_league(1) == 0) {
        *(s8 *)((s32)self + 238) = 0;
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        self->season_recorded = 1;
        if (((ItaSerB *)self)->set_up_rules() == 0) {
            REPORT_ERROR(ita_ser_b_source, 75);
        } else {
            if (self->pick_division_clubs_ita_ser_b() == 0) {
                REPORT_ERROR(ita_ser_b_source, 82);
            } else {
                ((ItaSerB *)self)->load_real_fixtures();
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(ita_ser_b_source, 92);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(ita_ser_b_source, 101);
                    } else {
                        stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = stats;
                        if (stats == 0) {
                            REPORT_ERROR(ita_ser_b_source, 108);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_00645a40 exact
ItaSerB *ItaSerB::delete_this(u32 flags)
{
    ItaSerB *self = this;
    self->destroy_den_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00645a60 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct DenLeagueBase : LeagueBase {  // fn_00645a60
    virtual ~DenLeagueBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_ita_ser_b();  // fn_00646960
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_ita_ser_b();  // fn_00647050
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_005152f0
    virtual void save_russia_awards();  // fn_007ec1f0
    virtual void advance_stage();  // fn_00646b20
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00645af0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome_ita_ser_b();  // fn_00646e70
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
    virtual void set_up_rules();  // fn_006468a0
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

// fn_00645af0 exact
RoundScheduleEntry *ItaSerB::get_round_schedule(s8 stage, s32 count_out, s32 extra_out, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage == -1) {
        value = 0;
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)count_out = 38;
        *(s16 *)extra_out = 0;
        RoundScheduleEntry *rounds = (RoundScheduleEntry *)allocate(2470);
        if (rounds == 0) {
            REPORT_ERROR(ita_ser_b_source, 168);
            return 0;
        }
        set_round_date((s32)rounds, 0, 29, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 0, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 0, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 0, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 5, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 1, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 1, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 1, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 12, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 2, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 2, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 2, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 3, 19, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 3, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 3, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 3, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 4, 26, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 4, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 4, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 4, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 5, 3, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 5, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 5, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 5, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 6, 10, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 6, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 6, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 6, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 7, 17, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 7, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 7, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 7, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 8, 24, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 8, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 8, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 8, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 9, 31, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 9, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 9, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 9, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 10, 7, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 10, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 10, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 10, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 11, 14, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 11, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 11, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 11, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 12, 21, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 12, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 12, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 12, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 13, 28, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 13, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 13, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 13, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 14, 5, 11, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 14, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 14, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 14, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 15, 12, 11, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 15, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 15, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 15, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 16, 19, 11, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 16, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 16, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 16, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 17, 6, 0, 1, 3, 2, this->year, 0);
        set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 18, 9, 0, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 18, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 18, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 18, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 19, 16, 0, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 19, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 19, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 19, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 20, 19, 0, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 21, 23, 0, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 21, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 21, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 21, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 22, 30, 0, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 22, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 22, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 22, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 23, 6, 1, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 23, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 23, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 23, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 24, 13, 1, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 24, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 24, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 24, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 25, 20, 1, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 25, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 25, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 25, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 26, 27, 1, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 26, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 26, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 26, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 27, 5, 2, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 27, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 27, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 27, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 28, 12, 2, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 28, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 28, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 28, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 29, 19, 2, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 29, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 29, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 29, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 30, 26, 2, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 30, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 30, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 30, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 31, 2, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 31, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 31, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 31, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 32, 9, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 32, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 32, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 32, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 33, 16, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 33, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 33, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 33, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 34, 23, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 34, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 34, 1, 0, 2, 2, 0);
        set_round_draw((s32)rounds, 34, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 35, 30, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 35, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 36, 7, 4, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 36, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 37, 14, 4, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 37, 0, -1, -1, -1, 0);
        return rounds;
    }
    value = 0;
    if (stage == 0) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)count_out = 1;
        *(s16 *)extra_out = 0;
        RoundScheduleEntry *allocate_2 = (RoundScheduleEntry *)allocate(104);
        if (allocate_2 == 0) {
            REPORT_ERROR(ita_ser_b_source, 368);
            return 0;
        }
        set_round_day((s32)allocate_2, 0, 15, 4, 1, 0, this->year);
        set_round_dates_with_time((s32)allocate_2, 0, 21, 4, 1, 6, 1, this->year, 0);
        allocate_2->field_7 = 160;
        allocate_2->field_9 = 0;
        allocate_2->field_b = 0;
        allocate_2->field_d = 512;
        allocate_2->field_17 = 5;
        allocate_2->team_count = this->tiebreak_tie_count * 2;
        allocate_2->tie_count = this->tiebreak_tie_count;
        allocate_2->field_1c = this->tiebreak_tie_count * 2;
        allocate_2->field_f = 3;
        allocate_2->field_1e = 0;
        allocate_2->field_20 = 0;
        allocate_2->field_21 = 2;
        allocate_2->field_22 = 3;
        allocate_2->field_5c = 0;
        allocate_2->field_60 = 0;
        allocate_2->field_64 = 0;
        return allocate_2;
    }
    return 0;
}

// fn_00646780 exact
u32 League::pick_division_clubs_ita_ser_b()
{
    League *self = this;
    char scratch[512];
    char *allocation;
    Club *club;
    Competition *candidate;
    Competition *group;
    u8 selected = 0;
    self->team_count = 0x14;
    allocation = (char *)allocate(0x49c);
    u32 scanned = 0;
    self->table_entries = (LeagueTableEntry4 *)allocation;
    if (allocation == 0) {
        split_path(ita_ser_b_source, 0, 0, &scratch[256], scratch);
        print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x19d);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 total = club_count;
    club = clubs;
    if (total > 0) {
        do {
            candidate = club->division;
            if (candidate != 0) {
                candidate = (Competition *)candidate->id;
                group = (Competition *)ITALIAN_SERIE_B;
                if (candidate == group) {
                    self->set_table_entry(selected++, club, 0, 0);
                    if ((s16)(s8)selected == self->team_count) {
                        break;
                    }
                }
            }
            total = club_count;
            ++scanned;
            club++;
        } while ((s32)(s16)scanned < total);
    }
    if ((s16)(s8)selected != self->team_count) {
        return 0;
    }
    allocation = self->get_prize_pool(0x11170);
    self->prize_pool = allocation;
    self->prize_payout_mode = 1;
    return 1;
}

// fn_006468a0 exact
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 ItaSerB::set_up_rules()
{
    this->field_3c = 2;
    this->points_for_win = 3;
    this->points_for_draw = 1;
    this->field_c4 = 2;
    this->field_ab = 0;
    this->field_db = 0;
    this->field_42 = 1;
    this->sort_rules = 1;
    this->field_c6 = 2;
    this->field_c7 = 4;
    this->field_c8 = 0;
    this->field_be = 4;
    this->field_bf = 0;
    this->field_c0 = 0;
    this->field_c1 = 4;
    this->field_1c = ITALIAN_SERIE_A;
    this->field_20 = ITALIAN_SERIE_C1_A;
    this->field_d9 |= 64;
    this->field_52 = 2;
    this->field_49 = 7;
    this->field_4a = 3;
    this->field_e6 = 1;
    this->rounds = ((V3c_0 *)this)->call(-1, (s32)&this->round_count, (s32)this + 58, 0);
    return 1;
}

// fn_00646960 exact
SLOT(35, V8c_0, s32, ());
SLOT(23, V5c_1, void, ());

void League::start_new_season_ita_ser_b()
{
    char unused[256];
    char unused_2[256];
    char *child_stages;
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
    child_stages = this->child_stages;
    if (child_stages != 0) {
        free_memory((s32)child_stages);
    }
    this->year++;
    this->child_stages = 0;
    this->stage = 0;
    this->current_stage = (Club *)-1;
    this->season_recorded = 1;
    if (((V8c_0 *)this)->call() == 0) {
        REPORT_ERROR(ita_ser_b_source, 524);
        return;
    }
    if (pick_division_clubs_ita_ser_b() == 0) {
        REPORT_ERROR(ita_ser_b_source, 531);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(ita_ser_b_source, 537);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(ita_ser_b_source, 544);
        return;
    }
    ((V5c_1 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_00646b20 exact
void ItaSerB::advance_stage()
{
    char unused[256];
    char unused_2[256];
    Cup *current_stage = this->current_stage;
    if ((s32)current_stage >= (s32)this->field_2c - 1) {
        REPORT_ERROR(ita_ser_b_source, 573);
        return;
    }
    Cup *next_stage = (Cup *)((s32)current_stage + 1);
    this->current_stage = next_stage;
    if (next_stage == 0) {
        start_tiebreak_playoffs();
    }
}

// fn_00646bb0 plays alone
#include "match.h"
#include "records.h"
// Emulator: differs, but only with more than twenty matches, for which neither function has room
#include "classes.h"
void before() {}

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 ita_ser_b_source[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void free_memory(s32);  // fn_009452ca
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, s32, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
struct T {
    void advance_to_round(s32);  // fn_0051c800
    void start_tiebreak_playoffs();  // fn_00646bb0
};
struct V3c_0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual s32 call(s32, s32, s32, s32);
};
#pragma pack(1)

void T::start_tiebreak_playoffs()  // fn_00646bb0
{
    struct Frame {
        u8 unused_0[4];
        s32 part_4;
        s32 part_8;
        s32 values_c[20];
        u8 unused_5c[524];
    } locals;
    ItaSerB *self = (ItaSerB *)((s32)this);
    u8 frame[4];
    u8 kinds[20];
    u8 *const pointer = kinds + 1;



    s32 always_zero;
    s32 round_dates;
    s32 playoff;
    s16 tied_team_total;
    s8 tie_total;
    s16 team_total;
    s16 place;
    s32 same_points_row_offset;
    s32 row_address;
    s32 standings_address;
    s32 row_offset;
    s32 table_address;
    *(s8 *)pointer = 2;
    *(s8 *)(pointer + 1) = 2;
    *(s8 *)(pointer + 2) = 2;
    *(s8 *)(pointer + 15) = 3;
    *(s8 *)(pointer + 16) = 3;
    *(s8 *)(pointer + 17) = 3;
    *(s8 *)(pointer + 18) = 3;
    team_total = self->team_count;
    place = 0;
    kinds[0] = 1;
    *(s8 *)(pointer + 3) = 0;
    *(s8 *)(pointer + 4) = 0;
    *(s8 *)(pointer + 5) = 0;
    *(s8 *)(pointer + 6) = 0;
    *(s8 *)(pointer + 7) = 0;
    *(s8 *)(pointer + 8) = 0;
    *(s8 *)(pointer + 9) = 0;
    *(s8 *)(pointer + 10) = 0;
    *(s8 *)(pointer + 11) = 0;
    *(s8 *)(pointer + 12) = 0;
    *(s8 *)(pointer + 13) = 0;
    *(s8 *)(pointer + 14) = 0;
    if (team_total > 0) {
        always_zero = 0;
        tied_team_total = 0;
        do {
            if (place < team_total - 1) {
                table_address = self->table;
                row_offset = place * 59;
                if (*(s16 *)(table_address + row_offset + 25) == *(s16 *)(table_address + row_offset + 84)) {
                    if (*(s8 *)((u32)kinds + place) != *(s8 *)((u32)pointer + place)) {
                        locals.values_c[tied_team_total] = *(s32 *)(table_address + row_offset);
                        *(s32 *)((u32)locals.values_c + (s16)(tied_team_total + 1) * 4) = *(s32 *)(place * 59 + table_address + 59);
                        tied_team_total += 2;
                        *(s8 *)(table_address + row_offset + 58) = place + 2;
                        *(s8 *)(row_offset + self->table + 116) = place++ + 1;
                        always_zero = 0;
                        *(s8 *)(row_offset + self->table + 55) = 1;
                        *(s8 *)(row_offset + self->table + 114) = 1;
                        team_total = self->team_count;
                        place++;
                        continue;
                    }
                    always_zero = 0;
                }
            }
            if (place > (s16)always_zero) {
                same_points_row_offset = place * 59;
                standings_address = self->table;
                row_address = standings_address + same_points_row_offset;
                if (*(s16 *)(standings_address + same_points_row_offset + 25) == *(s16 *)(row_address - 34)) {
                    *(s8 *)(row_address + 58) = place + 1;
                    *(s8 *)(self->table + same_points_row_offset + 57) = *(s8 *)(self->table + same_points_row_offset + 58);
                }
            }
            team_total = self->team_count;
            place++;
        } while (place < team_total);
    } else {
        always_zero = 0;
        tied_team_total = 0;
    }
    tie_total = tied_team_total / 2;
    self->tiebreak_tie_count = tie_total;
    if (tie_total == (s8)always_zero) {
        *(s32 *)((s32)self + 44) = always_zero;
        *(s32 *)((s32)self + 48) = -1;
        self->field_e6 = always_zero;
    } else {
        round_dates = ((V3c_0 *)(s32)self)->call(always_zero, (u32)&locals.part_4, (u32)&locals.part_8, always_zero);
        playoff = (u32)new CupStageObject((s32)self, tied_team_total, (u32)locals.values_c, *&locals.part_4, self->competition, round_dates, self->year, always_zero, 1, *&locals.part_8, 20, always_zero, always_zero, always_zero, always_zero);
        *(s32 *)self->stages = playoff;
        if (*(s32 *)self->stages == always_zero) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)ita_ser_b_source, always_zero, always_zero, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 654);
                show_message((u32)error_title, (u32)message_text, always_zero);
                *(s32 *)left_button_down = always_zero;
            }
        } else {
            free_memory(round_dates);
            ((T *)*(s32 *)self->stages)->advance_to_round(always_zero);
            *(s32 *)((s32)self + 48) = always_zero;
            self->sort_rules = 6;
        }
    }
}

// fn_00646e70 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);
SLOT(37, V94_0, void, ());
SLOT(4, V10_1, void, (s32, s32));

s32 League::award_club_outcome_ita_ser_b(Club *club, s32 outcome, s8 position, s32 arg_d, Fixture *rivals, s32 arg_f)
{
    char text[60];
    s16 i;
    s16 j;
    if (position == -1) {
        return record_league_outcome(club, outcome, -1, arg_d, rivals, arg_f);
    }
    if ((s8)outcome == 1) {
        for (j = 0; j < this->team_count; j++) {
            if (this->table_entries[j].club == club) {
                if (j > 0 && ((s32)this->table_entries[j - 1].club == (s32)rivals->home_club || (s32)this->table_entries[j - 1].club == (s32)rivals->away_club)) {
                    memcpy((s32 *)text, (s32 *)&this->table_entries[j], 59);
                    memcpy((s32 *)&this->table_entries[j], (s32 *)&this->table_entries[j - 1], 59);
                    memcpy((s32 *)&this->table_entries[j - 1], (s32 *)text, 59);
                    this->table_entries[j].table_position = j;
                    this->table_entries[j - 1].table_position = j - 1;
                    this->table_entries[j].outcome = -1;
                    this->table_entries[j - 1].outcome = -1;
                    break;
                }
                if (j < this->team_count && ((s32)this->table_entries[j + 1].club == (s32)rivals->home_club || (s32)this->table_entries[j + 1].club == (s32)rivals->away_club)) {
                    this->table_entries[j].table_position = j;
                    this->table_entries[j + 1].table_position = j + 1;
                    this->table_entries[j].outcome = -1;
                    this->table_entries[j + 1].outcome = -1;
                    break;
                }
            }
        }
        for (i = 0; i < this->team_count; i++) {
            if (this->table_entries[i].outcome == 1) {
                goto done;
            }
        }
        this->awaiting_next_phase = 0;
        this->is_finished = 0;
        ((V94_0 *)this)->call();
        ((V10_1 *)this)->call(0, 0);
        this->is_finished = 1;
    }
done:;
    return -1;
}

// fn_00647050 plays
SLOT(10, V28_0, void, ());
SLOT(37, V94_1, void, ());
#pragma pack(1)

s8 League::update_for_date_ita_ser_b(Date *date, NewsObject2 *news)
{
    struct Frame {
        u8 unused[4];
        s8 first_zone_mark;
        char text[19];
    } frame;
    frame.text[0] = 2;
    frame.text[1] = 2;
    frame.text[2] = 2;
    frame.text[15] = 3;
    frame.text[16] = 3;
    frame.text[17] = 3;
    frame.text[18] = 3;
    frame.first_zone_mark = 1;
    frame.text[3] = 0;
    frame.text[4] = 0;
    frame.text[5] = 0;
    frame.text[6] = 0;
    frame.text[7] = 0;
    frame.text[8] = 0;
    frame.text[9] = 0;
    frame.text[10] = 0;
    frame.text[11] = 0;
    frame.text[12] = 0;
    frame.text[13] = 0;
    frame.text[14] = 0;
    s8 result = update_league_for_date(date, news);
    if (this->is_finished != 0 && this->stage == 0 && news != 0 && this->awaiting_next_phase != 0) {
        s32 last_index = this->team_count - 1;
        s16 count = 0;
        this->season_recorded = 0;
        if (last_index > 0) {
            s32 row_index = 0;
            s32 tied = 0;
            do {
                s32 row_entry = (s32)&this->table_entries[row_index];
                s16 points = *(s16 *)(row_entry + 25);
                if (points == *(s16 *)(row_entry + 84) && *(s8 *)((u32)&frame.first_zone_mark + row_index) != *(s8 *)((u32)frame.text + row_index)) {
                    tied = 1;
                    this->sort_teams_level_on_points(points);
                }
                count++;
                row_index = count;
            } while (row_index < this->team_count - 1);
            if (tied != 0) {
                this->stage = (char *)1;
                this->child_stages = (char *)allocate(4);
                ((V28_0 *)this)->call();
                return result;
            }
        }
        this->is_finished = 0;
        this->awaiting_next_phase = 0;
        ((V94_1 *)this)->call();
    }
    return result;
}

// fn_006471a0 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void League::sort_teams_level_on_points(s16 points)
{
    LeagueTableEntry4 *first_entry = 0;
    s16 tied_count = 0;
    rank_head_to_head(this->table_entries);
    s16 team_count = this->team_count;
    if (team_count > 0) {
        LeagueTableEntry4 *table_entries = this->table_entries;
        s32 count = team_count;
        tied_count = 0;
        first_entry = 0;
        do {
            if (table_entries->points == points) {
                if (first_entry == 0) {
                    first_entry = table_entries;
                }
                tied_count++;
            }
            table_entries++;
            count--;
        } while (count != 0);
    }
    here::sort_array((s32)first_entry, tied_count, 59, (u32)compare_table_rows_by_name);
    s16 count_2 = 0;
    if (this->team_count > 0) {
        do {
            this->table_entries[count_2].table_position = count_2;
            count_2++;
        } while (count_2 < this->team_count);
    }
}

// fn_00647230 exact
struct FixtureDateObject { u8 body[0x10]; FixtureDateObject(); ~FixtureDateObject() {} };  // fn_00645800_005a53c0
void before() {}

void ItaSerB::load_real_fixtures()
{
    u8 frame[4];
    Date *fixtures = (Date *)new FixtureDateObject[this->team_count / 2 * this->round_count];
    this->real_fixtures = (s32)fixtures;
    if (fixtures == 0) {
        REPORT_ERROR(ita_ser_b_source, 922);
    } else {
        s32 index_1 = 0;
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 7, 2001, ancona_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 7, 2001, cagliari_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 7, 2001, como_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 7, 2001, cosenza_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 7, 2001, empoli_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 7, 2001, genoa_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 7, 2001, modena_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 7, 2001, salernitana_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 7, 2001, ternana_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 7, 2001, vicenza_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, bari_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, cittadella_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, crotone_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, messina_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, napoli_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, palermo_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, pistoiese_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, reggina_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, sampdoria_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, siena_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, ancona_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, cagliari_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, cosenza_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, empoli_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, genoa_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, modena_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, palermo_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, reggina_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, salernitana_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, vicenza_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, bari_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, cittadella_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, como_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, crotone_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, messina_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, napoli_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, pistoiese_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, sampdoria_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, siena_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, ternana_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, ancona_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, cagliari_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, cosenza_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, empoli_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, genoa_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, modena_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, palermo_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, reggina_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, salernitana_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, vicenza_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, bari_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, cittadella_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, como_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, cosenza_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, messina_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, napoli_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, pistoiese_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, sampdoria_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, siena_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, ternana_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, ancona_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, cagliari_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, crotone_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, empoli_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, modena_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, reggina_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, salernitana_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, sampdoria_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, ternana_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, vicenza_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 9, 2001, ancona_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 9, 2001, como_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 9, 2001, cosenza_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 9, 2001, empoli_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 9, 2001, genoa_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 9, 2001, messina_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 9, 2001, napoli_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 9, 2001, palermo_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 9, 2001, pistoiese_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 9, 2001, vicenza_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, bari_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, cittadella_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, crotone_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, messina_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, modena_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, reggina_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, salernitana_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, sampdoria_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, siena_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, ternana_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, ancona_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, cagliari_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, como_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, cosenza_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, empoli_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, genoa_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, napoli_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, palermo_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, pistoiese_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, vicenza_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, bari_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, cittadella_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, como_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, crotone_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, genoa_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, messina_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, modena_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, salernitana_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, siena_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, ternana_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, bari_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, cagliari_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, cosenza_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, empoli_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, napoli_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, palermo_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, pistoiese_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, reggina_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, sampdoria_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, vicenza_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, ancona_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, cittadella_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, como_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, crotone_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, genoa_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, messina_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, modena_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, salernitana_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, siena_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, ternana_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, bari_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, cagliari_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, cittadella_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, crotone_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, empoli_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, palermo_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, pistoiese_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, reggina_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, salernitana_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, sampdoria_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, ancona_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, como_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, cosenza_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, genoa_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, messina_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, modena_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, napoli_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, siena_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, ternana_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, vicenza_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, bari_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, cagliari_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, cittadella_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, crotone_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, empoli_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, modena_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, napoli_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, palermo_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, reggina_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, sampdoria_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, ancona_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, como_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, cosenza_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, genoa_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, messina_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, pistoiese_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, salernitana_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, siena_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, ternana_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, vicenza_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, bari_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, cagliari_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, cittadella_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, crotone_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, empoli_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, modena_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, napoli_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, palermo_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, reggina_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, sampdoria_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, ancona_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, como_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, cosenza_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, genoa_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, messina_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, pistoiese_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, salernitana_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, siena_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, ternana_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, vicenza_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, reggina_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, messina_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, crotone_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, cittadella_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, palermo_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, napoli_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, bari_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, sampdoria_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, siena_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, pistoiese_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, empoli_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, salernitana_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, modena_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, ternana_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, ancona_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, cagliari_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, genoa_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, como_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, cosenza_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, vicenza_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, siena_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, bari_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, ternana_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, messina_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, como_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, napoli_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, pistoiese_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, sampdoria_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, crotone_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, cittadella_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, palermo_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, reggina_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, salernitana_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, cagliari_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, ancona_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, vicenza_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, cosenza_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, empoli_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, genoa_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, modena_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, crotone_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, sampdoria_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, como_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, napoli_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, messina_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, siena_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, cittadella_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, bari_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, pistoiese_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, ternana_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, crotone_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, empoli_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, ancona_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, reggina_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, vicenza_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, cagliari_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, modena_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, palermo_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, salernitana_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, genoa_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, genoa_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, siena_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, cittadella_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, pistoiese_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, como_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, palermo_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, messina_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, bari_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, napoli_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, cosenza_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, sampdoria_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, ternana_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, modena_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, cagliari_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, cittadella_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, siena_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, salernitana_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, crotone_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, reggina_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, bari_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 2, 2002, genoa_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 2, 2002, napoli_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 2, 2002, vicenza_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 2, 2002, palermo_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 2, 2002, cagliari_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 2, 2002, empoli_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 2, 2002, cosenza_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 2, 2002, pistoiese_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 2, 2002, como_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 2, 2002, ancona_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, cittadella_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, reggina_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, messina_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, siena_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, crotone_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, salernitana_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, sampdoria_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, ternana_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, bari_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, modena_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, napoli_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, cagliari_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, vicenza_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, reggina_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, sampdoria_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, cosenza_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, empoli_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, ancona_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, palermo_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, pistoiese_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, siena_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, ternana_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, genoa_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, salernitana_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, crotone_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, modena_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, como_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, messina_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, cittadella_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, ancona_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, cosenza_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, bari_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, palermo_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, sampdoria_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, vicenza_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, napoli_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, reggina_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, cagliari_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, pistoiese_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, empoli_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, como_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, ancona_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, ternana_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, cosenza_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, siena_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, genoa_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, messina_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, napoli_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, vicenza_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, modena_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, pistoiese_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, cagliari_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, bari_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, crotone_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, sampdoria_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, cittadella_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, palermo_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, reggina_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, salernitana_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, empoli_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 12, 4, 2002, ancona_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 12, 4, 2002, pistoiese_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 12, 4, 2002, messina_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 12, 4, 2002, siena_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 12, 4, 2002, como_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 12, 4, 2002, genoa_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 12, 4, 2002, cosenza_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 12, 4, 2002, vicenza_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 12, 4, 2002, salernitana_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 12, 4, 2002, ternana_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 19, 4, 2002, modena_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 19, 4, 2002, sampdoria_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 19, 4, 2002, cagliari_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 19, 4, 2002, empoli_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 19, 4, 2002, bari_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 19, 4, 2002, napoli_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 19, 4, 2002, palermo_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 19, 4, 2002, cittadella_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 19, 4, 2002, crotone_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 19, 4, 2002, reggina_club_name, vicenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 4, 2002, salernitana_club_name, bari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 4, 2002, genoa_club_name, cagliari_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 4, 2002, como_club_name, cittadella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 4, 2002, pistoiese_club_name, crotone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 4, 2002, ancona_club_name, empoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 4, 2002, messina_club_name, modena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 4, 2002, siena_club_name, napoli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 4, 2002, cosenza_club_name, palermo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 4, 2002, ternana_club_name, reggina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 26, 4, 2002, vicenza_club_name, sampdoria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 5, 2002, palermo_club_name, ancona_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 5, 2002, napoli_club_name, como_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 5, 2002, empoli_club_name, cosenza_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 5, 2002, reggina_club_name, genoa_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 5, 2002, crotone_club_name, messina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 5, 2002, cittadella_club_name, pistoiese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 5, 2002, modena_club_name, salernitana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 5, 2002, sampdoria_club_name, siena_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 5, 2002, bari_club_name, ternana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 5, 2002, cagliari_club_name, vicenza_club_name);
        for (s32 index = 0; index < this->team_count / 2 * this->round_count; index++) {
            if (*(s32 *)(this->real_fixtures + index * 16 + 8) == -1 || *(s32 *)(this->real_fixtures + index * 16 + 12) == -1) {
                delete[] (FixtureDateObject *)this->real_fixtures;
                this->real_fixtures = 0;
                break;
            }
        }
    }
}
