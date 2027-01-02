// spa_second.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_008539a0 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct SpanishSecondDivisionObject : LeagueObject {  // fn_008539a0_00853bd0
    SpanishSecondDivisionObject(s16, s32);
    virtual ~SpanishSecondDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_spa_second();  // fn_00855d80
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
    virtual void get_round_schedule();  // fn_00853c90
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
    virtual void set_up_rules_2();  // fn_00855cc0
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

SpanishSecondDivisionObject::SpanishSecondDivisionObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 26;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        if (((SpaSecond *)self)->set_up_rules() == 0) {
            REPORT_ERROR(spa_second_source, 70);
        } else {
            if (self->enter_division_clubs_spa_second() == 0) {
                REPORT_ERROR(spa_second_source, 77);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(spa_second_source, 84);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(spa_second_source, 91);
                    } else {
                        stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = stats;
                        if (stats == 0) {
                            REPORT_ERROR(spa_second_source, 98);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_00853bb0 exact
SpaSecond *SpaSecond::delete_this(u8 flag)
{
    SpaSecond *self = this;
    self->destroy_african_nations();
    if ((flag & 1) != 0) {
        delete_object((s32)self);
    }
    return self;
}

// fn_00853bd0 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_00853bd0
    virtual ~AfricanNationsBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_spa_second();  // fn_00855d80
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
    virtual void get_round_schedule();  // fn_00853c90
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
    virtual void set_up_rules();  // fn_00855cc0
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

// fn_00853c90 exact
RoundScheduleTable *SpaSecond::get_round_schedule(s8 stage, s32 round_count, ScheduledRound2 *first_round, s32 stage_count)
{
    char text[8];
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (stage_count != 0) {
            *(s32 *)stage_count = 1;
        }
        *(s16 *)round_count = 42;
        first_round->field_0 = 0;
        RoundScheduleTable *rounds = (RoundScheduleTable *)allocate(2730);
        if (rounds == 0) {
            REPORT_ERROR(spa_second_source, 169);
        } else {
            s16 year = this->year;
            if (year % 2 == 0) {
                set_round_date((s32)rounds, 0, 30, 7, 0, 6, 1, year, 0);
                set_round_draw((s32)rounds, 0, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 0, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 0, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 0, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 1, 6, 8, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 1, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 1, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 1, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 1, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 2, 13, 8, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 2, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 2, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 2, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 2, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 3, 20, 8, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 3, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 3, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 3, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 3, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 4, 27, 8, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 4, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 4, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 4, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 4, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 5, 4, 9, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 5, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 5, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 5, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 5, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 6, 11, 9, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 6, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 6, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 6, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 6, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 7, 18, 9, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 7, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 7, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 7, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 7, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 8, 25, 9, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 8, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 8, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 8, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 8, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 9, 1, 10, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 9, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 9, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 9, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 9, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 10, 8, 10, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 10, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 10, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 10, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 10, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 11, 15, 10, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 11, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 11, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 11, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 11, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 12, 22, 10, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 12, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 12, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 12, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 12, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 13, 29, 10, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 13, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 13, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 13, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 13, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 14, 6, 11, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 14, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 14, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 14, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 14, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 15, 13, 11, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 15, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 15, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 15, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 15, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 16, 20, 11, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 16, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 16, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 16, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 16, 3, -1, -1, -1, 0);
                u32 day_offset = (s16)(rounds->field_410 - (*((Date *)text)->set_date(1, 11, this->year, -1)).day + 1) - 17;
                switch ((s32)day_offset) {
                case 0:
                    set_round_date((s32)rounds, 17, 26, 11, 0, -1, 2, this->year, 0);
                    set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
                    break;
                case 1:
                    set_round_date((s32)rounds, 17, 26, 11, 0, -1, 2, this->year, 0);
                    set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
                    break;
                case 2:
                    set_round_date((s32)rounds, 17, 26, 11, 0, -1, 1, this->year, 0);
                    set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
                    break;
                case 3:
                    set_round_date((s32)rounds, 17, 27, 11, 0, -1, 1, this->year, 0);
                    set_round_draw((s32)rounds, 17, 0, 5, 1, 1, 0);
                    set_round_draw((s32)rounds, 17, 1, 5, 1, 3, 0);
                    set_round_draw((s32)rounds, 17, 2, 5, 1, 3, 0);
                    set_round_draw((s32)rounds, 17, 3, -1, -1, -1, 0);
                    break;
                case 4:
                    set_round_date((s32)rounds, 17, 28, 11, 0, -1, 1, this->year, 0);
                    set_round_draw((s32)rounds, 17, 0, 5, 1, 1, 0);
                    set_round_draw((s32)rounds, 17, 1, 5, 1, 3, 0);
                    set_round_draw((s32)rounds, 17, 2, 5, 1, 3, 0);
                    set_round_draw((s32)rounds, 17, 3, -1, -1, -1, 0);
                    break;
                case 5:
                    set_round_date((s32)rounds, 17, 29, 11, 0, -1, 1, this->year, 0);
                    set_round_draw((s32)rounds, 17, 0, 5, 1, 1, 0);
                    set_round_draw((s32)rounds, 17, 1, 5, 1, 3, 0);
                    set_round_draw((s32)rounds, 17, 2, 5, 1, 3, 0);
                    set_round_draw((s32)rounds, 17, 3, -1, -1, -1, 0);
                    break;
                case 6:
                    set_round_date((s32)rounds, 17, 30, 11, 0, -1, 1, this->year, 0);
                    set_round_draw((s32)rounds, 17, 0, 5, 1, 1, 0);
                    set_round_draw((s32)rounds, 17, 1, 5, 1, 3, 0);
                    set_round_draw((s32)rounds, 17, 2, 5, 1, 3, 0);
                    set_round_draw((s32)rounds, 17, 3, -1, -1, -1, 0);
                    break;
                default:
                    REPORT_ERROR(spa_second_source, 326);
                    set_round_date((s32)rounds, 17, 27, 11, 0, 6, 1, this->year, 0);
                    set_round_draw((s32)rounds, 17, 0, 5, 1, 1, 0);
                    set_round_draw((s32)rounds, 17, 1, 5, 1, 3, 0);
                    set_round_draw((s32)rounds, 17, 2, 5, 1, 3, 0);
                    set_round_draw((s32)rounds, 17, 3, -1, -1, -1, 0);
                    break;
                }
                set_round_date((s32)rounds, 18, 3, 0, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 18, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 18, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 18, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 18, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 19, 10, 0, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 19, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 19, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 19, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 19, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 20, 17, 0, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 20, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 20, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 20, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 21, 24, 0, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 21, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 21, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 21, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 21, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 22, 31, 0, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 22, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 22, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 22, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 22, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 23, 7, 1, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 23, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 23, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 23, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 23, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 24, 14, 1, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 24, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 24, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 24, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 24, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 25, 21, 1, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 25, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 25, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 25, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 25, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 26, 28, 1, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 26, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 26, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 26, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 26, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 27, 7, 2, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 27, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 27, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 27, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 27, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 28, 14, 2, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 28, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 28, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 28, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 28, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 29, 21, 2, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 29, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 29, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 29, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 29, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 30, 28, 2, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 30, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 30, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 30, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 30, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 31, 4, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 31, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 31, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 31, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 31, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 32, 11, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 32, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 32, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 32, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 32, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 33, 11, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 33, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 33, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 33, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 33, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 34, 18, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 34, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 34, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 34, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 34, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 35, 25, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 35, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 35, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 35, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 35, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 36, 2, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 36, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 36, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 36, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 36, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 37, 9, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 37, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 37, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 37, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 37, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 38, 16, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 38, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 38, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 38, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 38, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 39, 23, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 39, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 39, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 39, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 39, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 40, 30, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 40, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 40, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 40, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 40, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 41, 6, 5, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 41, 0, -1, -1, -1, 0);
                return rounds;
            }
            set_round_date((s32)rounds, 0, 22, 7, 0, 6, 1, year, 0);
            set_round_draw((s32)rounds, 0, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 0, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 1, 29, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 1, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 1, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 2, 5, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 2, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 2, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 3, 12, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 4, 19, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 4, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 4, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 5, 26, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 5, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 5, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 6, 3, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 6, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 6, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 7, 10, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 7, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 7, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 8, 13, 9, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 8, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 9, 17, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 9, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 10, 24, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 10, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 10, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 11, 31, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 11, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 11, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 12, 7, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 12, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 12, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 13, 14, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 13, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 13, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 14, 21, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 14, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 14, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 15, 28, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 15, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 15, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 16, 5, 11, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 16, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 16, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 17, 12, 11, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 17, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 17, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 18, 19, 11, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 18, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 18, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 19, 5, 0, 1, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 20, 9, 0, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 20, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 20, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 21, 16, 0, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 21, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 21, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 22, 23, 0, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 22, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 22, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 23, 30, 0, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 23, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 23, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 24, 6, 1, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 24, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 24, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 25, 13, 1, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 25, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 25, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 26, 20, 1, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 26, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 26, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 27, 27, 1, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 27, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 27, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 28, 5, 2, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 28, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 28, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 29, 12, 2, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 29, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 29, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 30, 19, 2, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 30, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 30, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 31, 26, 2, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 31, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 31, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 32, 2, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 32, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 32, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 33, 9, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 33, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 33, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 34, 16, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 34, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 34, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 35, 23, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 35, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 35, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 36, 30, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 36, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 36, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 37, 7, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 37, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 37, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 38, 14, 4, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 38, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 38, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 39, 21, 4, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 39, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 39, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 40, 28, 4, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 40, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 40, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 41, 4, 5, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 41, 0, -1, -1, -1, 0);
            return rounds;
        }
    }
    return 0;
}

// fn_00855b40 exact
u32 League::enter_division_clubs_spa_second()
{
    League *self = this;
    u32 scratch_4[1];
    char scratch_8[256];
    char scratch_108[256];
    char *allocation;
    Club *club;
    Competition *competition;
    Club *other;
    Competition *other_competition;
    char *table;
    self->team_count = 22;
    u8 found = 0;
    u8 scratch_0 = 0;
    allocation = (char *)allocate(0x512);
    self->table_entries = (LeagueTableEntry4 *)allocation;
    if (!allocation) {
        split_path(spa_second_source, 0, 0, scratch_108, scratch_8);
        print_to_text(message_text, error_format, version_text(), scratch_108, scratch_8, 0x298);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    u32 count = club_count;
    club = clubs;
    u32 scanned = 0;
    if ((s32)count > 0) {
        do {
            competition = club->division;
            if (competition) {
                u32 number = competition->id;
                u32 target = SPANISH_SECOND_DIVISION;
                if (number == target) {
                    self->set_table_entry(found, club, 0, 0);
                    other = get_linked_club(club, (Person *)scratch_4, 1);
                    if (other && scratch_4[0] == 0) {
                        other_competition = other->division;
                        if (other_competition) {
                            u32 other_number = other_competition->id;
                            u32 other_target = SPANISH_FIRST_DIVISION;
                            if (other_number == other_target) {
                                u32 position = (u32)(s32)(s8)found * 59;
                                table = (char *)self->table_entries;
                                *(u8 *)((u32)table + position + 0x37) = 0xfc;
                            }
                        }
                    }
                    found = (u8)(found + 1);
                    u16 limit = self->team_count;
                    scratch_0 = found;
                    if ((u16)(s16)(s8)found == limit) {
                        break;
                    }
                }
            }
            count = club_count;
            ++scanned;
            club++;
        } while ((s32)(s16)scanned < (s32)count);
    }
    if ((u16)(s16)(s8)found != (u16)self->team_count) {
        return 0;
    }
    self->prize_pool = self->get_prize_pool(0xc350);
    self->prize_payout_mode = 1;
    return 1;
}

// fn_00855cc0 exact
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 SpaSecond::set_up_rules()
{
    this->field_3c = 2;
    this->points_for_win = 3;
    this->points_for_draw = 1;
    this->field_c4 = 2;
    this->field_42 = 1;
    this->sort_rules = 4;
    this->field_c6 = 1;
    this->field_c7 = 2;
    this->field_c8 = 3;
    this->field_be = 3;
    this->field_bf = 0;
    this->field_c0 = 0;
    this->field_c1 = 4;
    this->field_1c = SPANISH_FIRST_DIVISION;
    if ((s8)(*(s8 *)(*(s32 *)(this->competition + 93) + 284) & 4) != 0) {
        this->field_20 = SPANISH_SECOND_DIVISION_B;
    } else {
        this->field_20 = -1;
    }
    this->field_52 = 2;
    this->field_4a = 3;
    this->field_d9 = 67;
    this->field_49 = 7;
    this->rounds = ((V3c_0 *)this)->call(-1, (s32)this + 169, (s32)this + 58, 0);
    return 1;
}

// fn_00855d80 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_spa_second()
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
        REPORT_ERROR(spa_second_source, 786);
        return;
    }
    if (enter_division_clubs_spa_second() == 0) {
        REPORT_ERROR(spa_second_source, 793);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(spa_second_source, 799);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(spa_second_source, 806);
        return;
    }
    ((V5c_2 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
