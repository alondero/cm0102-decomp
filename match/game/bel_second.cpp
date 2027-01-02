// bel_second.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0041ee80 exact
SLOT(41, Va4_0, void, ());

void League::finish_lower_leagues(s32 value)
{
    ((Va4_0 *)((s32 *)competition_objects)[BELGIAN_FIRST_DIVISION])->call();
    ((Va4_0 *)((s32 *)competition_objects)[BELGIAN_SECOND_DIVISION])->call();
    ((Va4_0 *)((s32 *)competition_objects)[BELGIAN_THIRD_DIVISION])->call();
    ((Va4_0 *)*(s32 *)*(s32 *)(((s32 *)competition_objects)[BELGIAN_THIRD_DIVISION] + 12))->call();
    swap_promoted_clubs((League *)((s32 *)competition_objects)[BELGIAN_FIRST_DIVISION], (League *)((s32 *)competition_objects)[BELGIAN_SECOND_DIVISION], 1, 1, -1, -1);
    swap_promoted_clubs((League *)((s32 *)competition_objects)[BELGIAN_SECOND_DIVISION], (League *)((s32 *)competition_objects)[BELGIAN_THIRD_DIVISION], 1, 1, -1, -1);
    swap_promoted_clubs((League *)((s32 *)competition_objects)[BELGIAN_SECOND_DIVISION], (League *)*(s32 *)*(s32 *)(((s32 *)competition_objects)[BELGIAN_THIRD_DIVISION] + 12), 1, 1, -1, -1);
}

// fn_0041ef70 exact alone
#include "match.h"

extern "C" u8 BELGIAN_THIRD_DIVISION_A[];  // g_009cf5a4
extern "C" u8 BELGIAN_THIRD_DIVISION_B[];  // g_009cf5a8
extern "C" u8 BELGIAN_THIRD_DIVISION[];  // g_009cf7c4
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 competitions[];  // g_00ae23d0
extern "C" void sort_array(u32 *, u32, u32, void *);  // fn_00945333
void compare_clubs_by_latitude_database();  // fn_0053fe50

void split_second_division()  // fn_0041ef70
{
    u32 arr_2[32];
    u32 *arr;
    u32 p;
    s8 cVar4 = 0;
    u32 iVar6 = *(u32 *)BELGIAN_THIRD_DIVISION_A * 0x6bu + *(u32 *)competitions;
    u32 iVar7 = *(u32 *)BELGIAN_THIRD_DIVISION_B * 0x6bu + *(u32 *)competitions;
    s16 sVar2 = 0;
    u32 iVar1 = *(u32 *)clubs;
    if ((s32)*(u32 *)club_count > 0) {
        do {
            p = *(u32 *)(iVar1 + 0x57u);
            if (p != 0u && *(u32 *)p == *(u32 *)BELGIAN_THIRD_DIVISION) {
                s32 idx = (s32)cVar4;
                cVar4 = (s8)(cVar4 + 1);
                arr_2[idx] = iVar1;
                if (cVar4 == 0x20) {
                    break;
                }
            }
            sVar2 = (s16)(sVar2 + 1);
            iVar1 += 0x245u;
        } while ((s32)sVar2 < (s32)*(u32 *)club_count);
    }
    sort_array(arr_2, (u32)(s32)cVar4, 4u, (void *)(u32)compare_clubs_by_latitude_database);
    arr = (u32 *)arr_2;
    for (s16 i = 0; i < 0x20; i++) {
        p = arr[i];
        if (i < 0x10) {
            *(u32 *)(p + 0x60u) = iVar6;
        } else {
            *(u32 *)(p + 0x60u) = iVar7;
        }
    }
}

// fn_0041f030 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct BelgianSecondDivisionObject : LeagueObject {  // fn_0041f030_0041f280
    BelgianSecondDivisionObject(s16, s32);
    virtual ~BelgianSecondDivisionObject();
    virtual void copy_to_period_table();  // fn_00420110
    virtual void start_new_season_bel_second();  // fn_0041ff50
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_00420e30
    virtual void save_extra_data();  // fn_00420e90
    virtual void advance_stage();  // fn_004201a0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_0041f340
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_placing_news();  // fn_00420790
    virtual void describe_placing_news_bel_second();  // fn_004209c0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void record_club_placings();  // fn_00420d40
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_0041fea0
    virtual void get_match_points();  // fn_0068aad0
    virtual void check_period_winners();  // fn_00420680
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void run_promotion_chain();  // fn_00689c20
};
#pragma pack(pop)

BelgianSecondDivisionObject::BelgianSecondDivisionObject(s16 year, s32 id)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *compstats;
    self->year = year;
    self->competition = (Competition *)id;
    self->substitutes_named = 4;
    self->substitutes_allowed = 3;
    self->rule_book_index = 4;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)4;
        self->child_stages = (char *)allocate(16);
        if (((BelSecond *)self)->set_up_rules() == 0) {
            REPORT_ERROR(bel_second_source, 77);
        } else {
            if (self->pick_league_clubs_bel_second() == 0) {
                REPORT_ERROR(bel_second_source, 84);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(bel_second_source, 91);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(bel_second_source, 100);
                    } else {
                        compstats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = compstats;
                        if (compstats == 0) {
                            REPORT_ERROR(bel_second_source, 107);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_0041f260 exact
BelSecond *BelSecond::scalar_delete(u32 flags)
{
    BelSecond *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0041f280 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_0041f280
    virtual ~AfricanNationsBase();
    virtual void copy_to_period_table();  // fn_00420110
    virtual void start_new_season_bel_second();  // fn_0041ff50
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_00420e30
    virtual void save_extra_data();  // fn_00420e90
    virtual void advance_stage();  // fn_004201a0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_0041f340
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_placing_news();  // fn_00420790
    virtual void describe_placing_news_bel_second();  // fn_004209c0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void record_club_placings();  // fn_00420d40
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_0041fea0
    virtual void get_match_points();  // fn_0068aad0
    virtual void check_period_winners();  // fn_00420680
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

// fn_0041f340 exact
Row65_139 *BelSecond::build_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
{
    char unused[256];
    char unused_2[256];
    s32 zero_fill;
    if (stage == -1) {
        zero_fill = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 1;
        }
        *(s16 *)team_total = 34;
        *(s16 *)name_id = 0;
        Row65_139 *league_rounds = (Row65_139 *)allocate(2210);
        if (league_rounds == 0) {
            REPORT_ERROR(bel_second_source, 177);
            return 0;
        }
        set_round_date((s32)league_rounds, 0, 23, 7, 0, 2, 2, this->year, 0);
        set_round_draw((s32)league_rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 1, 30, 7, 0, 2, 2, this->year, 0);
        set_round_draw((s32)league_rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 2, 3, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 3, 10, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 4, 17, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 4, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 5, 24, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 5, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 6, 1, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 6, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 7, 8, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 7, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 8, 15, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 8, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 9, 22, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 9, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 10, 29, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 10, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 11, 12, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 11, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 12, 19, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 12, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 13, 26, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 13, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 14, 3, 11, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 14, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 15, 10, 11, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 15, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 16, 17, 11, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 16, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 17, 7, 0, 1, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 17, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 18, 14, 0, 1, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 18, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 19, 21, 0, 1, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 19, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 20, 28, 0, 1, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 20, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 21, 4, 1, 1, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 21, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 22, 11, 1, 1, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 22, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 23, 18, 1, 1, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 23, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 24, 25, 1, 1, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 24, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 25, 4, 2, 1, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 25, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 26, 11, 2, 1, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 26, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 27, 18, 2, 1, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 27, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 28, 25, 2, 1, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 28, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 29, 8, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 29, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 30, 15, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 30, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 31, 22, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 31, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 32, 29, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 32, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 33, 6, 4, 1, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 33, 0, -1, -1, -1, 0);
        return league_rounds;
    }
    if (stage == 3) {
        zero_fill = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 1;
        }
        *(s16 *)team_total = 6;
        *(s16 *)name_id = 160;
        Row65_139 *rounds = (Row65_139 *)allocate(390);
        if (rounds == 0) {
            REPORT_ERROR(bel_second_source, 299);
            return 0;
        }
        set_round_date((s32)rounds, 0, 13, 4, 1, 6, 2, this->year, 0);
        set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 17, 4, 1, 3, 2, this->year, 0);
        set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 20, 4, 1, 6, 2, this->year, 0);
        set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 3, 24, 4, 1, 3, 2, this->year, 0);
        set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 4, 27, 4, 1, 6, 2, this->year, 0);
        set_round_draw((s32)rounds, 4, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 5, 31, 4, 1, 3, 2, this->year, 0);
        set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
        return rounds;
    }
    if (stage == 4) {
        zero_fill = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 0;
        }
        *(s16 *)team_total = 3;
        *(s16 *)name_id = 1106;
        Row65_139 *playoff_rounds = (Row65_139 *)allocate(312);
        if (playoff_rounds == 0) {
            REPORT_ERROR(bel_second_source, 337);
            return 0;
        }
        set_round_day((s32)playoff_rounds, 0, 8, 4, 1, 0, this->year);
        set_round_dates_with_time((s32)playoff_rounds, 0, 14, 4, 1, 6, 2, this->year, 40);
        playoff_rounds->field_7 = 120;
        playoff_rounds->field_9 = 0;
        playoff_rounds->field_b = 0;
        playoff_rounds->field_d = 3;
        *(s8 *)((s32)playoff_rounds + 23) = 5;
        playoff_rounds->field_18 = 6;
        playoff_rounds->field_1a = 3;
        playoff_rounds->field_1c = 6;
        playoff_rounds->field_f = 0;
        playoff_rounds->field_1e = 0;
        playoff_rounds->field_20 = 0;
        playoff_rounds->field_21 = 1;
        playoff_rounds->field_22 = 0;
        *(s32 *)((s32)playoff_rounds + 92) = 0;
        *(s32 *)((s32)playoff_rounds + 96) = 0;
        *(s32 *)((s32)playoff_rounds + 100) = 0;
        set_round_day((s32)playoff_rounds, 1, 15, 4, 1, 0, this->year);
        set_round_dates_with_time((s32)playoff_rounds, 1, 21, 4, 1, 6, 2, this->year, 40);
        *(s16 *)((s32)playoff_rounds + 111) = 130;
        *(s16 *)((s32)playoff_rounds + 113) = 1;
        *(s16 *)((s32)playoff_rounds + 115) = 0;
        *(s16 *)((s32)playoff_rounds + 117) = 3;
        *(s8 *)((s32)playoff_rounds + 127) = 5;
        *(s16 *)((s32)playoff_rounds + 128) = 4;
        *(s16 *)((s32)playoff_rounds + 130) = 2;
        *(s16 *)((s32)playoff_rounds + 132) = 1;
        *(s16 *)((s32)playoff_rounds + 119) = 0;
        *(s16 *)((s32)playoff_rounds + 134) = 6;
        *(s8 *)((s32)playoff_rounds + 136) = 0;
        *(s8 *)((s32)playoff_rounds + 137) = 1;
        *(s8 *)((s32)playoff_rounds + 138) = 0;
        *(s32 *)((s32)playoff_rounds + 196) = 0;
        *(s32 *)((s32)playoff_rounds + 200) = 0;
        *(s32 *)((s32)playoff_rounds + 204) = 0;
        set_round_day((s32)playoff_rounds, 2, 22, 4, 1, 0, this->year);
        set_round_dates_with_time((s32)playoff_rounds, 2, 28, 4, 1, 6, 2, this->year, 40);
        *(s16 *)((s32)playoff_rounds + 217) = 2;
        *(s16 *)((s32)playoff_rounds + 232) = 2;
        *(s16 *)((s32)playoff_rounds + 215) = 150;
        *(s16 *)((s32)playoff_rounds + 219) = 0;
        *(s16 *)((s32)playoff_rounds + 221) = 3;
        *(s8 *)((s32)playoff_rounds + 231) = 5;
        *(s16 *)((s32)playoff_rounds + 234) = 1;
        *(s16 *)((s32)playoff_rounds + 236) = 0;
        *(s16 *)((s32)playoff_rounds + 223) = 0;
        *(s16 *)((s32)playoff_rounds + 238) = 0;
        *(s8 *)((s32)playoff_rounds + 240) = 0;
        *(s8 *)((s32)playoff_rounds + 241) = 1;
        *(s8 *)((s32)playoff_rounds + 242) = 0;
        *(s32 *)((s32)playoff_rounds + 300) = 0;
        *(s32 *)((s32)playoff_rounds + 304) = 0;
        *(s32 *)((s32)playoff_rounds + 308) = 0;
        return playoff_rounds;
    }
    return 0;
}

// fn_0041fd70 exact
u32 League::pick_league_clubs_bel_second()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *allocate_2;
    s8 picked = 0;
    this->team_count = 18;
    allocate_2 = (char *)allocate(1062);
    s16 index = 0;
    this->table_entries = (LeagueTableEntry4 *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(bel_second_source, 420);
        return 0;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && division->id == BELGIAN_SECOND_DIVISION) {
                set_table_entry(picked++, club, 0, 0);
                if (picked == this->team_count) {
                    break;
                }
            }
            index++;
            club++;
        } while (index < club_count);
    }
    if (picked != this->team_count) {
        return 0;
    }
    pay_each_club(0x9c40, 0);
    this->prize_pool = get_prize_pool(0x2710);
    this->prize_payout_mode = 1;
    return 1;
}

// fn_0041fea0 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 BelSecond::set_up_rules()
{
    void *self = (void *)this;
    u8 *base;
    u8 *vtable;
    base = (u8 *)self;
    base[0xc2] = 3;
    base[0xc5] = 3;
    ((Block148 *)base)->field_3c = 2;
    base[0xc3] = 1;
    base[0xc4] = 2;
    base[0x42] = 1;
    base[0xc6] = 1;
    base[0xc7] = 2;
    base[0xc8] = 0;
    base[0xbe] = 1;
    base[0xbf] = 0;
    base[0xc0] = 1;
    base[0xc1] = 2;
    u32 global_a = BELGIAN_FIRST_DIVISION;
    ((Block148 *)base)->field_1c = global_a;
    u32 global_b = BELGIAN_THIRD_DIVISION;
    base[0xf8] = 0;
    base[0xf7] = 0;
    base[0xf6] = 0;
    base[0x52] = 2;
    ((Block148 *)base)->field_20 = global_b;
    vtable = (u8 *)((Block148 *)base)->field_0;
    ((Block148 *)base)->field_d9 = 0x43;
    ((Block148 *)base)->field_ba = ((V3c_0 *)self)->call(-1, (void *)(base + 169), (void *)(base + 58), 0);
    return 1;
}

// fn_0041ff50 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_bel_second()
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
        REPORT_ERROR(bel_second_source, 525);
        return;
    }
    if (pick_league_clubs_bel_second() == 0) {
        REPORT_ERROR(bel_second_source, 532);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(bel_second_source, 538);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(bel_second_source, 545);
        return;
    }
    ((V5c_2 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_00420110 exact
SLOT(1, V4_0, void, (s32, s32));

s32 League::copy_to_period_table(MatchFixture *source, MatchAttendance *target)
{
    CompStats *stats;
    apply_result(source, target);
    if (source->stage_index == -1) {
        s16 match_day_2 = source->round_number;
        if (match_day_2 < 10) {
            source->stage_index = 0;
        } else {
            source->stage_index = match_day_2 >= 22 ? 2 : 1;
        }
        if ((s32)this->current_stage < source->stage_index) {
            do {
                create_period_table((s8)(*(s8 *)&this->current_stage + 1));
            } while ((s32)this->current_stage < source->stage_index);
        }
        stats = this->stats;
        this->stats = 0;
        ((V4_0 *)((s32 *)this->child_stages)[source->stage_index])->call((s32)source, (s32)target);
        this->stats = stats;
        source->stage_index = -1;
    }
    return 1;
}

// fn_004201a0 exact
void BelSecond::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->field_30;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(bel_second_source, 622);
        return;
    }
    s32 next_stage = current_stage + 1;
    this->field_30 = next_stage;
    if (next_stage == 3) {
        create_playoff_group();
    }
}

// fn_00420230 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
#pragma pack(push, 1)
struct Row59 { s32 who; u8 rest[51]; s8 state; u8 last[3]; };
#pragma pack(pop)
SLOT(16, V40_0, void, (s32, s32, s8, s32, s32));
SLOT(26, V68_1, void, (s32, s8, s32, s32, s32));
SLOT(15, V3c_2, s32, (s32, s32, s32, s32));

void BelSecond::create_playoff_group()
{
    BelSecond *self = this;
    u8 frame[4];
    s32 stage_flags;
    s32 schedule_id;
    s32 round_count;
    s32 index;
    *(s8 *)&stage_flags = 1;
    *(s8 *)((u8 *)&stage_flags + 1) = 0;
    *(s8 *)((u8 *)&stage_flags + 2) = 0;
    *(s8 *)((u8 *)&stage_flags + 3) = 0;
    s32 qualified = 0;
    for (index = 0; index < self->team_count; index++) {
        if ((*(Row59 **)((s32)self + 177))[index].state == 1) qualified++;
    }
    for (index = 0; index < self->team_count && qualified < 4; index++) {
        if ((*(Row59 **)((s32)self + 177))[index].state == -1) {
            (*(Row59 **)((s32)self + 177))[index].state = 1;
            qualified++;
            ((V40_0 *)self)->call((*(Row59 **)((s32)self + 177))[index].who, 1, self->field_44, 0, 0);
            ((V68_1 *)self)->call((*(Row59 **)((s32)self + 177))[index].who, self->field_44, 2, 2, 7);
        }
    }
    s32 club_list = allocate(16);
    if (club_list == 0) {
        REPORT_ERROR(bel_second_source, 684);
    } else {
        s32 count = 0;
        for (index = 0; index < self->team_count && count < 4; index++) {
            if ((*(Row59 **)((s32)self + 177))[index].state == 1) {
                ((s32 *)club_list)[count++] = (*(Row59 **)((s32)self + 177))[index].who;
            }
        }
        *(s8 *)((u8 *)&stage_flags + 3) = 0;
        s32 fixtures = ((V3c_2 *)self)->call(3, (u32)&round_count, (u32)&schedule_id, 0);
        *(s32 *)(self->field_c + 12) = (s32)new LeagueStageObject((s32)self, 4, club_list, 2, (s32)self->competition, fixtures, round_count, self->field_c2, self->field_c3, self->field_c4, (s32)(self + 1), (u32)&stage_flags, self->year, 3, schedule_id, 20, 1, 0, 34, -1, 0, 2);
        free_memory(club_list);
        free_memory(fixtures);
        if (*(s32 *)(self->field_c + 12) == 0) REPORT_ERROR(bel_second_source, 709);
    }
}

// fn_004204d0 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, u16, u8, u8, u8, s32, s32, u16, u8, u16, u8, u8, u16, u16, u16, s32, u8); };  // fn_0068b100
#pragma pack(push, 1)
struct R59 { s32 id; u8 rest[55]; };
#pragma pack(pop)
namespace here {
    void split_path(s32, s32, s32, s32, s32) throw();  // fn_00944cff
    s32 free_memory(s32) throw();  // fn_009452ca
}

u32 League::create_period_table(s8 period)
{
    s32 group_flags;
    s32 result;
    s8 table_size;
    s32 stage_id;
    *(s8 *)&group_flags = 0;
    *(s8 *)((u8 *)&group_flags + 1) = 1;
    *(s8 *)((u8 *)&group_flags + 2) = 0;
    *(s8 *)((u8 *)&group_flags + 3) = 0;
    s32 club_list = allocate(this->team_count * 4);
    if (club_list == 0) {
        {
            char file_name[256];
            char file_type[256];
            here::split_path((u32)bel_second_source, club_list, club_list, (s32)file_name, (s32)file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 838);
            result = show_message(error_title, message_text, club_list);
            left_button_down = club_list;
        }
    } else {
        for (s16 index = 0; index < this->team_count; index++) {
            ((s32 *)club_list)[index] = ((R59 *)this->table_entries)[index].id;
        }
        if (period == 0) {
            stage_id = 1081;
            table_size = 10;
        } else if (period == 1) {
            stage_id = 1082;
            table_size = 12;
        } else {
            stage_id = 1083;
            table_size = 12;
        }
        ((s32 *)this->child_stages)[period] = (s32)new LeagueStageObject((s32)this, this->team_count, club_list, 1, (s32)this->competition, 0, 0, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (u32)&group_flags, this->year, period, stage_id, 0, 1, 0, 2, table_size, 0, 2);
        this->current_stage = (Club *)period;
        result = here::free_memory(club_list);
    }
    return result;
}

// fn_00420680 exact
SLOT(26, V68_0, void, (s32, s8, s32, s32, s32));

void League::check_period_winners()
{
    s8 period;
    update_table_status();
    if (this->host_count == 0) {
        period = 1;
    } else {
        if (*(s8 *)&this->group_slots == 0) {
            period = 2;
        } else {
            if (*(s8 *)((s32)this + 248) != 0) {
                return;
            }
            period = 3;
        }
    }
    if ((s32)this->current_stage >= period - 1 && *(s8 *)(*(s32 *)(((s32 *)this->child_stages)[period - 1] + 177) + 55) == 1) {
        Club *winner = (Club *)*(s32 *)*(s32 *)(((s32 *)this->child_stages)[period - 1] + 177);
        for (s32 index = 0; index < this->team_count; index++) {
            if (this->table_entries[index].club == winner && this->table_entries[index].outcome == -1) {
                this->table_entries[index].outcome = 1;
                post_period_winner_news((u32 *)this->table_entries[index].club, period);
                ((V68_0 *)this)->call((s32)this->table_entries[index].club, this->group_index, 2, 2, 7);
            }
        }
        if (this->host_count == 0) {
            this->host_count = 1;
            return;
        }
        if (*(s8 *)&this->group_slots == 0) {
            *(s8 *)&this->group_slots = 1;
            return;
        }
        *(s8 *)((s32)this + 248) = 1;
    }
}

// fn_00420790 exact alone
#include "match.h"
#include "records.h"

extern "C" u8 staff_records[];
#pragma pack(push, 1)
struct Man { s32 id; u8 p[51]; s8 kind; u8 q[3]; };
#pragma pack(pop)
#pragma pack(push, 1)
struct T {
    u8 p0[4]; s32 club; u8 p1[54]; s16 count; u8 p2[113]; Man *men;
    s32 award_placing_news(s32, s8, s8, s32, s32, s32);  // fn_00420790
    void record_league_title(s32, s32);  // fn_00868c50
    void record_promotion(s32, s32, s8);  // fn_00869480
    void record_relegation(s32, s32);  // fn_0086a1c0
    void add_club_achievement(s32, s32, s16, s16, s8);  // fn_0086bdd0
};
#pragma pack(pop)

s32 T::award_placing_news(s32 club_2, s8 round, s8 stage, s32 prize, s32 match, s32 extra)  // fn_00420790
{
    if (stage == -1) {
        if (round == 5) {
            ((T *)*(s32 *)staff_records)->record_league_title(club_2, (s32)((BelSecond *)this)->competition);
            return 0;
        }
        if (round == 0) {
            ((T *)*(s32 *)staff_records)->record_promotion(club_2, (s32)((BelSecond *)this)->competition, 100);
            return 0;
        }
        if (round == 1) {
            ((T *)*(s32 *)staff_records)->add_club_achievement(club_2, (s32)((BelSecond *)this)->competition, 0, 160, 45);
            return 0;
        }
        if (round == 3) {
            ((T *)*(s32 *)staff_records)->record_relegation(club_2, (s32)((BelSecond *)this)->competition);
            return 0;
        }
    } else {
        if (stage < 3) {
            return -1;
        }
        if (stage == 3) {
            for (s32 i = 0; i < count; i++) {
                if (men[i].id == club_2) {
                    if (round != 0) {
                        men[i].kind = -1;
                        return -1;
                    }
                    ((T *)*(s32 *)staff_records)->record_promotion(club_2, (s32)((BelSecond *)this)->competition, 50);
                    men[i].kind = 0;
                }
            }
            return 0;
        } else {
            if (stage == 4) {
                if ((s32)((Club *)club_2)->division != (s32)((BelSecond *)this)->competition) {
                    return -1;
                }
                if (round == 1) {
                    if (((Fixture *)match)->round_index == 2) {
                        for (s16 j = 0; j < count; j++) {
                            if (men[j].id == club_2) {
                                men[j].kind = -2;
                                return 0;
                            }
                        }
                        return 0;
                    }
                } else {
                    if (round == 2 || round == -1) {
                        for (s16 k = 0; k < count; k++) {
                            if (men[k].id == club_2) {
                                men[k].kind = 3;
                                break;
                            }
                        }
                        ((T *)*(s32 *)staff_records)->record_relegation(club_2, (s32)((BelSecond *)this)->competition);
                    }
                }
            }
        }
    }
    return 0;
}

// fn_004209c0 plays
s8 ArgSecond::describe_placing_news_bel_second(Club *club_index, char *round, s8 stage, s32 place, Fixture *match, s32 extra, s32 competition_id, s32 leg, s32 is_board, CompText *text_out)
{
    if (stage == -1) {
        return (s32)format_league_fate_news((s32)club_index, (s32)round, -1, place, (s32)match, extra, competition_id, leg, is_board, text_out);
    }
    if (stage == 3) {
        if ((s8)(s32)round == 0) {
            if (is_board != 0) {
                format_text(text_buffer, placing_news_bel_second_text_1, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->name_gender, this->competition->name_gender, clubs[(s32)club_index].short_name, this->competition->name);
            } else {
                format_text(text_buffer, win_promotion_format, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name);
                text_out->set_text(text_buffer);
                return (s32)text_out->add_replacement(clubs[(s32)club_index].short_name, 2005, (s32)&clubs[(s32)club_index]);
            }
        } else if ((s8)(s32)round == -2) {
            if (is_board != 0) {
                format_text(text_buffer, placing_news_bel_second_text_2, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->name_gender, this->competition->name_gender, clubs[(s32)club_index].short_name, this->competition->name);
            } else {
                format_text(text_buffer, promotion_miss_news_format, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name);
                text_out->set_text(text_buffer);
                return (s32)text_out->add_replacement(clubs[(s32)club_index].short_name, 2005, (s32)&clubs[(s32)club_index]);
            }
        } else {
            return (s32)round;
        }
        text_out->set_text(text_buffer);
        text_out->add_replacement(clubs[(s32)club_index].short_name, 2005, (s32)&clubs[(s32)club_index]);
        return (s32)text_out->add_replacement(this->competition->name, 2000, (s32)this->competition);
    }
    if (stage == 4) {
        if ((s8)(s32)round == 1) {
            if (is_board != 0) {
                return (s32)format_cup_result_news(club_index, match, leg, 1, extra, text_out);
            }
            format_text(text_buffer, avoid_relegation_format, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name);
        } else {
            if ((s8)(s32)round != 2 && (s8)(s32)round != -1) {
                if (is_board != 0) {
                    return (s32)format_cup_result_news(club_index, match, leg, (s32)round, extra, text_out);
                }
                return (s32)format_league_result_news(club_index, match, round, text_out);
            }
            if (is_board != 0) {
                return (s32)format_cup_result_news(club_index, match, leg, (s32)round, extra, text_out);
            }
            format_text(text_buffer, placing_news_format, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name);
        }
    } else {
        return stage;
    }
    text_out->set_text(text_buffer);
    return (s32)text_out->add_replacement(clubs[(s32)club_index].short_name, 2005, (s32)&clubs[(s32)club_index]);
}
