// eng_third.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00576c50 exact alone
#include "match.h"
#include "records.h"

extern "C" u8 staff_records[];
#pragma pack(push, 1)
struct E { s32 id; u8 pad[51]; s8 f55; u8 pad2[3]; };
#pragma pack(pop)
#pragma pack(push, 1)
struct T {
    u8 p0[62]; s16 n; u8 p1[113]; E *items;
    s32 award_club_outcome(s32, s8, s8, s32, s32, s32);  // fn_00576c50
    void record_league_title(s32, s32);  // fn_00868c50
    void record_promotion(s32, s32, s8);  // fn_00869480
    void record_relegation(s32, s32);  // fn_0086a1c0
    void add_club_achievement(s32, s32, s16, s16, s8);  // fn_0086bdd0
};
#pragma pack(pop)

s32 T::award_club_outcome(s32 club, s8 stage, s8 event, s32 flag_out, s32 param_a, s32 param_b)  // fn_00576c50
{
    EngThird *self = (EngThird *)((s32)this);
    if (event == -1) {
        if (stage == 5) {
            ((T *)*(s32 *)staff_records)->record_league_title(club, (s32)self->competition);
            return 0;
        }
        if (stage == 0) {
            ((T *)*(s32 *)staff_records)->record_promotion(club, (s32)self->competition, 100);
            return 0;
        }
        if (stage == 1) {
            ((T *)*(s32 *)staff_records)->add_club_achievement(club, (s32)self->competition, 160, 130, 30);
            return 0;
        }
        if (stage == 3) {
            ((T *)*(s32 *)staff_records)->record_relegation(club, (s32)self->competition);
            return 0;
        }
    } else {
        for (s32 i = 0; i < n; i++) {
            if (items[i].id == club) {
                if (stage == 1) {
                    ((T *)*(s32 *)staff_records)->record_promotion(club, (s32)self->competition, 50);
                    items[i].f55 = 0;
                    *(s8 *)flag_out = 1;
                    return 0;
                }
                if (stage == 0) {
                    ((T *)*(s32 *)staff_records)->add_club_achievement(club, (s32)self->competition, 160, 150, 15);
                } else {
                    if (stage == -1 || stage == 2) {
                        items[i].f55 = -2;
                        return 0;
                    }
                }
            }
        }
    }
    return 0;
}

// fn_00576dd0 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct EnglishThirdDivisionObject : LeagueObject {  // fn_00576dd0_00577020
    EnglishThirdDivisionObject(s16, s32);
    virtual ~EnglishThirdDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_eng_third();  // fn_00578170
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_00578330
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_005770e0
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
    virtual void set_club_status();  // fn_00578660
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_005780c0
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

EnglishThirdDivisionObject::EnglishThirdDivisionObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *comp_stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->required_capacity = 0x1770;
    self->required_seats = 1000;
    self->rule_book_index = 9;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)1;
        self->child_stages = (char *)allocate(4);
        if (((EngThird *)self)->set_up_rules() == 0) {
            REPORT_ERROR(eng_third_source, 78);
        } else {
            if (self->select_league_clubs_eng_third() == 0) {
                REPORT_ERROR(eng_third_source, 85);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(eng_third_source, 92);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(eng_third_source, 101);
                    } else {
                        comp_stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = comp_stats;
                        if (comp_stats == 0) {
                            REPORT_ERROR(eng_third_source, 109);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_00577000 exact
EngThird *EngThird::delete_this(u32 flags)
{
    EngThird *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00577020 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_00577020
    virtual ~AfricanNationsBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_eng_third();  // fn_00578170
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_00578330
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_005770e0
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
    virtual void set_club_status();  // fn_00578660
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_005780c0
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

// fn_005770e0 exact
Row65_184 *EngThird::get_round_schedule(s8 stage, s32 round_count, s32 extra_days, s32 extra_out)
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
        Row65_184 *rounds = (Row65_184 *)allocate(2990);
        if (rounds == 0) {
            REPORT_ERROR(eng_third_source, 179);
            return 0;
        }
        set_round_date((s32)rounds, 0, 12, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 19, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 26, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 3, 28, 7, 0, 0, 2, this->year, 0);
        set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 4, 2, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 4, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 5, 9, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 6, 13, 8, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 6, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 7, 16, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 7, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 8, 23, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 8, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 9, 30, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 9, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 10, 7, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 10, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 11, 14, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 11, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 12, 17, 9, 0, 1, 2, this->year, 0);
        set_round_draw((s32)rounds, 12, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 13, 21, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 13, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 14, 24, 9, 0, 1, 2, this->year, 0);
        set_round_draw((s32)rounds, 14, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 15, 28, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 15, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 16, 4, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 17, 11, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 18, 18, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 19, 25, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 20, 2, 11, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 21, 9, 11, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 22, 16, 11, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 22, 0, -1, -1, -1, 0);
        u32 date_shift = (s16)(*(s16 *)((s32)rounds + 1430) - (*((Date *)text)->set_date(1, 11, this->year, -1)).day + 1) - 13;
        switch ((s32)date_shift) {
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
            set_round_date((s32)rounds, 26, 1, 0, 1, -1, 1, this->year, 0);
            set_round_draw((s32)rounds, 26, 0, -1, -1, -1, 0);
            break;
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
            REPORT_ERROR(eng_third_source, 353);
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
        set_round_draw((s32)rounds, 27, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 28, 20, 0, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 28, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 29, 3, 1, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 29, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 30, 10, 1, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 30, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 31, 17, 1, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 31, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 32, 20, 1, 1, 1, 2, this->year, 0);
        set_round_draw((s32)rounds, 32, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 33, 24, 1, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 33, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 34, 3, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 34, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 35, 7, 2, 1, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 35, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 36, 10, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 36, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 37, 17, 2, 1, 1, 2, this->year, 0);
        set_round_draw((s32)rounds, 37, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 38, 24, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 38, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 39, 31, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 39, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 40, 7, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 40, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 41, 14, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 41, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 42, 16, 3, 1, 0, 2, this->year, 0);
        set_round_draw((s32)rounds, 42, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 43, 21, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 43, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 44, 28, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 44, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 45, 6, 4, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 45, 0, -1, -1, -1, 0);
        return rounds;
    }
    value = 0;
    if (stage == 0) {
        if (extra_out != 0) {
            *(s32 *)extra_out = 0;
        }
        *(s16 *)round_count = 2;
        *(s16 *)extra_days = 160;
        Row65_184 *playoff_rounds = (Row65_184 *)allocate(208);
        if (playoff_rounds == 0) {
            REPORT_ERROR(eng_third_source, 442);
            return 0;
        }
        set_round_day((s32)playoff_rounds, 0, 7, 4, 1, 0, this->year);
        set_round_dates_with_time((s32)playoff_rounds, 0, 12, 4, 1, 5, 1, this->year, 0);
        playoff_rounds->field_7 = 130;
        playoff_rounds->field_9 = 0;
        playoff_rounds->field_b = 0;
        playoff_rounds->field_d = 516;
        playoff_rounds->field_17 = 5;
        playoff_rounds->field_18 = 4;
        playoff_rounds->field_1a = 2;
        playoff_rounds->field_1c = 4;
        playoff_rounds->field_f = 3;
        playoff_rounds->field_1e = 0;
        playoff_rounds->field_20 = 0;
        playoff_rounds->field_21 = 2;
        playoff_rounds->field_22 = 4;
        *(s32 *)((s32)playoff_rounds + 92) = 0;
        *(s32 *)((s32)playoff_rounds + 96) = 0;
        *(s32 *)((s32)playoff_rounds + 100) = 0;
        set_round_day((s32)playoff_rounds, 1, 17, 4, 1, 3, this->year);
        set_round_dates_with_time((s32)playoff_rounds, 1, 26, 4, 1, 5, 1, this->year, 4);
        *(s16 *)((s32)playoff_rounds + 113) = 1;
        *(s16 *)((s32)playoff_rounds + 130) = 1;
        *(s16 *)((s32)playoff_rounds + 111) = 150;
        *(s16 *)((s32)playoff_rounds + 115) = 0;
        *(s16 *)((s32)playoff_rounds + 117) = 3;
        *(s8 *)((s32)playoff_rounds + 127) = 5;
        *(s16 *)((s32)playoff_rounds + 128) = 2;
        *(s16 *)((s32)playoff_rounds + 132) = 0;
        *(s16 *)((s32)playoff_rounds + 119) = 0;
        *(s16 *)((s32)playoff_rounds + 134) = 0;
        *(s8 *)((s32)playoff_rounds + 136) = 0;
        *(s8 *)((s32)playoff_rounds + 137) = 1;
        *(s8 *)((s32)playoff_rounds + 138) = 0;
        *(s32 *)((s32)playoff_rounds + 196) = 0;
        *(s32 *)((s32)playoff_rounds + 200) = 0;
        *(s32 *)((s32)playoff_rounds + 204) = 0;
        return playoff_rounds;
    }
    return 0;
}

// fn_00577f70 exact
u32 League::select_league_clubs_eng_third()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *allocate_2;
    s8 count = 0;
    this->team_count = 24;
    allocate_2 = (char *)allocate(1416);
    s16 count_2 = 0;
    this->table_entries = (LeagueTableEntry4 *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(eng_third_source, 506);
        return 0;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && division->id == ENGLISH_THIRD_DIVISION) {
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
    this->prize_pool = get_prize_pool(0x2710);
    this->prize_payout_mode = 1;
    if ((u16)game_year > 1999) {
        pay_each_club(0xf4240, 0);
        return 1;
    }
    pay_each_club(0x30d40, 0);
    return 1;
}

// fn_005780c0 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 EngThird::set_up_rules()
{
    void *self = (void *)this;
    u8 *base;
    u8 *first;
    u8 *second;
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
    base[0xbe] = 3;
    base[0xbf] = 4;
    base[0xc0] = 0;
    base[0xc1] = 1;
    ((League *)base)->higher_division_id = ENGLISH_SECOND_DIVISION;
    first = (u8 *)((League *)base)->competition;
    second = *(u8 **)(first + 93);
    if ((second[0x11c] & 4) != 0) {
        ((League *)base)->lower_division_id = ENGLISH_CONFERENCE;
    } else {
        ((League *)base)->lower_division_id = 0xffffffffu;
    }
    base[0x52] = 2;
    base[0x4a] = 3;
    vtable = (u8 *)((League *)base)->vtable;
    base[0x49] = 5;
    ((League *)base)->fixture_list = (LeagueFixtureDate *)((V3c_0 *)self)->call(-1, (void *)&((League *)base)->round_count, (void *)&((League *)base)->competition_name_id, 0);
    return 1;
}

// fn_00578170 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_eng_third()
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
        REPORT_ERROR(eng_third_source, 620);
        return;
    }
    if (select_league_clubs_eng_third() == 0) {
        REPORT_ERROR(eng_third_source, 627);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(eng_third_source, 633);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(eng_third_source, 640);
        return;
    }
    ((V5c_2 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_00578330 exact
void EngThird::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(eng_third_source, 668);
        return;
    }
    s32 next_stage = current_stage + 1;
    this->current_stage = next_stage;
    if (next_stage == 0) {
        create_playoffs();
    }
}

// fn_005783c0 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 EngThird::create_playoffs()
{
    u8 frame__4[4];
    u8 frame__0[4];
    Cup *stages;
    s32 result;
    s32 result_2;
    s32 *playoff_clubs;
    playoff_clubs = (s32 *)allocate(this->field_bf * 4);
    if (playoff_clubs == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(eng_third_source, (char *)playoff_clubs, (char *)playoff_clubs, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 702);
            result_2 = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result_2;
    }
    *playoff_clubs = *(s32 *)(this->table + 354);
    playoff_clubs[1] = *(s32 *)(this->table + 177);
    playoff_clubs[2] = *(s32 *)(this->table + 295);
    playoff_clubs[3] = *(s32 *)(this->table + 236);
    s32 playoff_fixtures = ((V3c_0 *)this)->call(0, (u32)&frame__0, (u32)&frame__4, 0);
    *(s32 *)this->stages = (s32)new CupStageObject((s32)this, this->field_bf, (s32)playoff_clubs, *(s32 *)&frame__0, (s32)this->competition, playoff_fixtures, this->year, 0, 1, *(s32 *)&frame__4, 20, 0, 0, 0, 0);
    free_memory((s32)playoff_clubs);
    free_memory(playoff_fixtures);
    stages = (Cup *)*(s32 *)this->stages;
    if (stages == 0) {
        {
            char file_name_2[256];
            char file_type_2[256];
            split_path(eng_third_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 725);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    return stages->advance_to_round(0);
}
