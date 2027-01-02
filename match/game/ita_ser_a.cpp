// ita_ser_a.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00640480 exact
void ItaSerA::set_club_status(Club *club, s8 stage_index, u8 first_value, u8 second_value, u8 third_value)
{
    u8 *record = (u8 *)this->statistics->find_club_record(club);
    if (stage_index < 7) {
        switch (second_value) {
        case 1:
            second_value = 1;
            break;
        case 2:
            second_value = 25;
            break;
        case 3:
            second_value = 33;
            break;
        case 4:
            second_value = 41;
            break;
        }
        switch (third_value) {
        case 1:
            third_value = 17;
            break;
        case 2:
            third_value = 25;
            break;
        case 3:
            third_value = 33;
            break;
        case 4:
            third_value = 41;
            break;
        }
        switch (first_value) {
        case 1:
            first_value = 1;
            break;
        case 2:
            first_value = 25;
            break;
        case 3:
            first_value = 33;
            break;
        case 4:
            first_value = 41;
            break;
        }
    }
    record[116] = second_value;
    record[115] = first_value;
    record[117] = third_value;
}

// fn_00640590 plays
s32 compare_clubs_by_last_finish_ita_ser_a(s32 left_ref, s32 right_ref)
{
    s8 left_rank;
    Competition *last_division;
    Club *right;
    s32 division_2;
    Competition *last_division_2;
    Club *left;
    left = (Club *)*(s32 *)left_ref;
    division_2 = ITALIAN_SERIE_B;
    right = (Club *)*(s32 *)right_ref;
    last_division_2 = left->last_division;
    if (last_division_2 != 0 && ((last_division_2->id == division_2 && left->last_position >= 3 && left->last_position <= 6)
        || (last_division_2->id == ITALIAN_SERIE_A && left->division->id == division_2))) {
        left_rank = 4;
    } else if (last_division_2 != 0 && last_division_2->id == division_2 && left->last_position >= 7 && left->last_position <= 14) {
        left_rank = 3;
    } else if (last_division_2 != 0 && ((last_division_2->id == division_2 && left->last_position >= 15 && left->last_position <= 18)
        || (left->division->id == division_2 && last_division_2 != left->division && last_division_2->id != ITALIAN_SERIE_A))) {
        left_rank = 2;
    } else {
        left_rank = 1;
    }
    last_division = right->last_division;
    if (last_division != 0 && ((last_division->id == division_2 && right->last_position >= 3 && right->last_position <= 6)
        || (last_division->id == ITALIAN_SERIE_A && right->division->id == division_2))) {
        return left_rank - 4;
    }
    if (last_division != 0 && last_division->id == division_2 && right->last_position >= 7 && right->last_position <= 14) {
        return left_rank - 3;
    }
    if (last_division != 0 && ((last_division->id == division_2 && right->last_position >= 15 && right->last_position <= 18)
        || (right->division->id == division_2 && last_division != right->division && last_division->id != ITALIAN_SERIE_A))) {
        return left_rank - 2;
    }
    return left_rank - 1;
}

// fn_006406d0 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct ItalianSerieAObject : LeagueObject {  // fn_006406d0_00640920
    ItalianSerieAObject(s16, s32);
    virtual ~ItalianSerieAObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_ita_ser_a();  // fn_00641700
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_ita_ser_a();  // fn_00642880
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_005152f0
    virtual void save_russia_awards();  // fn_007ec1f0
    virtual void advance_stage();  // fn_006419e0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_006409b0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome_ita_ser_a();  // fn_00641dc0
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
    virtual void set_up_rules_2();  // fn_00641640
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void link_divisions_ita_ser_a();  // fn_00642410
};
#pragma pack(pop)

ItalianSerieAObject::ItalianSerieAObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *comp_stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 17;
    if (self->load_stored_league(1) == 0) {
        *(s8 *)((s32)self + 238) = 0;
        self->season_recorded = 1;
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        if (((ItaSerA *)self)->set_up_rules() == 0) {
            REPORT_ERROR(ita_ser_a_source, 83);
        } else {
            if (self->collect_division_clubs_ita_ser_a() == 0) {
                REPORT_ERROR(ita_ser_a_source, 90);
            } else {
                ((ItaSerA *)self)->load_real_fixtures();
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(ita_ser_a_source, 100);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(ita_ser_a_source, 109);
                    } else {
                        comp_stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = comp_stats;
                        if (comp_stats == 0) {
                            REPORT_ERROR(ita_ser_a_source, 116);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_00640900 exact
ItaSerA *ItaSerA::delete_this(u32 flags)
{
    ItaSerA *self = this;
    self->destroy_den_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00640920 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct DenLeagueBase : LeagueBase {  // fn_00640920
    virtual ~DenLeagueBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_ita_ser_a();  // fn_00641700
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_ita_ser_a();  // fn_00642880
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_005152f0
    virtual void save_russia_awards();  // fn_007ec1f0
    virtual void advance_stage();  // fn_006419e0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_006409b0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome_ita_ser_a();  // fn_00641dc0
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
    virtual void set_up_rules();  // fn_00641640
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void link_divisions_ita_ser_a();  // fn_00642410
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

// fn_006409b0 exact
RoundScheduleEntry *ItaSerA::get_round_schedule(s8 stage, s32 count_out, s32 extra_out, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage == -1) {
        value = 0;
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)count_out = 34;
        *(s16 *)extra_out = 0;
        RoundScheduleEntry *rounds = (RoundScheduleEntry *)allocate(2210);
        if (rounds == 0) {
            REPORT_ERROR(ita_ser_a_source, 176);
            return 0;
        }
        set_round_date((s32)rounds, 0, 28, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 0, 0, 6, 2, 2, 0);
        set_round_draw((s32)rounds, 0, 1, 5, 2, 2, 0);
        set_round_draw((s32)rounds, 0, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 9, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 1, 0, 6, 2, 2, 0);
        set_round_draw((s32)rounds, 1, 1, 5, 2, 2, 0);
        set_round_draw((s32)rounds, 1, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 16, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 2, 0, 6, 2, 2, 0);
        set_round_draw((s32)rounds, 2, 1, 5, 2, 2, 0);
        set_round_draw((s32)rounds, 2, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 3, 23, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 3, 0, 6, 2, 2, 0);
        set_round_draw((s32)rounds, 3, 1, 5, 2, 2, 0);
        set_round_draw((s32)rounds, 3, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 4, 30, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 4, 0, 6, 2, 2, 0);
        set_round_draw((s32)rounds, 4, 1, 5, 2, 2, 0);
        set_round_draw((s32)rounds, 4, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 5, 10, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 5, 0, 6, 2, 2, 0);
        set_round_draw((s32)rounds, 5, 1, 5, 2, 2, 0);
        set_round_draw((s32)rounds, 5, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 6, 14, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 6, 0, 6, 2, 2, 0);
        set_round_draw((s32)rounds, 6, 1, 5, 2, 2, 0);
        set_round_draw((s32)rounds, 6, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 7, 21, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 7, 0, 6, 2, 2, 0);
        set_round_draw((s32)rounds, 7, 1, 5, 2, 2, 0);
        set_round_draw((s32)rounds, 7, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 8, 28, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 8, 0, 6, 2, 2, 0);
        set_round_draw((s32)rounds, 8, 1, 5, 2, 2, 0);
        set_round_draw((s32)rounds, 8, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 9, 4, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 9, 0, 6, 2, 2, 0);
        set_round_draw((s32)rounds, 9, 1, 5, 2, 2, 0);
        set_round_draw((s32)rounds, 9, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 10, 18, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 10, 0, 6, 2, 2, 0);
        set_round_draw((s32)rounds, 10, 1, 5, 2, 2, 0);
        set_round_draw((s32)rounds, 10, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 11, 25, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 11, 0, 6, 2, 2, 0);
        set_round_draw((s32)rounds, 11, 1, 5, 2, 2, 0);
        set_round_draw((s32)rounds, 11, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 12, 2, 11, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 12, 0, 6, 2, 2, 0);
        set_round_draw((s32)rounds, 12, 1, 5, 2, 2, 0);
        set_round_draw((s32)rounds, 12, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 13, 9, 11, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 13, 0, 6, 2, 2, 0);
        set_round_draw((s32)rounds, 13, 1, 5, 2, 2, 0);
        set_round_draw((s32)rounds, 13, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 14, 16, 11, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 14, 0, 6, 2, 2, 0);
        set_round_draw((s32)rounds, 14, 1, 5, 2, 2, 0);
        set_round_draw((s32)rounds, 14, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 15, 6, 0, 1, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 15, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 16, 13, 0, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 16, 0, 6, 2, 2, 0);
        set_round_draw((s32)rounds, 16, 1, 5, 2, 2, 0);
        set_round_draw((s32)rounds, 16, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 17, 20, 0, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 17, 0, 6, 2, 2, 0);
        set_round_draw((s32)rounds, 17, 1, 5, 2, 2, 0);
        set_round_draw((s32)rounds, 17, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 18, 27, 0, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 18, 0, 6, 2, 2, 0);
        set_round_draw((s32)rounds, 18, 1, 5, 2, 2, 0);
        set_round_draw((s32)rounds, 18, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 19, 3, 1, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 19, 0, 6, 2, 2, 0);
        set_round_draw((s32)rounds, 19, 1, 5, 2, 2, 0);
        set_round_draw((s32)rounds, 19, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 20, 10, 1, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 20, 0, 6, 2, 2, 0);
        set_round_draw((s32)rounds, 20, 1, 5, 2, 2, 0);
        set_round_draw((s32)rounds, 20, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 21, 17, 1, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 21, 0, 6, 2, 2, 0);
        set_round_draw((s32)rounds, 21, 1, 5, 2, 2, 0);
        set_round_draw((s32)rounds, 21, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 22, 24, 1, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 22, 0, 6, 2, 2, 0);
        set_round_draw((s32)rounds, 22, 1, 5, 2, 2, 0);
        set_round_draw((s32)rounds, 22, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 23, 3, 2, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 23, 0, 6, 2, 2, 0);
        set_round_draw((s32)rounds, 23, 1, 5, 2, 2, 0);
        set_round_draw((s32)rounds, 23, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 24, 10, 2, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 24, 0, 6, 2, 2, 0);
        set_round_draw((s32)rounds, 24, 1, 5, 2, 2, 0);
        set_round_draw((s32)rounds, 24, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 25, 17, 2, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 25, 0, 6, 2, 2, 0);
        set_round_draw((s32)rounds, 25, 1, 5, 2, 2, 0);
        set_round_draw((s32)rounds, 25, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 26, 24, 2, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 26, 0, 6, 2, 2, 0);
        set_round_draw((s32)rounds, 26, 1, 5, 2, 2, 0);
        set_round_draw((s32)rounds, 26, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 27, 30, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 27, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 28, 7, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 28, 0, 6, 2, 2, 0);
        set_round_draw((s32)rounds, 28, 1, 5, 2, 2, 0);
        set_round_draw((s32)rounds, 28, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 29, 14, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 29, 0, 6, 2, 2, 0);
        set_round_draw((s32)rounds, 29, 1, 5, 2, 2, 0);
        set_round_draw((s32)rounds, 29, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 30, 21, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 30, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 31, 28, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 31, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 32, 5, 4, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 32, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 33, 12, 4, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 33, 0, -1, -1, -1, 0);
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
            REPORT_ERROR(ita_ser_a_source, 550);
            return 0;
        }
        set_round_day((s32)allocate_2, 0, 13, 4, 1, 0, this->year);
        set_round_dates_with_time((s32)allocate_2, 0, 19, 4, 1, 6, 1, this->year, 0);
        allocate_2->round_name_id = 160;
        allocate_2->round_number = 0;
        allocate_2->draw_flags = 0;
        allocate_2->match_flags = 512;
        allocate_2->fixture_priority = 5;
        allocate_2->team_count = this->tiebreak_tie_count * 2;
        allocate_2->tie_count = this->tiebreak_tie_count;
        allocate_2->new_entrant_count = this->tiebreak_tie_count * 2;
        allocate_2->match_rule_flags = 3;
        allocate_2->first_new_entrant = 0;
        allocate_2->max_replays = 0;
        allocate_2->leg_count = 2;
        allocate_2->replay_or_leg_gap_days = 3;
        allocate_2->appearance_money = 0;
        allocate_2->winner_prize = 0;
        allocate_2->loser_prize = 0;
        return allocate_2;
    }
    return 0;
}

// fn_00641510 exact
// number 0x004c4b40

u32 League::collect_division_clubs_ita_ser_a()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *allocate_2;
    s8 added = 0;
    this->team_count = 18;
    allocate_2 = (char *)allocate(1062);
    s16 index = 0;
    this->table_entries = (LeagueTableEntry *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(ita_ser_a_source, 595);
        return 0;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && division->id == ITALIAN_SERIE_A) {
                set_table_entry(added++, club, 0, 0);
                if (added == this->team_count) {
                    break;
                }
            }
            index++;
            club++;
        } while (index < club_count);
    }
    if (added != this->team_count) {
        return 0;
    }
    this->prize_pool = get_prize_pool(0x3d090);
    this->prize_payout_mode = 1;
    pay_each_club(5000000, 0);
    return 1;
}

// fn_00641640 exact
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 ItaSerA::set_up_rules()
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
    this->field_be = 0;
    this->field_bf = 0;
    this->field_c0 = 0;
    this->field_c1 = 4;
    this->field_1c = -1;
    this->field_20 = ITALIAN_SERIE_B;
    this->field_d9 |= 64;
    this->field_52 = 2;
    this->field_49 = 7;
    this->field_4a = 3;
    this->field_e6 = 1;
    this->rounds = ((V3c_0 *)this)->call(-1, (s32)&this->round_count, (s32)this + 58, 0);
    return 1;
}

// fn_00641700 exact
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(2, V8_2, void, ());
SLOT(23, V5c_3, void, ());

void League::start_new_season_ita_ser_a()
{
    char unused[256];
    char unused_2[256];
    char *text;
    char *league_table;
    char *text_3;
    League *league;
    char *child_stages;
    CompStats *stats;
    char *fixture_list;
    this->season_recorded = 0;
    ((Vb0_0 *)this)->call(1);
    if (((s32 *)competition_objects)[ITALIAN_SERIE_C2_A] != 0) {
        relegate_to_regional_groups();
        split_into_three_divisions();
    } else {
        relegate_to_non_league();
    }
    rebalance_two_divisions();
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
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(ita_ser_a_source, 730);
        return;
    }
    if (collect_division_clubs_ita_ser_a() == 0) {
        REPORT_ERROR(ita_ser_a_source, 737);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(ita_ser_a_source, 743);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(ita_ser_a_source, 750);
        return;
    }
    text_3 = (char *)competition_objects;
    league = (League *)((s32 *)text_3)[ITALIAN_SERIE_C2_A];
    if (league != 0) {
        league->set_club_professional_status(1, 3, -3, 1);
        ((League *)((s32 *)competition_objects)[ITALIAN_SERIE_C2_B])->set_club_professional_status(1, 3, -3, 1);
        league_table = (char *)competition_objects;
        s32 league_id = ITALIAN_SERIE_C2_C;
        ((League *)((s32 *)league_table)[league_id])->set_club_professional_status(1, 3, -3, 1);
    } else {
        ((League *)((s32 *)text_3)[ITALIAN_SERIE_C1_A])->set_club_professional_status(1, 3, -3, 1);
        text = (char *)competition_objects;
        s32 other_league_id = ITALIAN_SERIE_C1_B;
        ((League *)((s32 *)text)[other_league_id])->set_club_professional_status(1, 3, -3, 1);
    }
    ((V8_2 *)((s32 *)competition_objects)[ITALIAN_SERIE_B])->call();
    ((V8_2 *)((s32 *)competition_objects)[ITALIAN_SERIE_C1_A])->call();
    ((V8_2 *)((s32 *)competition_objects)[ITALIAN_SERIE_C1_B])->call();
    s32 league_object = ((s32 *)competition_objects)[ITALIAN_SERIE_C2_A];
    if (league_object != 0) {
        ((V8_2 *)league_object)->call();
        ((V8_2 *)((s32 *)competition_objects)[ITALIAN_SERIE_C2_B])->call();
        ((V8_2 *)((s32 *)competition_objects)[ITALIAN_SERIE_C2_C])->call();
    }
    ((V5c_3 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_006419e0 exact
void ItaSerA::advance_stage()
{
    char unused[256];
    char unused_2[256];
    Cup *current_stage = (Cup *)this->current_stage;
    if ((s32)current_stage >= (s32)this->field_2c - 1) {
        REPORT_ERROR(ita_ser_a_source, 808);
        return;
    }
    Cup *next_stage = (Cup *)((s32)current_stage + 1);
    this->current_stage = (s32)next_stage;
    if (next_stage == 0) {
        start_tiebreak_playoffs();
    }
}

// fn_00641a70 plays
extern "C" s32 *memset(s32 *, s32, u32);
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s32, s32, s32, s32, s32, u16, s32, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(37, V94_0, void, ());
SLOT(15, V3c_1, s32, (s32, s32, s32, s32));
void before() {}

void ItaSerA::start_tiebreak_playoffs()
{
    ItaSerA *self = this;
    struct { s16 pad; s8 n2; s8 n1; s32 count; u8 t[20]; s32 a; s32 b; u8 c[72]; } block;
    s8 &pointer = block.n2;
    s8 &pointer_2 = block.n1;
    s32 &count = block.count;
    s32 &pointer_3 = block.a;
    s32 &pointer_4 = block.b;
    u8 *playoff_clubs = block.c;
    s8 *count_2;
    UefaSeeding *uefa_seeding;
    Nation *nation;
    Cup *left_button_down_2 = 0;
    nation = (Nation *)*(s32 *)(self->competition + 93);
    uefa_seeding = uefa_seeding_2;
    count = 0;
    block.t[0] = 1;
    *(s8 *)(block.t + 1) = 0;
    *(s8 *)(block.t + 1 + 1) = 0;
    *(s8 *)(block.t + 1 + 2) = 0;
    *(s8 *)(block.t + 1 + 3) = 0;
    *(s8 *)(block.t + 1 + 4) = 0;
    *(s8 *)(block.t + 1 + 5) = 0;
    *(s8 *)(block.t + 1 + 6) = 0;
    *(s8 *)(block.t + 1 + 7) = 0;
    *(s8 *)(block.t + 1 + 8) = 0;
    *(s8 *)(block.t + 1 + 9) = 0;
    *(s8 *)(block.t + 1 + 10) = 0;
    *(s8 *)(block.t + 1 + 11) = 0;
    *(s8 *)(block.t + 1 + 12) = 0;
    *(s8 *)(block.t + 1 + 13) = 0;
    *(s8 *)(block.t + 1 + 14) = 0;
    *(s8 *)(block.t + 1 + 15) = 0;
    *(s8 *)(block.t + 17) = 0;
    uefa_seeding->get_nation_places(nation, (u32)&pointer_2, (u32)&pointer);
    s8 block_length = *&pointer_2;
    if (block_length > 1) {
        memset((s32 *)(block.t + 1), 2, block_length - 1);
    }
    s8 second_group_size = *&pointer;
    if (second_group_size > 0) {
        memset((s32 *)((u32)block.t + block_length), 3, second_group_size);
    }
    *(s16 *)((u32)block.t + *&pointer + block_length) = 1028;
    s8 tiebreak_limit = self->field_c1;
    if (tiebreak_limit > 0) {
        s32 count_3 = tiebreak_limit;
        count_2 = (s8 *)(block.t + 17);
        do {
            *count_2 = 5;
            count_2--;
            count_3--;
        } while (count_3 != 0);
    }
    for (s16 place = 0; place < self->team_count; place++) {
        if (place < self->team_count - 1) {
            s32 table_base = self->table;
            s32 row_offset = place * 59;
            if (*(s16 *)(table_base + row_offset + 25) == *(s16 *)(table_base + row_offset + 84)) {
                if (*(s8 *)((u32)block.t + place) != *(s8 *)((u32)block.t + place + 1)) {
                    ((s32 *)playoff_clubs)[(s16)count] = *(s32 *)(table_base + row_offset);
                    s32 playoff_count = count += 1;
                    s32 count_4 = count;
                    ((s32 *)playoff_clubs)[(s16)playoff_count] = *(s32 *)(place * 59 + table_base + 59);
                    s32 count_5 = count_4 + 1;
                    *(s8 *)(table_base + row_offset + 58) = place + 2;
                    s32 table_2 = self->table;
                    count = count_5;
                    *(s8 *)(table_2 + row_offset + 116) = place++ + 1;
                    left_button_down_2 = 0;
                    *(s8 *)(self->table + row_offset + 55) = 1;
                    *(s8 *)(self->table + row_offset + 114) = 1;
                    continue;
                }
                left_button_down_2 = 0;
            }
        }
        if (place > (s16)left_button_down_2) {
            s32 place_offset = place * 59;
            s32 table_3 = self->table;
            s32 row_address = table_3 + place_offset;
            if (*(s16 *)(table_3 + place_offset + 25) == *(s16 *)(row_address - 34)) {
                *(s8 *)(row_address + 58) = place + 1;
                *(s8 *)(self->table + place_offset + 57) = *(s8 *)(self->table + place_offset + 58);
            }
        }
    }
    s32 count_6 = count;
    s8 tie_count = (s16)count_6 / 2;
    self->tiebreak_tie_count = tie_count;
    if (tie_count == (s8)left_button_down_2) {
        self->field_2c = left_button_down_2;
        self->current_stage = -1;
        self->field_e6 = (s32)left_button_down_2;
        ((V94_0 *)self)->call();
    } else {
        s32 round_dates = ((V3c_1 *)self)->call((s32)left_button_down_2, (u32)&pointer_3, (u32)&pointer_4, (s32)left_button_down_2);
        Cup *playoff = (Cup *)new CupStageObject((s32)self, count_6, (u32)playoff_clubs, *&pointer_3, self->competition, round_dates, self->year, (s32)left_button_down_2, 1, *&pointer_4, 20, (s32)left_button_down_2, (s32)left_button_down_2, (s32)left_button_down_2, (s32)left_button_down_2);
        *(s32 *)self->stages = (s32)playoff;
        if (*(s32 *)self->stages == (s32)left_button_down_2) {
            {
                char file_name[256];
                char file_type[256];
                split_path(ita_ser_a_source, (char *)left_button_down_2, (char *)left_button_down_2, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 910);
                show_message(error_title, message_text, (s32)left_button_down_2);
                left_button_down = (s32)left_button_down_2;
            }
        } else {
            free_memory(round_dates);
            ((Cup *)*(s32 *)self->stages)->advance_to_round((s32)left_button_down_2);
            self->current_stage = (s32)left_button_down_2;
            self->sort_rules = 6;
        }
    }
}

// fn_00641dc0 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);
SLOT(37, V94_0, void, ());
SLOT(4, V10_1, void, (s32, s32));

s32 League::award_club_outcome_ita_ser_a(Club *club, s32 outcome, s8 position, s32 arg_d, Fixture *rivals, s32 arg_f)
{
    char text[60];
    s16 i;
    s16 j;
    if (position == -1) {
        return record_league_outcome(club, outcome, -1, arg_d, rivals, arg_f);
    }
    if ((s8)outcome == 1) {
        this->split_phase = 0;
        sort_table(0);
        for (j = 0; j < this->team_count; j++) {
            if (this->table_entries[j].club == club) {
                if (j > 0 && (this->table_entries[j - 1].club == rivals->home_club || this->table_entries[j - 1].club == rivals->away_club)) {
                    memcpy((s32 *)text, (s32 *)&this->table_entries[j], 59);
                    memcpy((s32 *)&this->table_entries[j], (s32 *)&this->table_entries[j - 1], 59);
                    memcpy((s32 *)&this->table_entries[j - 1], (s32 *)text, 59);
                    this->table_entries[j].position_index = j;
                    this->table_entries[j - 1].position_index = j - 1;
                    this->table_entries[j].outcome_status = -1;
                    this->table_entries[j - 1].outcome_status = -1;
                    break;
                }
                if (j < this->team_count && (this->table_entries[j + 1].club == rivals->home_club || this->table_entries[j + 1].club == rivals->away_club)) {
                    this->table_entries[j].position_index = j;
                    this->table_entries[j + 1].position_index = j + 1;
                    this->table_entries[j].outcome_status = -1;
                    this->table_entries[j + 1].outcome_status = -1;
                    break;
                }
            }
        }
        for (i = 0; i < this->team_count; i++) {
            if (this->table_entries[i].outcome_status == 1) {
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

// fn_00641fc0 plays
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

void League::relegate_to_non_league()
{
    char unused[512];
    char *text;
    Competition *competition;
    WcAsiaLeague *wc_asia_league;
    Competition *competition_2;
    Club **club;
    Club *club_2;
    Competition *division;
    text = (char *)competition_objects;
    WcAsiaLeague *italian_league = (WcAsiaLeague *)((s32 *)text)[ITALIAN_SERIE_C1_A];
    s32 count = 0;
    wc_asia_league = (WcAsiaLeague *)((s32 *)text)[ITALIAN_SERIE_C1_B];
    s32 candidates = allocate(club_count * 4);
    if (candidates == 0) {
        REPORT_ERROR(ita_ser_a_source, 1049);
        return;
    }
    club_2 = clubs;
    for (s32 i = 0; i < club_count; i = i + 1, club_2 = club_2 + 1) {
        division = club_2->division;
        if (division != 0) {
            s32 division_id = division->id;
            if (division_id == ITALIAN_SERIE_C2_A || division_id == ITALIAN_SERIE_C2_B || division_id == ITALIAN_SERIE_C2_C) {
                ((s32 *)candidates)[(s16)count++] = (s32)club_2;
            }
        }
    }
    if ((s16)count >= 6) {
        here::shuffle_top_clubs(candidates, count, 6);
        club = (Club **)candidates;
        for (s32 left = 6; left != 0; left--) {
            move_club_to_division(*club, &competitions[ITALIAN_SERIE_C1_A], 1);
            club++;
        }
        s32 team_total = italian_league->team_count;
        for (s32 j = 0; j < team_total; j++) {
            if (*(s8 *)((u32)italian_league->get_team_entry(j) + 55) == 3) {
                competition_2 = &competitions[ITALIAN_SERIE_C2_A];
                relegate_club(italian_league->get_team_entry(j)->club, competition_2, 1);
            }
            if (*(s8 *)((u32)wc_asia_league->get_team_entry(j) + 55) == 3) {
                competition = &competitions[ITALIAN_SERIE_C2_A];
                relegate_club(wc_asia_league->get_team_entry(j)->club, competition, 1);
            }
        }
    }
    free_memory(candidates);
}

// fn_006421c0 plays
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

void League::relegate_to_regional_groups()
{
    char unused[512];
    char *text;
    Competition *competition;
    WcAsiaLeague *wc_asia_league;
    Competition *competition_2;
    WcAsiaLeague *wc_asia_league_2;
    Competition *competition_3;
    Club **club;
    Club *club_2;
    Nation *nation;
    Competition *division;
    text = (char *)competition_objects;
    WcAsiaLeague *source_league = (WcAsiaLeague *)((s32 *)text)[ITALIAN_SERIE_C2_A];
    wc_asia_league_2 = (WcAsiaLeague *)((s32 *)text)[ITALIAN_SERIE_C2_B];
    s32 count = 0;
    wc_asia_league = (WcAsiaLeague *)((s32 *)text)[ITALIAN_SERIE_C2_C];
    s32 candidates = allocate(club_count * 4);
    if (candidates == 0) {
        REPORT_ERROR(ita_ser_a_source, 1131);
        return;
    }
    club_2 = clubs;
    for (s32 i = 0; i < club_count; i = i + 1, club_2 = club_2 + 1) {
        division = club_2->division;
        if (division != 0) {
            nation = club_2->nation;
            if (nation != 0 && division->id == ITALIAN_SERIE_D && nation->id == ITALY) {
                ((s32 *)candidates)[(s16)count++] = (s32)club_2;
            }
        }
    }
    if ((s16)count >= 9) {
        here::shuffle_top_clubs(candidates, count, 9);
        club = (Club **)candidates;
        for (s32 left = 9; left != 0; left--) {
            move_club_to_division(*club, &competitions[ITALIAN_SERIE_C2_A], 1);
            club++;
        }
        s32 source_team_count = source_league->team_count;
        for (s32 j = 0; j < source_team_count; j++) {
            if (*(s8 *)((u32)source_league->get_team_entry(j) + 55) == 3) {
                competition_3 = &competitions[ITALIAN_SERIE_D];
                relegate_club(source_league->get_team_entry(j)->club, competition_3, 1);
            }
            if (*(s8 *)((u32)wc_asia_league_2->get_team_entry(j) + 55) == 3) {
                competition_2 = &competitions[ITALIAN_SERIE_D];
                relegate_club(wc_asia_league_2->get_team_entry(j)->club, competition_2, 1);
            }
            if (*(s8 *)((u32)wc_asia_league->get_team_entry(j) + 55) == 3) {
                competition = &competitions[ITALIAN_SERIE_D];
                relegate_club(wc_asia_league->get_team_entry(j)->club, competition, 1);
            }
        }
    }
    free_memory(candidates);
}

// fn_00642410 exact
SLOT(41, Va4_0, void, ());

void League::link_divisions_ita_ser_a(s32 value)
{
    ((Va4_0 *)((s32 *)competition_objects)[ITALIAN_SERIE_A])->call();
    ((Va4_0 *)((s32 *)competition_objects)[ITALIAN_SERIE_B])->call();
    ((Va4_0 *)((s32 *)competition_objects)[ITALIAN_SERIE_C1_A])->call();
    ((Va4_0 *)((s32 *)competition_objects)[ITALIAN_SERIE_C1_B])->call();
    swap_promoted_clubs((League *)((s32 *)competition_objects)[ITALIAN_SERIE_A], (League *)((s32 *)competition_objects)[ITALIAN_SERIE_B], 1, 1, 4, 4);
    swap_promoted_clubs((League *)((s32 *)competition_objects)[ITALIAN_SERIE_B], (League *)((s32 *)competition_objects)[ITALIAN_SERIE_C1_A], 1, 1, -1, -1);
    swap_promoted_clubs((League *)((s32 *)competition_objects)[ITALIAN_SERIE_B], (League *)((s32 *)competition_objects)[ITALIAN_SERIE_C1_B], 1, 1, -1, -1);
    s32 serie_c2_league = ((s32 *)competition_objects)[ITALIAN_SERIE_C2_A];
    if (serie_c2_league != 0) {
        ((Va4_0 *)serie_c2_league)->call();
        ((Va4_0 *)((s32 *)competition_objects)[ITALIAN_SERIE_C2_B])->call();
        ((Va4_0 *)((s32 *)competition_objects)[ITALIAN_SERIE_C2_C])->call();
        swap_promoted_clubs((League *)((s32 *)competition_objects)[ITALIAN_SERIE_C1_A], (League *)((s32 *)competition_objects)[ITALIAN_SERIE_C2_A], 1, 1, -1, -1);
        swap_promoted_clubs((League *)((s32 *)competition_objects)[ITALIAN_SERIE_C1_B], (League *)((s32 *)competition_objects)[ITALIAN_SERIE_C2_A], 0, 1, -1, -1);
        swap_promoted_clubs((League *)((s32 *)competition_objects)[ITALIAN_SERIE_C1_A], (League *)((s32 *)competition_objects)[ITALIAN_SERIE_C2_B], 1, 1, -1, -1);
        swap_promoted_clubs((League *)((s32 *)competition_objects)[ITALIAN_SERIE_C1_B], (League *)((s32 *)competition_objects)[ITALIAN_SERIE_C2_B], 0, 1, -1, -1);
        swap_promoted_clubs((League *)((s32 *)competition_objects)[ITALIAN_SERIE_C1_A], (League *)((s32 *)competition_objects)[ITALIAN_SERIE_C2_C], 1, 1, -1, -1);
        swap_promoted_clubs((League *)((s32 *)competition_objects)[ITALIAN_SERIE_C1_B], (League *)((s32 *)competition_objects)[ITALIAN_SERIE_C2_C], 0, 1, -1, -1);
    }
}

// fn_00642630 plays
struct T {
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}
void before() {}

void League::rebalance_two_divisions()
{
    Club *club[36];
    Competition *competition;
    Competition *first_division;
    Competition *competitions_2;
    Competition *second_division;
    Club *club_2;
    s8 club_total;
    Club *clubs_2;
    Competition *division;
    competitions_2 = competitions;
    s32 club_count_2 = club_count;
    first_division = &competitions_2[ITALIAN_SERIE_C1_A];
    clubs_2 = clubs;
    second_division = &competitions_2[ITALIAN_SERIE_C1_B];
    s16 count = 0;
    if (club_count_2 > 0) {
        club_total = 0;
        do {
            division = clubs_2->division;
            if (division == first_division || division == second_division) {
                club[club_total++] = clubs_2;
                if (club_total == 36) {
                    break;
                }
            }
            count++;
            clubs_2++;
        } while (count < club_count_2);
    } else {
        club_total = 0;
    }
    here::sort_array((u32)club, club_total, 4, (u32)compare_clubs_by_latitude);
    s16 place = 0;
    s32 club_slot = (u32)club;
    do {
        competition = second_division;
        if (place >= 18) {
            competition = first_division;
        }
        club_2 = (Club *)*(s32 *)club_slot;
        if (club_2->division != competition && ((T *)news_manager)->does_club_have_human_manager((s32)club_2) != 0) {
            Message message(19, 0);
            ((NewsObject *)&message)->set_value(0, ((Club *)*(s32 *)club_slot)->id);
            ((NewsObject *)&message)->set_value(1, competition->id);
            news_manager->send_to_club((char *)&message, (Club *)*(s32 *)club_slot);
        }
        place++;
        s32 next_slot = club_slot + 4;
        ((Club *)*(s32 *)club_slot)->division = competition;
        club_slot = next_slot;
    } while (place < 36);
}

// fn_00642790 plays
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 League::split_into_three_divisions()
{
    Club *club[54];
    Competition *competition;
    Competition *competitions_2;
    s32 *count;
    Competition *competition_2;
    Competition *competition_3;
    Club *club_2;
    Competition *division;
    competitions_2 = competitions;
    s8 count_2 = 0;
    competition = &competitions_2[ITALIAN_SERIE_C2_A];
    competition_2 = &competitions_2[ITALIAN_SERIE_C2_B];
    club_2 = clubs;
    competition_3 = &competitions_2[ITALIAN_SERIE_C2_C];
    count_2 = 0;
    for (s16 index = 0; index < club_count; index = index + 1, club_2 = club_2 + 1) {
        if (count_2 >= 54) {
            break;
        }
        division = club_2->division;
        if (division == competition || division == competition_2 || division == competition_3) {
            club[count_2++] = club_2;
        }
    }
    here::sort_array((u32)club, count_2, 4, (u32)compare_clubs_by_latitude);
    s32 place = 0;
    if (count_2 > 0) {
        count = (s32 *)club;
        do {
            if ((s16)place < 18) {
                *(s32 *)(*count + 87) = (s32)competition_3;
            } else {
                s32 club_ref = *count;
                if ((s16)place < 36) {
                    *(s32 *)(club_ref + 87) = (s32)competition_2;
                } else {
                    *(s32 *)(club_ref + 87) = (s32)competition;
                }
            }
            place++;
            count++;
        } while ((s16)place < count_2);
        return place;
    }
    return 0;
}

// fn_00642880 plays
extern "C" s32 *memset(s32 *, s32, u32);
SLOT(10, V28_0, void, ());
SLOT(37, V94_1, void, ());
#pragma pack(1)

s8 League::update_for_date_ita_ser_a(Date *date, NewsObject2 *news)
{
    struct Frame {
        u8 unused[7];
        s8 first_group_size;
        u8 unused_2[4];
        s8 part_c;
        char text_d[16];
        u8 text[3];
    } frame;
    char *table_entries;
    s8 *count;
    NewsObject2 *news_object2;
    news_object2 = news;
    frame.part_c = 1;
    frame.text_d[0] = 0;
    frame.text_d[1] = 0;
    frame.text_d[2] = 0;
    frame.text_d[3] = 0;
    frame.text_d[4] = 0;
    frame.text_d[5] = 0;
    frame.text_d[6] = 0;
    frame.text_d[7] = 0;
    frame.text_d[8] = 0;
    frame.text_d[9] = 0;
    frame.text_d[10] = 0;
    frame.text_d[11] = 0;
    frame.text_d[12] = 0;
    frame.text_d[13] = 0;
    frame.text_d[14] = 0;
    frame.text_d[15] = 0;
    *(s8 *)frame.text = 0;
    s8 result = update_league_for_date(date, news_object2);
    if (this->is_finished != 0 && this->stage == 0 && news_object2 != 0 && this->awaiting_next_phase != 0) {
        uefa_seeding_2->get_nation_places(this->competition->nation, (u32)&frame.first_group_size, (u32)&news);
        s8 nation_places = frame.first_group_size;
        if (nation_places > 1) {
            memset((s32 *)frame.text_d, 2, nation_places - 1);
        }
        s8 second_group_size = *(s8 *)&news;
        if (second_group_size > 0) {
            memset((s32 *)((u32)&frame.part_c + nation_places), 3, second_group_size);
        }
        *(s16 *)((u32)&frame.part_c + *(s8 *)&news + nation_places) = 1028;
        s8 bottom_group_size = this->relegation_places;
        if (bottom_group_size > 0) {
            s32 count_2 = bottom_group_size;
            count = (s8 *)frame.text;
            do {
                *count = 5;
                count--;
                count_2--;
            } while (count_2 != 0);
        }
        s32 last_index = this->team_count - 1;
        s16 count_3 = 0;
        this->season_recorded = 0;
        if (last_index > 0) {
            table_entries = (char *)this->table_entries;
            s32 count_4 = 0;
            do {
                if (((LeagueTableEntry *)table_entries)[count_4].points == ((LeagueTableEntry *)table_entries)[count_4 + 1].points && *(s8 *)((u32)&frame.part_c + count_4) != *(s8 *)((u32)frame.text_d + count_4)) {
                    this->sort_teams_level_on_points(((LeagueTableEntry *)table_entries)[count_3].points);
                    this->stage = (char *)1;
                    this->child_stages = (char *)allocate(4);
                    ((V28_0 *)this)->call();
                    return result;
                }
                count_3++;
                count_4 = count_3;
            } while (count_4 < last_index);
        }
        this->is_finished = 0;
        this->awaiting_next_phase = 0;
        ((V94_1 *)this)->call();
    }
    return result;
}

// fn_00642a70 exact
struct FixtureDateObject { u8 body[0x10]; FixtureDateObject(); ~FixtureDateObject() {} };  // fn_00645800_005a53c0
void before() {}

void ItaSerA::load_real_fixtures()
{
    u8 frame[4];
    Date *fixtures = (Date *)new FixtureDateObject[this->team_count / 2 * this->round_count];
    this->real_fixtures = (s32)fixtures;
    if (fixtures == 0) {
        REPORT_ERROR(ita_ser_a_source, 1551);
    } else {
        s32 index_1 = 0;
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 7, 2001, bologna_name, atalanta_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 7, 2001, brescia_name, milan_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 7, 2001, fiorentina_name, chievo_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 7, 2001, inter_name, perugia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 7, 2001, juventus_name, venezia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 7, 2001, lazio_name, piacenza_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 7, 2001, lecce_name, parma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 7, 2001, udinese_name, torino_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 7, 2001, verona_name, roma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, atalanta_name, juventus_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, chievo_name, bologna_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, milan_name, fiorentina_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, parma_name, inter_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, perugia_name, lazio_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, piacenza_name, lecce_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, roma_name, udinese_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, torino_name, brescia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, venezia_name, verona_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, bologna_name, parma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, brescia_name, lecce_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, fiorentina_name, atalanta_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, inter_name, venezia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, juventus_name, chievo_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, lazio_name, torino_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, piacenza_name, roma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, udinese_name, milan_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, verona_name, perugia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, atalanta_name, verona_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, chievo_name, piacenza_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, lecce_name, juventus_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, milan_name, lazio_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, parma_name, brescia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, perugia_name, udinese_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, roma_name, fiorentina_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, torino_name, inter_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, venezia_name, bologna_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, brescia_name, atalanta_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, fiorentina_name, venezia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, inter_name, bologna_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, juventus_name, roma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, lazio_name, parma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, perugia_name, milan_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, piacenza_name, torino_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, udinese_name, chievo_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, verona_name, lecce_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 9, 2001, atalanta_name, milan_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 9, 2001, bologna_name, udinese_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 9, 2001, chievo_name, lazio_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 9, 2001, fiorentina_name, juventus_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 9, 2001, inter_name, verona_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 9, 2001, lecce_name, perugia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 9, 2001, roma_name, brescia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 9, 2001, torino_name, parma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 9, 2001, venezia_name, piacenza_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, brescia_name, chievo_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, juventus_name, torino_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, lazio_name, atalanta_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, lecce_name, fiorentina_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, milan_name, venezia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, parma_name, piacenza_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, perugia_name, roma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, udinese_name, inter_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, verona_name, bologna_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 9, 2001, atalanta_name, udinese_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 9, 2001, bologna_name, juventus_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 9, 2001, chievo_name, parma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 9, 2001, fiorentina_name, verona_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 9, 2001, inter_name, milan_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 9, 2001, piacenza_name, brescia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 9, 2001, roma_name, lecce_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 9, 2001, torino_name, perugia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 9, 2001, venezia_name, lazio_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, brescia_name, venezia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, chievo_name, torino_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, juventus_name, inter_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, lecce_name, atalanta_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, milan_name, bologna_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, parma_name, verona_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, perugia_name, piacenza_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, roma_name, lazio_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, udinese_name, fiorentina_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, atalanta_name, roma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, bologna_name, fiorentina_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, inter_name, lecce_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, lazio_name, brescia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, parma_name, perugia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, piacenza_name, udinese_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, torino_name, milan_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, venezia_name, chievo_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, verona_name, juventus_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, atalanta_name, venezia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, fiorentina_name, torino_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, juventus_name, parma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, lecce_name, bologna_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, milan_name, piacenza_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, perugia_name, brescia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, roma_name, inter_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, udinese_name, lazio_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, verona_name, chievo_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, bologna_name, roma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, brescia_name, udinese_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, chievo_name, perugia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, inter_name, fiorentina_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, lazio_name, juventus_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, parma_name, milan_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, piacenza_name, atalanta_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, torino_name, verona_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, venezia_name, lecce_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, atalanta_name, inter_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, bologna_name, torino_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, fiorentina_name, piacenza_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, juventus_name, perugia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, lecce_name, lazio_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, milan_name, chievo_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, roma_name, venezia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, udinese_name, parma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, verona_name, brescia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, brescia_name, inter_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, chievo_name, lecce_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, lazio_name, fiorentina_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, milan_name, juventus_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, parma_name, roma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, perugia_name, venezia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, piacenza_name, bologna_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, torino_name, atalanta_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, udinese_name, verona_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, atalanta_name, parma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, bologna_name, perugia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, fiorentina_name, brescia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, inter_name, chievo_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, juventus_name, piacenza_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, lecce_name, torino_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, roma_name, milan_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, venezia_name, udinese_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, verona_name, lazio_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, brescia_name, juventus_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, chievo_name, roma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, lazio_name, bologna_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, milan_name, verona_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, parma_name, fiorentina_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, perugia_name, atalanta_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, piacenza_name, inter_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, torino_name, venezia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, udinese_name, lecce_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, atalanta_name, chievo_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, bologna_name, brescia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, fiorentina_name, perugia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, inter_name, lazio_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, juventus_name, udinese_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, lecce_name, milan_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, roma_name, torino_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, venezia_name, parma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, verona_name, piacenza_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, atalanta_name, bologna_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, milan_name, brescia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, chievo_name, fiorentina_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, perugia_name, inter_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, venezia_name, juventus_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, piacenza_name, lazio_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, parma_name, lecce_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, torino_name, udinese_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, roma_name, verona_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 27, 0, 2002, juventus_name, atalanta_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 27, 0, 2002, bologna_name, chievo_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 27, 0, 2002, fiorentina_name, milan_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 27, 0, 2002, inter_name, parma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 27, 0, 2002, lazio_name, perugia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 27, 0, 2002, lecce_name, piacenza_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 27, 0, 2002, udinese_name, roma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 27, 0, 2002, brescia_name, torino_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 27, 0, 2002, verona_name, venezia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, parma_name, bologna_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, lecce_name, brescia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, atalanta_name, fiorentina_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, venezia_name, inter_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, chievo_name, juventus_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, torino_name, lazio_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, roma_name, piacenza_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, milan_name, udinese_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, perugia_name, verona_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, verona_name, atalanta_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, piacenza_name, chievo_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, juventus_name, lecce_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, lazio_name, milan_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, brescia_name, parma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, udinese_name, perugia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, fiorentina_name, roma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, inter_name, torino_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, bologna_name, venezia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, atalanta_name, brescia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, venezia_name, fiorentina_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, bologna_name, inter_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, roma_name, juventus_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, parma_name, lazio_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, milan_name, perugia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, torino_name, piacenza_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, chievo_name, udinese_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, lecce_name, verona_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, milan_name, atalanta_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, udinese_name, bologna_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, lazio_name, chievo_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, juventus_name, fiorentina_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, verona_name, inter_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, perugia_name, lecce_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, brescia_name, roma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, parma_name, torino_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, piacenza_name, venezia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, chievo_name, brescia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, torino_name, juventus_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, atalanta_name, lazio_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, fiorentina_name, lecce_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, venezia_name, milan_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, piacenza_name, parma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, roma_name, perugia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, inter_name, udinese_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, bologna_name, verona_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, udinese_name, atalanta_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, juventus_name, bologna_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, parma_name, chievo_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, verona_name, fiorentina_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, milan_name, inter_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, brescia_name, piacenza_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, lecce_name, roma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, perugia_name, torino_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, lazio_name, venezia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 2, 2002, venezia_name, brescia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 2, 2002, torino_name, chievo_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 2, 2002, inter_name, juventus_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 2, 2002, atalanta_name, lecce_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 2, 2002, bologna_name, milan_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 2, 2002, verona_name, parma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 2, 2002, piacenza_name, perugia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 2, 2002, lazio_name, roma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 2, 2002, fiorentina_name, udinese_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 2, 2002, roma_name, atalanta_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 2, 2002, fiorentina_name, bologna_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 2, 2002, lecce_name, inter_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 2, 2002, brescia_name, lazio_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 2, 2002, perugia_name, parma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 2, 2002, udinese_name, piacenza_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 2, 2002, milan_name, torino_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 2, 2002, chievo_name, venezia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 2, 2002, juventus_name, verona_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, venezia_name, atalanta_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, torino_name, fiorentina_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, parma_name, juventus_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, bologna_name, lecce_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, piacenza_name, milan_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, brescia_name, perugia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, inter_name, roma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, lazio_name, udinese_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, chievo_name, verona_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, roma_name, bologna_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, udinese_name, brescia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, perugia_name, chievo_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, fiorentina_name, inter_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, juventus_name, lazio_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, milan_name, parma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, atalanta_name, piacenza_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, verona_name, torino_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, lecce_name, venezia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, inter_name, atalanta_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, torino_name, bologna_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, piacenza_name, fiorentina_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, perugia_name, juventus_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, lazio_name, lecce_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, chievo_name, milan_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, venezia_name, roma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, parma_name, udinese_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, brescia_name, verona_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, inter_name, brescia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, lecce_name, chievo_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, fiorentina_name, lazio_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, juventus_name, milan_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, roma_name, parma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, venezia_name, perugia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, bologna_name, piacenza_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, atalanta_name, torino_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, verona_name, udinese_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, parma_name, atalanta_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, perugia_name, bologna_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, brescia_name, fiorentina_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, chievo_name, inter_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, piacenza_name, juventus_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, torino_name, lecce_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, milan_name, roma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, udinese_name, venezia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, lazio_name, verona_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, juventus_name, brescia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, roma_name, chievo_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, bologna_name, lazio_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, verona_name, milan_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, fiorentina_name, parma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, atalanta_name, perugia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, inter_name, piacenza_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, venezia_name, torino_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, lecce_name, udinese_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 12, 4, 2002, chievo_name, atalanta_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 12, 4, 2002, brescia_name, bologna_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 12, 4, 2002, perugia_name, fiorentina_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 12, 4, 2002, lazio_name, inter_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 12, 4, 2002, udinese_name, juventus_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 12, 4, 2002, milan_name, lecce_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 12, 4, 2002, torino_name, roma_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 12, 4, 2002, parma_name, venezia_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 12, 4, 2002, piacenza_name, verona_name);
        for (s32 index = 0; index < this->team_count / 2 * this->round_count; index++) {
            if (*(s32 *)(this->real_fixtures + index * 16 + 8) == -1 || *(s32 *)(this->real_fixtures + index * 16 + 12) == -1) {
                delete[] (FixtureDateObject *)this->real_fixtures;
                this->real_fixtures = 0;
                break;
            }
        }
    }
}
