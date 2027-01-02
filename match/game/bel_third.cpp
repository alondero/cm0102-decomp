// bel_third.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_004216f0 exact alone
#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    void *prev;
    u32 handler;
    u32 state;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 bel_third_source[];  // g_00989d04
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s8 *, s8 *, s32);  // fn_005e8290
s8 *version_text();  // fn_0090d130
extern "C" u32 print_to_text(u32, u32, ...);  // fn_00944c9f
extern "C" u32 split_path(u32, u32, u32, void *, void *);  // fn_00944cff
extern "C" u32 allocate(u32);  // fn_00944e46
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
struct T {
    u32 pick_league_clubs_bel_third();  // fn_004224e0
    u32 set_up_rules();  // fn_004226f0
    void create_second_series();  // fn_00422970
    u32 record_final_placings();  // fn_00424030
    u32 sort_table(u32);  // fn_006827d0
    u32 make_fixture_list();  // fn_006835c0
    u32 load_stored_league(u32);  // fn_00687b10
};

struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct BelgianThirdDivisionObject : LeagueObject {  // fn_004216f0_00421940
    BelgianThirdDivisionObject(u16, u32);
    virtual ~BelgianThirdDivisionObject();
    virtual void copy_to_period_table_bel_third();  // fn_00422c50
    virtual void start_new_season_bel_third();  // fn_004227b0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_00424220
    virtual void save_extra_data();  // fn_00424280
    virtual void advance_stage();  // fn_00423640
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00637750
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_00421a00
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_placing_news();  // fn_004230d0
    virtual void describe_placing_news_bel_third();  // fn_00423310
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void record_final_placings();  // fn_00424030
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_004241b0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_004226f0
    virtual void get_match_points();  // fn_0068aad0
    virtual void check_period_winners_bel_third();  // fn_00422f70
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_league_clubs();  // fn_00423f00
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void run_promotion_chain();  // fn_00689c20
};
#pragma pack(pop)

BelgianThirdDivisionObject::BelgianThirdDivisionObject(u16 year, u32 id)
    : LeagueObject()
{
    u32 *self = (u32 *)this;
    *(u16 *)((u8 *)self + 0x40) = year;
    *(u32 *)((u8 *)self + 4) = id;
    *((u8 *)self + 0x50) = 4;
    if (((T *)self)->load_stored_league(1)) {
        return;
    }
    *(s8 *)((u8 *)self + 0x44) = -1;
    *(u32 *)((u8 *)self + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)self + 0x2c) = 10;
    *(u32 *)((u8 *)self + 0xc) = allocate(0x28);
    if (!((T *)self)->set_up_rules()) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)bel_third_source, 0, 0, (void *)file_name, (void *)file_type);
            print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name, file_type, 0x4a);
            show_message((s8 *)error_title, (s8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    if (!((T *)self)->pick_league_clubs_bel_third()) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)bel_third_source, 0, 0, (void *)file_name_1, (void *)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name_1, file_type_2, 0x51);
            show_message((s8 *)error_title, (s8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    if (!((T *)self)->sort_table(0)) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)bel_third_source, 0, 0, (void *)file_name_3, (void *)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name_3, file_type_4, 0x58);
            show_message((s8 *)error_title, (s8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    u32 p = (u32)new CompetitionStatsObject((u32)self);
    *(u32 *)((u8 *)self + 8) = p;
    if (!p) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            split_path((u32)bel_third_source, 0, 0, (void *)file_name_5, (void *)file_type_6);
            print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name_5, file_type_6, 0x60);
            show_message((s8 *)error_title, (s8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    if (!((T *)self)->make_fixture_list()) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            split_path((u32)bel_third_source, 0, 0, (void *)file_name_7, (void *)file_type_8);
            print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name_7, file_type_8, 0x67);
            show_message((s8 *)error_title, (s8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
    } else {
        ((T *)self)->create_second_series();
        ((T *)self)->record_final_placings();
    }
}

// fn_00421920 exact
BelThird *BelThird::scalar_delete(u32 flags)
{
    BelThird *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00421940 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_00421940
    virtual ~AfricanNationsBase();
    virtual void copy_to_period_table_bel_third();  // fn_00422c50
    virtual void start_new_season_bel_third();  // fn_004227b0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_00424220
    virtual void save_extra_data();  // fn_00424280
    virtual void advance_stage();  // fn_00423640
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00637750
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_00421a00
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_placing_news();  // fn_004230d0
    virtual void describe_placing_news_bel_third();  // fn_00423310
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void record_final_placings();  // fn_00424030
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_004241b0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_004226f0
    virtual void get_match_points();  // fn_0068aad0
    virtual void check_period_winners_bel_third();  // fn_00422f70
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_league_clubs();  // fn_00423f00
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

// fn_00421a00 exact
BelThirdRound *BelThird::build_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
{
    char unused[256];
    char unused_2[256];
    BelThirdRound *final_rounds;
    s32 zero_fill;
    s32 value_2;
    if (stage < 1) {
        value_2 = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 1;
        }
        *(s16 *)team_total = 30;
        *(s16 *)name_id = stage != -1 ? 1056 : 1055;
        BelThirdRound *league_rounds = (BelThirdRound *)allocate(1950);
        if (league_rounds == 0) {
            REPORT_ERROR(bel_third_source, 184);
            return 0;
        }
        set_round_date((s32)league_rounds, 0, 3, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 1, 10, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 2, 17, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 3, 24, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 4, 1, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 4, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 5, 8, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 5, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 6, 15, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 6, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 7, 22, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 7, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 8, 29, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 8, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 9, 12, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 9, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 10, 19, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 10, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 11, 26, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 11, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 12, 3, 11, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 12, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 13, 10, 11, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 13, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 14, 17, 11, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 14, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 15, 7, 0, 1, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 15, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 16, 14, 0, 1, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 16, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 17, 21, 0, 1, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 17, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 18, 28, 0, 1, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 18, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 19, 4, 1, 1, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 19, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 20, 18, 1, 1, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 20, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 21, 25, 1, 1, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 21, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 22, 4, 2, 1, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 22, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 23, 18, 2, 1, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 23, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 24, 25, 2, 1, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 24, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 25, 8, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 25, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 26, 15, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 26, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 27, 22, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 27, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 28, 29, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 28, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 29, 6, 4, 1, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 29, 0, -1, -1, -1, 0);
        return league_rounds;
    }
    if (stage == 7) {
        value_2 = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 0;
        }
        *(s16 *)team_total = 1;
        *(s16 *)name_id = 0;
        BelThirdRound *playoff_rounds = (BelThirdRound *)allocate(104);
        if (playoff_rounds == 0) {
            REPORT_ERROR(bel_third_source, 330);
            return 0;
        }
        set_round_day((s32)playoff_rounds, 0, 7, 4, 1, 0, this->year);
        set_round_dates_with_time((s32)playoff_rounds, 0, 13, 4, 1, 6, 2, this->year, 0);
        playoff_rounds->team_count = 2;
        playoff_rounds->field_1c = 2;
        playoff_rounds->field_7 = 150;
        playoff_rounds->field_9 = 0;
        playoff_rounds->field_b = 0;
        playoff_rounds->field_d = 0;
        playoff_rounds->field_17 = 5;
        playoff_rounds->tie_count = 1;
        playoff_rounds->field_f = 3;
        playoff_rounds->field_1e = 0;
        playoff_rounds->field_20 = 0;
        playoff_rounds->field_21 = 2;
        playoff_rounds->field_22 = 4;
        *(s32 *)((s32)playoff_rounds + 92) = 0;
        *(s32 *)((s32)playoff_rounds + 96) = 0;
        *(s32 *)((s32)playoff_rounds + 100) = 0;
        return playoff_rounds;
    }
    if (stage == 8) {
        zero_fill = 0;
        value_2 = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 0;
        }
        *(s16 *)team_total = 3;
        *(s16 *)name_id = 1112;
        final_rounds = (BelThirdRound *)allocate(312);
        if (final_rounds == 0) {
            REPORT_ERROR(bel_third_source, 370);
            return 0;
        }
        set_round_day((s32)final_rounds, 0, 7, 4, 1, 0, this->year);
        set_round_dates_with_time((s32)final_rounds, 0, 13, 4, 1, 6, 2, this->year, 0);
        final_rounds->field_7 = 120;
        final_rounds->field_9 = 0;
        final_rounds->field_b = 0;
        final_rounds->field_d = 0;
        final_rounds->field_17 = 5;
        final_rounds->team_count = 6;
        final_rounds->tie_count = 3;
        final_rounds->field_1c = 6;
        final_rounds->field_f = 3;
        final_rounds->field_1e = 0;
        final_rounds->field_20 = 0;
        final_rounds->field_21 = 2;
        final_rounds->field_22 = 4;
        *(s32 *)((s32)final_rounds + 92) = 0;
        *(s32 *)((s32)final_rounds + 96) = 0;
        *(s32 *)((s32)final_rounds + 100) = 0;
        set_round_day((s32)final_rounds, 1, 14, 4, 1, 0, this->year);
        set_round_dates_with_time((s32)final_rounds, 1, 20, 4, 1, 6, 2, this->year, 0);
        *(s16 *)((s32)final_rounds + 111) = 130;
        *(s16 *)((s32)final_rounds + 113) = 1;
        *(s16 *)((s32)final_rounds + 115) = 0;
        *(s16 *)((s32)final_rounds + 117) = 0;
        *(s8 *)((s32)final_rounds + 127) = 5;
        *(s16 *)((s32)final_rounds + 128) = 4;
        *(s16 *)((s32)final_rounds + 130) = 2;
        *(s16 *)((s32)final_rounds + 132) = 1;
        *(s16 *)((s32)final_rounds + 119) = 3;
        *(s16 *)((s32)final_rounds + 134) = 6;
        *(s8 *)((s32)final_rounds + 136) = 0;
        *(s8 *)((s32)final_rounds + 137) = 2;
        *(s8 *)((s32)final_rounds + 138) = 4;
        *(s32 *)((s32)final_rounds + 196) = 0;
        *(s32 *)((s32)final_rounds + 200) = 0;
        *(s32 *)((s32)final_rounds + 204) = 0;
        set_round_day((s32)final_rounds, 2, 21, 4, 1, 0, this->year);
        set_round_dates_with_time((s32)final_rounds, 2, 31, 4, 1, 2, 2, this->year, 40);
        *(s16 *)((s32)final_rounds + 215) = 150;
        *(s16 *)((s32)final_rounds + 217) = 2;
        *(s16 *)((s32)final_rounds + 219) = 0;
        *(s16 *)((s32)final_rounds + 221) = 3;
        *(s8 *)((s32)final_rounds + 231) = 5;
        *(s16 *)((s32)final_rounds + 232) = 2;
        *(s16 *)((s32)final_rounds + 234) = 1;
    } else {
        if (stage == 9) {
            zero_fill = 0;
            value_2 = 0;
            if (has_groups != 0) {
                *(s32 *)has_groups = 0;
            }
            *(s16 *)team_total = 3;
            *(s16 *)name_id = 1106;
            final_rounds = (BelThirdRound *)allocate(312);
            if (final_rounds == 0) {
                REPORT_ERROR(bel_third_source, 448);
                return 0;
            }
            set_round_day((s32)final_rounds, 0, 7, 4, 1, 0, this->year);
            set_round_dates_with_time((s32)final_rounds, 0, 13, 4, 1, 6, 2, this->year, 0);
            final_rounds->field_7 = 10;
            final_rounds->field_9 = 0;
            final_rounds->field_b = 0;
            final_rounds->field_d = 3;
            final_rounds->field_17 = 5;
            final_rounds->team_count = 12;
            final_rounds->tie_count = 6;
            final_rounds->field_1c = 12;
            final_rounds->field_f = 0;
            final_rounds->field_1e = 0;
            final_rounds->field_20 = 0;
            final_rounds->field_21 = 1;
            final_rounds->field_22 = 0;
            *(s32 *)((s32)final_rounds + 92) = 0;
            *(s32 *)((s32)final_rounds + 96) = 0;
            *(s32 *)((s32)final_rounds + 100) = 0;
            set_round_day((s32)final_rounds, 1, 14, 4, 1, 0, this->year);
            set_round_dates_with_time((s32)final_rounds, 1, 20, 4, 1, 6, 2, this->year, 0);
            *(s16 *)((s32)final_rounds + 111) = 120;
            *(s16 *)((s32)final_rounds + 113) = 1;
            *(s16 *)((s32)final_rounds + 115) = 0;
            *(s16 *)((s32)final_rounds + 117) = 1027;
            *(s8 *)((s32)final_rounds + 127) = 5;
            *(s16 *)((s32)final_rounds + 128) = 8;
            *(s16 *)((s32)final_rounds + 130) = 4;
            *(s16 *)((s32)final_rounds + 132) = 2;
            *(s16 *)((s32)final_rounds + 119) = 0;
            *(s16 *)((s32)final_rounds + 134) = 12;
            *(s8 *)((s32)final_rounds + 136) = 0;
            *(s8 *)((s32)final_rounds + 137) = 1;
            *(s8 *)((s32)final_rounds + 138) = 0;
            *(s32 *)((s32)final_rounds + 196) = 0;
            *(s32 *)((s32)final_rounds + 200) = 0;
            *(s32 *)((s32)final_rounds + 204) = 0;
            set_round_day((s32)final_rounds, 2, 21, 4, 1, 0, this->year);
            set_round_dates_with_time((s32)final_rounds, 2, 27, 4, 1, 6, 2, this->year, 0);
            *(s16 *)((s32)final_rounds + 215) = 130;
            *(s16 *)((s32)final_rounds + 217) = 2;
            *(s16 *)((s32)final_rounds + 219) = 0;
            *(s16 *)((s32)final_rounds + 221) = 1027;
            *(s8 *)((s32)final_rounds + 231) = 5;
            *(s16 *)((s32)final_rounds + 232) = 4;
            *(s16 *)((s32)final_rounds + 234) = 2;
        } else {
            return 0;
        }
    }
    *(s16 *)((s32)final_rounds + 236) = zero_fill;
    *(s16 *)((s32)final_rounds + 223) = zero_fill;
    *(s16 *)((s32)final_rounds + 238) = zero_fill;
    *(s8 *)((s32)final_rounds + 240) = zero_fill;
    *(s8 *)((s32)final_rounds + 241) = 1;
    *(s8 *)((s32)final_rounds + 242) = zero_fill;
    *(s32 *)((s32)final_rounds + 300) = zero_fill;
    *(s32 *)((s32)final_rounds + 304) = zero_fill;
    *(s32 *)((s32)final_rounds + 308) = zero_fill;
    return final_rounds;
    return 0;
}

// fn_004224e0 exact
u32 League::pick_league_clubs_bel_third()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    Competition *reserve_division;
    char *allocate_2;
    Club *club_2;
    Club *clubs_2;
    Competition *division_2;
    this->team_count = 16;
    if (this->year == 2001) {
        clubs_2 = clubs;
        club_2 = clubs_2;
        for (s32 i = 0; i < club_count - nation_count * 2; i = i + 1, club_2 = club_2 + 1) {
            division_2 = club_2->division;
            if (division_2 != 0) {
                s32 division_id = division_2->id;
                if (division_id == BELGIAN_THIRD_DIVISION_A || division_id == BELGIAN_THIRD_DIVISION_B) {
                    club_2->reserve_division = club_2->division;
                    club_2->division = this->competition;
                }
            }
        }
    }
    s8 picked = 0;
    allocate_2 = (char *)allocate(this->team_count * 59);
    this->table_entries = (LeagueTableEntry4 *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(bel_third_source, 558);
        return 0;
    }
    club = clubs;
    for (s32 j = 0; j < club_count - nation_count * 2; j = j + 1, club = club + 1) {
        division = club->division;
        if (division != 0) {
            reserve_division = club->reserve_division;
            if (reserve_division != 0 && reserve_division->id == BELGIAN_THIRD_DIVISION_A && division->id == BELGIAN_THIRD_DIVISION) {
                if (picked >= this->team_count) {
                    REPORT_ERROR(bel_third_source, 575);
                    club->division = 0;
                    break;
                }
                set_table_entry(picked++, club, 0, 0);
            }
        }
    }
    return picked == this->team_count;
}

// fn_004226f0 exact alone
#include "match.h"

extern "C" u8 BELGIAN_SECOND_DIVISION[];  // g_009cf5a0
struct T {
    u32 set_up_rules();  // fn_004226f0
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
    virtual u32 call(s32, u8 *, u8 *, u32);
};

u32 T::set_up_rules()  // fn_004226f0
{
    u8 *object = (u8 *)this;
    u8 *self;
    u8 *vtable;
    u32 (__fastcall *slot)(u8 *, s32, u8 *, u8 *, u32);
    self = object;
    *(u16 *)(self + 0x3c) = 2;
    self[0xc2] = 3;
    self[0xc3] = 1;
    self[0xc4] = 2;
    self[0x42] = 1;
    self[0xc5] = 3;
    self[0xc6] = 1;
    self[0xc7] = 2;
    self[0xc8] = 0;
    self[0xbe] = 1;
    self[0xbf] = 0;
    self[0xc0] = 1;
    self[0xc1] = 2;
    u32 global_val = *(u32 *)BELGIAN_SECOND_DIVISION;
    self[0x102] = 0;
    self[0x100] = 0;
    self[0xfe] = 0;
    self[0x103] = 0;
    self[0x101] = 0;
    self[0xff] = 0;
    *(u32 *)(self + 0x1c) = global_val;
    self[0x4a] = 3;
    vtable = *(u8 **)self;
    *(u32 *)(self + 0x20) = 0xffffffffu;
    self[0x49] = 4;
    *(u16 *)(self + 0xd9) = 0x43;
    slot = *(u32 (__fastcall **)(u8 *, s32, u8 *, u8 *, u32))(vtable + 0x3c);
    u32 result = ((V3c_0 *)object)->call(-1, self + 0xa9, self + 0x3a, 0);
    *(u32 *)(self + 0xba) = result;
    return 1;
}

// fn_004227b0 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_bel_third()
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
        REPORT_ERROR(bel_third_source, 670);
        return;
    }
    if (pick_league_clubs_bel_third() == 0) {
        REPORT_ERROR(bel_third_source, 677);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(bel_third_source, 684);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(bel_third_source, 690);
        return;
    }
    create_second_series();
    ((V5c_2 *)this)->call();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_00422970 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, s32, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
namespace here {
    s32 free_memory(s32) throw();  // fn_009452ca
}
void before() {}

u32 League::create_second_series()
{
    u8 frame[4];
    s32 round_count;
    s32 schedule_id;
    s32 result;
    Club *clubs_2;
    Competition *division;
    Competition *reserve_division;
    s16 count = 0;
    s32 fixtures = ((V3c_0 *)this)->call(0, (u32)&round_count, (u32)&schedule_id, 0);
    s32 club_list = allocate(this->team_count * 4);
    if (club_list == 0) {
        {
            char unused[256];
            {
                char unused_2[256];
                {
                    char file_name[256];
                    char file_type[256];
                    split_path(bel_third_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 728);
                    result = show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                return result;
            }
        }
    } else {
        clubs_2 = clubs;
        s32 count_2 = 0;
        s32 list_base = club_list;
        if (club_count - nation_count * 2 > 0) {
            do {
                division = clubs_2->division;
                if (division != 0) {
                    reserve_division = clubs_2->reserve_division;
                    if (reserve_division != 0 && reserve_division->id == BELGIAN_THIRD_DIVISION_B && division == this->competition) {
                        if (count >= this->team_count) {
                            {
                                char file_type_4[256];
                                {
                                    char file_name_4[256];
                                    split_path(bel_third_source, 0, 0, file_name_4, file_type_4);
                                    print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 745);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                            clubs_2->division = 0;
                            list_base = club_list;
                        } else {
                            ((s32 *)list_base)[count++] = (s32)clubs_2;
                        }
                    }
                }
                count_2++;
                clubs_2++;
            } while (count_2 < club_count - nation_count * 2);
        }
        if (count < this->team_count) {
            {
                char unused_3[256];
                {
                    char unused_4[256];
                    {
                        char file_name_2[256];
                        char file_type_2[256];
                        split_path(bel_third_source, 0, 0, file_name_2, file_type_2);
                        print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 758);
                        result = show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    }
                    return result;
                }
            }
        } else {
            *(s32 *)this->child_stages = (s32)new LeagueStageObject((s32)this, this->team_count, club_list, 2, (s32)this->competition, fixtures, round_count, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (s32)&this->top_zone_places, this->year, 0, schedule_id, this->importance_rating, 1, 0, this->table_rule_flags, -1, 0, 2);
            if (*(s32 *)this->child_stages == 0) {
                {
                    char file_name_3[256];
                    char file_type_3[256];
                    split_path(bel_third_source, 0, 0, file_name_3, file_type_3);
                    print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 769);
                    result = show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                return result;
            } else {
                here::free_memory(club_list);
                result = here::free_memory(fixtures);
                this->current_stage = 0;
                return result;
            }
        }
    }
    return result;
}

// fn_00422c50 exact
SLOT(1, V4_0, void, (s32, s32));

s32 League::copy_to_period_table_bel_third(MatchFixture *source, MatchAttendance *target)
{
    CompStats *stats;
    s8 period;
    apply_result(source, target);
    s8 period_2 = source->stage_index;
    if (period_2 == -1 || period_2 == 0) {
        s16 round_number_2 = source->round_number;
        if (round_number_2 < 10) {
            period = 1;
        } else {
            period = round_number_2 >= 20 ? 3 : 2;
        }
        source->stage_index = find_period_table(period, source->stage_name_id, 1);
        stats = this->stats;
        this->stats = 0;
        ((V4_0 *)((s32 *)this->child_stages)[source->stage_index])->call((s32)source, (s32)target);
        this->stats = stats;
        source->stage_index = period_2;
    }
    return 1;
}

// fn_00422cf0 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 bel_third_source[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" void sort_array(s32, s32, s32, s32);  // fn_00945333
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, s32, u8, s32, u16, u16, s32, u8); };  // fn_0068b100
void compare_period_tables();  // fn_00424380
struct T {
    s8 find_period_table(s8, s16, s32);  // fn_00422cf0
};

s8 T::find_period_table(s8 period, s16 series, s32 create_missing)
{
    League *self = (League *)((s32)this);
    u8 frame[4];
    s32 stage_flags;
    s32 period_series_id;
    s32 source_table_object;
    s32 create_missing_2 = 0;
    *(s8 *)&stage_flags = 0;
    *(s8 *)((u8 *)&stage_flags + 1) = 1;
    *(s8 *)((u8 *)&stage_flags + 2) = 0;
    *(s8 *)((u8 *)&stage_flags + 3) = 0;
    if (series == 1055) {
        if (period == 1) {
            period_series_id = 1117;
        } else {
            period_series_id = period != 2 ? 1119 : 1118;
        }
    } else {
        if (period == 1) {
            period_series_id = 1120;
        } else {
            period_series_id = period != 2 ? 1122 : 1121;
        }
    }
    s32 last_stage_index = (s32)self->current_stage;
    s8 index = 1;
    if (last_stage_index >= 1) {
        s32 stage_list_address = (s32)self->child_stages;
        s32 search_position = 1;
        while (1) {
            if (*(s16 *)(*(s32 *)(stage_list_address + search_position * 4) + 58) != (s16)period_series_id) {
                index++;
                search_position = index;
                if (search_position > last_stage_index) {
                    break;
                }
            } else {
                return index;
            }
        }
    }
    if (create_missing == 0) {
        index = -2;
    } else {
        s32 club_list = allocate(self->team_count * 4);
        if (club_list == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)bel_third_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 888);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            index = -2;
        } else {
            if (series == 1055) {
                source_table_object = (s32)self;
            } else {
                source_table_object = *(s32 *)(s32)self->child_stages;
            }
            s16 count = 0;
            if (*(s16 *)(source_table_object + 62) > 0) {
                do {
                    *(s32 *)(club_list + count * 4) = *(s32 *)(count * 59 + *(s32 *)(source_table_object + 177));
                    count++;
                } while (count < *(s16 *)(source_table_object + 62));
                create_missing_2 = 0;
            }
            *(s32 *)((s32)self + 48) += 1;
            *(s32 *)((s32)self->child_stages + (s32)self->current_stage * 4) = (s32)(u32)new LeagueStageObject((s32)self, self->team_count, club_list, 1, (s32)self->competition, create_missing_2, create_missing_2, self->points_for_win, self->points_for_draw, self->fixture_priority, (s32)self + 197, (u32)&stage_flags, self->year, *(s8 *)((s32)self + 48), period_series_id, create_missing_2, 1, create_missing_2, 2, 10, create_missing_2, 2);
            free_memory(club_list);
            sort_array((s32)self->child_stages + 4, (s32)self->current_stage, 4, (u32)compare_period_tables);
            s32 count_2 = 1;
            s32 renumber_position = 1;
            if ((s32)self->current_stage >= 1) {
                do {
                    *(s8 *)(*(s32 *)((s32)self->child_stages + renumber_position * 4) + 68) = count_2;
                    count_2++;
                    renumber_position = (s16)count_2;
                } while (renumber_position <= (s32)self->current_stage);
            }
            index = ((T *)(s32)self)->find_period_table(period, series, create_missing_2);
        }
    }
    return index;
}

// fn_00422f70 exact
SLOT(26, V68_0, void, (s32, s8, s32, s32, s32));

void League::check_period_winners_bel_third()
{
    League *series_league;
    s8 period;
    update_table_status();
    s8 series = 0;
    while (series < 2) {
        if (series == 0) {
            series_league = this;
        } else {
            series_league = (League *)*(s32 *)this->child_stages;
        }
        if (*(s8 *)(series + (s32)this + 254) == 0) {
            period = 1;
        } else {
            if (*(s8 *)(series + (s32)this + 256) == 0) {
                period = 2;
            } else {
                if (*(s8 *)(series + (s32)this + 258) != 0) {
                    break;
                }
                period = 3;
            }
        }
        s8 period_table = find_period_table(period, series_league->competition_name_id, 0);
        if (period_table != -2 && ((League *)((s32 *)this->child_stages)[period_table])->table_entries->outcome == 1) {
            Club *winner = ((League *)((s32 *)this->child_stages)[period_table])->table_entries->club;
            for (s32 i = 0; i < series_league->team_count; i++) {
                if (series_league->table_entries[i].club == winner && series_league->table_entries[i].outcome == -1) {
                    series_league->table_entries[i].outcome = 1;
                    post_period_winner_news_belgium_awards((u32 *)series_league->table_entries[i].club, period);
                    ((V68_0 *)this)->call((s32)series_league->table_entries[i].club, this->group_index, 2, 2, 7);
                }
            }
            if (*(s8 *)(series + (s32)this + 254) == 0) {
                *(s8 *)(series + (s32)this + 254) = 1;
            } else {
                if (*(s8 *)(series + (s32)this + 256) == 0) {
                    *(s8 *)(series + (s32)this + 256) = 1;
                } else {
                    *(s8 *)(series + (s32)this + 258) = 1;
                }
            }
        }
        series++;
    }
}

// fn_004230d0 plays
s32 BelThird::award_placing_news(Club *club, s8 round, s8 stage, s32 prize, s32 match, s32 extra)
{
    char *table_row;
    StageList *stages;
    char *table_row_2;
    StageList *stages_2;
    char *table_row_3;
    StageList *stages_3;
    if (stage != -1 && stage != 0) {
        if (stage < 7) {
            return -1;
        }
        if (stage == 7) {
            if (club->reserve_division->id == BELGIAN_THIRD_DIVISION_A) {
                stages_3 = (StageList *)this;
            } else {
                stages_3 = (StageList *)this->stages->first_stage;
            }
            table_row_3 = ((League *)stages_3)->find_table_row(club, 0);
            if (table_row_3 == 0) {
                return -1;
            }
            if (round == 1) {
                table_row_3[55] = 5;
                staff_records->record_league_title(club, this->competition);
                return 0;
            }
        } else {
            if (stage == 8) {
                if (club->division != this->competition) {
                    table_row_2 = ((League *)*(s32 *)((s32)competition_objects + BELGIAN_SECOND_DIVISION * 4))->find_table_row(club, 0);
                } else {
                    if (club->reserve_division->id == BELGIAN_THIRD_DIVISION_A) {
                        stages_2 = (StageList *)this;
                    } else {
                        stages_2 = (StageList *)this->stages->first_stage;
                    }
                    table_row_2 = ((League *)stages_2)->find_table_row(club, 0);
                }
                if (table_row_2 == 0) {
                    return -1;
                }
                if (round == 1) {
                    if (club->division == this->competition) {
                        table_row_2[55] = 0;
                        staff_records->record_promotion(club, this->competition, 100);
                        return club->division->id;
                    }
                } else if (round == 2 || round == -1) {
                    if (club->division != this->competition) {
                        table_row_2[55] = 3;
                        staff_records->record_relegation(club, this->competition);
                        return club->division->id;
                    }
                } else {
                    return club->division->id;
                }
                table_row_2[55] = -2;
                return club->division->id;
            }
            if (stage == 9) {
                if (club->division != this->competition) {
                    return -1;
                }
                if (club->reserve_division->id == BELGIAN_THIRD_DIVISION_A) {
                    stages = (StageList *)this;
                } else {
                    stages = (StageList *)this->stages->first_stage;
                }
                table_row = ((League *)stages)->find_table_row(club, 0);
                if (table_row != 0) {
                    if (round == 1) {
                        table_row[55] = -2;
                        return 0;
                    }
                    if (round != 2 && round != -1) {
                        return 0;
                    }
                    table_row[55] = 3;
                    staff_records->record_relegation(club, this->competition);
                    return 0;
                }
            } else {
                return 0;
            }
        }
        return -1;
    }
    if (round == 0) {
        staff_records->record_promotion(club, this->competition, 100);
        return 0;
    }
    if (round == 1) {
        staff_records->add_club_achievement(club, this->competition, 0, 1112, 45);
        return 0;
    }
    if (round == 3) {
        staff_records->record_relegation(club, this->competition);
    }
    return 0;
}

// fn_00423310 plays
void ArgSecond::describe_placing_news_bel_third(s32 club_index, char *round, s32 stage, s32 place, Fixture *match, s32 extra, s32 competition_id, s32 leg, s32 is_board, CompText *text_out)
{
    Club *club;
    s32 club_group;
    s32 club_offset;
    if ((s8)stage < 7) {
        format_league_fate_news(club_index, (s32)round, stage, place, (s32)match, extra, competition_id, leg, is_board, text_out);
    } else {
        if ((s8)stage == 7) {
            if (is_board != 0) {
                format_cup_result_news((Club *)club_index, match, leg, (s32)round, extra, text_out);
                return;
            }
            club_offset = club_index * 581;
            format_text(text_buffer, placing_news_bel_third_text_1, ((Club *)(club_offset + (s32)clubs))->short_name_gender, ((Club *)(club_offset + (s32)clubs))->short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, &clubs->short_name[club_offset], this->competition->short_name);
            text_out->set_text(text_buffer);
            text_out->add_replacement(&clubs->short_name[club_offset], 2005, club_offset + (s32)clubs);
            text_out->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
            return;
        }
        if ((s8)stage == 8) {
            if (is_board != 0) {
                format_cup_result_news((Club *)club_index, match, leg, (s32)round, extra, text_out);
                return;
            }
            if ((s8)(s32)round == 1) {
                club_group = club_index * 9;
                if (competition_id == BELGIAN_SECOND_DIVISION) {
                    format_text(text_buffer, avoid_relegation_format, *(s8 *)(club_index * 5 + club_group * 64 + (s32)clubs + 82), *(s8 *)(club_index * 5 + club_group * 64 + (s32)clubs + 82), &clubs->short_name[club_index * 5 + club_group * 64]);
                } else {
                    format_text(text_buffer, win_promotion_format, *(s8 *)(club_index * 5 + club_group * 64 + (s32)clubs + 82), *(s8 *)(club_index * 5 + club_group * 64 + (s32)clubs + 82), &clubs->short_name[club_index * 5 + club_group * 64]);
                }
            } else {
                if (competition_id == BELGIAN_SECOND_DIVISION) {
                    format_text(text_buffer, placing_news_format_2, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
                    text_out->set_text(text_buffer);
                    club = &clubs[club_index];
                    text_out->add_replacement(club->short_name, 2005, (s32)club);
                    return;
                }
                format_text(text_buffer, placing_news_bel_third_text_2, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
            }
            text_out->set_text(text_buffer);
            club = &clubs[club_index];
            text_out->add_replacement(club->short_name, 2005, (s32)club);
            return;
        }
    }
    if ((s8)stage == 9) {
        if (is_board != 0) {
            format_cup_result_news((Club *)club_index, match, leg, (s32)round, extra, text_out);
            return;
        }
        if ((s8)(s32)round == 1) {
            format_text(text_buffer, avoid_relegation_format, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
            text_out->set_text(text_buffer);
        } else {
            if ((s8)(s32)round != 2 && (s8)(s32)round != -1) {
                format_league_result_news((Club *)club_index, match, round, text_out);
                return;
            }
            format_text(text_buffer, placing_news_format, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
            text_out->set_text(text_buffer);
            club = &clubs[club_index];
            text_out->add_replacement(club->short_name, 2005, (s32)club);
            return;
        }
    } else {
        return;
    }
    club = &clubs[club_index];
    text_out->add_replacement(club->short_name, 2005, (s32)club);
}

// fn_00423640 exact
SLOT(4, V10_0, s8, (s32, s32));

void BelThird::advance_stage()
{
    char unused[256];
    char unused_2[256];
    if (this->current_stage >= this->field_2c - 1) {
        REPORT_ERROR(bel_third_source, 1383);
        return;
    }
    if (((V10_0 *)((s32 *)competition_objects)[BELGIAN_SECOND_DIVISION])->call(0, 1) != 0) {
        s32 next_stage = this->current_stage += 1;
        if (next_stage == 7) {
            create_champions_playoff();
            create_promotion_playoff();
            create_final_round();
        }
    }
}

// fn_00423710 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupStageObject { u8 body[0xb2]; CupStageObject(u32, u32, void *, u32, u32, u32, u16, u32, u32, u32, u32, u32, u32, u32, u32); };  // fn_00522e00
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));
namespace here {
    u32 free_memory(u32) throw();  // fn_009452ca
}

Cup *BelThird::create_champions_playoff()
{
    BelThird *self = this;
    u8 work__10[4];
    char work__8[8];
    u32 work__4;
    u32 work__0;
    Cup *object;
    *(u32 *)&work__8 = (u32)self->table->club;
    *(u32 *)((u8 *)&work__8 + 4) = *(u32 *)*(u32 *)((u32)self->stages->first_stage + 0xb1u);
    u32 schedule = ((V3c_0 *)self)->call(7, (void *)&work__0, (void *)&work__4, 0);
    Cup *result = (Cup *)new CupStageObject((u32)self, 2, (void *)&work__8, work__0, (u32)self->competition, schedule, (u16)self->year, 7, 1, work__4, 20, 1, 0, 0, 0);
    self->stages->field_1c = result;
    object = self->stages->field_1c;
    if (object == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(bel_third_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x59au);
            result = (Cup *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        object->advance_to_round(0);
        result = (Cup *)here::free_memory(schedule);
        self->current_stage = 7;
    }
    return result;
}

// fn_00423880 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(16, V40_0, void, (s32, s32, s8, s32, s32));
SLOT(26, V68_1, void, (s32, s8, s32, s32, s32));
SLOT(15, V3c_2, s32, (s32, s32, s32, s32));

void BelThird::create_promotion_playoff()
{
    BelThird *self = this;
    u8 frame[4];
    s32 round_count;
    s32 schedule_id;
    s32 values[7];
    s16 i;
    s16 value_index;
    s8 *pointer;
    s8 *outcome_pointer;
    s32 qualified = 0;
    StageList *second_series = (StageList *)self->stages->first_stage;
    qualified = 0;
    if (self->team_count > 0) {
        outcome_pointer = &self->table->outcome;
        s32 count = self->team_count;
        do {
            if (*outcome_pointer == 1) {
                qualified++;
            }
            outcome_pointer += 59;
            count--;
        } while (count != 0);
    }
    for (s16 j = 0; j < self->team_count; j++) {
        if (qualified >= 3) {
            break;
        }
        if (self->table[j].outcome == -1) {
            self->table[j].outcome = 1;
            qualified++;
            ((V40_0 *)self)->call((s32)self->table[j].club, 1, self->group_index, 0, 0);
            ((V68_1 *)self)->call((s32)self->table[j].club, self->group_index, 2, 2, 7);
        }
    }
    s32 qualified_second = 0;
    qualified_second = 0;
    if (second_series->team_count > 0) {
        pointer = (s8 *)(second_series->table + 55);
        s32 count_2 = second_series->team_count;
        do {
            if (*pointer == 1) {
                qualified_second++;
            }
            pointer += 59;
            count_2--;
        } while (count_2 != 0);
    }
    for (s16 k = 0; k < second_series->team_count; k++) {
        if (qualified_second >= 3) {
            break;
        }
        if (*(s8 *)(k * 59 + second_series->table + 55) == -1) {
            qualified_second++;
            *(s8 *)(k * 59 + second_series->table + 55) = 1;
            ((V40_0 *)self)->call(*(s32 *)(k * 59 + second_series->table), 1, self->group_index, 0, 0);
            ((V68_1 *)self)->call(*(s32 *)(k * 59 + second_series->table), self->group_index, 2, 2, 7);
        }
    }
    s16 team_count_2 = self->team_count;
    for (i = 0, value_index = 0; i < team_count_2; i++) {
        if (value_index >= 6) {
            break;
        }
        if (self->table[i].outcome == 1) {
            s16 next_index = value_index + 2;
            values[value_index] = (s32)self->table[i].club;
            value_index = next_index;
        }
    }
    s32 second_slot = 5;
    for (s16 m = 0; m < second_series->team_count; m++) {
        if ((s16)second_slot <= 0) {
            break;
        }
        if (*(s8 *)(m * 59 + second_series->table + 55) == 1) {
            values[(s16)second_slot] = *(s32 *)(m * 59 + second_series->table);
            second_slot -= 2;
        }
    }
    values[6] = *(s32 *)(*(s32 *)(((s32 *)competition_objects)[self->field_1c] + 177) + 885);
    s32 temp_buffer = ((V3c_2 *)self)->call(8, (u32)&round_count, (u32)&schedule_id, 0);
    self->stages->field_20 = (Cup *)new CupStageObject((s32)self, 7, (u32)values, round_count, (s32)self->competition, temp_buffer, self->year, 8, 1, schedule_id, 20, 1, 0, 0, 0);
    if (self->stages->field_20 == 0) {
        REPORT_ERROR(bel_third_source, 1553);
    } else {
        self->stages->field_20->advance_to_round(0);
        free_memory(temp_buffer);
        self->current_stage = 8;
    }
}

// fn_00423ba0 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}
void before() {}

void BelThird::create_final_round()
{
    s32 whole_frame[380];
    u8 frame[4];
    Cup *cup;
    s8 *outcome_pointer;
    s32 clubs_seen;
    Club *clubs_2;
    Competition *division;
    s32 nation_number = nation_count;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[1] + 12) = 1;
    StageList *stages = this->stages;
    *(s8 *)*(u8 (*)[20])(s32)&whole_frame[1] = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[1] + 1) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[1] + 2) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[1] + 3) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[1] + 4) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[1] + 5) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[1] + 6) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[1] + 7) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[1] + 8) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[1] + 9) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[1] + 10) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[1] + 11) = 2;
    *(s8 *)(*(u8 (*)[20])(s32)&whole_frame[1] + 13) = 1;
    s32 domestic_club_total = club_count - nation_number * 2;
    s32 entrant_count = 0;
    *(s32 *)(*(u8 (*)[20])(s32)&whole_frame[1] + 16) = stages->first_stage;
    clubs_2 = clubs;
    *whole_frame = 0;
    if (domestic_club_total > 0) {
        do {
            if (clubs_2->nation != 0) {
                division = clubs_2->division;
                if (division != 0) {
                    s32 division_id = division->id;
                    if (division_id == BELGIAN_FOURTH_DIVISION_A || division_id == BELGIAN_FOURTH_DIVISION_B || division_id == BELGIAN_FOURTH_DIVISION_C || division_id == BELGIAN_FOURTH_DIVISION_D) {
                        *(s32 *)((u32)*(u8 (*)[16])(s32)&whole_frame[21] + (s16)entrant_count++ * 4) = (s32)clubs_2;
                        if ((s16)entrant_count == 100) {
                            break;
                        }
                    }
                }
            }
            clubs_2++;
            clubs_seen = *whole_frame += 1;
        } while ((s16)clubs_seen < domestic_club_total);
        if ((s16)entrant_count >= 16) {
            here::shuffle_top_clubs((u32)*(u8 (*)[16])(s32)&whole_frame[21], entrant_count, 16);
            s32 second_entrant = *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[21] + 4);
            this->finalist_a = *(s32 *)*(s32 *)*(u8 (*)[16])(s32)&whole_frame[21];
            s32 third_entrant = *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[21] + 8);
            this->finalist_b = *(s32 *)second_entrant;
            s32 fourth_entrant = *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[21] + 12);
            this->field_f6 = *(s32 *)third_entrant;
            this->field_fa = *(s32 *)fourth_entrant;
            memcpy((s32 *)*(u8 (*)[48])(s32)&whole_frame[7], (s32 *)*(u8 (*)[384])(s32)&whole_frame[25], 48);
            s16 team_count = this->team_count;
            s32 zero_constant = 0;
            if (team_count > 0) {
                LeagueTableEntry2 *table_base = this->table;
                s32 table_offset = 0;
                s32 rows_left = team_count;
                outcome_pointer = &table_base->outcome;
                Club *stage_table_club = 0;
                Club *own_table_club = 0;
                do {
                    if (*outcome_pointer == 2) {
                        own_table_club = ((LeagueTableEntry2 *)(table_offset + (s32)table_base))->club;
                    }
                    LeagueTableEntry2 *stage_row_address = (LeagueTableEntry2 *)(*(s32 *)(*(s32 *)(*(u8 (*)[20])(s32)&whole_frame[1] + 16) + 177) + table_offset);
                    if (stage_row_address->outcome == 2) {
                        stage_table_club = stage_row_address->club;
                    }
                    table_offset += 59;
                    outcome_pointer += 59;
                    rows_left--;
                } while (rows_left != 0);
                if (own_table_club != 0 && stage_table_club != 0) {
                    whole_frame[19] = (s32)own_table_club;
                    whole_frame[20] = (s32)stage_table_club;
                    zero_constant = 0;
                    s32 fixtures = ((V3c_0 *)this)->call(9, (u32)&whole_frame[6], (u32)whole_frame, 0);
                    Cup *final_cup = (Cup *)new CupStageObject((s32)this, 14, (u32)*(u8 (*)[48])(s32)&whole_frame[7], whole_frame[6], (s32)this->competition, fixtures, this->year, 9, 1, *whole_frame, 20, 0, 0, 0, (u32)*(u8 (*)[20])(s32)&whole_frame[1]);
                    this->stages->tenth_stage = (s32)final_cup;
                    cup = (Cup *)this->stages->tenth_stage;
                    if (cup == 0) {
                        REPORT_ERROR(bel_third_source, 1656);
                        return;
                    }
                    cup->advance_to_round(0);
                    free_memory(fixtures);
                    this->current_stage = 9;
                    return;
                }
                zero_constant = 0;
            }
            REPORT_ERROR(bel_third_source, 1642);
            return;
        }
    }
    REPORT_ERROR(bel_third_source, 1610);
}

// fn_00423f00 exact
void BelThird::get_league_clubs(s32 out_clubs, s32 out_count)
{
    char unused[256];
    char unused_2[256];
    *(s16 *)out_count = 32;
    RoundScheduleEntry *allocate_2 = (RoundScheduleEntry *)allocate(128);
    *(s32 *)out_clubs = (s32)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(bel_third_source, 1691);
        *(s16 *)out_count = 0;
        return;
    }
    s16 count = 0;
    if (this->team_count > 0) {
        do {
            ((s32 *)*(s32 *)out_clubs)[count] = (s32)this->table[count].club;
            count++;
        } while (count < this->team_count);
    }
    s16 team_count = this->team_count;
    s16 count_2 = 0;
    if (team_count > 0) {
        do {
            *(s32 *)(*(s32 *)out_clubs + team_count * 4 + count_2 * 4) = *(s32 *)(*(s32 *)(this->stages->first_stage + 177) + count_2 * 59);
            team_count = this->team_count;
            count_2++;
        } while (count_2 < team_count);
    }
}

// fn_00424030 exact
namespace here {
    s32 free_memory(s32) throw();  // fn_009452ca
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

s32 BelThird::record_final_placings()
{
    s16 next_position;
    BelThird *stage;
    if (this->statistics == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(bel_third_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1727);
            }
        }
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    s32 sorted_clubs = allocate(this->team_count * 4);
    if (sorted_clubs == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(bel_third_source, (char *)sorted_clubs, (char *)sorted_clubs, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1735);
            }
        }
        s32 result_2 = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result_2;
    }
    for (s8 series = -1; series < 1; series++) {
        if (series == -1) {
            stage = this;
        } else {
            stage = (BelThird *)((s32 *)this->stages)[series];
        }
        s16 position_index = 0;
        if (this->team_count > 0) {
            do {
                ((s32 *)sorted_clubs)[position_index] = (s32)stage->table[position_index].club;
                next_position = position_index + 1;
                position_index = next_position;
            } while (next_position < this->team_count);
        }
        here::sort_array(sorted_clubs, this->team_count, 4, (u32)compare_club_reputation_nulls_last);
        s16 count = 0;
        if (this->team_count > 0) {
            do {
                this->statistics->add_club_result((Club *)((s32 *)sorted_clubs)[count], (s8)(count * 3 + 1));
                count++;
            } while (count < this->team_count);
        }
    }
    return here::free_memory(sorted_clubs);
}

// fn_004241b0 plays
s8 BelThird::set_club_status(Club *club, s8 stage, s8 group_place, s8 cup_place, s8 final_place)
{
    char *stats_entry;
    stats_entry = this->statistics->find_club_record(club);
    if (stage < 2) {
        s8 result = group_place * 3 - 2;
        stats_entry[115] = result;
        stats_entry[116] = cup_place * 3 - 2;
        stats_entry[117] = final_place * 3 - 2;
        return result;
    }
    stats_entry[116] = cup_place;
    stats_entry[115] = group_place;
    stats_entry[117] = final_place;
    return group_place;
}

// fn_00424220 exact
s32 BelThird::load_extra_data(char *file)
{
    read_file((s32)(this + 1), 1, 2, file);
    read_file((s32)this + 256, 1, 2, file);
    read_file((s32)this + 258, 1, 2, file);
    read_file((s32)&this->finalist_a, 4, 4, file);
    return 1;
}

// fn_00424280 exact
void BelThird::save_extra_data(char *file)
{
    write_file((s32)(this + 1), 1, 2, file);
    write_file((s32)this + 256, 1, 2, file);
    write_file((s32)this + 258, 1, 2, file);
    write_file((s32)&this->finalist_a, 4, 4, file);
}
