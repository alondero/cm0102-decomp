// eng_first.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00571650 exact
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));

u32 EngFirst::set_up_rules()
{
    u8 *self = (u8 *)this;
    u32 table = *(u32 *)self;
    *(u32 *)(self + 40) = 0x493e0;
    u32 result = ((V3c_0 *)self)->call(0xffffffffu, (void *)(self + 60), (void *)(self + 58), 0);
    *(u32 *)(self + 163) = result;
    return 1;
}

// fn_00571680 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct EnglishFirstDivisionObject : LeagueObject {  // fn_00571680_005718c0
    EnglishFirstDivisionObject(s16, s32);
    virtual ~EnglishFirstDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_eng_first();  // fn_00572e30
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_00572ff0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00571980
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00576c50
    virtual void write_outcome_news_england_awards();  // fn_005785b0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_00573260
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_3_2();  // fn_00572d90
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

EnglishFirstDivisionObject::EnglishFirstDivisionObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *comp_stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 9;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)1;
        self->child_stages = (char *)allocate(4);
        if (((EngFirst *)self)->set_up_rules_3() == 0) {
            REPORT_ERROR(eng_first_source, 73);
        } else {
            if (self->select_league_clubs() == 0) {
                REPORT_ERROR(eng_first_source, 80);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(eng_first_source, 87);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(eng_first_source, 96);
                    } else {
                        comp_stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = comp_stats;
                        if (comp_stats == 0) {
                            REPORT_ERROR(eng_first_source, 104);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_005718a0 exact
EngFirst *EngFirst::delete_this(u32 flags)
{
    EngFirst *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_005718c0 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_005718c0
    virtual ~AfricanNationsBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_eng_first();  // fn_00572e30
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_00572ff0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00571980
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00576c50
    virtual void write_outcome_news_england_awards();  // fn_005785b0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_00573260
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_3();  // fn_00572d90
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

// fn_00571980 exact
CupRound *EngFirst::get_round_schedule(s8 stage, s32 round_count, s32 extra_days, s32 extra_out)
{
    char text[8];
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage == -1) {
        value = 0;
        if (extra_out != 0) {
            *(s32 *)extra_out = 1;
        }
        *(s16 *)round_count = 46;
        *(s16 *)extra_days = 0;
        LeagueRound *rounds = (LeagueRound *)allocate(2990);
        if (rounds == 0) {
            REPORT_ERROR(eng_first_source, 174);
            return 0;
        }
        set_round_date((s32)rounds, 0, 12, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 0, 0, 6, 1, 2, 0);
        set_round_draw((s32)rounds, 0, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 19, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 1, 0, 6, 1, 2, 0);
        set_round_draw((s32)rounds, 1, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 26, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 2, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 2, 1, 6, 1, 2, 0);
        set_round_draw((s32)rounds, 2, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 3, 28, 7, 0, 0, 2, this->year, 0);
        set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 4, 2, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 4, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 4, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 5, 9, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 5, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 5, 1, 6, 1, 2, 0);
        set_round_draw((s32)rounds, 5, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 6, 13, 8, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 6, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 7, 16, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 7, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 7, 1, 6, 1, 2, 0);
        set_round_draw((s32)rounds, 7, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 8, 23, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 8, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 8, 1, 6, 1, 2, 0);
        set_round_draw((s32)rounds, 8, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 9, 30, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 9, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 9, 1, 6, 1, 2, 0);
        set_round_draw((s32)rounds, 9, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 10, 7, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 10, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 10, 1, 6, 1, 2, 0);
        set_round_draw((s32)rounds, 10, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 11, 14, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 11, 0, 6, 1, 2, 0);
        set_round_draw((s32)rounds, 11, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 12, 17, 9, 0, 1, 2, this->year, 0);
        set_round_draw((s32)rounds, 12, 0, 2, 2, 2, 0);
        set_round_draw((s32)rounds, 12, 1, 2, 2, 2, 0);
        set_round_draw((s32)rounds, 12, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 13, 21, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 13, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 13, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 14, 24, 9, 0, 1, 2, this->year, 0);
        set_round_draw((s32)rounds, 14, 0, 2, 2, 2, 0);
        set_round_draw((s32)rounds, 14, 1, 2, 2, 2, 0);
        set_round_draw((s32)rounds, 14, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 15, 28, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 15, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 15, 1, 6, 1, 2, 0);
        set_round_draw((s32)rounds, 15, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 16, 4, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 16, 0, 6, 1, 2, 0);
        set_round_draw((s32)rounds, 16, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 17, 11, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 17, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 17, 1, 6, 1, 2, 0);
        set_round_draw((s32)rounds, 17, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 18, 18, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 18, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 18, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 19, 25, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 19, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 19, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 20, 2, 11, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 20, 0, 6, 1, 2, 0);
        set_round_draw((s32)rounds, 20, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 21, 9, 11, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 21, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 21, 1, 6, 1, 2, 0);
        set_round_draw((s32)rounds, 21, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 22, 16, 11, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 22, 0, 6, 1, 2, 0);
        set_round_draw((s32)rounds, 22, 1, -1, -1, -1, 0);
        u32 november_start_shift = (s16)(rounds[22].day - (*((Date *)text)->set_date(1, 11, this->year, -1)).day + 1) - 13;
        switch ((s32)november_start_shift) {
        case 0:
            set_round_date((s32)rounds, 23, 20, 11, 0, -1, 1, this->year, 0);
            set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 24, 27, 11, 0, -1, 1, this->year, 0);
            set_round_draw((s32)rounds, 24, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 25, 30, 11, 0, -1, 2, this->year, 0);
            set_round_draw((s32)rounds, 25, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 26, 3, 0, 1, -1, 1, this->year, 0);
            set_round_draw((s32)rounds, 26, 0, -1, -1, -1, 0);
            break;
        case 1:
            set_round_date((s32)rounds, 23, 21, 11, 0, -1, 1, this->year, 0);
            set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 24, 26, 11, 0, -1, 1, this->year, 0);
            set_round_draw((s32)rounds, 24, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 25, 28, 11, 0, -1, 1, this->year, 0);
            set_round_draw((s32)rounds, 25, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 26, 1, 0, 1, -1, 1, this->year, 0);
            set_round_draw((s32)rounds, 26, 0, -1, -1, -1, 0);
            break;
        case 2:
            set_round_date((s32)rounds, 23, 22, 11, 0, -1, 1, this->year, 0);
            set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 24, 26, 11, 0, -1, 1, this->year, 0);
            set_round_draw((s32)rounds, 24, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 25, 29, 11, 0, -1, 1, this->year, 0);
            set_round_draw((s32)rounds, 25, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 26, 1, 0, 1, -1, 1, this->year, 0); set_round_draw((s32)rounds, 26, 0, -1, -1, -1, 0); break;
        case 3:
            set_round_date((s32)rounds, 23, 23, 11, 0, -1, 1, this->year, 0);
            set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 24, 26, 11, 0, -1, 1, this->year, 0);
            set_round_draw((s32)rounds, 24, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 25, 30, 11, 0, -1, 1, this->year, 0);
            set_round_draw((s32)rounds, 25, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 26, 1, 0, 1, -1, 1, this->year, 0);
            set_round_draw((s32)rounds, 26, 0, -1, -1, -1, 0);
            break;
        case 4:
            set_round_date((s32)rounds, 23, 21, 11, 0, -1, 2, this->year, 0);
            set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 24, 26, 11, 0, -1, 1, this->year, 0);
            set_round_draw((s32)rounds, 24, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 25, 31, 11, 0, -1, 1, this->year, 0);
            set_round_draw((s32)rounds, 25, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 26, 4, 0, 1, -1, 2, this->year, 0);
            set_round_draw((s32)rounds, 26, 0, -1, -1, -1, 0);
            break;
        case 5:
            set_round_date((s32)rounds, 23, 22, 11, 0, -1, 2, this->year, 0);
            set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 24, 26, 11, 0, -1, 1, this->year, 0);
            set_round_draw((s32)rounds, 24, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 25, 28, 11, 0, -1, 2, this->year, 0);
            set_round_draw((s32)rounds, 25, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 26, 1, 0, 1, -1, 1, this->year, 0);
            set_round_draw((s32)rounds, 26, 0, -1, -1, -1, 0);
            break;
        case 6:
            set_round_date((s32)rounds, 23, 26, 11, 0, -1, 1, this->year, 0);
            set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 24, 28, 11, 0, -1, 2, this->year, 0);
            set_round_draw((s32)rounds, 24, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 25, 2, 0, 1, -1, 1, this->year, 0);
            set_round_draw((s32)rounds, 25, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 26, 5, 0, 1, -1, 2, this->year, 0);
            set_round_draw((s32)rounds, 26, 0, -1, -1, -1, 0);
            break;
        default:
            REPORT_ERROR(eng_first_source, 380);
            set_round_date((s32)rounds, 23, 26, 11, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 24, 28, 11, 0, 0, 2, this->year, 0);
            set_round_draw((s32)rounds, 24, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 25, 2, 0, 1, -1, 1, this->year, 0);
            set_round_draw((s32)rounds, 25, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 26, 5, 0, 1, -1, 2, this->year, 0);
            set_round_draw((s32)rounds, 26, 0, -1, -1, -1, 0);
            break;
        }
        set_round_date((s32)rounds, 27, 13, 0, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 27, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 27, 1, 6, 1, 2, 0);
        set_round_draw((s32)rounds, 27, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 28, 20, 0, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 28, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 28, 1, 6, 1, 2, 0);
        set_round_draw((s32)rounds, 28, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 29, 3, 1, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 29, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 29, 1, 6, 1, 2, 0);
        set_round_draw((s32)rounds, 29, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 30, 10, 1, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 30, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 30, 1, 6, 1, 2, 0);
        set_round_draw((s32)rounds, 30, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 31, 17, 1, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 31, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 31, 1, 6, 1, 2, 0);
        set_round_draw((s32)rounds, 31, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 32, 20, 1, 1, 1, 2, this->year, 0);
        set_round_draw((s32)rounds, 32, 0, 2, 2, 2, 0);
        set_round_draw((s32)rounds, 32, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 33, 24, 1, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 33, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 33, 1, 6, 1, 2, 0);
        set_round_draw((s32)rounds, 33, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 34, 3, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 34, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 34, 1, 6, 1, 2, 0);
        set_round_draw((s32)rounds, 34, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 35, 7, 2, 1, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 35, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 36, 10, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 36, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 37, 17, 2, 1, 1, 2, this->year, 0);
        set_round_draw((s32)rounds, 37, 0, 2, 2, 2, 0);
        set_round_draw((s32)rounds, 37, 1, 2, 2, 2, 0);
        set_round_draw((s32)rounds, 37, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 38, 24, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 38, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 38, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 39, 31, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 39, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 39, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 40, 7, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 40, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 40, 1, 6, 1, 2, 0);
        set_round_draw((s32)rounds, 40, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 41, 14, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 41, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 41, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 42, 16, 3, 1, 0, 2, this->year, 0);
        set_round_draw((s32)rounds, 42, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 43, 21, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 43, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 43, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 44, 28, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 44, 0, 4, 2, 2, 0);
        set_round_draw((s32)rounds, 44, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 45, 6, 4, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 45, 0, -1, -1, -1, 0);
        return (CupRound *)rounds;
    }
    value = 0;
    if (stage == 0) {
        if (extra_out != 0) {
            *(s32 *)extra_out = 0;
        }
        *(s16 *)round_count = 2;
        *(s16 *)extra_days = 160;
        CupRound *playoff_rounds = (CupRound *)allocate(208);
        if (playoff_rounds == 0) {
            REPORT_ERROR(eng_first_source, 493);
            return 0;
        }
        set_round_day((s32)playoff_rounds, 0, 7, 4, 1, 0, this->year);
        set_round_dates_with_time((s32)playoff_rounds, 0, 12, 4, 1, 5, 1, this->year, 0);
        playoff_rounds->round_name_id = 130;
        playoff_rounds->fixture_round_number = 0;
        playoff_rounds->draw_rule_flags = 0;
        playoff_rounds->first_match_rule_flags = 516;
        playoff_rounds->fixture_priority = 5;
        playoff_rounds->team_count = 4;
        playoff_rounds->tie_count = 2;
        playoff_rounds->new_entrant_count = 4;
        playoff_rounds->match_rule_flags = 3;
        playoff_rounds->first_new_entrant = 0;
        playoff_rounds->max_replays = 0;
        playoff_rounds->legs_per_tie = 2;
        playoff_rounds->replay_delay_days = 4;
        playoff_rounds->match_prize_money = 0;
        playoff_rounds->winner_prize_money = 0;
        playoff_rounds->loser_prize_money = 0;
        set_round_day((s32)playoff_rounds, 1, 17, 4, 1, 3, this->year);
        set_round_dates_with_time((s32)playoff_rounds, 1, 28, 4, 1, 0, 2, this->year, 4);
        playoff_rounds[1].fixture_round_number = 1;
        playoff_rounds[1].tie_count = 1;
        playoff_rounds[1].round_name_id = 150;
        playoff_rounds[1].draw_rule_flags = 0;
        playoff_rounds[1].first_match_rule_flags = 3;
        playoff_rounds[1].fixture_priority = 5;
        playoff_rounds[1].team_count = 2;
        playoff_rounds[1].new_entrant_count = 0;
        playoff_rounds[1].match_rule_flags = 0;
        playoff_rounds[1].first_new_entrant = 0;
        playoff_rounds[1].max_replays = 0;
        playoff_rounds[1].legs_per_tie = 1;
        playoff_rounds[1].replay_delay_days = 0;
        playoff_rounds[1].match_prize_money = 0;
        playoff_rounds[1].winner_prize_money = 0;
        playoff_rounds[1].loser_prize_money = 0;
        return playoff_rounds;
    }
    return 0;
}

// fn_00572bf0 exact
// number 0x0059b011

u32 League::select_league_clubs()
{
    char unused[256];
    char unused_2[256];
    Competition *competitions_2;
    Club *club;
    Competition *division;
    char *allocate_2;
    this->team_count = 24;
    s8 count = 0;
    allocate_2 = (char *)allocate(1416);
    s16 count_2 = 0;
    this->table_entries = (LeagueTableEntry *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(eng_first_source, 557);
        return 0;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && division->id == ENGLISH_FIRST_DIVISION) {
                set_table_entry(count++, club, 0, 0);
                if (count == this->team_count) {
                    break;
                }
            }
            count_2++;
            club++;
        } while (count_2 < club_count);
    }
    if (count != this->team_count) {
        return 0;
    }
    this->prize_pool = get_prize_pool(0x11170);
    this->prize_payout_mode = 1;
    if ((u16)game_year > 1999) {
        pay_each_club(5877777, &competitions[ENGLISH_PREMIER_DIVISION]);
        pay_each_club(0x3e8fa0, this->competition);
        s32 division_id = ENGLISH_SECOND_DIVISION;
        competitions_2 = competitions;
        pay_each_club(0x3e8fa0, &competitions_2[division_id]);
        return 1;
    }
    pay_each_club(0xf4240, 0);
    return 1;
}

// fn_00572d90 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 EngFirst::set_up_rules_3()
{
    void *self = (void *)this;
    u8 *base;
    u8 *vtable;
    base = (u8 *)self;
    ((League *)base)->times_played = 2;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc4] = 2;
    base[0x42] = 1;
    base[0xc5] = 1;
    base[0xc6] = 2;
    base[0xc7] = 3;
    base[0xbe] = 2;
    base[0xbf] = 4;
    base[0xc0] = 0;
    base[0xc1] = 3;
    u32 global_a = ENGLISH_PREMIER_DIVISION;
    ((League *)base)->higher_division_id = global_a;
    u32 global_b = ENGLISH_SECOND_DIVISION;
    ((League *)base)->lower_division_id = global_b;
    base[0x4a] = 3;
    base[0x52] = 2;
    vtable = (u8 *)((League *)base)->vtable;
    base[0x49] = 5;
    ((League *)base)->fixture_list = (LeagueRound *)((V3c_0 *)self)->call(-1, (void *)&((League *)base)->round_count, (void *)&((League *)base)->competition_name_id, 0);
    return 1;
}

// fn_00572e30 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_eng_first()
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
        REPORT_ERROR(eng_first_source, 670);
        return;
    }
    if (select_league_clubs() == 0) {
        REPORT_ERROR(eng_first_source, 677);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(eng_first_source, 683);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(eng_first_source, 690);
        return;
    }
    ((V5c_2 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_00572ff0 exact
void EngFirst::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(eng_first_source, 718);
        return;
    }
    s32 next_stage = current_stage + 1;
    this->current_stage = next_stage;
    if (next_stage == 0) {
        create_playoffs();
    }
}

// fn_00573080 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, u16, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 EngFirst::create_playoffs()
{
    u8 frame__8[4];
    u16 frame__6;
    s32 frame__0;
    Cup *stages;
    s32 result;
    s32 result_2;
    s32 *playoff_clubs;
    playoff_clubs = (s32 *)allocate(this->field_bf * 4);
    if (playoff_clubs == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(eng_first_source, (char *)playoff_clubs, (char *)playoff_clubs, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 752);
            result_2 = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result_2;
    }
    *playoff_clubs = *(s32 *)(this->table + 295);
    playoff_clubs[1] = *(s32 *)(this->table + 118);
    playoff_clubs[2] = *(s32 *)(this->table + 236);
    playoff_clubs[3] = *(s32 *)(this->table + 177);
    s32 round_dates = ((V3c_0 *)this)->call(0, (u32)&frame__0, (u32)&frame__6, 0);
    *(s32 *)this->stages = (s32)new CupStageObject((s32)this, this->field_bf, (s32)playoff_clubs, frame__0, this->competition, round_dates, this->year, 0, 1, 160, 20, 0, 0, 0, 0);
    free_memory((s32)playoff_clubs);
    free_memory(round_dates);
    stages = (Cup *)*(s32 *)this->stages;
    if (stages == 0) {
        {
            char file_name_2[256];
            char file_type_2[256];
            split_path(eng_first_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 774);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    return stages->advance_to_round(0);
}
