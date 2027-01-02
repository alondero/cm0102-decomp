// spa_first.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0084e130 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct SpanishLowerDivisionObject { u8 body[0xee]; SpanishLowerDivisionObject(u16); };  // fn_00851020
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct SpanishFirstDivisionObject : LeagueObject {  // fn_0084e130_0084e3b0
    SpanishFirstDivisionObject(s16, s32);
    virtual ~SpanishFirstDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_spa_first();  // fn_0084feb0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_008508c0
    virtual void save_extra_data();  // fn_00850950
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0084e450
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
    virtual void set_club_status();  // fn_00850880
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_0084fdf0
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void link_divisions_spa_first();  // fn_00850700
};
#pragma pack(pop)

SpanishFirstDivisionObject::SpanishFirstDivisionObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *comp_stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 26;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        if (((SpaFirst *)self)->set_up_rules() == 0) {
            REPORT_ERROR(spa_first_source, 71);
        } else {
            if (self->pick_league_teams_spa_first() == 0) {
                REPORT_ERROR(spa_first_source, 78);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(spa_first_source, 85);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(spa_first_source, 92);
                    } else {
                        comp_stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = comp_stats;
                        if (comp_stats == 0) {
                            REPORT_ERROR(spa_first_source, 99);
                        } else {
                            self->rank_entrants();
                            if ((s8)(self->competition->nation->league_selected & 4) == 0) {
                                self->entry_list = (EntrantTrio *)new SpanishLowerDivisionObject(self->year);
                            } else {
                                self->entry_list = 0;
                            }
                        }
                    }
                }
            }
        }
    }
}

// fn_0084e390 exact
SpaFirst *SpaFirst::delete_this(u32 flags)
{
    SpaFirst *self = this;
    self->destruct();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0084e3b0 exact
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct fn_0084e3b0 : LeagueBase {
    virtual ~fn_0084e3b0();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_spa_first();  // fn_0084feb0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_008508c0
    virtual void save_extra_data();  // fn_00850950
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0084e450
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
    virtual void set_club_status();  // fn_00850880
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_0084fdf0
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void link_divisions_spa_first();  // fn_00850700
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

fn_0084e3b0::~fn_0084e3b0()
{
    void *self = (void *)this;
    char *field;
    CompStats *edi;
    char *obj;
    ((League *)self)->free_table((NewsObject2 *)0);
    field = (char *)*(u32 *)((u8 *)self + 0xba);
    if (field != 0) {
        free_memory((s32)field);
        *(u32 *)((u8 *)self + 0xba) = 0;
    }
    edi = (CompStats *)*(u32 *)((u8 *)self + 0x08);
    if (edi != 0) {
        ((T *)edi)->destroy_competition_stats();
        delete_object((s32)edi);
    }
    obj = (char *)*(u32 *)((u8 *)self + 0xee);
    if (obj != 0) {
        ((V0_0 *)obj)->call(1);
    }
}

// fn_0084e450 exact
CupRound *SpaFirst::get_round_schedule(s8 stage, s32 round_count, CupRound *first_round, s32 stage_count)
{
    char unused[256];
    char unused_2[256];
    u32 day_offset;
    u32 weekday_offset;
    if (stage == -1) {
        if (stage_count != 0) {
            *(s32 *)stage_count = 1;
        }
        *(s16 *)round_count = 38;
        first_round->day = 0;
        LeagueRound *rounds = (LeagueRound *)allocate(2470);
        if (rounds == 0) {
            REPORT_ERROR(spa_first_source, 176);
        } else {
            s16 year = this->year;
            if (year % 2 == 0) {
                set_round_date((s32)rounds, 0, 30, 7, 0, 6, 1, year, 0);
                set_round_draw((s32)rounds, 0, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 0, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 1, 13, 8, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 1, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 1, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 2, 20, 8, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 2, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 2, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 3, 27, 8, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 3, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 3, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 4, 4, 9, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 4, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 4, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 5, 18, 9, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 5, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 5, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 6, 25, 9, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 6, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 6, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 7, 1, 10, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 7, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 7, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 8, 8, 10, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 8, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 8, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 9, 15, 10, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 9, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 9, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 10, 22, 10, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 10, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 10, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 11, 29, 10, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 11, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 11, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 12, 6, 11, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 12, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 12, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 13, 13, 11, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 13, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 13, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 14, 20, 11, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 14, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 14, 1, -1, -1, -1, 0);
                {
                    char text[8];
                    weekday_offset = (s16)(rounds[14].day - (*((Date *)text)->set_date(1, 11, this->year, -1)).day + 1) - 17;
                }
                switch ((s32)weekday_offset) {
                case 0:
                    set_round_date((s32)rounds, 15, 26, 11, 0, -1, 2, this->year, 0);
                    set_round_draw((s32)rounds, 15, 0, -1, -1, -1, 0);
                    break;
                case 1:
                    set_round_date((s32)rounds, 15, 26, 11, 0, -1, 2, this->year, 0);
                    set_round_draw((s32)rounds, 15, 0, -1, -1, -1, 0);
                    break;
                case 2:
                    set_round_date((s32)rounds, 15, 26, 11, 0, -1, 1, this->year, 0);
                    set_round_draw((s32)rounds, 15, 0, -1, -1, -1, 0);
                    break;
                case 3:
                    set_round_date((s32)rounds, 15, 27, 11, 0, -1, 1, this->year, 0);
                    set_round_draw((s32)rounds, 15, 0, 5, 1, 1, 0);
                    set_round_draw((s32)rounds, 15, 1, -1, -1, -1, 0);
                    break;
                case 4:
                    set_round_date((s32)rounds, 15, 28, 11, 0, -1, 1, this->year, 0);
                    set_round_draw((s32)rounds, 15, 0, 5, 1, 1, 0);
                    set_round_draw((s32)rounds, 15, 1, -1, -1, -1, 0);
                    break;
                case 5:
                    set_round_date((s32)rounds, 15, 29, 11, 0, -1, 1, this->year, 0);
                    set_round_draw((s32)rounds, 15, 0, 5, 1, 1, 0);
                    set_round_draw((s32)rounds, 15, 1, -1, -1, -1, 0);
                    break;
                case 6:
                    set_round_date((s32)rounds, 15, 30, 11, 0, -1, 1, this->year, 0);
                    set_round_draw((s32)rounds, 15, 0, 5, 1, 1, 0);
                    set_round_draw((s32)rounds, 15, 1, -1, -1, -1, 0);
                    break;
                default:
                    REPORT_ERROR(spa_first_source, 283);
                    set_round_date((s32)rounds, 15, 27, 11, 0, 6, 1, this->year, 0);
                    set_round_draw((s32)rounds, 15, 0, 5, 1, 1, 0);
                    set_round_draw((s32)rounds, 15, 1, -1, -1, -1, 0);
                    break;
                }
                set_round_date((s32)rounds, 16, 3, 0, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 16, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 16, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 17, 10, 0, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 17, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 17, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 18, 17, 0, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 18, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 18, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 19, 24, 0, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 19, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 19, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 20, 31, 0, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 20, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 21, 7, 1, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 21, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 21, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 22, 14, 1, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 22, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 22, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 23, 21, 1, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 23, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 23, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 24, 28, 1, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 24, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 24, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 25, 7, 2, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 25, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 25, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 26, 14, 2, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 26, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 26, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 27, 21, 2, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 27, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 27, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 28, 4, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 28, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 28, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 29, 11, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 29, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 29, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 30, 18, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 30, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 30, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 31, 25, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 31, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 31, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 32, 2, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 32, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 32, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 33, 9, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 33, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 33, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 34, 16, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 34, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 34, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 35, 23, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 35, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 35, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 36, 30, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 36, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 36, 1, -1, -1, -1, 0);
                s16 year_2 = this->year;
                set_round_date((s32)rounds, 37, 6, 5, 1, 6, 1, year_2, 0);
            } else {
                set_round_date((s32)rounds, 0, 22, 7, 0, 6, 1, year, 0);
                set_round_draw((s32)rounds, 0, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 0, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 1, 29, 7, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 1, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 1, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 2, 12, 8, 0, 6, 2, this->year, 0);
                set_round_draw((s32)rounds, 2, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 2, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 3, 19, 8, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 3, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 3, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 4, 26, 8, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 4, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 4, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 5, 3, 9, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 5, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 5, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 6, 17, 9, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 6, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 6, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 7, 20, 9, 0, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, 7, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 8, 24, 9, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 8, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 8, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 9, 31, 9, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 9, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 9, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 10, 7, 10, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 10, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 10, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 11, 21, 10, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 11, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 11, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 12, 28, 10, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 12, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 12, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 13, 5, 11, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 13, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 13, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 14, 12, 11, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 14, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 14, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 15, 19, 11, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 15, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 15, 1, -1, -1, -1, 0);
                {
                    char november_date[8];
                    day_offset = (s16)(rounds[15].day - (*((Date *)november_date)->set_date(1, 11, this->year, -1)).day + 1) - 16;
                }
                switch ((s32)day_offset) {
                case 0:
                    set_round_date((s32)rounds, 16, 23, 11, 0, -1, 1, this->year, 0);
                    set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
                    break;
                case 1:
                    set_round_date((s32)rounds, 16, 20, 11, 0, -1, 2, this->year, 0);
                    set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
                    break;
                case 2:
                    set_round_date((s32)rounds, 16, 21, 11, 0, -1, 2, this->year, 0);
                    set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
                    break;
                case 3:
                    set_round_date((s32)rounds, 16, 22, 11, 0, -1, 1, this->year, 0);
                    set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
                    break;
                case 4:
                    set_round_date((s32)rounds, 16, 3, 0, 1, -1, 1, this->year, 0);
                    set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
                    break;
                case 5:
                    set_round_date((s32)rounds, 16, 28, 11, 0, -1, 1, this->year, 0);
                    set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
                    break;
                case 6:
                    set_round_date((s32)rounds, 16, 29, 11, 0, -1, 1, this->year, 0);
                    set_round_draw((s32)rounds, 16, 0, 5, 1, 1, 0);
                    set_round_draw((s32)rounds, 16, 1, -1, -1, -1, 0);
                    break;
                default:
                    REPORT_ERROR(spa_first_source, 481);
                    set_round_date((s32)rounds, 16, 27, 11, 0, 6, 1, this->year, 0);
                    set_round_draw((s32)rounds, 16, 0, 5, 1, 1, 0);
                    set_round_draw((s32)rounds, 16, 1, -1, -1, -1, 0);
                    break;
                }
                set_round_date((s32)rounds, 17, 5, 0, 1, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 18, 9, 0, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 18, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 18, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 19, 16, 0, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 19, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 19, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 20, 23, 0, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 20, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 21, 30, 0, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 21, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 21, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 22, 6, 1, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 22, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 22, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 23, 13, 1, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 23, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 23, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 24, 20, 1, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 24, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 24, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 25, 27, 1, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 25, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 25, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 26, 5, 2, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 26, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 26, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 27, 12, 2, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 27, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 27, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 28, 19, 2, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 28, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 28, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 29, 26, 2, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 29, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 29, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 30, 2, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 30, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 30, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 31, 9, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 31, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 31, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 32, 16, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 32, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 32, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 33, 23, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 33, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 33, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 34, 30, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 34, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 34, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 35, 7, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 35, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 35, 1, -1, -1, -1, 0);
                set_round_date((s32)rounds, 36, 14, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 36, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 36, 1, -1, -1, -1, 0);
                s16 year_3 = this->year;
                set_round_date((s32)rounds, 37, 21, 4, 1, 6, 1, year_3, 0);
            }
            set_round_draw((s32)rounds, 37, 0, -1, -1, -1, 0);
            return (CupRound *)rounds;
        }
    }
    return 0;
}

// fn_0084fc70 exact
u32 League::pick_league_teams_spa_first()
{
    char unused[256];
    char unused_2[256];
    Club *club_2;
    Competition *division;
    Club *club;
    Competition *division_2;
    char *table;
    s8 count = 0;
    this->team_count = 20;
    table = (char *)allocate(1180);
    this->table_entries = (LeagueTableEntry *)table;
    if (table == 0) {
        REPORT_ERROR(spa_first_source, 592);
        return 0;
    }
    club = clubs;
    for (s16 i = 0; i < club_count; i = i + 1, club = club + 1) {
        division_2 = club->division;
        if (division_2 != 0 && division_2->id == SPANISH_LOWER_DIVISION) {
            club->division = &competitions[A_LOWER_DIVISION];
        }
    }
    club_2 = clubs;
    for (s16 j = 0; j < club_count; j = j + 1, club_2 = club_2 + 1) {
        division = club_2->division;
        if (division != 0 && division->id == SPANISH_FIRST_DIVISION) {
            set_table_entry(count++, club_2, 0, 0);
            if (count == this->team_count) {
                break;
            }
        }
    }
    if (count != this->team_count) {
        return 0;
    }
    this->prize_pool = get_prize_pool(0x3d090);
    this->prize_payout_mode = 1;
    // number 0x004c4b40
    pay_each_club(0x4c4b40, 0);
    return 1;
}

// fn_0084fdf0 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 SpaFirst::set_up_rules()
{
    void *self = (void *)this;
    u8 *base;
    u8 *vtable;
    base = (u8 *)self;
    ((League *)base)->match_rule_flags = 0;
    ((League *)base)->field_db = 0;
    base[0xbe] = 0;
    base[0xbf] = 0;
    base[0xc0] = 0;
    ((League *)base)->times_played = 2;
    ((League *)base)->round_count = 0x26;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc4] = 2;
    base[0x42] = 1;
    base[0xc5] = 4;
    base[0xc6] = 1;
    base[0xc7] = 2;
    base[0xc8] = 3;
    base[0xc1] = 3;
    ((League *)base)->higher_division_id = 0xffffffffu;
    u32 global_value = (u32)SPANISH_SECOND_DIVISION;
    vtable = (u8 *)((League *)base)->vtable;
    ((League *)base)->lower_division_id = global_value;
    base[0x4a] = 3;
    base[0x52] = 2;
    ((League *)base)->table_rule_flags = 0x43;
    base[0x49] = 7;
    LeagueRound *result = (LeagueRound *)((V3c_0 *)self)->call(-1, (void *)((u8 *)self + 0xa9), (void *)((u8 *)self + 0x3a), 0);
    ((League *)base)->fixture_list = result;
    return 1;
}

// fn_0084feb0 plays
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(2, V8_2, void, ());
SLOT(23, V5c_3, void, ());

void League::start_new_season_spa_first()
{
    char unused[512];
    char *table;
    CompStats *stats;
    char *block;
    this->season_recorded = 0;
    if (*(s32 *)((s32)competition_objects + SPANISH_SECOND_DIVISION_B * 4) != 0) {
        apply_promotion_and_relegation_spa_first();
    }
    ((Vb0_0 *)this)->call(1);
    if (*(s32 *)((s32)competition_objects + SPANISH_SECOND_DIVISION_B * 4) != 0) {
        relegate_into_sub_groups();
        assign_regional_divisions();
    } else {
        apply_lower_promotions();
    }
    free_table(0);
    block = (char *)this->fixture_list;
    if (block != 0) {
        free_memory((s32)block);
        this->fixture_list = 0;
    }
    stats = this->stats;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(spa_first_source, 730);
        return;
    }
    if (pick_league_teams_spa_first() == 0) {
        REPORT_ERROR(spa_first_source, 737);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(spa_first_source, 743);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(spa_first_source, 750);
        return;
    }
    ((V8_2 *)*(s32 *)((s32)competition_objects + SPANISH_SECOND_DIVISION * 4))->call();
    table = (char *)competition_objects;
    s32 other_league = ((s32 *)table)[SPANISH_SECOND_DIVISION_B];
    if (other_league == 0) {
        other_league = ((s32 *)table)[SPANISH_LOWER_DIVISION];
    }
    ((V8_2 *)other_league)->call();
    ((V5c_3 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_008500c0 exact
void League::apply_lower_promotions()
{
    s32 out_info;
    s32 club_count_2;
    s32 division_id;
    Club *clubs_2;
    Competition *division;
    Club *linked_club;
    s32 lower_division_id;
    Competition *division_2;
    s8 reserve_count;
    s16 moved;
    WcAsiaLeague *sub_league;
    s32 j;
    s32 spanish_second_division;
    Club *team_entry;
    Competition *division_3;
    Club *linked_club_2;
    s32 lower_league;
    s32 i;
    s32 target_division_id;
    Club *linked_club_3;
    Club *club;
    Competition *division_4;
    lower_league = ((s32 *)competition_objects)[SPANISH_SECOND_DIVISION];
    reserve_count = 0;
    reserve_count = 0;
    for (i = 0; i < *(s16 *)(lower_league + 62); i++) {
        club = ((WcAsiaLeague *)lower_league)->get_team_entry(i)->club;
        linked_club_3 = get_linked_club(club, (Person *)&out_info, 1);
        if (linked_club_3 != 0 && out_info == 0) {
            division_4 = linked_club_3->division;
            if (division_4 != 0 && division_4->id == SPANISH_SECOND_DIVISION && club->division->id != SPANISH_FIRST_DIVISION) {
                *(s8 *)((u32)((WcAsiaLeague *)lower_league)->get_team_entry(i) + 55) = 3;
                ((Comp *)lower_league)->send_promotion_news(this->competition, club, (u32)linked_club_3, 1);
            }
        }
        if (*(s8 *)((u32)((WcAsiaLeague *)lower_league)->get_team_entry(i) + 55) == 3) {
            reserve_count++;
            target_division_id = SPANISH_SECOND_DIVISION_B1;
            relegate_club(((WcAsiaLeague *)lower_league)->get_team_entry(i)->club, &competitions[target_division_id], 1);
        }
    }
    sub_league = (WcAsiaLeague *)this->entry_list;
    moved = 0;
    j = 0;
    moved = 0;
    if (sub_league->team_count > 0) {
        while (1) {
            if (moved < reserve_count) {
                team_entry = sub_league->get_team_entry(j)->club;
                linked_club_2 = get_linked_club(team_entry, (Person *)&out_info, 1);
                spanish_second_division = SPANISH_SECOND_DIVISION;
                if (!(linked_club_2 != 0 && out_info == 0 && (division_3 = linked_club_2->division) != 0 && division_3->id == spanish_second_division)) {
                    move_club_to_division(team_entry, &competitions[spanish_second_division], 1);
                    moved++;
                }
                sub_league = (WcAsiaLeague *)this->entry_list;
                j++;
                if (j >= sub_league->team_count) {
                    break;
                }
            } else {
                break;
            }
        }
    }
    if (moved < reserve_count) {
        clubs_2 = clubs;
        club_count_2 = 0;
        if (club_count > 0) {
            while (1) {
                if (moved < reserve_count) {
                    division_2 = clubs_2->division;
                    if (division_2 != 0) {
                        lower_division_id = division_2->id;
                        if (lower_division_id == SPANISH_SECOND_DIVISION_B1 || lower_division_id == SPANISH_SECOND_DIVISION_B2 || lower_division_id == SPANISH_SECOND_DIVISION_B3 || lower_division_id == SPANISH_SECOND_DIVISION_B4) {
                            linked_club = get_linked_club(clubs_2, (Person *)&out_info, 1);
                            division_id = SPANISH_SECOND_DIVISION;
                            if (!(linked_club != 0 && out_info == 0 && (division = linked_club->division) != 0 && division->id == division_id)) {
                                move_club_to_division(clubs_2, &competitions[division_id], 1);
                                moved++;
                            }
                        }
                    }
                    club_count_2++;
                    clubs_2++;
                    if (club_count_2 >= club_count) {
                        break;
                    }
                } else {
                    break;
                }
            }
        }
    }
}

// fn_00850300 plays
#pragma pack(1)
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

void League::relegate_into_sub_groups()
{
    struct Frame {
        u8 unused[4];
        s32 out_info;
        u8 unused_2[512];
        s32 values[200];
    } frame;
    s32 candidate_count;
    Club **club;
    Competition *division;
    Club *linked_club;
    char *competition_table_2;
    Club *scanned_club;
    Nation *nation;
    Competition *club_division;
    scanned_club = clubs;
    s32 club_total = club_count - nation_count * 2;
    s32 club_index = 0;
    s32 target_division_id = A_LOWER_DIVISION;
    s32 relegated = 0;
    if (club_total > 0) {
        candidate_count = 0;
        do {
            club_division = scanned_club->division;
            if (club_division != 0 && club_division->id == target_division_id) {
                nation = scanned_club->nation;
                if (nation != 0 && nation->id == SPAIN) {
                    frame.values[(s16)candidate_count++] = (s32)scanned_club;
                    if ((s16)candidate_count == 200) {
                        break;
                    }
                }
            }
            club_index++;
            scanned_club++;
        } while (club_index < club_total);
    } else {
        candidate_count = 0;
    }
    s8 group = -1;
    s32 group_byte = 255;
    s32 has_nineteen_team_group = 0;
    do {
        competition_table_2 = (char *)competition_objects;
        s32 competition_index = SPANISH_SECOND_DIVISION_B;
        if (group != -1) {
            s32 group_number = group;
            competition_table_2 = (char *)*(s32 *)(((s32 *)competition_table_2)[competition_index] + 12);
            competition_index = group_number;
        }
        s32 league = ((s32 *)competition_table_2)[competition_index];
        s16 team_count = *(s16 *)(league + 62);
        if (team_count == 19) {
            has_nineteen_team_group = 1;
        }
        s32 team_index = 0;
        if (team_count > 0) {
            do {
                s32 group_record = *(s32 *)(league + 177) + team_index * 59;
                if (*(s8 *)(group_record + 55) == 3) {
                    relegate_club((Club *)*(s32 *)group_record, &competitions[target_division_id], 1);
                    relegated++;
                    *(s32 *)(*(s32 *)(*(s32 *)(league + 177) + team_index * 59) + 96) = 0;
                    target_division_id = A_LOWER_DIVISION;
                }
                team_index++;
            } while (team_index < *(s16 *)(league + 62));
            group = group_byte;
        }
        group++;
        group_byte = (u8)group;
    } while (group < 3);
    if (has_nineteen_team_group != 0) {
        relegated++;
    }
    s16 places_left = relegated;
    if ((s16)candidate_count < (s16)relegated) {
        REPORT_ERROR(spa_first_source, 951);
        return;
    }
    here::shuffle_top_clubs((u32)frame.values, candidate_count, relegated);
    club = (Club **)frame.values;
    for (s32 k = 0; k < (s16)candidate_count; k = k + 1, club = club + 1) {
        if (places_left == 0) {
            break;
        }
        linked_club = get_linked_club(*club, (Person *)&frame.out_info, 1);
        if (linked_club != 0 && frame.out_info == 0) {
            division = linked_club->division;
            if (division != 0 && division->id == SPANISH_SECOND_DIVISION_B) {
                continue;
            }
        }
        move_club_to_division(*club, &competitions[SPANISH_SECOND_DIVISION_B], 1);
        places_left--;
    }
}

// fn_00850530 plays
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void League::assign_regional_divisions()
{
    struct Frame {
        s32 values[20];
        char text[240];
        u8 unused[512];
    } frame;
    s32 rank;
    Competition *competition;
    Competition *competition_table_2;
    s32 *entry;
    Competition *competition_2;
    Competition *competition_3;
    Competition *competition_4;
    s16 count;
    s32 club_total;
    s32 i;
    Club *club;
    Competition *division;
    competition_table_2 = competitions;
    competition_3 = &competition_table_2[SPANISH_SECOND_DIVISION_B1];
    competition_2 = &competition_table_2[SPANISH_SECOND_DIVISION_B2];
    count = 0;
    competition = &competition_table_2[SPANISH_SECOND_DIVISION_B3];
    i = 0;
    competition_4 = &competition_table_2[SPANISH_SECOND_DIVISION_B4];
    club = clubs;
    club_total = club_count - nation_count * 2;
    if (club_total > 0) {
        do {
            division = club->division;
            if (division != 0 && division->id == SPANISH_SECOND_DIVISION_B) {
                frame.values[count] = (s32)club;
                count++;
                if (count == 80) {
                    break;
                }
            }
            i++;
            club++;
        } while (i < club_total);
    }
    if (count == 80) {
        here::sort_array((u32)frame.values, 80, 4, (u32)compare_clubs_by_latitude);
        here::sort_array((u32)frame.text, 60, 4, (u32)compare_clubs_by_latitude_database);
        rank = 0;
        entry = frame.values;
        do {
            if (rank < 20) {
                *(s32 *)(*entry + 96) = (s32)competition_4;
            } else if (rank < 40) {
                *(s32 *)(*entry + 96) = (s32)competition_3;
            } else if (rank < 60) {
                *(s32 *)(*entry + 96) = (s32)competition_2;
            } else if (rank < 80) {
                *(s32 *)(*entry + 96) = (s32)competition;
            }
            rank++;
            entry++;
        } while (rank < 80);
        return;
    }
    REPORT_ERROR(spa_first_source, 1015);
}

// fn_00850700 exact
SLOT(41, Va4_0, void, ());

void League::link_divisions_spa_first(s32 value)
{
    ((Va4_0 *)((s32 *)competition_objects)[SPANISH_FIRST_DIVISION])->call();
    ((Va4_0 *)((s32 *)competition_objects)[SPANISH_SECOND_DIVISION])->call();
    swap_promoted_clubs((League *)((s32 *)competition_objects)[SPANISH_FIRST_DIVISION], (League *)((s32 *)competition_objects)[SPANISH_SECOND_DIVISION], 1, 1, -1, -1);
    s32 league = ((s32 *)competition_objects)[SPANISH_SECOND_DIVISION_B];
    if (league != 0) {
        ((Va4_0 *)league)->call();
        ((Va4_0 *)*(s32 *)*(s32 *)(((s32 *)competition_objects)[SPANISH_SECOND_DIVISION_B] + 12))->call();
        ((Va4_0 *)*(s32 *)(*(s32 *)(((s32 *)competition_objects)[SPANISH_SECOND_DIVISION_B] + 12) + 4))->call();
        ((Va4_0 *)*(s32 *)(*(s32 *)(((s32 *)competition_objects)[SPANISH_SECOND_DIVISION_B] + 12) + 8))->call();
        swap_promoted_clubs((League *)((s32 *)competition_objects)[SPANISH_SECOND_DIVISION], (League *)((s32 *)competition_objects)[SPANISH_SECOND_DIVISION_B], 1, 1, -1, -1);
        swap_promoted_clubs((League *)((s32 *)competition_objects)[SPANISH_SECOND_DIVISION], (League *)*(s32 *)*(s32 *)(((s32 *)competition_objects)[SPANISH_SECOND_DIVISION_B] + 12), 1, 1, -1, -1);
        swap_promoted_clubs((League *)((s32 *)competition_objects)[SPANISH_SECOND_DIVISION], (League *)*(s32 *)(*(s32 *)(((s32 *)competition_objects)[SPANISH_SECOND_DIVISION_B] + 12) + 4), 1, 1, -1, -1);
        swap_promoted_clubs((League *)((s32 *)competition_objects)[SPANISH_SECOND_DIVISION], (League *)*(s32 *)(*(s32 *)(((s32 *)competition_objects)[SPANISH_SECOND_DIVISION_B] + 12) + 8), 1, 1, -1, -1);
    }
}

// fn_00850880 exact
void SpaFirst::set_club_status(Club *club, s32 value, s8 first_zone, s8 second_zone, s8 third_zone)
{
    char *team_stats;
    team_stats = this->statistics->find_club_record(club);
    if (second_zone == 17 || second_zone == 18) {
        second_zone = 16;
    }
    if (third_zone == 17 || third_zone == 18) {
        third_zone = 19;
    }
    team_stats[115] = first_zone;
    team_stats[116] = second_zone;
    team_stats[117] = third_zone;
}

// fn_008508c0 exact
struct seh_registration {
    u32 prev;
    u32 handler;
    u32 state;
};
struct SpanishLowerDivisionObject { u8 body[0xee]; SpanishLowerDivisionObject(u16); };  // fn_00851020

u32 SpaFirst::load_extra_data(u32 unused_arg)
{
    void *self = (void *)this;
    u32 base = (u32)self;
    if ((*(u8 *)(*(u32 *)(*(u32 *)(base + 4u) + 0x5du) + 0x11cu) & 4u) == 0) {
        *(u32 *)(base + 0xeeu) = (u32)new SpanishLowerDivisionObject(*(u16 *)(base + 0x40u));
    } else {
        *(u32 *)(base + 0xeeu) = 0;
    }
    return 1;
}

// fn_00850950 exact
SLOT(7, V1c_0, void, (s32));

void SpaFirst::save_extra_data(s32 value)
{
    s32 sub_league = this->field_ee;
    if (sub_league != 0) {
        ((V1c_0 *)sub_league)->call(1);
    }
}

// fn_00850970 plays alone
#include "game.h"
#pragma pack(1)

void League::apply_promotion_and_relegation_spa_first()
{
    struct Frame {
        char out_info[8];
        u8 unused[8];
        char file_name[256];
        char file_type[256];
        char file_type_2[256];
        char file_name_2[256];
    } frame;
    League *second_division;
    char *text;
    s16 i;
    s32 final_outcome_address;
    League *group_four;
    League **league_2;
    League *group_one;
    s16 j;
    s32 group_four_outcome_address;
    char *group_four_table;
    s32 group_four_offset;
    s8 group_four_newly_marked;
    League *group_three;
    s16 k;
    s32 group_three_outcome_address;
    char *group_three_table;
    s32 group_three_offset;
    s8 group_three_newly_marked;
    League *group_two;
    s16 m;
    s32 group_two_outcome_address;
    char *group_two_table;
    s32 group_two_offset;
    s8 group_two_newly_marked;
    s16 n;
    s32 group_one_outcome_address;
    LeagueTableEntry *group_one_table;
    s32 group_one_offset;
    s8 group_one_newly_marked;
    s16 index;
    s32 reprieve_outcome_address;
    LeagueTableEntry *reprieve_table_address;
    s32 reprieve_row_offset;
    s8 forced_relegations;
    s32 unmarked_outcome_address;
    LeagueTableEntry *unmarked_table_address;
    s32 unmarked_row_offset;
    s8 second_newly_marked;
    s16 second_team_total;
    s32 next_index;
    LeagueTableEntry *table_row;
    s32 reserve_division;
    Club *linked_club;
    s32 outcome_status_address;
    s32 second_row_offset;
    s32 reserve_division_2;
    s32 reserve_division_id;
    Competition *linked_group;
    Competition *division;
    s16 top_index;
    s32 marked_group_id;
    Club *top_linked_club;
    s8 group_row_status;
    s32 reserve_division_id_2;
    Competition *top_group;
    s32 top_row_offset;
    Competition *top_linked_division;
    s32 top_status_address;
    text = (char *)competition_objects;
    second_division = (League *)((s32 *)text)[SPANISH_SECOND_DIVISION];
    top_index = 0;
    group_one = (League *)((s32 *)text)[SPANISH_SECOND_DIVISION_B];
    league_2 = (League **)group_one->child_stages;
    group_two = *league_2;
    group_three = league_2[1];
    group_four = league_2[2];
    if (this->team_count > 0) {
        group_four_newly_marked = 0;
        group_three_newly_marked = 0;
        group_two_newly_marked = 0;
        group_one_newly_marked = 0;
        forced_relegations = 0;
        second_newly_marked = 0;
        table_row = (LeagueTableEntry *)group_four;
        do {
            top_row_offset = top_index * 59;
            top_linked_club = get_linked_club(((LeagueTableEntry *)((s32)this->table_entries + top_row_offset))->club, (Person *)frame.out_info, 1);
            if (top_linked_club != 0 && *(s32 *)frame.out_info != 0) {
                top_linked_division = top_linked_club->division;
                if (top_linked_division != 0) {
                    if (top_linked_division->id == SPANISH_SECOND_DIVISION) {
                        table_row = (LeagueTableEntry *)second_division->find_table_row(top_linked_club, 0);
                        if (table_row == 0) {
                            split_path(spa_first_source, (char *)table_row, (char *)table_row, frame.file_name_2, frame.file_type_2);
                            print_to_text(message_text, error_format, version_text(), frame.file_name_2, frame.file_type_2, 1217);
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        } else {
                            top_status_address = (s32)&table_row->outcome_status;
                            if (((LeagueTableEntry *)((s32)this->table_entries + top_row_offset))->outcome_status == 3) {
                                if (*(s8 *)top_status_address != 3) {
                                    if (*(s8 *)top_status_address == 0) {
                                        second_newly_marked++;
                                    }
                                    table_row->outcome_status = -5;
                                    ((Comp *)second_division)->send_promotion_news(this->competition, top_linked_club, (s32)((LeagueTableEntry *)((s32)this->table_entries + top_row_offset))->club, 1);
                                    forced_relegations++;
                                }
                            } else if (*(s8 *)top_status_address != 3) {
                                if (*(s8 *)top_status_address == 0) {
                                    second_newly_marked++;
                                }
                                table_row->outcome_status = -2;
                            }
                        }
                    } else if (top_linked_division != 0) {
                        top_group = top_linked_club->reserve_division;
                        if (top_group != 0 && top_linked_division->id == SPANISH_SECOND_DIVISION_B && ((LeagueTableEntry *)((s32)this->table_entries + top_row_offset))->outcome_status == 3) {
                            reserve_division_id_2 = top_group->id;
                            if (reserve_division_id_2 == SPANISH_SECOND_DIVISION_B1) {
                                table_row = (LeagueTableEntry *)group_one->find_table_row(top_linked_club, 0);
                            } else if (reserve_division_id_2 == SPANISH_SECOND_DIVISION_B2) {
                                table_row = (LeagueTableEntry *)group_two->find_table_row(top_linked_club, 0);
                            } else if (reserve_division_id_2 == SPANISH_SECOND_DIVISION_B3) {
                                table_row = (LeagueTableEntry *)group_three->find_table_row(top_linked_club, 0);
                            } else if (reserve_division_id_2 == SPANISH_SECOND_DIVISION_B4) {
                                table_row = (LeagueTableEntry *)group_four->find_table_row(top_linked_club, 0);
                            }
                            if (table_row == 0) {
                                {
                                    {
                                        split_path(spa_first_source, (char *)table_row, (char *)table_row, frame.file_name, frame.file_type);
                                        print_to_text(message_text, error_format, version_text(), frame.file_name, frame.file_type, 1276);
                                    }
                                }
                                show_message(error_title, message_text, 0);
                                left_button_down = 0;
                            } else {
                                group_row_status = table_row->outcome_status;
                                if (group_row_status != 3) {
                                    if (group_row_status == 0) {
                                        marked_group_id = top_linked_club->reserve_division->id;
                                        if (marked_group_id == SPANISH_SECOND_DIVISION_B1) {
                                            group_one_newly_marked++;
                                        } else {
                                            if (marked_group_id == SPANISH_SECOND_DIVISION_B2) {
                                                group_two_newly_marked++;
                                            } else {
                                                if (marked_group_id == SPANISH_SECOND_DIVISION_B3) {
                                                    group_three_newly_marked++;
                                                } else {
                                                    if (marked_group_id == SPANISH_SECOND_DIVISION_B4) {
                                                        group_four_newly_marked++;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    table_row->outcome_status = -2;
                                }
                            }
                        }
                    }
                }
            }
            top_index++;
        } while (top_index < this->team_count);
    } else {
        group_four_newly_marked = 0;
        group_three_newly_marked = 0;
        group_two_newly_marked = 0;
        group_one_newly_marked = 0;
        forced_relegations = 0;
        second_newly_marked = 0;
        table_row = (LeagueTableEntry *)group_four;
    }
    *(s32 *)&frame.out_info[4] = 0;
    if (second_division->team_count > 0) {
        do {
            second_row_offset = *(s16 *)&frame.out_info[4] * 59;
            linked_club = get_linked_club((Club *)*(s32 *)((s32)second_division->table_entries + second_row_offset), (Person *)frame.out_info, 1);
            if (linked_club != 0 && *(s32 *)frame.out_info != 0) {
                division = linked_club->division;
                if (division != 0) {
                    linked_group = linked_club->reserve_division;
                    if (linked_group != 0 && division->id == SPANISH_SECOND_DIVISION_B) {
                        reserve_division_id = linked_group->id;
                        if (reserve_division_id == SPANISH_SECOND_DIVISION_B1) {
                            table_row = (LeagueTableEntry *)group_one->find_table_row(linked_club, 0);
                        } else if (reserve_division_id == SPANISH_SECOND_DIVISION_B2) {
                            table_row = (LeagueTableEntry *)group_two->find_table_row(linked_club, 0);
                        } else if (reserve_division_id == SPANISH_SECOND_DIVISION_B3) {
                            table_row = (LeagueTableEntry *)group_three->find_table_row(linked_club, 0);
                        } else if (reserve_division_id == SPANISH_SECOND_DIVISION_B4) {
                            table_row = (LeagueTableEntry *)group_four->find_table_row(linked_club, 0);
                        }
                        if (table_row == 0) {
                            {
                                char file_type_3[256];
                                {
                                    char file_name_3[256];
                                    split_path(spa_first_source, (char *)table_row, (char *)table_row, file_name_3, file_type_3);
                                    print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 1326);
                                }
                            }
                            show_message(error_title, message_text, (s32)table_row);
                            left_button_down = (s32)table_row;
                        } else {
                            outcome_status_address = (s32)&table_row->outcome_status;
                            if (*(s8 *)((s32)second_division->table_entries + second_row_offset + 55) == 3) {
                                if (*(s8 *)outcome_status_address != 3) {
                                    if (*(s8 *)outcome_status_address == 0) {
                                        reserve_division_2 = linked_club->reserve_division->id;
                                        if (reserve_division_2 == SPANISH_SECOND_DIVISION_B1) {
                                            group_one_newly_marked++;
                                        } else if (reserve_division_2 == SPANISH_SECOND_DIVISION_B2) {
                                            group_two_newly_marked++;
                                        } else if (reserve_division_2 == SPANISH_SECOND_DIVISION_B3) {
                                            group_three_newly_marked++;
                                        } else if (reserve_division_2 == SPANISH_SECOND_DIVISION_B4) {
                                            group_four_newly_marked++;
                                        }
                                    }
                                    table_row->outcome_status = 3;
                                    ((Comp *)group_one)->send_promotion_news(this->competition, linked_club, *(s32 *)((s32)second_division->table_entries + second_row_offset), 1);
                                }
                            } else if (*(s8 *)outcome_status_address != 3) {
                                if (*(s8 *)outcome_status_address == 0) {
                                    reserve_division = linked_club->reserve_division->id;
                                    if (reserve_division == SPANISH_SECOND_DIVISION_B1) {
                                        group_one_newly_marked++;
                                    } else if (reserve_division == SPANISH_SECOND_DIVISION_B2) {
                                        group_two_newly_marked++;
                                    } else if (reserve_division == SPANISH_SECOND_DIVISION_B3) {
                                        group_three_newly_marked++;
                                    } else if (reserve_division == SPANISH_SECOND_DIVISION_B4) {
                                        group_four_newly_marked++;
                                    }
                                }
                                table_row->outcome_status = -2;
                            }
                        }
                    }
                }
            }
            next_index = *(s32 *)&frame.out_info[4] + 1;
            second_team_total = second_division->team_count;
            *(s32 *)&frame.out_info[4] = next_index;
        } while ((s16)next_index < second_team_total);
    }
    for (index = 0; index < second_division->team_count; index++) {
        if (second_newly_marked == 0) {
            if (forced_relegations == 0) {
                break;
            }
        } else {
            unmarked_row_offset = index * 59;
            unmarked_table_address = second_division->table_entries;
            unmarked_outcome_address = unmarked_row_offset + (s32)unmarked_table_address + 55;
            if (*(s8 *)(unmarked_row_offset + (s32)unmarked_table_address + 55) == -1) {
                *(s8 *)unmarked_outcome_address = 0;
                second_newly_marked--;
                continue;
            }
            if (forced_relegations == 0) {
                continue;
            }
        }
        reprieve_row_offset = index * 59;
        reprieve_table_address = second_division->table_entries;
        reprieve_outcome_address = reprieve_row_offset + (s32)reprieve_table_address + 55;
        if (*(s8 *)(reprieve_row_offset + (s32)reprieve_table_address + 55) == 3) {
            *(s8 *)reprieve_outcome_address = -2;
            forced_relegations--;
        }
    }
    for (n = 0; n < group_one->team_count; n++) {
        if (group_one_newly_marked == 0) {
            break;
        }
        group_one_offset = n * 59;
        group_one_table = group_one->table_entries;
        group_one_outcome_address = group_one_offset + (s32)group_one_table + 55;
        if (*(s8 *)(group_one_offset + (s32)group_one_table + 55) == -1) {
            *(s8 *)group_one_outcome_address = 0;
            group_one_newly_marked--;
        }
    }
    for (m = 0; m < group_two->team_count; m++) {
        if (group_two_newly_marked == 0) {
            break;
        }
        group_two_offset = m * 59;
        group_two_table = (char *)group_two->table_entries;
        group_two_outcome_address = group_two_offset + (s32)group_two_table + 55;
        if (((LeagueTableEntry *)(group_two_offset + (s32)group_two_table))->outcome_status == -1) {
            *(s8 *)group_two_outcome_address = 0;
            group_two_newly_marked--;
        }
    }
    for (k = 0; k < group_three->team_count; k++) {
        if (group_three_newly_marked == 0) {
            break;
        }
        group_three_offset = k * 59;
        group_three_table = (char *)group_three->table_entries;
        group_three_outcome_address = group_three_offset + (s32)group_three_table + 55;
        if (((LeagueTableEntry *)(group_three_offset + (s32)group_three_table))->outcome_status == -1) {
            *(s8 *)group_three_outcome_address = 0;
            group_three_newly_marked--;
        }
    }
    for (j = 0; j < group_four->team_count; j++) {
        if (group_four_newly_marked == 0) {
            break;
        }
        group_four_offset = j * 59;
        group_four_table = (char *)group_four->table_entries;
        group_four_outcome_address = group_four_offset + (s32)group_four_table + 55;
        if (((LeagueTableEntry *)(group_four_offset + (s32)group_four_table))->outcome_status == -1) {
            *(s8 *)group_four_outcome_address = 0;
            group_four_newly_marked--;
        }
    }
    for (i = 0; i < second_division->team_count; i++) {
        final_outcome_address = (s32)&second_division->table_entries[i].outcome_status;
        if (*(s8 *)final_outcome_address == -5) {
            *(s8 *)final_outcome_address = 3;
        }
    }
}
