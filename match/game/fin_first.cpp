// fin_first.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00592eb0 exact alone
#include "match.h"
#include "classes.h"
void before() {}

struct cm_seh_frame {
    void *prev;
    u32 handler;
    u32 state;
};
struct cm_local_block {
    u8 scratch[528];
    cm_seh_frame frame;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 fin_first_source[];  // g_009c818c
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s8 *, s8 *, s32);  // fn_005e8290
s8 *version_text();  // fn_0090d130
extern "C" u32 print_to_text(u32, u32, ...);  // fn_00944c9f
extern "C" u32 split_path(u32, u32, u32, void *, void *);  // fn_00944cff
extern "C" u32 allocate(u32);  // fn_00944e46
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
struct T {
    u32 select_league_clubs_fin_first();  // fn_00593a70
    u32 set_up_rules();  // fn_00593b80
    void create_first_league();  // fn_00594cd0
    u32 rank_entrants();  // fn_00594ff0
    u32 sort_table(s32);  // fn_006827d0
    u32 make_fixture_list();  // fn_006835c0
    u32 load_stored_league(s8);  // fn_00687b10
};

struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct FinnishFirstDivisionObject : LeagueObject {  // fn_00592eb0_00593100
    FinnishFirstDivisionObject(u16, u32);
    virtual ~FinnishFirstDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_fin_first();  // fn_00593c20
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_00594fb0
    virtual void save_extra_data();  // fn_00594fd0
    virtual void advance_stage();  // fn_00593f90
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00595160
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_005931c0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome_fin_first();  // fn_00594810
    virtual void write_outcome_news_fin_first();  // fn_00594a10
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_00594ff0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_00593e10
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00593b80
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

FinnishFirstDivisionObject::FinnishFirstDivisionObject(u16 year, u32 competition)
    : LeagueObject()
{
    u32 *pointer = (u32 *)this;
    *(u16 *)((u8 *)pointer + 0x40) = year;
    pointer[1] = competition;
    *((u8 *)pointer + 0x50) = 10u;
    if (((T *)(s32 *)pointer)->load_stored_league(1) != 0) {
        return;
    }
    *(s8 *)((u8 *)pointer + 0x44) = -1;
    pointer[0xb] = 4;
    pointer[0xc] = 0xffffffffu;
    pointer[3] = allocate(0x10);
    if (((T *)pointer)->set_up_rules() == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)fin_first_source, 0, 0, (void *)file_name, (void *)file_type);
            print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name, file_type, 0x4a);
            show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    if (((T *)(u32)pointer)->select_league_clubs_fin_first() == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)fin_first_source, 0, 0, (void *)file_name_1, (void *)file_type_2);
            print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name_1, file_type_2, 0x51);
            show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    if (((T *)(s32 *)pointer)->make_fixture_list() == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)fin_first_source, 0, 0, (void *)file_name_3, (void *)file_type_4);
            print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name_3, file_type_4, 0x58);
            show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    if (((T *)(u32)pointer)->sort_table(0) == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            split_path((u32)fin_first_source, 0, 0, (void *)file_name_5, (void *)file_type_6);
            print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name_5, file_type_6, 0x61);
            show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    u32 result = (u32)new CompetitionStatsObject((u32)pointer);
    pointer[2] = result;
    if (result == 0) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            split_path((u32)fin_first_source, 0, 0, (void *)file_name_7, (void *)file_type_8);
            print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name_7, file_type_8, 0x68);
            show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    } else {
        ((T *)(s32 *)pointer)->create_first_league();
        ((T *)(u32)pointer)->rank_entrants();
        return;
    }
}

// fn_005930e0 exact
FinFirst *FinFirst::delete_this(u32 flags)
{
    FinFirst *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00593100 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_00593100
    virtual ~AfricanNationsBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_fin_first();  // fn_00593c20
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_00594fb0
    virtual void save_extra_data();  // fn_00594fd0
    virtual void advance_stage();  // fn_00593f90
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00595160
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_005931c0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome_fin_first();  // fn_00594810
    virtual void write_outcome_news_fin_first();  // fn_00594a10
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_00594ff0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_00593e10
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00593b80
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

// fn_005931c0 exact
RoundSchedule *FinFirst::get_round_schedule(s8 stage, s32 round_count, s32 extra_days, s32 extra_out)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage < 1) {
        value = 0;
        if (extra_out != 0) {
            *(s32 *)extra_out = 1;
        }
        *(s16 *)round_count = 27;
        *(s16 *)extra_days = stage != -1 ? 1054 : 1053;
        RoundSchedule *league_rounds = (RoundSchedule *)allocate(1755);
        if (league_rounds == 0) {
            REPORT_ERROR(fin_first_source, 181);
            return 0;
        }
        set_round_date((s32)league_rounds, 0, 29, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 1, 6, 4, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 2, 12, 4, 0, 5, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 3, 20, 4, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 4, 24, 4, 0, 3, 2, this->year, 0);
        set_round_draw((s32)league_rounds, 4, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 5, 27, 4, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 5, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 6, 3, 5, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 6, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 7, 6, 5, 0, 2, 2, this->year, 0);
        set_round_draw((s32)league_rounds, 7, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 8, 10, 5, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 8, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 9, 13, 5, 0, 2, 2, this->year, 0);
        set_round_draw((s32)league_rounds, 9, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 10, 17, 5, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 10, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 11, 8, 6, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 11, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 12, 11, 6, 0, 2, 2, this->year, 0);
        set_round_draw((s32)league_rounds, 12, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 13, 15, 6, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 13, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 14, 22, 6, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 14, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 15, 29, 6, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 15, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 16, 2, 7, 0, 3, 2, this->year, 0);
        set_round_draw((s32)league_rounds, 16, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 17, 6, 7, 0, 0, 2, this->year, 0);
        set_round_draw((s32)league_rounds, 17, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 18, 12, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 18, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 19, 19, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 19, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 20, 26, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 20, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 21, 2, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 21, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 22, 9, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 22, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 23, 16, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 23, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 24, 23, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 24, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 25, 29, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 25, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 26, 6, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 26, 0, -1, -1, -1, 0);
        return league_rounds;
    }
    if (stage == 1) {
        value = 0;
        if (extra_out != 0) {
            *(s32 *)extra_out = 0;
        }
        *(s16 *)round_count = 2;
        *(s16 *)extra_days = 1112;
        RoundSchedule *allocate_2 = (RoundSchedule *)allocate(208);
        if (allocate_2 == 0) {
            REPORT_ERROR(fin_first_source, 285);
            return 0;
        }
        set_round_day((s32)allocate_2, 0, 30, 9, 0, 0, this->year);
        set_round_dates_with_time((s32)allocate_2, 0, 5, 10, 0, 6, 1, this->year, 0);
        allocate_2->field_7 = 130;
        allocate_2->field_9 = 0;
        allocate_2->field_b = 0;
        allocate_2->field_d = 512;
        allocate_2->field_17 = 5;
        allocate_2->field_18 = 4;
        allocate_2->field_1a = 2;
        allocate_2->field_1c = 4;
        allocate_2->field_f = 3;
        allocate_2->field_1e = 0;
        allocate_2->field_20 = 0;
        allocate_2->field_21 = 2;
        allocate_2->field_22 = 3;
        *(s32 *)((s32)allocate_2 + 92) = 0;
        *(s32 *)((s32)allocate_2 + 96) = 0;
        *(s32 *)((s32)allocate_2 + 100) = 0;
        set_round_day((s32)allocate_2, 1, 9, 10, 0, 3, this->year);
        set_round_dates_with_time((s32)allocate_2, 1, 12, 10, 0, 6, 1, this->year, 0);
        *(s16 *)((s32)allocate_2 + 113) = 1;
        *(s16 *)((s32)allocate_2 + 130) = 1;
        *(s16 *)((s32)allocate_2 + 111) = 150;
        *(s16 *)((s32)allocate_2 + 115) = 0;
        *(s16 *)((s32)allocate_2 + 117) = 0;
        *(s8 *)((s32)allocate_2 + 127) = 5;
        *(s16 *)((s32)allocate_2 + 128) = 2;
        *(s16 *)((s32)allocate_2 + 132) = 0;
        *(s16 *)((s32)allocate_2 + 119) = 3;
        *(s16 *)((s32)allocate_2 + 134) = 0;
        *(s8 *)((s32)allocate_2 + 136) = 0;
        *(s8 *)((s32)allocate_2 + 137) = 2;
        *(s8 *)((s32)allocate_2 + 138) = 3;
        *(s32 *)((s32)allocate_2 + 196) = 0;
        *(s32 *)((s32)allocate_2 + 200) = 0;
        *(s32 *)((s32)allocate_2 + 204) = 0;
        return allocate_2;
    }
    if (stage == 2) {
        value = 0;
        if (extra_out != 0) {
            *(s32 *)extra_out = 0;
        }
        *(s16 *)round_count = 1;
        *(s16 *)extra_days = 1106;
        RoundSchedule *allocate_3 = (RoundSchedule *)allocate(104);
        if (allocate_3 == 0) {
            REPORT_ERROR(fin_first_source, 344);
            return 0;
        }
        set_round_day((s32)allocate_3, 0, 30, 9, 0, 0, this->year);
        set_round_dates_with_time((s32)allocate_3, 0, 5, 10, 0, 6, 1, this->year, 0);
        allocate_3->field_7 = 0;
        allocate_3->field_9 = 0;
        allocate_3->field_b = 0;
        allocate_3->field_d = 512;
        allocate_3->field_17 = 5;
        allocate_3->field_18 = 4;
        allocate_3->field_1a = 2;
        allocate_3->field_1c = 4;
        allocate_3->field_f = 3;
        allocate_3->field_1e = 0;
        allocate_3->field_20 = 0;
        allocate_3->field_21 = 2;
        allocate_3->field_22 = 7;
        *(s32 *)((s32)allocate_3 + 92) = 0;
        *(s32 *)((s32)allocate_3 + 96) = 0;
        *(s32 *)((s32)allocate_3 + 100) = 0;
        return allocate_3;
    }
    if (stage == 3) {
        value = 0;
        if (extra_out != 0) {
            *(s32 *)extra_out = 0;
        }
        *(s16 *)round_count = 1;
        *(s16 *)extra_days = 0;
        RoundSchedule *allocate_4 = (RoundSchedule *)allocate(104);
        if (allocate_4 == 0) {
            REPORT_ERROR(fin_first_source, 384);
            return 0;
        }
        set_round_day((s32)allocate_4, 0, 16, 10, 0, 3, this->year);
        set_round_dates_with_time((s32)allocate_4, 0, 19, 10, 0, 6, 1, this->year, 0);
        allocate_4->field_18 = 2;
        allocate_4->field_1c = 2;
        allocate_4->field_21 = 2;
        allocate_4->field_7 = 160;
        allocate_4->field_9 = 0;
        allocate_4->field_b = 0;
        allocate_4->field_d = 512;
        allocate_4->field_17 = 5;
        allocate_4->field_1a = 1;
        allocate_4->field_f = 3;
        allocate_4->field_1e = 0;
        allocate_4->field_20 = 0;
        allocate_4->field_22 = 4;
        *(s32 *)((s32)allocate_4 + 92) = 0;
        *(s32 *)((s32)allocate_4 + 96) = 0;
        *(s32 *)((s32)allocate_4 + 100) = 0;
        return allocate_4;
    }
    return 0;
}

// fn_00593a70 exact
u32 League::select_league_clubs_fin_first()
{
    League *self = this;
    char work[512];
    char *allocation;
    Club *club;
    Competition *nation;
    Competition *competition;
    u8 selected = 0;
    self->team_count = 10;
    allocation = (char *)allocate(0x24e);
    self->table_entries = (LeagueTableEntry4 *)allocation;
    if (allocation == 0) {
        split_path(fin_first_source, 0, 0, &work[256], work);
        print_to_text(message_text, error_format, version_text(), &work[256], work, 0x1ad);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    u32 count = club_count;
    club = clubs;
    u32 index = 0;
    if ((s32)count > 0) {
        do {
            nation = club->division;
            if (nation != 0) {
                competition = club->reserve_division;
                if (competition != 0) {
                    u32 id = nation->id;
                    u32 target = FINNISH_FIRST_DIVISION;
                    if (id == target) {
                        id = competition->id;
                        target = FINNISH_FIRST_DIVISION_NORTH;
                        if (id == target) {
                            self->set_table_entry(selected++, club, 0, 0);
                            if ((s16)(s8)selected == (s16)self->team_count) {
                                break;
                            }
                        }
                    }
                }
            }
            count = club_count;
            index++;
            club++;
        } while ((s32)(s16)index < (s32)count);
    }
    return (s16)(s8)selected == (s16)self->team_count;
}

// fn_00593b80 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 FinFirst::set_up_rules()
{
    void *self = (void *)this;
    u8 *base;
    void *vtable;
    u32 (__fastcall *slot)(void *, s32, void *, void *, s32);
    base = (u8 *)self;
    ((League *)base)->times_played = 3;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc4] = 2;
    base[0x42] = 1;
    base[0xc5] = 1;
    base[0xc6] = 2;
    base[0xc7] = 3;
    base[0xbe] = 2;
    base[0xbf] = 0;
    base[0xc0] = 1;
    base[0xc1] = 2;
    s32 global_value = FINNISH_PREMIER_DIVISION;
    ((League *)base)->higher_division_id = global_value;
    base[0x4a] = 3;
    base[0x52] = 2;
    vtable = *(void **)self;
    ((League *)base)->lower_division_id = -1;
    ((League *)base)->table_rule_flags = 8;
    base[0x49] = 7;
    slot = (u32 (__fastcall *)(void *, s32, void *, void *, s32))*(void **)((u8 *)vtable + 0x3c);
    LeagueFixtureDate *result = (LeagueFixtureDate *)((V3c_0 *)self)->call(-1, (void *)&((League *)base)->round_count, (void *)&((League *)base)->competition_name_id, 0);
    ((League *)base)->fixture_list = result;
    return 1;
}

// fn_00593c20 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_fin_first()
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
        League *stage_object = (League *)((s32 *)this->child_stages)[index];
        if (stage_object != 0) {
            ((V0_0 *)stage_object)->call(1);
        }
    }
    this->current_stage = (Club *)-1;
    free_memory((s32)this->child_stages);
    s32 stage = (s32)this->stage;
    this->year++;
    if (stage > 0) {
        this->child_stages = (char *)allocate(stage * 4);
    } else {
        this->child_stages = 0;
    }
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(fin_first_source, 539);
        return;
    }
    if (select_league_clubs_fin_first() == 0) {
        REPORT_ERROR(fin_first_source, 546);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(fin_first_source, 552);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(fin_first_source, 559);
        return;
    }
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
    create_first_league();
    ((V5c_2 *)this)->call();
}

// fn_00593e10 plays
char *FinFirst::set_club_status(Club *club, s8 stage, u8 named_subs, s8 used_subs, u8 extra_subs)
{
    char *rules;
    s32 used_setting;
    s32 used_subs_2;
    rules = this->statistics->find_club_record(club);
    if (stage < 1) {
        rules[116] = used_subs * 2 - 1;
        rules[115] = named_subs * 2 - 1;
        rules[117] = extra_subs * 2 - 1;
        return rules;
    }
    if (stage != 1) {
        if (stage == 3) {
            s32 division = FINNISH_PREMIER_DIVISION;
            if (club->division->id == division) {
                rules = ((CompStats *)*(s32 *)(*(s32 *)((s32)competition_objects + division * 4) + 8))->find_club_record(club);
                switch ((u8)used_subs) {
                case 2:
                    used_subs_2 = 12;
                    break;
                case 1:
                    used_subs_2 = 11;
                    break;
                default:
                    used_subs_2 = used_subs;
                    break;
                }
                used_subs = used_subs_2;
                switch (extra_subs) {
                case 2:
                    extra_subs = 12;
                    break;
                case 1:
                    extra_subs = 11;
                    break;
                default:
                    break;
                }
                switch (named_subs) {
                case 2:
                    rules[116] = used_subs_2;
                    rules[115] = 12;
                    rules[117] = extra_subs;
                    return rules;
                case 1:
                    rules[116] = used_subs_2;
                    rules[115] = 11;
                    rules[117] = extra_subs;
                    return rules;
                default:
                    ;
                }
            }
        } else if (stage == 2) {
            if (club->division->id == FINNISH_FIRST_DIVISION) {
                switch ((u8)used_subs) {
                case 3:
                    used_setting = 17;
                    break;
                case 1:
                    used_setting = 15;
                    break;
                default:
                    used_setting = used_subs;
                    break;
                }
                used_subs = used_setting;
                switch (extra_subs) {
                case 3:
                    extra_subs = 17;
                    break;
                case 1:
                    extra_subs = 15;
                    break;
                default:
                    break;
                }
                switch (named_subs) {
                case 3:
                    rules[116] = used_setting;
                    rules[115] = 17;
                    rules[117] = extra_subs;
                    return rules;
                case 1:
                    rules[116] = used_setting;
                    rules[115] = 15;
                    rules[117] = extra_subs;
                    return rules;
                default:
                    ;
                }
            } else {
                return rules;
            }
        }
    }
    rules[116] = used_subs;
    rules[115] = named_subs;
    rules[117] = extra_subs;
    return rules;
}

// fn_00593f90 exact
SLOT(4, V10_0, s8, (s32, s32));
SLOT(37, V94_1, void, ());

void FinFirst::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(fin_first_source, 718);
        return;
    }
    if (current_stage == 2) {
        if (((V10_0 *)((s32 *)competition_objects)[FINNISH_PREMIER_DIVISION])->call(0, 1) == 0) {
            return;
        }
        ((V94_1 *)((s32 *)competition_objects)[FINNISH_PREMIER_DIVISION])->call();
    }
    switch (++this->current_stage) {
    case 1:
        create_playoff_groups();
        break;
    case 3:
        create_playoff_final();
        break;
    }
}

// fn_00594080 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

void FinFirst::create_playoff_groups()
{
    Club *club[50];
    u8 frame[4];
    s32 value;
    s32 round_count_out;
    s32 *allocate_2;
    s32 *count;
    s32 *count_2;
    s32 *count_3;
    s32 *count_4;
    s32 *count_5;
    s32 *count_6;
    Club *club_2;
    Competition *division;
    s32 found = 0;
    club_2 = clubs;
    for (s32 i = 0; i < club_count - nation_count * 2; i = i + 1, club_2 = club_2 + 1) {
        if (club_2->nation != 0) {
            division = club_2->division;
            if (division != 0) {
                s32 division_id = division->id;
                if (division_id == FINNISH_SECOND_DIVISION_NORTH || division_id == FINNISH_SECOND_DIVISION_SOUTH || division_id == FINNISH_SECOND_DIVISION_WEST || division_id == FINNISH_SECOND_DIVISION_EAST) {
                    club[(s16)found++] = club_2;
                    if ((s16)found == 50) {
                        break;
                    }
                }
            }
        }
    }
    if ((s16)found < 6) {
        REPORT_ERROR(fin_first_source, 786);
        return;
    }
    here::shuffle_top_clubs((u32)club, found, 6);
    s32 found_2 = (s16)found;
    s32 count_7 = 0;
    s32 count_8 = 0;
    count_8 = 0;
    if (found_2 > 0) {
        count_5 = (s32 *)club;
        count_6 = (s32 *)((s32)this + 238);
        while (1) {
            if (count_8 < 2) {
                Club *north_candidate = (Club *)(*count_5);
                if (north_candidate != 0) {
                    Stadium *player_record = (Stadium *)((s32)north_candidate->stadium);
                    if (player_record != 0) {
                        s32 north_candidate_city = (s32)player_record->city;
                        if (north_candidate_city != 0 && *(double *)(north_candidate_city + 35) > 61.08) {
                            count_8++;
                            *count_6 = north_candidate->id;
                            count_6++;
                            *count_5 = 0;
                        }
                    }
                }
                count_7++;
                count_5++;
                if (count_7 >= found_2) {
                    break;
                }
            } else {
                break;
            }
        }
    }
    s32 count_9 = 0;
    if (found_2 > 0) {
        count_3 = (s32 *)club;
        count_4 = (s32 *)((s32)this + count_8 * 4 + 238);
        while (1) {
            if (count_8 < 2) {
                Club *south_candidate = (Club *)(*count_3);
                if (south_candidate != 0) {
                    Stadium *player_record_2 = (Stadium *)((s32)south_candidate->stadium);
                    if (player_record_2 != 0) {
                        s32 south_candidate_city = (s32)player_record_2->city;
                        if (south_candidate_city != 0 && *(double *)(south_candidate_city + 35) <= 61.08) {
                            count_8++;
                            *count_4 = south_candidate->id;
                            count_4++;
                            *count_3 = 0;
                        }
                    }
                }
                count_9++;
                count_3++;
                if (count_9 >= found_2) {
                    break;
                }
            } else {
                break;
            }
        }
    }
    s32 count_10 = 0;
    if (found_2 > 0) {
        count = (s32 *)club;
        count_2 = (s32 *)((s32)this + count_8 * 4 + 238);
        while (1) {
            if (count_8 < 4) {
                s32 remaining_candidate = *count;
                if (remaining_candidate != 0) {
                    count_8++;
                    *count_2 = *(s32 *)remaining_candidate;
                    count_2++;
                    *count = 0;
                }
                count_10++;
                count++;
                if (count_10 >= found_2) {
                    break;
                }
            } else {
                break;
            }
        }
    }
    allocate_2 = (s32 *)allocate(16);
    if (allocate_2 == 0) {
        REPORT_ERROR(fin_first_source, 831);
        return;
    }
    *allocate_2 = *(s32 *)this->table;
    allocate_2[1] = *(s32 *)(*(s32 *)(this->stages[0] + 177) + 59);
    allocate_2[2] = *(s32 *)(this->table + 59);
    allocate_2[3] = *(s32 *)*(s32 *)(this->stages[0] + 177);
    s32 group_fixtures = ((V3c_0 *)this)->call(1, (u32)&round_count_out, (u32)&value, 0);
    this->stages[1] = (s32)new CupStageObject((s32)this, 4, (s32)allocate_2, round_count_out, this->competition, group_fixtures, this->year, 1, 1, value, 20, 0, 0, 0, 0);
    if (this->stages[1] == 0) {
        REPORT_ERROR(fin_first_source, 850);
        return;
    }
    free_memory(group_fixtures);
    *allocate_2 = *(s32 *)(this->table + 413);
    allocate_2[2] = *(s32 *)(*(s32 *)(this->stages[0] + 177) + 413);
    allocate_2[3] = 0;
    allocate_2[1] = 0;
    for (s32 j = 0; j < found_2; j++) {
        Club *first_north_candidate = (Club *)(((s32 *)club)[j]);
        if (first_north_candidate != 0) {
            Stadium *player_record_3 = (Stadium *)((s32)first_north_candidate->stadium);
            if (player_record_3 != 0) {
                s32 first_north_city = (s32)player_record_3->city;
                if (first_north_city != 0 && *(double *)(first_north_city + 35) > 61.08) {
                    allocate_2[1] = ((s32 *)club)[j];
                    ((s32 *)club)[j] = 0;
                    break;
                }
            }
        }
    }
    for (s32 k = 0; k < found_2; k++) {
        Club *first_south_candidate = (Club *)(((s32 *)club)[k]);
        if (first_south_candidate != 0) {
            Stadium *player_record_4 = (Stadium *)((s32)first_south_candidate->stadium);
            if (player_record_4 != 0) {
                s32 first_south_city = (s32)player_record_4->city;
                if (first_south_city != 0 && *(double *)(first_south_city + 35) <= 61.08) {
                    allocate_2[3] = ((s32 *)club)[k];
                    ((s32 *)club)[k] = 0;
                    break;
                }
            }
        }
    }
    for (s32 m = 0; m < found_2; m++) {
        s32 north_pick = allocate_2[1];
        if (north_pick != 0 && allocate_2[3] != 0) {
            break;
        }
        s32 leftover_club = ((s32 *)club)[m];
        if (leftover_club != 0) {
            if (north_pick == 0) {
                allocate_2[1] = leftover_club;
            } else if (allocate_2[3] == 0) {
                allocate_2[3] = leftover_club;
            }
            ((s32 *)club)[m] = 0;
        }
    }
    s32 group_fixtures_2 = ((V3c_0 *)this)->call(2, (u32)&round_count_out, (u32)&value, 0);
    this->stages[2] = (s32)new CupStageObject((s32)this, 4, (s32)allocate_2, round_count_out, this->competition, group_fixtures_2, this->year, 2, 1, value, 20, 0, 0, 0, 0);
    if (this->stages[2] == 0) {
        REPORT_ERROR(fin_first_source, 915);
        return;
    }
    free_memory(group_fixtures_2);
    ((Cup *)this->stages[1])->advance_to_round(0);
    ((Cup *)this->stages[2])->advance_to_round(0);
    free_memory((s32)allocate_2);
    this->current_stage = 2;
}

// fn_00594610 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void FinFirst::create_playoff_final()
{
    u8 frame[4];
    s32 round_count_out;
    s32 start_round;
    s32 *finalists;
    finalists = (s32 *)allocate(8);
    if (finalists == 0) {
        REPORT_ERROR(fin_first_source, 955);
        return;
    }
    Cup *semi_cup = (Cup *)this->stages[1];
    s32 unused = semi_cup->team_count;
    for (s32 i = 0; i < semi_cup->team_count; i++) {
        if (*(s8 *)((s32)semi_cup->entrants + i * 6 + 5) == 2) {
            *finalists = *(s32 *)((s32)semi_cup->entrants + i * 6);
            break;
        }
    }
    s32 finnish_league = ((s32 *)competition_objects)[FINNISH_PREMIER_DIVISION];
    s32 unused_2 = *(s16 *)(finnish_league + 62);
    for (s32 j = 0; j < *(s16 *)(finnish_league + 62); j++) {
        if (*(s8 *)(*(s32 *)(finnish_league + 177) + j * 59 + 55) == 2) {
            finalists[1] = *(s32 *)(*(s32 *)(finnish_league + 177) + j * 59);
            break;
        }
    }
    s32 draw_buffer = ((V3c_0 *)this)->call(3, (u32)&round_count_out, (u32)&start_round, 0);
    this->stages[3] = (s32)new CupStageObject((s32)this, 2, (s32)finalists, round_count_out, this->competition, draw_buffer, this->year, 3, 1, start_round, 20, 0, 0, 0, 0);
    if (this->stages[3] == 0) {
        REPORT_ERROR(fin_first_source, 992);
        return;
    }
    free_memory(draw_buffer);
    free_memory((s32)finalists);
    this->current_stage = 3;
}

// fn_00594810 exact
s32 League::award_club_outcome_fin_first(Club *club, s8 stage, s8 event, s32 param_a, s32 match_info, s32 param_b)
{
    char *table_row;
    s32 premier_competition;
    s32 count;
    s32 table_base;
    s32 team_total;
    s32 table_base_2;
    char *table_row_2;
    char *table_row_3;
    premier_competition = ((s32 *)competition_objects)[FINNISH_PREMIER_DIVISION];
    if (event < 1) {
        if (stage == 6) {
            staff_records->add_club_achievement(club, this->competition, 1112, 130, 40);
        } else {
            return -1;
        }
    } else if (event == 1) {
        if (stage == 1) {
            staff_records->record_league_title(club, this->competition);
            table_row_3 = find_table_row(club, 0);
            if (table_row_3 == 0) {
                table_row_3 = ((League *)*(s32 *)this->child_stages)->find_table_row(club, table_row_3);
                if (table_row_3 == 0) {
                    return 0;
                }
            }
            table_row_3[55] = 5;
            return 0;
        }
    } else if (event == 2) {
        if (stage == 2) {
            table_row_2 = find_table_row(club, 0);
            if (table_row_2 != 0 || (table_row_2 = ((League *)*(s32 *)this->child_stages)->find_table_row(club, table_row_2)) != 0) {
                table_row_2[55] = 3;
            }
            staff_records->record_relegation(club, this->competition);
            return 0;
        }
    } else if (event == 3) {
        if (club->division->id == FINNISH_PREMIER_DIVISION) {
            team_total = *(s16 *)(premier_competition + 62);
            count = 0;
            if (team_total > 0) {
                table_base = *(s32 *)(premier_competition + 177);
                table_base_2 = table_base;
                while (1) {
                    if (*(s32 *)table_base_2 != (s32)club) {
                        count++;
                        table_base_2 += 59;
                        if (count >= team_total) {
                            break;
                        }
                    } else {
                        if (stage == 1) {
                            *(s8 *)(table_base + count * 59 + 55) = -2;
                            return FINNISH_PREMIER_DIVISION;
                        }
                        staff_records->record_relegation(club, &competitions[FINNISH_PREMIER_DIVISION]);
                        *(s8 *)(count * 59 + *(s32 *)(premier_competition + 177) + 55) = 3;
                        return FINNISH_PREMIER_DIVISION;
                    }
                }
                return 0;
            }
        } else {
            table_row = find_table_row(club, 0);
            if (table_row == 0) {
                table_row = ((League *)*(s32 *)this->child_stages)->find_table_row(club, table_row);
                if (table_row == 0) {
                    return 0;
                }
            }
            if (stage == 1) {
                staff_records->record_promotion(club, this->competition, 50);
                table_row[55] = 0;
                return FINNISH_FIRST_DIVISION;
            }
            table_row[55] = -2;
            return FINNISH_FIRST_DIVISION;
        }
    }
    return 0;
}

// fn_00594a10 exact
void ArgSecond::write_outcome_news_fin_first(Club *club, s32 round, s8 stage, s32 leg, s32 stage_id, s32 round_2, s32 competition_id, s32 leg_2, s32 is_alternate, CompText *text_out)
{
    Club *club_2;
    s8 value_2;
    s8 stage_2;
    if ((s8)round == 6) {
        value_2 = 1;
        stage_2 = stage;
        if (stage < 1) {
            if (is_alternate != 0) {
                format_text(text_buffer, outcome_news_fin_first_text_1, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club].short_name, this->competition->short_name);
            } else {
                format_text(text_buffer, outcome_news_fin_first_text_2, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name);
            }
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[(s32)club].short_name, 2005, (s32)&clubs[(s32)club]);
            text_out->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
            return;
        }
    } else {
        value_2 = 1;
        stage_2 = stage;
    }
    if (stage_2 == value_2) {
        format_league_fate_news((s32)club, round, 1, leg, stage_id, round_2, 0, leg_2, is_alternate, text_out);
        return;
    }
    if (stage == 2) {
        if (is_alternate != 0) {
            format_cup_result_news(club, (Fixture *)stage_id, leg_2, round, round_2, text_out);
            return;
        }
        if ((s8)round == 1) {
            format_text(text_buffer, avoid_relegation_format, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name);
        } else {
            if ((s8)round != 2 && (s8)round != -1) {
                return;
            }
            format_text(text_buffer, placing_news_format, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name);
        }
        text_out->set_text(text_buffer);
        club_2 = &clubs[(s32)club];
    } else {
        if (stage != 3) {
            return;
        }
        if (is_alternate != 0) {
            format_league_fate_news((s32)club, round, 3, leg, stage_id, round_2, 0, leg_2, is_alternate, text_out);
            return;
        }
        if ((s8)round != 1) {
            return;
        }
        if (competition_id == FINNISH_PREMIER_DIVISION) {
            format_text(text_buffer, avoid_relegation_format, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name);
        } else {
            format_text(text_buffer, win_promotion_format, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name);
        }
        text_out->set_text(text_buffer);
        club_2 = &clubs[(s32)club];
    }
    text_out->add_replacement(club_2->short_name, 2005, (s32)club_2);
}

// fn_00594cd0 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, s32, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void League::create_first_league()
{
    u8 frame[4];
    s32 round_count_out;
    s32 start_round;
    Club *clubs_2;
    Competition *division;
    Competition *reserve_division;
    s16 found = 0;
    s32 first_fixtures = ((V3c_0 *)this)->call(0, (u32)&round_count_out, (u32)&start_round, 0);
    CupEntrant *entrants = (CupEntrant *)allocate(this->team_count * 4);
    if (entrants == 0) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(fin_first_source, 1327);
                return;
            }
        }
    } else {
        clubs_2 = clubs;
        s32 count = 0;
        CupEntrant *entrant_list = entrants;
        if (club_count - nation_count * 2 > 0) {
            do {
                division = clubs_2->division;
                if (division != 0) {
                    reserve_division = clubs_2->reserve_division;
                    if (reserve_division != 0 && reserve_division->id == FINNISH_FIRST_DIVISION_SOUTH && division == this->competition) {
                        if (found >= this->team_count) {
                            {
                                char file_type[256];
                                {
                                    char file_name[256];
                                    split_path(fin_first_source, 0, 0, file_name, file_type);
                                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 1344);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                            clubs_2->division = 0;
                            entrant_list = entrants;
                        } else {
                            ((s32 *)entrant_list)[found++] = (s32)clubs_2;
                        }
                    }
                }
                count++;
                clubs_2++;
            } while (count < club_count - nation_count * 2);
        }
        if (found < this->team_count) {
            {
                char unused_3[256];
                {
                    char unused_4[256];
                    REPORT_ERROR(fin_first_source, 1357);
                    return;
                }
            }
        } else {
            *(s32 *)this->child_stages = (s32)new LeagueStageObject((s32)this, this->team_count, (s32)entrants, 3, (s32)this->competition, first_fixtures, round_count_out, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (s32)&this->top_zone_places, this->year, 0, start_round, this->importance_rating, 1, 0, this->table_rule_flags, -1, 0, 2);
            if (*(s32 *)this->child_stages == 0) {
                REPORT_ERROR(fin_first_source, 1368);
                return;
            } else {
                free_memory((s32)entrants);
                free_memory(first_fixtures);
                this->current_stage = 0;
                return;
            }
        }
    }
}

// fn_00594fb0 exact
s32 FinFirst::load_extra_data(char *file)
{
    read_file((s32)this + 238, 4, 4, file);
    return 1;
}

// fn_00594fd0 exact
void FinFirst::save_extra_data(char *file)
{
    write_file((s32)this + 238, 4, 4, file);
}

// fn_00594ff0 exact
namespace here {
    s32 free_memory(s32) throw();  // fn_009452ca
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

s32 FinFirst::rank_entrants()
{
    FinFirst *stage_league;
    s16 team_index;
    if (this->statistics == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(fin_first_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1427);
            }
        }
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    s32 clubs_list = allocate(40);
    if (clubs_list == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(fin_first_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1435);
            }
        }
        s32 result_2 = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result_2;
    }
    for (s8 i = -1; i < 1; i++) {
        if (i == -1) {
            stage_league = this;
        } else {
            stage_league = (FinFirst *)this->stages[i];
        }
        s16 entry_index = 0;
        if (stage_league->team_count > 0) {
            do {
                ((s32 *)clubs_list)[entry_index] = *(s32 *)(entry_index * 59 + stage_league->table);
                team_index = entry_index + 1;
                entry_index = team_index;
            } while (team_index < stage_league->team_count);
        }
        here::sort_array(clubs_list, stage_league->team_count, 4, (u32)compare_club_reputation_nulls_last);
        s16 count = 0;
        if (stage_league->team_count > 0) {
            do {
                this->statistics->add_club_result((Club *)(((s32 *)clubs_list)[count]), (s8)(count * 2 + 1));
                count++;
            } while (count < stage_league->team_count);
        }
    }
    return here::free_memory(clubs_list);
}
