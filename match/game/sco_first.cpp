// sco_first.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007edfc0 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct ScottishFirstDivisionObject : LeagueObject {  // fn_007edfc0_007ee220
    ScottishFirstDivisionObject(s16, s32);
    virtual ~ScottishFirstDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_sco_first();  // fn_007eef00
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_007ef270
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_007ee2e0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_007ef5d0
    virtual void write_outcome_news_sco_lge_cup();  // fn_007ef7c0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_007ef100
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_007eee50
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

ScottishFirstDivisionObject::ScottishFirstDivisionObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 24;
    if (self->load_stored_league(1) == 0) {
        if (self->year == 1999) {
            self->stage = (char *)1;
        } else {
            self->stage = 0;
        }
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        s32 stage_count = (s32)self->stage;
        if (stage_count > 0) {
            self->child_stages = (char *)allocate(stage_count * 4);
        } else {
            self->child_stages = 0;
        }
        if (((ScoFirst *)self)->set_up_rules() == 0) {
            REPORT_ERROR(sco_first_source, 76);
        } else {
            if (self->add_division_teams_sco_first() == 0) {
                REPORT_ERROR(sco_first_source, 83);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(sco_first_source, 90);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(sco_first_source, 99);
                    } else {
                        stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = stats;
                        if (stats == 0) {
                            REPORT_ERROR(sco_first_source, 106);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_007ee200 exact
ScoFirst *ScoFirst::delete_this(u32 flags)
{
    ScoFirst *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_007ee220 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_007ee220
    virtual ~AfricanNationsBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_sco_first();  // fn_007eef00
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_007ef270
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_007ee2e0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_007ef5d0
    virtual void write_outcome_news_sco_lge_cup();  // fn_007ef7c0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_007ef100
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_007eee50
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

// fn_007ee2e0 exact
RoundScheduleTable *ScoFirst::get_round_schedule(s8 stage, s32 out_rounds, s32 out_points, s32 out_flag)
{
    char text[8];
    char unused[256];
    char unused_2[256];
    s16 year;
    s16 year_2;
    if (stage == -1) {
        if (out_flag != 0) {
            *(s32 *)out_flag = 1;
        }
        *(s16 *)out_rounds = 36;
        *(s16 *)out_points = 0;
        RoundScheduleTable *rounds = (RoundScheduleTable *)allocate(2340);
        if (rounds == 0) {
            REPORT_ERROR(sco_first_source, 177);
            return 0;
        }
        set_round_date((s32)rounds, 0, 7, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 14, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 21, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 3, 28, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 4, 4, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 4, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 5, 11, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 6, 18, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 6, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 7, 25, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 7, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 8, 2, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 8, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 9, 16, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 9, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 10, 23, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 10, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 11, 30, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 11, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 12, 6, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 12, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 13, 13, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 13, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 14, 20, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 14, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 15, 27, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 15, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 16, 4, 11, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 17, 11, 11, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 18, 18, 11, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
        u32 split_weekday = (s16)(rounds->field_492 - (*((Date *)text)->set_date(1, 11, this->year, -1)).day + 1) - 15;
        switch ((s32)split_weekday) {
        case 0:
            year_2 = this->year;
            set_round_date((s32)rounds, 19, 26, 11, 0, -1, 2, year_2, 0);
            set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
            break;
        case 1:
            year = this->year;
            set_round_date((s32)rounds, 19, 26, 11, 0, -1, 2, year, 0);
            set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
            break;
        case 2:
            set_round_date((s32)rounds, 19, 26, 11, 0, -1, 2, this->year, 0);
            set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
            break;
        case 3:
            set_round_date((s32)rounds, 19, 26, 11, 0, -1, 1, this->year, 0);
            set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
            break;
        case 4:
            set_round_date((s32)rounds, 19, 26, 11, 0, -1, 1, this->year, 0);
            set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
            break;
        case 5:
            set_round_date((s32)rounds, 19, 27, 11, 0, -1, 1, this->year, 0);
            set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
            break;
        case 6:
            set_round_date((s32)rounds, 19, 28, 11, 0, -1, 2, this->year, 0);
            set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
            break;
        case 7:
            year = this->year;
            set_round_date((s32)rounds, 19, 26, 11, 0, -1, 2, year, 0);
            set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
            break;
        default:
            REPORT_ERROR(sco_first_source, 280);
            set_round_date((s32)rounds, 19, 26, 11, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
        }
        set_round_date((s32)rounds, 20, 3, 0, 1, 0, 2, this->year, 0);
        set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 21, 8, 0, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 22, 15, 0, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 22, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 23, 22, 0, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 24, 5, 1, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 24, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 25, 12, 1, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 25, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 26, 26, 1, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 26, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 27, 4, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 27, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 28, 18, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 28, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 29, 25, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 29, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 30, 1, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 30, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 31, 8, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 31, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 32, 15, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 32, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 33, 22, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 33, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 34, 29, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 34, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 35, 6, 4, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 35, 0, -1, -1, -1, 0);
        return rounds;
    }
    if (stage == 0) {
        if (out_flag != 0) {
            *(s32 *)out_flag = 1;
        }
        *(s16 *)out_rounds = 3;
        *(s16 *)out_points = 160;
        RoundScheduleTable *playoff = (RoundScheduleTable *)allocate(195);
        if (playoff == 0) {
            REPORT_ERROR(sco_first_source, 351);
            return 0;
        }
        set_round_date((s32)playoff, 0, 27, 4, 1, 5, 1, this->year, 40);
        set_round_draw((s32)playoff, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)playoff, 1, 31, 4, 1, 2, 2, this->year, 40);
        set_round_draw((s32)playoff, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)playoff, 2, 4, 5, 1, 5, 1, this->year, 40);
        set_round_draw((s32)playoff, 2, 0, -1, -1, -1, 0);
        return playoff;
    }
    return 0;
}

// fn_007eed30 exact
u32 League::add_division_teams_sco_first()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *team_table;
    s8 team_count = 0;
    this->team_count = 10;
    team_table = (char *)allocate(590);
    s16 i = 0;
    this->table_entries = (LeagueTableEntry4 *)team_table;
    if (team_table == 0) {
        REPORT_ERROR(sco_first_source, 387);
        return 0;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && division->id == SCOTTISH_FIRST_DIVISION) {
                set_table_entry(team_count++, club, 0, 0);
                if (team_count == this->team_count) {
                    break;
                }
            }
            i++;
            club++;
        } while (i < club_count);
    }
    if (team_count != this->team_count) {
        return 0;
    }
    this->prize_pool = get_prize_pool(0x61a8);
    this->prize_payout_mode = 1;
    return 1;
}

// fn_007eee50 plays
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 ScoFirst::set_up_rules()
{
    s32 flags;
    this->field_3c = 4;
    this->points_for_win = 3;
    this->points_for_draw = 1;
    this->field_c4 = 2;
    this->field_42 = 1;
    this->sort_rules = 1;
    this->field_c6 = 2;
    this->field_c7 = 3;
    this->field_be = 1;
    if (this->year == 1999) {
        flags = 0;
        this->field_bf = 2;
        this->field_c0 = 0;
        this->field_c1 = 0;
    } else {
        flags = 0;
        this->field_c1 = 2;
        this->field_bf = 0;
        this->field_c0 = 0;
    }
    this->field_1c = SCOTTISH_PREMIER_DIVISION;
    this->field_20 = SCOTTISH_SECOND_DIVISION;
    this->field_4a = 3;
    this->field_49 = 5;
    this->rounds = ((V3c_0 *)this)->call(-1, (s32)this + 169, (s32)this + 58, flags);
    return 1;
}

// fn_007eef00 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_sco_first()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixtures;
    this->season_recorded = 0;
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
    for (s32 i = 0; i <= (s32)this->current_stage; i++) {
        League *stage = (League *)((s32 *)this->child_stages)[i];
        if (stage != 0) {
            ((V0_0 *)stage)->call(1);
        }
    }
    this->current_stage = (Club *)-1;
    free_memory((s32)this->child_stages);
    this->year++;
    if (this->year == 1999) {
        this->stage = (char *)1;
    } else {
        this->stage = 0;
    }
    s32 stage_count = (s32)this->stage;
    if (stage_count > 0) {
        this->child_stages = (char *)allocate(stage_count * 4);
    } else {
        this->child_stages = 0;
    }
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(sco_first_source, 510);
        return;
    }
    if (add_division_teams_sco_first() == 0) {
        REPORT_ERROR(sco_first_source, 517);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(sco_first_source, 523);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(sco_first_source, 530);
        return;
    }
    ((V5c_2 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_007ef100 plays
struct T {
    s32 set_club_stat_bytes(s32, s32, s32, s32, s32);  // fn_0048e380
};

char *Comp::set_club_status(Club *club, s32 stage, s32 first_zone, s32 second_zone, s32 third_zone)
{
    char *row;
    u8 third;
    u8 second;
    u8 first;
    if (this->season_year != 1999) {
        return (char *)((T *)this)->set_club_stat_bytes((s32)club, stage, first_zone, second_zone, third_zone);
    }
    row = this->statistics->find_club_record(club);
    if ((s8)stage == -1) {
        second = second_zone;
        if (second == 2) {
            second = 1;
        }
        third = third_zone;
        first = first_zone;
    } else if ((s8)stage == 0) {
        s32 premier_id = SCOTTISH_PREMIER_DIVISION;
        if (club->division->id == premier_id) {
            row = ((CompStats *)*(s32 *)(*(s32 *)((s32)competition_objects + premier_id * 4) + 8))->find_club_record(club);
            second = second_zone;
            if (second != 1) {
                if (second > 1 && second <= 3) {
                    second = 10;
                }
            } else {
                second = 8;
            }
            third = third_zone;
            if (third != 1) {
                if (third > 1 && third <= 3) {
                    third = 10;
                }
            } else {
                third = 8;
            }
            first = first_zone;
            if (first != 1) {
                if (first > 1 && first <= 3) {
                    row[116] = second;
                    row[115] = 10;
                    row[117] = third;
                    return row;
                }
            } else {
                row[116] = second;
                row[115] = 8;
                row[117] = third;
                return row;
            }
        } else {
            second = second_zone;
            if (second != 1) {
                if (second > 1 && second <= 3) {
                    second = 3;
                }
            } else {
                second = 1;
            }
            third = third_zone;
            if (third != 1) {
                if (third > 1 && third <= 3) {
                    third = 3;
                }
            } else {
                third = 1;
            }
            first = first_zone;
            if (first != 1) {
                if (first > 1 && first <= 3) {
                    row[116] = second;
                    row[115] = 3;
                    row[117] = third;
                    return row;
                }
            } else {
                row[116] = second;
                row[115] = 1;
                row[117] = third;
                return row;
            }
        }
    } else {
        row[116] = second_zone;
        row[115] = first_zone;
        row[117] = third_zone;
        return row;
    }
    row[116] = second;
    row[115] = first;
    row[117] = third;
    return row;
}

// fn_007ef270 exact
SLOT(4, V10_0, s8, (s32, s32));
SLOT(37, V94_1, void, ());

void ScoFirst::advance_stage()
{
    char unused[256];
    char unused_2[256];
    if (this->current_stage >= this->field_2c - 1) {
        REPORT_ERROR(sco_first_source, 688);
        return;
    }
    if (((V10_0 *)((s32 *)competition_objects)[SCOTTISH_PREMIER_DIVISION])->call(0, 1) != 0) {
        ((V94_1 *)((s32 *)competition_objects)[SCOTTISH_PREMIER_DIVISION])->call();
        s32 next_stage = this->current_stage += 1;
        if (next_stage == 0) {
            create_scottish_playoff();
        }
    }
}

// fn_007ef340 plays
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void ScoFirst::create_scottish_playoff()
{
    s32 whole_frame[264];
    ScoFirst *self = this;
    u8 frame[4];
    s32 *out;
    *(s8 *)&whole_frame[1] = 2;
    *(s8 *)((u8 *)&whole_frame[1] + 1) = 0;
    *(s8 *)((u8 *)&whole_frame[1] + 2) = 0;
    *(s8 *)((u8 *)&whole_frame[1] + 3) = 0;
    *(s8 *)whole_frame = 1;
    *(s8 *)((u8 *)whole_frame + 1) = 2;
    *(s8 *)((u8 *)whole_frame + 2) = 4;
    *(s8 *)((u8 *)whole_frame + 3) = 0;
    s32 clubs_2 = allocate(12);
    s32 left_button_down_2 = 0;
    s32 i = 0;
    if (clubs_2 == 0) {
        REPORT_ERROR(sco_first_source, 734);
        return;
    }
    s32 count = 0;
    if (self->team_count > 0) {
        out = (s32 *)clubs_2;
        do {
            s32 row = self->table + i * 59;
            if (*(s8 *)(row + 55) == 1) {
                count++;
                *out = *(s32 *)row;
                out++;
            }
            i++;
        } while (i < self->team_count);
        if (count == 2) {
            WcAsiaLeague *other_league = (WcAsiaLeague *)*(s32 *)((s32)competition_objects + SCOTTISH_PREMIER_DIVISION * 4);
            s32 j = 0;
            if (other_league->team_count > 0) {
                do {
                    if (*(s8 *)((u32)other_league->get_team_entry(j) + 55) == 2) {
                        left_button_down_2 = 0;
                        *(s32 *)(clubs_2 + 8) = (s32)other_league->get_team_entry(j)->club;
                        s32 rounds = ((V3c_0 *)self)->call(0, (u32)&whole_frame[3], (u32)&whole_frame[2], 0);
                        League *playoff = (League *)new LeagueStageObject((s32)self, 3, clubs_2, 1, (s32)self->competition, rounds, whole_frame[3], 3, 1, 5, (u32)whole_frame, (u32)&whole_frame[1], self->year, 0, whole_frame[2], 20, 1, 0, 34, -1, 0, 2);
                        *(s32 *)self->stages = (s32)playoff;
                        free_memory(clubs_2);
                        free_memory(rounds);
                        if (*(s32 *)self->stages == 0) {
                            {
                                char file_name_1[256];
                                char file_type_2[256];
                                split_path(sco_first_source, 0, 0, file_name_1, file_type_2);
                                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 782);
                                show_message(error_title, message_text, 0);
                                left_button_down = left_button_down_2;
                            }
                            return;
                        }
                        return;
                    }
                    j++;
                } while (j < other_league->team_count);
            }
            return;
        }
    }
    REPORT_ERROR(sco_first_source, 749);
}

// fn_007ef5d0 exact
s32 ScoFirst::award_club_outcome(Club *club, s8 outcome, s8 position, s32 value, s32 value_2, s32 value_3)
{
    s32 premier_competition = ((s32 *)competition_objects)[SCOTTISH_PREMIER_DIVISION];
    if (position == -1) {
        if (outcome == 5) {
            staff_records->record_league_title(club, this->competition);
        } else {
            if (outcome == 0) {
                staff_records->record_promotion(club, this->competition, 100);
                return 0;
            }
            if (outcome == 1) {
                staff_records->add_club_achievement(club, this->competition, 160, 0, 40);
                return 0;
            }
            if (outcome == 3) {
                staff_records->record_relegation(club, this->competition);
                return 0;
            }
        }
    } else {
        if (club->division->id == SCOTTISH_FIRST_DIVISION) {
            for (s32 i = 0; i < this->team_count; i++) {
                if (*(s32 *)(this->table + i * 59) == (s32)club) {
                    if (outcome == 0) {
                        staff_records->record_promotion(club, this->competition, 50);
                        *(s8 *)(i * 59 + this->table + 55) = 0;
                        return SCOTTISH_FIRST_DIVISION;
                    }
                    *(s8 *)(this->table + i * 59 + 55) = -2;
                    return SCOTTISH_FIRST_DIVISION;
                }
            }
        } else {
            for (s32 j = 0; j < *(s16 *)(premier_competition + 62); j++) {
                if (*(s32 *)(*(s32 *)(premier_competition + 177) + j * 59) == (s32)club) {
                    if (outcome == 0) {
                        *(s8 *)(*(s32 *)(premier_competition + 177) + j * 59 + 55) = -2;
                        return SCOTTISH_PREMIER_DIVISION;
                    }
                    staff_records->record_relegation(club, &competitions[SCOTTISH_PREMIER_DIVISION]);
                    *(s8 *)(j * 59 + *(s32 *)(premier_competition + 177) + 55) = 3;
                    return SCOTTISH_PREMIER_DIVISION;
                }
            }
        }
    }
    return 0;
}
