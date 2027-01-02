// rus_prm.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007eaa80 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct RussianPremierDivisionObject : LeagueObject {  // fn_007eaa80_007eacc0
    RussianPremierDivisionObject(s16, s32);
    virtual ~RussianPremierDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_rus_prm();  // fn_007eb800
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_russia_awards();  // fn_007ec160
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_005152f0
    virtual void save_russia_awards();  // fn_007ec1f0
    virtual void advance_stage();  // fn_007eba00
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_007ead50
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome_rus_prm();  // fn_007ebc40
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
    virtual void set_russian_premier_rules_2();  // fn_007eb740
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

RussianPremierDivisionObject::RussianPremierDivisionObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 39;
    if (self->load_stored_league(1) == 0) {
        *(s8 *)&self->entry_list = 0;
        self->season_recorded = 1;
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        if (((RusPrm *)self)->set_russian_premier_rules() == 0) {
            REPORT_ERROR(rus_prm_source, 80);
        } else {
            if (self->collect_division_clubs_rus_prm() == 0) {
                REPORT_ERROR(rus_prm_source, 87);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(rus_prm_source, 94);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(rus_prm_source, 103);
                    } else {
                        stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = stats;
                        if (stats == 0) {
                            REPORT_ERROR(rus_prm_source, 110);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_007eaca0 exact
RusPrm *RusPrm::delete_this(u32 flags)
{
    RusPrm *self = this;
    self->destroy_den_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_007eacc0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct DenLeagueBase : LeagueBase {  // fn_007eacc0
    virtual ~DenLeagueBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_rus_prm();  // fn_007eb800
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_russia_awards();  // fn_007ec160
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_005152f0
    virtual void save_russia_awards();  // fn_007ec1f0
    virtual void advance_stage();  // fn_007eba00
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_007ead50
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome_rus_prm();  // fn_007ebc40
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
    virtual void set_russian_premier_rules();  // fn_007eb740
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

// fn_007ead50 exact
CupRound *RusPrm::get_round_schedule(s8 stage, s32 out_rounds, s32 out_points, s32 out_flag)
{
    char unused[256];
    char unused_2[256];
    CupRound *playoff;
    s32 value;
    LeagueRound *rounds;
    s32 i;
    char *objects;
    if (stage == -1) {
        value = 0;
        if (out_flag != 0) {
            *(s32 *)out_flag = 1;
        }
        *(s16 *)out_rounds = 30;
        *(s16 *)out_points = 0;
        rounds = (LeagueRound *)allocate(1950);
        if (rounds == 0) {
            REPORT_ERROR(rus_prm_source, 170);
            return 0;
        }
        objects = (char *)competition_objects;
        if (objects != 0 && ((((s32 *)objects)[FIFA_WORLD_CUP] != 0 && ((Comp *)((s32 *)competition_objects)[FIFA_WORLD_CUP])->is_club_in_competition(get_national_team(&nations[RUSSIA])) != 0)
        || (objects = (char *)competition_objects, ((s32 *)objects)[EUROPEAN_FOOTBALL_CHAMPIONSHIP] != 0 && ((Comp *)((s32 *)competition_objects)[EUROPEAN_FOOTBALL_CHAMPIONSHIP])->is_club_in_competition(get_national_team(&nations[RUSSIA])) != 0))) {
            set_round_date((s32)rounds, 0, 25, 2, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 1, 1, 3, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 2, 8, 3, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 3, 12, 3, 0, 2, 2, this->year, 0);
            set_round_date((s32)rounds, 4, 15, 3, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 5, 22, 3, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 6, 26, 3, 0, 2, 2, this->year, 0);
            set_round_date((s32)rounds, 7, 30, 3, 0, 6, 1, this->year, 0);
            set_round_date((s32)rounds, 8, 7, 4, 0, 6, 1, this->year, 0);
            set_round_date((s32)rounds, 9, 13, 4, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 10, 17, 4, 0, 2, 2, this->year, 0);
            set_round_date((s32)rounds, 11, 20, 4, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 12, 28, 4, 0, 6, 1, this->year, 0);
            set_round_date((s32)rounds, 13, 31, 4, 0, 2, 2, this->year, 0);
            set_round_date((s32)rounds, 14, 22, 6, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 15, 29, 6, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 16, 5, 7, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 17, 9, 7, 0, 2, 2, this->year, 0);
            set_round_date((s32)rounds, 18, 13, 7, 0, 6, 1, this->year, 0);
            set_round_date((s32)rounds, 19, 19, 7, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 20, 27, 7, 0, 6, 1, this->year, 0);
            set_round_date((s32)rounds, 21, 30, 7, 0, 2, 2, this->year, 0);
            set_round_date((s32)rounds, 22, 6, 8, 0, 2, 2, this->year, 0);
            set_round_date((s32)rounds, 23, 20, 8, 0, 2, 2, this->year, 0);
            set_round_date((s32)rounds, 24, 23, 8, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 25, 1, 9, 0, 6, 1, this->year, 0);
            set_round_date((s32)rounds, 26, 14, 9, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 27, 21, 9, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 28, 28, 9, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 29, 5, 10, 0, 6, 1, this->year, 0);
            set_round_date((s32)rounds, 30, 12, 10, 0, 6, 1, this->year, 0);
        } else {
            set_round_date((s32)rounds, 0, 25, 2, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 1, 1, 3, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 2, 8, 3, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 3, 15, 3, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 4, 22, 3, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 5, 30, 3, 0, 6, 1, this->year, 0);
            set_round_date((s32)rounds, 6, 7, 4, 0, 6, 1, this->year, 0);
            set_round_date((s32)rounds, 7, 13, 4, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 8, 17, 4, 0, 2, 2, this->year, 0);
            set_round_date((s32)rounds, 9, 26, 4, 0, 6, 1, this->year, 0);
            set_round_date((s32)rounds, 10, 8, 5, 0, 3, 2, this->year, 0);
            set_round_date((s32)rounds, 11, 12, 5, 0, 0, 2, this->year, 0);
            set_round_date((s32)rounds, 12, 18, 5, 0, 6, 1, this->year, 0);
            set_round_date((s32)rounds, 13, 23, 5, 0, 6, 1, this->year, 0);
            set_round_date((s32)rounds, 14, 27, 5, 0, 1, 2, this->year, 0);
            set_round_date((s32)rounds, 15, 8, 6, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 16, 15, 6, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 17, 22, 6, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 18, 29, 6, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 19, 5, 7, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 20, 13, 7, 0, 6, 1, this->year, 0);
            set_round_date((s32)rounds, 21, 19, 7, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 22, 27, 7, 0, 6, 1, this->year, 0);
            set_round_date((s32)rounds, 23, 6, 8, 0, 2, 2, this->year, 0);
            set_round_date((s32)rounds, 24, 23, 8, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 25, 1, 9, 0, 6, 1, this->year, 0);
            set_round_date((s32)rounds, 26, 14, 9, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 27, 21, 9, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 28, 5, 10, 0, 6, 1, this->year, 0);
            set_round_date((s32)rounds, 29, 12, 10, 0, 6, 1, this->year, 0);
        }
        for (i = 0; (s16)i < 30; i++) {
            set_round_draw((s32)rounds, i, 0, -1, -1, -1, 0);
        }
        if ((s16)i != 30) {
            REPORT_ERROR(rus_prm_source, 252);
        }
        return (CupRound *)rounds;
    }
    value = 0;
    if (stage == 0) {
        if (out_flag != 0) {
            *(s32 *)out_flag = 0;
        }
        *(s16 *)out_rounds = 1;
        *(s16 *)out_points = 0;
        playoff = (CupRound *)allocate(104);
        if (playoff == 0) {
            REPORT_ERROR(rus_prm_source, 271);
            return 0;
        }
        set_round_day((s32)playoff, 0, 13, 10, 0, 0, this->year);
        set_round_dates_with_time((s32)playoff, 0, 18, 10, 0, 5, 1, this->year, 0);
        playoff->round_name_id = 160;
        playoff->fixture_round_number = 0;
        playoff->draw_rule_flags = 0;
        playoff->first_match_rule_flags = 515;
        playoff->fixture_priority = 5;
        playoff->team_count = this->playoff_tie_count * 2;
        playoff->tie_count = this->playoff_tie_count;
        playoff->new_entrant_count = this->playoff_tie_count * 2;
        playoff->match_rule_flags = 0;
        playoff->first_new_entrant = 0;
        playoff->max_replays = 0;
        playoff->legs_per_tie = 1;
        playoff->replay_delay_days = 0;
        playoff->match_prize_money = 0;
        playoff->winner_prize_money = 0;
        playoff->loser_prize_money = 0;
        return playoff;
    }
    return 0;
}

// fn_007eb610 exact
u32 League::collect_division_clubs_rus_prm()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *allocate_2;
    s8 added = 0;
    this->team_count = 16;
    allocate_2 = (char *)allocate(944);
    s16 index = 0;
    this->table_entries = (LeagueTableEntry *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(rus_prm_source, 316);
        return 0;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && division->id == RUSSIAN_PREMIER_DIVISION) {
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
    this->prize_pool = get_prize_pool(0xc350);
    this->prize_payout_mode = 1;
    pay_each_club(0x493e0, 0);
    return 1;
}

// fn_007eb740 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, u32));

u32 RusPrm::set_russian_premier_rules()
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
    s[0xc5] = 3;
    s[0xc6] = 4;
    s[0xc7] = 1;
    s[0xc8] = 2;
    s[0xbe] = 0;
    s[0xbf] = 0;
    s[0xc0] = 0;
    s[0xc1] = 2;
    ((League *)s)->higher_division_id = 0xffffffffu;
    ((League *)s)->lower_division_id = RUSSIAN_FIRST_DIVISION;
    *(s + 217) |= 0x40;
    s[0x52] = 2;
    s[0x4a] = 3;
    s[0x49] = 7;
    ((League *)s)->awaiting_next_phase = 1;
    ((League *)s)->fixture_list = (LeagueRound *)((V3c_0 *)object)->call(-1, (void *)&((League *)s)->round_count, (void *)&((League *)s)->competition_name_id, 0);
    return 1;
}

// fn_007eb800 exact
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(2, V8_2, void, ());
SLOT(23, V5c_3, void, ());

void League::start_new_season_rus_prm()
{
    char unused[256];
    char unused_2[256];
    char *stages;
    CompStats *stats;
    char *fixtures;
    this->season_recorded = 0;
    ((Vb0_0 *)this)->call(1);
    move_russian_clubs();
    free_table(0);
    fixtures = (char *)this->fixture_list;
    if (fixtures != 0) {
        free_memory((s32)fixtures);
        this->fixture_list = 0;
    }
    stats = this->stats;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    stages = this->child_stages;
    if (stages != 0) {
        free_memory((s32)stages);
    }
    this->year++;
    this->child_stages = 0;
    this->stage = 0;
    this->current_stage = (Club *)-1;
    this->season_recorded = 1;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(rus_prm_source, 436);
        return;
    }
    if (collect_division_clubs_rus_prm() == 0) {
        REPORT_ERROR(rus_prm_source, 443);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(rus_prm_source, 449);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(rus_prm_source, 456);
        return;
    }
    ((League *)((s32 *)competition_objects)[RUSSIAN_FIRST_DIVISION])->set_club_professional_status(1, 3, -3, 1);
    ((V8_2 *)((s32 *)competition_objects)[RUSSIAN_FIRST_DIVISION])->call();
    ((V5c_3 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_007eba00 exact
void RusPrm::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(rus_prm_source, 492);
        return;
    }
    s32 next_stage = current_stage + 1;
    this->current_stage = next_stage;
    if (next_stage == 0) {
        create_russian_playoff();
    }
}

// fn_007eba90 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, s32, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(37, V94_0, s32, ());
SLOT(15, V3c_1, s32, (s32, s32, s32, s32));

u32 RusPrm::create_russian_playoff()
{
    u8 frame__10[4];
    char frame__8[8];
    s32 frame__4;
    s32 frame__0;
    s32 result;
    s32 table = this->table;
    s16 club_count_2 = 0;
    if (*(s16 *)(table + 25) == *(s16 *)(table + 84)) {
        club_count_2 = 2;
        *(s32 *)&frame__8 = *(s32 *)table;
        *(s32 *)((u8 *)&frame__8 + 4) = *(s32 *)(table + 59);
        *(s8 *)(table + 58) = 2;
        *(s8 *)(this->table + 116) = 1;
        *(s8 *)(this->table + 55) = 1;
        *(s8 *)(this->table + 114) = 1;
    }
    s32 pairs = club_count_2 / 2;
    this->playoff_tie_count = pairs;
    if ((s8)pairs == 0) {
        this->field_2c = 0;
        this->current_stage = -1;
        this->field_e6 = 0;
        result = ((V94_0 *)this)->call();
    } else {
        s32 rounds = ((V3c_1 *)this)->call(0, (u32)&frame__0, (u32)&frame__4, 0);
        *(s32 *)this->stages = (s32)new CupStageObject((s32)this, club_count_2, (u32)&frame__8, frame__0, this->competition, rounds, this->year, 0, 1, frame__4, 20, 0, 0, 0, 0);
        if (*(s32 *)this->stages == 0) {
            {
                char file_name[256];
                char file_type[256];
                split_path(rus_prm_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 558);
                result = show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
        } else {
            free_memory(rounds);
            result = ((Cup *)*(s32 *)this->stages)->advance_to_round(0);
            this->current_stage = 0;
            this->field_c5 = 6;
        }
    }
    return result;
}

// fn_007ebc40 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);
SLOT(37, V94_0, void, ());

s32 League::award_club_outcome_rus_prm(Club *club, s32 outcome, s8 stage, s32 place, Preferences *preferences_2, s32 extra)
{
    char text[60];
    s16 j;
    s16 i;
    if (stage == -1) {
        return record_league_outcome(club, outcome, -1, place, (Fixture *)preferences_2, extra);
    }
    if ((s8)outcome == 1) {
        for (i = 0; i < this->team_count; i++) {
            if (this->table_entries[i].club == club) {
                if (i > 0 && ((s32)this->table_entries[i - 1].club == (s32)preferences_2->favourite_staff[0] || (s32)this->table_entries[i - 1].club == (s32)preferences_2->favourite_staff[1])) {
                    memcpy((s32 *)text, (s32 *)&this->table_entries[i], 59);
                    memcpy((s32 *)&this->table_entries[i], (s32 *)&this->table_entries[i - 1], 59);
                    memcpy((s32 *)&this->table_entries[i - 1], (s32 *)text, 59);
                    this->table_entries[i].position_index = i;
                    this->table_entries[i - 1].position_index = i - 1;
                    this->table_entries[i].outcome_status = -1;
                    this->table_entries[i - 1].outcome_status = -1;
                    break;
                }
                if (i < this->team_count && ((s32)this->table_entries[i + 1].club == (s32)preferences_2->favourite_staff[0] || (s32)this->table_entries[i + 1].club == (s32)preferences_2->favourite_staff[1])) {
                    this->table_entries[i].position_index = i;
                    this->table_entries[i + 1].position_index = i + 1;
                    this->table_entries[i].outcome_status = -1;
                    this->table_entries[i + 1].outcome_status = -1;
                    break;
                }
            }
        }
        for (j = 0; j < this->team_count; j++) {
            if (this->table_entries[j].outcome_status == 1) {
                goto done;
            }
        }
        this->awaiting_next_phase = 0;
        this->is_finished = 0;
        ((V94_0 *)this)->call();
        this->is_finished = 1;
    }
done:;
    return -1;
}

// fn_007ebe20 plays alone
#include "game.h"
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

void League::move_russian_clubs()
{
    char unused[512];
    s32 clubs_2;
    Competition *competition;
    Competition *competitions_2;
    WcAsiaLeague *lower_league;
    Competition *competition_2;
    Competition *competition_3;
    s32 total;
    s32 count;
    s32 j;
    Club *picked;
    Club **entry;
    s32 has_third;
    Competition *old_division;
    Competition *competition_4;
    s32 has_second;
    Competition *competition_5;
    s32 has_first;
    Competition *competition_6;
    s32 i;
    Club *club;
    Competition *division;
    competitions_2 = competitions;
    competition_6 = &competitions_2[RUSSIAN_SECOND_DIVISION_WEST];
    competition_3 = &competitions_2[RUSSIAN_SECOND_DIVISION_CENTRAL];
    count = 0;
    competition_2 = &competitions_2[RUSSIAN_SECOND_DIVISION_SOUTH];
    competition_5 = &competitions_2[RUSSIAN_SECOND_DIVISION_VOLGA];
    competition = &competitions_2[RUSSIAN_SECOND_DIVISION_URAL];
    competition_4 = &competitions_2[RUSSIAN_SECOND_DIVISION_EAST];
    lower_league = (WcAsiaLeague *)*(s32 *)((s32)competition_objects + RUSSIAN_FIRST_DIVISION * 4);
    clubs_2 = allocate(club_count * 4);
    if (clubs_2 == 0) {
        REPORT_ERROR(rus_prm_source, 701);
        return;
    }
    club = clubs;
    for (i = 0; i < club_count - nation_count * 2; i++) {
        division = club->division;
        if (division == competition_6 || division == competition_3 || division == competition_2 || division == competition_5 || division == competition || division == competition_4) {
            ((s32 *)clubs_2)[(s16)count] = (s32)club;
            count++;
        }
        club++;
    }
    if ((s16)count >= 3) {
        here::shuffle_top_clubs(clubs_2, count, 3);
        total = (s16)count;
        j = 0;
        has_third = 0;
        has_second = 0;
        has_first = 0;
        entry = (Club **)clubs_2;
        for (j = 0; j < total; j++, entry++) {
            if (has_first != 0 && has_second != 0 && has_third != 0) {
                break;
            }
            picked = *entry;
            old_division = picked->division;
            if (old_division == competition_6 || old_division == competition_3) {
                if (has_first == 0) {
                    has_first = 1;
                } else {
                    continue;
                }
            }
            if (old_division == competition_2 || old_division == competition_5) {
                if (has_second == 0) {
                    has_second = 1;
                } else {
                    continue;
                }
            }
            if (old_division == competition_4 || old_division == competition) {
                if (has_third == 0) {
                    has_third = 1;
                } else {
                    continue;
                }
            }
            move_club_to_division(picked, &competitions[RUSSIAN_FIRST_DIVISION], 1);
        }
        relegate_club(lower_league->get_team_entry(lower_league->team_count - 1)->club, competition_3, 1);
        relegate_club(lower_league->get_team_entry(lower_league->team_count - 2)->club, competition_2, 1);
        relegate_club(lower_league->get_team_entry(lower_league->team_count - 3)->club, competition, 1);
        free_memory(clubs_2);
        return;
    }
    free_memory(clubs_2);
}
