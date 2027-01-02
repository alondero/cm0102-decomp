// eng_conf.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0056db60 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct EnglishConferenceObject : LeagueObject {  // fn_0056db60_0056dda0
    EnglishConferenceObject(s16, s32);
    virtual ~EnglishConferenceObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_eng_conf();  // fn_0056ee80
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
    virtual void get_round_schedule();  // fn_0056de60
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
    virtual void set_up_rules_2();  // fn_0056ede0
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

EnglishConferenceObject::EnglishConferenceObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *comp_stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 9;
    if (self->load_stored_league(1) == 0) {
        self->required_capacity = 1000;
        self->required_seats = 600;
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        if (((EngConf *)self)->set_up_rules() == 0) {
            REPORT_ERROR(eng_conf_source, 76);
        } else {
            if (self->pick_league_clubs_eng_conf() == 0) {
                REPORT_ERROR(eng_conf_source, 83);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(eng_conf_source, 90);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(eng_conf_source, 99);
                    } else {
                        comp_stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = comp_stats;
                        if (comp_stats == 0) {
                            REPORT_ERROR(eng_conf_source, 107);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_0056dd80 exact
EngConf *EngConf::delete_this(u8 flags)
{
    EngConf *self = this;
    self->destroy_african_nations();
    if (flags & 1) {
        delete_object((s32)self);
    }
    return self;
}

// fn_0056dda0 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_0056dda0
    virtual ~AfricanNationsBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_eng_conf();  // fn_0056ee80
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
    virtual void get_round_schedule();  // fn_0056de60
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
    virtual void set_up_rules();  // fn_0056ede0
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

// fn_0056de60 exact
CupRound *EngConf::get_round_schedule(s8 stage, s32 round_count, s32 extra_days, s32 extra_out)
{
    char text[8];
    char unused[256];
    char unused_2[256];
    s32 value;
    s16 year;
    s16 year_2;
    s16 year_3;
    s16 year_4;
    s16 year_5;
    s16 year_6;
    s16 year_7;
    if (stage == -1) {
        value = 0;
        if (extra_out != 0) {
            *(s32 *)extra_out = 1;
        }
        *(s16 *)round_count = 42;
        *(s16 *)extra_days = 0;
        LeagueRound *rounds = (LeagueRound *)allocate(2730);
        if (rounds == 0) {
            REPORT_ERROR(eng_conf_source, 177);
            return 0;
        }
        set_round_date((s32)rounds, 0, 15, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 0, 0, 5, 0, 2, 0);
        set_round_draw((s32)rounds, 0, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 18, 7, 0, 1, 2, this->year, 0);
        set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 22, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 2, 0, 5, 0, 2, 0);
        set_round_draw((s32)rounds, 2, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 3, 26, 7, 0, 2, 1, this->year, 0);
        set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 4, 29, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 4, 0, 5, 0, 2, 0);
        set_round_draw((s32)rounds, 4, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 5, 31, 7, 0, 0, 2, this->year, 0);
        set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 6, 5, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 6, 0, 5, 0, 2, 0);
        set_round_draw((s32)rounds, 6, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 7, 8, 8, 0, 1, 2, this->year, 0);
        set_round_draw((s32)rounds, 7, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 8, 12, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 8, 0, 5, 0, 2, 0);
        set_round_draw((s32)rounds, 8, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 9, 19, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 9, 0, 5, 0, 2, 0);
        set_round_draw((s32)rounds, 9, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 10, 22, 8, 0, 1, 2, this->year, 0);
        set_round_draw((s32)rounds, 10, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 11, 26, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 11, 0, 5, 0, 2, 0);
        set_round_draw((s32)rounds, 11, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 12, 3, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 12, 0, 5, 0, 2, 0);
        set_round_draw((s32)rounds, 12, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 13, 10, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 13, 0, 5, 0, 2, 0);
        set_round_draw((s32)rounds, 13, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 14, 24, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 14, 0, 5, 0, 2, 0);
        set_round_draw((s32)rounds, 14, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 15, 7, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 15, 0, 5, 0, 2, 0);
        set_round_draw((s32)rounds, 15, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 16, 14, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 16, 0, 5, 0, 2, 0);
        set_round_draw((s32)rounds, 16, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 17, 28, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 17, 0, 5, 0, 2, 0);
        set_round_draw((s32)rounds, 17, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 18, 5, 11, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 18, 0, 5, 0, 2, 0);
        set_round_draw((s32)rounds, 18, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 19, 12, 11, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 19, 0, 5, 0, 2, 0);
        set_round_draw((s32)rounds, 19, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 20, 19, 11, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 20, 0, 5, 0, 2, 0);
        set_round_draw((s32)rounds, 20, 1, -1, -1, -1, 0);
        u32 date_shift = (s16)(rounds[20].day - (*((Date *)text)->set_date(1, 11, this->year, -1)).day + 1) - 16;
        switch ((s32)date_shift) {
        case 0:
            set_round_date((s32)rounds, 21, 23, 11, 0, -1, 1, this->year, 0);
            set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
            year_7 = this->year;
            set_round_date((s32)rounds, 22, 26, 11, 0, -1, 1, year_7, 0);
            set_round_draw((s32)rounds, 22, 0, -1, -1, -1, 0);
            break;
        case 1:
            set_round_date((s32)rounds, 21, 21, 11, 0, -1, 2, this->year, 0);
            set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
            year_6 = this->year;
            set_round_date((s32)rounds, 22, 26, 11, 0, -1, 1, year_6, 0);
            set_round_draw((s32)rounds, 22, 0, -1, -1, -1, 0);
            break;
        case 2:
            set_round_date((s32)rounds, 21, 26, 11, 0, -1, 1, this->year, 0);
            set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
            year_5 = this->year;
            set_round_date((s32)rounds, 22, 29, 11, 0, -1, 2, year_5, 0);
            set_round_draw((s32)rounds, 22, 0, -1, -1, -1, 0);
            break;
        case 3:
            set_round_date((s32)rounds, 21, 26, 11, 0, -1, 1, this->year, 0);
            set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
            year_4 = this->year;
            set_round_date((s32)rounds, 22, 28, 11, 0, -1, 2, year_4, 0);
            set_round_draw((s32)rounds, 22, 0, -1, -1, -1, 0);
            break;
        case 4:
            set_round_date((s32)rounds, 21, 27, 11, 0, -1, 1, this->year, 0);
            set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
            year_3 = this->year;
            set_round_date((s32)rounds, 22, 30, 11, 0, -1, 2, year_3, 0);
            set_round_draw((s32)rounds, 22, 0, -1, -1, -1, 0);
            break;
        case 5:
            set_round_date((s32)rounds, 21, 26, 11, 0, -1, 1, this->year, 0);
            set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
            year_2 = this->year;
            set_round_date((s32)rounds, 22, 28, 11, 0, -1, 1, year_2, 0);
            set_round_draw((s32)rounds, 22, 0, -1, -1, -1, 0);
            break;
        case 6:
            set_round_date((s32)rounds, 21, 26, 11, 0, -1, 1, this->year, 0);
            set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
            year = this->year;
            set_round_date((s32)rounds, 22, 29, 11, 0, -1, 1, year, 0);
            set_round_draw((s32)rounds, 22, 0, -1, -1, -1, 0);
            break;
        default:
            REPORT_ERROR(eng_conf_source, 317);
            set_round_date((s32)rounds, 21, 26, 11, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 22, 28, 11, 0, 0, 2, this->year, 0);
            set_round_draw((s32)rounds, 22, 0, -1, -1, -1, 0);
        }
        set_round_date((s32)rounds, 23, 2, 0, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 23, 0, 5, 0, 2, 0);
        set_round_draw((s32)rounds, 23, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 24, 9, 0, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 24, 0, 5, 0, 2, 0);
        set_round_draw((s32)rounds, 24, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 25, 16, 0, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 25, 0, 5, 0, 2, 0);
        set_round_draw((s32)rounds, 25, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 26, 23, 0, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 26, 0, 5, 0, 2, 0);
        set_round_draw((s32)rounds, 26, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 27, 30, 0, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 27, 0, 5, 0, 2, 0);
        set_round_draw((s32)rounds, 27, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 28, 6, 1, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 28, 0, 5, 0, 2, 0);
        set_round_draw((s32)rounds, 28, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 29, 13, 1, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 29, 0, 5, 0, 2, 0);
        set_round_draw((s32)rounds, 29, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 30, 20, 1, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 30, 0, 5, 0, 2, 0);
        set_round_draw((s32)rounds, 30, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 31, 27, 1, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 31, 0, 5, 0, 2, 0);
        set_round_draw((s32)rounds, 31, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 32, 6, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 32, 0, 5, 0, 2, 0);
        set_round_draw((s32)rounds, 32, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 33, 9, 2, 1, 1, 2, this->year, 0);
        set_round_draw((s32)rounds, 33, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 34, 13, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 34, 0, 5, 0, 2, 0);
        set_round_draw((s32)rounds, 34, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 35, 20, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 35, 0, 5, 0, 2, 0);
        set_round_draw((s32)rounds, 35, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 36, 27, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 36, 0, 5, 0, 2, 0);
        set_round_draw((s32)rounds, 36, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 37, 3, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 37, 0, 5, 0, 2, 0);
        set_round_draw((s32)rounds, 37, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 38, 5, 3, 1, 0, 2, this->year, 0);
        set_round_draw((s32)rounds, 38, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 39, 10, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 39, 0, 5, 0, 2, 0);
        set_round_draw((s32)rounds, 39, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 40, 24, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 40, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 41, 1, 4, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 41, 0, -1, -1, -1, 0);
        return (CupRound *)rounds;
    }
    value = 0;
    if (stage == 0) {
        if (extra_out != 0) {
            *(s32 *)extra_out = 0;
        }
        *(s16 *)round_count = 3;
        *(s16 *)extra_days = 160;
        CupRound *playoff_rounds = (CupRound *)allocate(312);
        if (playoff_rounds == 0) {
            REPORT_ERROR(eng_conf_source, 415);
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
        set_round_dates_with_time((s32)playoff_rounds, 1, 19, 4, 1, 5, 1, this->year, 0);
        playoff_rounds[1].round_name_id = 150;
        playoff_rounds[1].fixture_round_number = 1;
        playoff_rounds[1].draw_rule_flags = 0;
        playoff_rounds[1].first_match_rule_flags = 516;
        playoff_rounds[1].fixture_priority = 5;
        playoff_rounds[1].team_count = 2;
        playoff_rounds[1].tie_count = 1;
        playoff_rounds[1].new_entrant_count = 0;
        playoff_rounds[1].match_rule_flags = 3;
        playoff_rounds[1].first_new_entrant = 0;
        playoff_rounds[1].max_replays = 0;
        playoff_rounds[1].legs_per_tie = 2;
        playoff_rounds[1].replay_delay_days = 4;
        playoff_rounds[1].match_prize_money = 0;
        playoff_rounds[1].winner_prize_money = 0;
        playoff_rounds[1].loser_prize_money = 0;
        set_round_day((s32)playoff_rounds, 2, 24, 4, 1, 3, this->year);
        set_round_dates_with_time((s32)playoff_rounds, 2, 26, 4, 1, 5, 1, this->year, 4);
        playoff_rounds[2].fixture_round_number = 2;
        playoff_rounds[2].team_count = 2;
        playoff_rounds[2].tie_count = 1;
        playoff_rounds[2].new_entrant_count = 1;
        playoff_rounds[2].round_name_id = 360;
        playoff_rounds[2].draw_rule_flags = 0;
        playoff_rounds[2].first_match_rule_flags = 3;
        playoff_rounds[2].fixture_priority = 5;
        playoff_rounds[2].match_rule_flags = 0;
        playoff_rounds[2].first_new_entrant = 4;
        playoff_rounds[2].max_replays = 0;
        playoff_rounds[2].legs_per_tie = 1;
        playoff_rounds[2].replay_delay_days = 0;
        playoff_rounds[2].match_prize_money = 0;
        playoff_rounds[2].winner_prize_money = 0;
        playoff_rounds[2].loser_prize_money = 0;
        return playoff_rounds;
    }
    return 0;
}

// fn_0056ecb0 exact
u32 League::pick_league_clubs_eng_conf()
{
    League *self = this;
    char scratch[512];
    char *local;
    char *allocated;
    Club *club;
    Competition *profile;
    local = scratch;
    u8 selected = 0;
    self->team_count = 22;
    allocated = (char *)allocate(0x512);
    u32 scan = 0;
    self->table_entries = (LeagueTableEntry *)allocated;
    if (allocated == 0) {
        split_path(eng_conf_source, 0, 0, local + 256, local);
        print_to_text(message_text, error_format, version_text(), local + 256, local, 0x1f3);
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
                u32 wanted = ENGLISH_CONFERENCE;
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
    allocated = self->get_prize_pool(0x1388);
    self->prize_pool = allocated;
    self->prize_payout_mode = 1;
    self->pay_each_club(0x186a0, 0);
    return 1;
}

// fn_0056ede0 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 EngConf::set_up_rules()
{
    void *self = (void *)this;
    DomesticLeague *obj;
    u8 *vtable;
    obj = (DomesticLeague *)self;
    obj->times_played = 2;
    obj->fixture_priority = 2;
    obj->points_for_win = 3;
    obj->second_tie_break = 2;
    obj->points_for_draw = 1;
    obj->team_label_kind = 1;
    obj->sort_rules = 1;
    obj->third_tie_break = 3;
    obj->top_zone_places = 1;
    obj->second_zone_places = 0;
    obj->lower_zone_places = 0;
    obj->relegation_places = 3;
    u32 global = ENGLISH_THIRD_DIVISION;
    obj->higher_division_id = global;
    obj->substitutes_allowed = 3;
    vtable = (u8 *)obj->vtable;
    obj->lower_division_id = 0xffffffffu;
    obj->substitutes_named = 5;
    obj->sort_rules = 1;
    u32 result = ((V3c_0 *)self)->call(-1, (void *)((s32)obj + 169), (void *)((s32)obj + 58), 0);
    obj->rounds = result;
    return 1;
}

// fn_0056ee80 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_eng_conf()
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
        REPORT_ERROR(eng_conf_source, 601);
        return;
    }
    if (pick_league_clubs_eng_conf() == 0) {
        REPORT_ERROR(eng_conf_source, 608);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(eng_conf_source, 614);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(eng_conf_source, 621);
        return;
    }
    ((V5c_2 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
