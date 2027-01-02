// por_prm.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007ce6f0 exact
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));

u32 PorPrm::set_up_rules()
{
    u8 *self = (u8 *)this;
    u32 table = *(u32 *)self;
    *(u32 *)(self + 40) = 0xc3500;
    u32 result = ((V3c_0 *)self)->call(0xffffffffu, (void *)(self + 60), (void *)(self + 58), 0);
    *(u32 *)(self + 163) = result;
    return 1;
}

// fn_007ce720 exact alone
#include "game.h"
#include "classes.h"

namespace here {
    void show_message(s8 *, s8 *, s32);  // fn_005e8290
    u32 print_to_text(u32, u32, ...);  // fn_00944c9f
    u32 split_path(u32, u32, u32, void *, void *);  // fn_00944cff
}

void before() {}

struct A1 {
    void *prev;
    u32 handler;
    u32 state;
};
struct A2 {
    u32 alloc_home;
    u32 self_home;
    u8 buf_a[256];
    u8 buf_b[256];
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
struct T {
    u32 sort_table(s32);  // fn_006827d0
    u32 make_fixture_list();  // fn_006835c0
    u32 load_stored_league(s8);  // fn_00687b10
    u32 rank_entrants();  // fn_0068a850
    u32 collect_division_clubs_por_prm();  // fn_007cf800
    u32 set_up_rules_3();  // fn_007cf930
};

struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct PortuguesePremierDivisionObject : LeagueObject {  // fn_007ce720_007ce950
    PortuguesePremierDivisionObject(u16, u32);
    virtual ~PortuguesePremierDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_por_prm();  // fn_007cf9e0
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
    virtual void get_round_schedule();  // fn_007ce9e0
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
    virtual void set_up_rules_3();  // fn_007cf930
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void link_divisions_por_prm();  // fn_007cfbf0
};
#pragma pack(pop)

PortuguesePremierDivisionObject::PortuguesePremierDivisionObject(u16 year, u32 competition)
    : LeagueObject()
{
    u32 *pointer = (u32 *)this;
    u32 *created;
    *(u16 *)((u8 *)pointer + 0x40) = year;
    *(u32 *)((u8 *)pointer + 4) = competition;
    *((u8 *)pointer + 0x50) = 0x17;
    if (((T *)pointer)->load_stored_league(1) != 0) {
        return;
    }
    *(s8 *)((u8 *)pointer + 0x44) = -1;
    *(u32 *)((u8 *)pointer + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)pointer + 0x2c) = 0;
    *(u32 *)((u8 *)pointer + 0x0c) = 0;
    if (((T *)pointer)->set_up_rules_3() == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            here::split_path((u32)por_prm_source, 0, 0, (void *)file_name, (void *)file_type);
            here::print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name, file_type, 0x45);
            here::show_message((s8 *)error_title, (s8 *)message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    if (((T *)pointer)->collect_division_clubs_por_prm() == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            here::split_path((u32)por_prm_source, 0, 0, (void *)file_name_1, (void *)file_type_2);
            here::print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name_1, file_type_2, 0x4c);
            here::show_message((s8 *)error_title, (s8 *)message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    if (((T *)pointer)->make_fixture_list() == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            here::split_path((u32)por_prm_source, 0, 0, (void *)file_name_3, (void *)file_type_4);
            here::print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name_3, file_type_4, 0x53);
            here::show_message((s8 *)error_title, (s8 *)message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    if (((T *)pointer)->sort_table(0) == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            here::split_path((u32)por_prm_source, 0, 0, (void *)file_name_5, (void *)file_type_6);
            here::print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name_5, file_type_6, 0x5c);
            here::show_message((s8 *)error_title, (s8 *)message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    created = (u32 *)new CompetitionStatsObject((u32)pointer);
    *(u32 *)((u8 *)pointer + 8) = (u32)created;
    if (created == 0) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            here::split_path((u32)por_prm_source, 0, 0, (void *)file_name_7, (void *)file_type_8);
            here::print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name_7, file_type_8, 99);
            here::show_message((s8 *)error_title, (s8 *)message_text, 0);
            left_button_down = 0;
        }
        return;
    } else {
        ((T *)pointer)->rank_entrants();
        return;
    }
}

// fn_007ce930 exact
PorPrm *PorPrm::delete_this(u32 flags)
{
    PorPrm *self = this;
    self->destroy_simple_league();
    if (((u8)flags & 1u) != 0) {
        delete_object((s32)self);
    }
    return self;
}

// fn_007ce950 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct SimpleLeagueBase : LeagueBase {  // fn_007ce950
    virtual ~SimpleLeagueBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_por_prm();  // fn_007cf9e0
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
    virtual void get_round_schedule();  // fn_007ce9e0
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
    virtual void set_up_rules_3();  // fn_007cf930
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void link_divisions_por_prm();  // fn_007cfbf0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

SimpleLeagueBase::~SimpleLeagueBase()
{
    u8 *self = (u8 *)this;
    ((League *)self)->free_table(0);
    CompStats *pointer = (CompStats *)*(u32 *)(self + 186);
    if (pointer != 0) {
        free_memory((s32)pointer);
        *(u32 *)(self + 186) = 0;
    }
    pointer = (CompStats *)*(u32 *)(self + 8);
    if (pointer != 0) {
        ((T *)pointer)->destroy_competition_stats();
        delete_object((s32)pointer);
    }
}

// fn_007ce9e0 exact
s32 PorPrm::get_round_schedule(s8 stage, s32 round_count, s32 extra_count, s32 has_table)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (has_table != 0) {
            *(s32 *)has_table = 1;
        }
        *(s16 *)round_count = 34;
        *(s16 *)extra_count = 0;
        LeagueRound *rounds = (LeagueRound *)allocate(2210);
        if (rounds == 0) {
            REPORT_ERROR(por_prm_source, 160);
        } else {
            set_round_date((s32)rounds, 0, 22, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 0, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 0, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 0, 2, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 0, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 1, 29, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 1, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 1, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 1, 2, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 1, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 2, 12, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 2, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 2, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 2, 2, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 2, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 3, 19, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 3, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 3, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 3, 2, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 3, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 4, 26, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 4, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 4, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 4, 2, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 4, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 5, 3, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 5, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 5, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 5, 2, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 5, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 6, 17, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 6, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 6, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 6, 2, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 6, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 7, 24, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 7, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 7, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 7, 2, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 7, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 8, 31, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 8, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 8, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 8, 2, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 8, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 9, 7, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 9, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 9, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 9, 2, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 9, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 10, 21, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 10, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 10, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 10, 2, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 10, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 11, 28, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 11, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 11, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 11, 2, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 11, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 12, 5, 11, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 12, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 12, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 12, 2, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 12, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 13, 12, 11, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 13, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 13, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 13, 2, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 13, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 14, 19, 11, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 14, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 14, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 14, 2, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 14, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 15, 2, 0, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 15, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 15, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 15, 2, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 15, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 16, 16, 0, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 16, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 16, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 16, 2, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 16, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 17, 23, 0, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 17, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 17, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 17, 2, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 17, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 18, 30, 0, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 18, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 18, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 18, 2, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 18, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 19, 6, 1, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 19, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 19, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 19, 2, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 19, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 20, 13, 1, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 20, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 20, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 20, 2, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 20, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 21, 20, 1, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 21, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 21, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 21, 2, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 21, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 22, 27, 1, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 22, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 22, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 22, 2, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 22, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 23, 4, 2, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 23, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 23, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 23, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 24, 12, 2, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 24, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 24, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 24, 2, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 24, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 25, 19, 2, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 25, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 25, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 25, 2, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 25, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 26, 26, 2, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 26, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 26, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 26, 2, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 26, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 27, 2, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 27, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 27, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 27, 2, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 27, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 28, 9, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 28, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 28, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 28, 2, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 28, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 29, 16, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 29, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 29, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 29, 2, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 29, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 30, 22, 3, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 30, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 30, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 30, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 31, 30, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 31, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 31, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 31, 2, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 31, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 32, 7, 4, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 32, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 32, 1, 5, 2, 1, 0);
            set_round_draw((s32)rounds, 32, 2, 0, 2, 1, 0);
            set_round_draw((s32)rounds, 32, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 33, 14, 4, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 33, 0, -1, -1, -1, 0);
            return (s32)rounds;
        }
    }
    return 0;
}

// fn_007cf800 exact
u32 League::collect_division_clubs_por_prm()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *allocate_2;
    s8 added = 0;
    this->team_count = 18;
    allocate_2 = (char *)allocate(1062);
    s16 index = 0;
    this->table_entries = (LeagueTableEntry *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(por_prm_source, 424);
        return 0;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && division->id == PORTUGUESE_PREMIER_DIVISION) {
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
    this->prize_pool = get_prize_pool(0x186a0);
    this->prize_payout_mode = 1;
    pay_each_club(0xf4240, 0);
    return 1;
}

// fn_007cf930 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, u32));

u32 PorPrm::set_up_rules_3()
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
    s[0xc5] = 4;
    s[0xc6] = 1;
    s[0xc7] = 2;
    s[0xc8] = 3;
    s[0xbe] = 0;
    s[0xbf] = 0;
    s[0xc0] = 0;
    s[0xc1] = 3;
    ((League *)s)->higher_division_id = 0xffffffffu;
    ((League *)s)->lower_division_id = PORTUGUESE_SECOND_DIVISION;
    s[0x4a] = 3;
    s[0x52] = 2;
    s[0x49] = 7;
    ((League *)s)->fixture_list = (LeagueRound *)((V3c_0 *)object)->call(-1, (void *)&((League *)s)->round_count, (void *)&((League *)s)->competition_name_id, 0);
    return 1;
}

// fn_007cf9e0 exact
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(2, V8_2, void, ());
SLOT(23, V5c_3, void, ());

void League::start_new_season_por_prm()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *rounds;
    this->season_recorded = 0;
    if (((s32 *)competition_objects)[PORTUGUESE_SECOND_DIVISION_B] != 0) {
        move_reserve_teams();
    }
    ((Vb0_0 *)this)->call(1);
    if (((s32 *)competition_objects)[PORTUGUESE_SECOND_DIVISION_B] != 0) {
        swap_in_regional_clubs();
        share_clubs_between_divisions();
    } else {
        relegate_to_lower_leagues();
    }
    free_table(0);
    rounds = (char *)this->fixture_list;
    if (rounds != 0) {
        free_memory((s32)rounds);
        this->fixture_list = 0;
    }
    stats = this->stats;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(por_prm_source, 551);
        return;
    }
    if (collect_division_clubs_por_prm() == 0) {
        REPORT_ERROR(por_prm_source, 558);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(por_prm_source, 564);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(por_prm_source, 571);
        return;
    }
    ((V8_2 *)((s32 *)competition_objects)[PORTUGUESE_SECOND_DIVISION])->call();
    s32 other = ((s32 *)competition_objects)[PORTUGUESE_SECOND_DIVISION_B];
    if (other != 0) {
        ((V8_2 *)other)->call();
    }
    ((V5c_3 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_007cfbf0 exact
SLOT(41, Va4_0, void, ());

void League::link_divisions_por_prm(s32 date)
{
    ((Va4_0 *)((s32 *)competition_objects)[PORTUGUESE_PREMIER_DIVISION])->call();
    ((Va4_0 *)((s32 *)competition_objects)[PORTUGUESE_SECOND_DIVISION])->call();
    swap_promoted_clubs((League *)((s32 *)competition_objects)[PORTUGUESE_PREMIER_DIVISION], (League *)((s32 *)competition_objects)[PORTUGUESE_SECOND_DIVISION], 1, 1, -1, -1);
    s32 league = ((s32 *)competition_objects)[PORTUGUESE_SECOND_DIVISION_B];
    if (league != 0) {
        ((Va4_0 *)league)->call();
        ((Va4_0 *)*(s32 *)*(s32 *)(((s32 *)competition_objects)[PORTUGUESE_SECOND_DIVISION_B] + 12))->call();
        ((Va4_0 *)*(s32 *)(*(s32 *)(((s32 *)competition_objects)[PORTUGUESE_SECOND_DIVISION_B] + 12) + 4))->call();
        swap_promoted_clubs((League *)((s32 *)competition_objects)[PORTUGUESE_SECOND_DIVISION], (League *)((s32 *)competition_objects)[PORTUGUESE_SECOND_DIVISION_B], 1, 1, -1, -1);
        swap_promoted_clubs((League *)((s32 *)competition_objects)[PORTUGUESE_SECOND_DIVISION], (League *)*(s32 *)*(s32 *)(((s32 *)competition_objects)[PORTUGUESE_SECOND_DIVISION_B] + 12), 1, 1, -1, -1);
        swap_promoted_clubs((League *)((s32 *)competition_objects)[PORTUGUESE_SECOND_DIVISION], (League *)*(s32 *)(*(s32 *)(((s32 *)competition_objects)[PORTUGUESE_SECOND_DIVISION_B] + 12) + 4), 1, 1, -1, -1);
    }
}

// fn_007cfd30 plays
namespace here {
    void shuffle_top_clubs(s32, s32, s16);  // fn_004afbd0
}

void League::relegate_to_lower_leagues()
{
    s32 out_info;
    char unused[256];
    char unused_2[256];
    Club **entry;
    Competition *competition;
    Club *parent;
    Club *team;
    Competition *parent_division;
    Club *club;
    Nation *nation;
    Competition *division;
    s32 league = *(s32 *)((s32)competition_objects + PORTUGUESE_SECOND_DIVISION * 4);
    s32 count = 0;
    s8 down_count = 0;
    s32 clubs_list = allocate(club_count * 4);
    if (clubs_list == 0) {
        REPORT_ERROR(por_prm_source, 653);
        return;
    }
    club = clubs;
    for (s32 i = 0; i < club_count; i = i + 1, club = club + 1) {
        division = club->division;
        if (division != 0) {
            nation = club->nation;
            if (nation != 0) {
                s32 division_id = division->id;
                if ((division_id == PORTUGUESE_SECOND_DIVISION_B_NORTH || division_id == PORTUGUESE_SECOND_DIVISION_B_CENTRAL || division_id == PORTUGUESE_SECOND_DIVISION_B_SOUTH) && nation->id == PORTUGAL) {
                    ((s32 *)clubs_list)[(s16)count++] = (s32)club;
                }
            }
        }
    }
    for (s32 j = 0; j < *(s16 *)(league + 62); j++) {
        team = ((WcAsiaLeague *)league)->get_team_entry(j)->club;
        parent = get_linked_club(team, (Person *)&out_info, 1);
        if (parent != 0 && out_info == 0) {
            parent_division = parent->division;
            if (parent_division != 0 && parent_division->id == PORTUGUESE_SECOND_DIVISION && team->division->id != PORTUGUESE_PREMIER_DIVISION) {
                *(s8 *)((u32)((WcAsiaLeague *)league)->get_team_entry(j) + 55) = 3;
                ((Comp *)league)->send_promotion_news(this->competition, team, (u32)parent, 1);
            }
        }
        if (*(s8 *)((u32)((WcAsiaLeague *)league)->get_team_entry(j) + 55) == 3) {
            down_count++;
            competition = &competitions[PORTUGUESE_SECOND_DIVISION_B_NORTH];
            relegate_club(((WcAsiaLeague *)league)->get_team_entry(j)->club, competition, 1);
        }
    }
    if ((s16)count >= down_count) {
        here::shuffle_top_clubs(clubs_list, count, down_count);
        s32 left = down_count;
        if (left > 0) {
            entry = (Club **)clubs_list;
            do {
                move_club_to_division(*entry, &competitions[PORTUGUESE_SECOND_DIVISION], 1);
                entry++;
                left--;
            } while (left != 0);
        }
    }
    free_memory(clubs_list);
}

// fn_007cff70 plays
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

void League::swap_in_regional_clubs()
{
    char unused[512];
    Club **slot;
    s32 target;
    Club *club;
    Competition *division;
    Nation *nation;
    s32 league = *(s32 *)((s32)competition_objects + PORTUGUESE_SECOND_DIVISION_B * 4);
    s32 count = 0;
    s32 i = 0;
    s8 down_count = 0;
    s32 clubs_list = allocate(club_count * 4);
    if (clubs_list == 0) {
        REPORT_ERROR(por_prm_source, 750);
        return;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0) {
                nation = club->nation;
                if (nation != 0 && nation->id == PORTUGAL) {
                    s32 division_id = division->id;
                    if (division_id == PORTUGUESE_THIRD_DIVISION || division_id == A_LOWER_DIVISION) {
                        ((s32 *)clubs_list)[(s16)count++] = (s32)club;
                    }
                }
            }
            i = i + 1;
            club = club + 1;
        } while (i < club_count);
        if ((s16)count != 0) {
            s8 group = -1;
            do {
                if (group == -1) {
                    target = league;
                } else {
                    target = ((s32 *)*(s32 *)(league + 12))[group];
                }
                for (s32 j = 0; j < *(s16 *)(target + 62); j = j + 1) {
                    s32 entry = *(s32 *)(target + 177) + j * 59;
                    if (*(s8 *)(entry + 55) == 3) {
                        relegate_club((Club *)*(s32 *)entry, (Competition *)(PORTUGUESE_THIRD_DIVISION * 36 + PORTUGUESE_THIRD_DIVISION * 72 + (s32)competitions - PORTUGUESE_THIRD_DIVISION), 1);
                        down_count = down_count + 1;
                    }
                }
                group = group + 1;
            } while (group < 2);
            if (down_count > (s16)count) {
                REPORT_ERROR(por_prm_source, 800);
                return;
            }
            here::shuffle_top_clubs(clubs_list, count, down_count);
            s32 left = down_count;
            if (left > 0) {
                slot = (Club **)clubs_list;
                do {
                    move_club_to_division(*slot, &competitions[PORTUGUESE_SECOND_DIVISION_B], 1);
                    slot = slot + 1;
                    left = left - 1;
                } while (left != 0);
            }
            free_memory(clubs_list);
            return;
        }
    }
    free_memory(clubs_list);
    REPORT_ERROR(por_prm_source, 769);
}

// fn_007d0210 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void League::share_clubs_between_divisions()
{
    Club *sorted[60];
    Competition *third;
    Competition *second;
    Competition *first;
    Club *club;
    Competition *fourth;
    Competition *division;
    fourth = &competitions[PORTUGUESE_SECOND_DIVISION_B];
    third = &competitions[PORTUGUESE_SECOND_DIVISION_B_NORTH];
    s8 count = 0;
    count = 0;
    first = &competitions[PORTUGUESE_SECOND_DIVISION_B_SOUTH];
    second = &competitions[PORTUGUESE_SECOND_DIVISION_B_CENTRAL];
    club = clubs;
    for (s16 i = 0; i < club_count; i++) {
        if (count >= 60) {
            break;
        }
        division = club->division;
        if (division == first || division == third || division == second || division == fourth) {
            sorted[count++] = club;
        }
        club++;
    }
    here::sort_array((u32)sorted, count, 4, (u32)compare_clubs_by_latitude);
    s16 j = 0;
    for (j = 0; j < count; j++) {
        s32 slot = (s32)&sorted[j];
        if (j < 20) {
            *(s32 *)(*(s32 *)slot + 96) = (s32)first;
        } else if (j < 40) {
            *(s32 *)(*(s32 *)slot + 96) = (s32)second;
        } else {
            *(s32 *)(*(s32 *)slot + 96) = (s32)third;
        }
    }
}

// fn_007d0320 plays alone
#include "game.h"
#pragma pack(1)

void League::move_reserve_teams()
{
    struct Frame {
        s32 out_info;
        u8 unused[4];
        char file_name[256];
        char file_type[256];
        char file_type_2[256];
        char file_name_2[256];
    } frame;
    LeagueDivision *honour_division;
    char *stage_table;
    s16 first_index;
    s32 final_outcome_address;
    League *south_group;
    League **sub_leagues;
    LeagueDivision *north_group;
    s16 n;
    s32 south_outcome_address;
    char *south_table;
    s32 south_row_offset;
    s8 south_newly_marked;
    League *central_group;
    s16 m;
    s32 central_outcome_address;
    char *central_table;
    s32 central_row_offset;
    s8 central_newly_marked;
    s16 k;
    s32 north_outcome_address;
    s8 north_newly_marked;
    s16 j;
    s32 reprieve_outcome_address;
    s32 reprieve_table_address;
    s32 reprieve_row_offset;
    s8 reprieves_left;
    s8 forced_moves;
    s32 unmarked_outcome_address;
    s32 unmarked_table_address;
    s32 unmarked_row_offset;
    s8 honour_newly_marked;
    s16 i;
    s32 row_address;
    s32 reserve_division;
    Club *linked_club;
    s32 entry_status;
    s32 honour_row_offset;
    s32 reserve_division_2;
    s32 linked_group_id;
    Competition *linked_group;
    Competition *division;
    s16 top_index;
    s32 marked_group_id;
    Club *top_linked_club;
    s8 group_row_status;
    s32 top_group_id;
    Competition *top_group;
    s32 top_row_offset;
    Competition *top_linked_division;
    s8 status;
    stage_table = (char *)competition_objects;
    north_group = (LeagueDivision *)((s32 *)stage_table)[PORTUGUESE_SECOND_DIVISION_B];
    honour_division = (LeagueDivision *)((s32 *)stage_table)[PORTUGUESE_SECOND_DIVISION];
    sub_leagues = (League **)north_group->field_c;
    south_group = sub_leagues[1];
    central_group = *sub_leagues;
    reprieves_left = 0;
    forced_moves = 0;
    top_index = 0;
    if (this->team_count > 0) {
        south_newly_marked = 0;
        central_newly_marked = 0;
        north_newly_marked = 0;
        honour_newly_marked = 0;
        row_address = (s32)south_group;
        do {
            top_row_offset = top_index * 59;
            top_linked_club = get_linked_club(((LeagueTableEntry *)((s32)this->table_entries + top_row_offset))->club, (Person *)&frame.out_info, 1);
            if (top_linked_club != 0 && frame.out_info != 0) {
                top_linked_division = top_linked_club->division;
                if (top_linked_division != 0) {
                    if (top_linked_division->id == PORTUGUESE_SECOND_DIVISION) {
                        row_address = (s32)((League *)honour_division)->find_table_row(top_linked_club, 0);
                        if (row_address == 0) {
                            split_path(por_prm_source, (char *)row_address, (char *)row_address, frame.file_name_2, frame.file_type_2);
                            print_to_text(message_text, error_format, version_text(), frame.file_name_2, frame.file_type_2, 912);
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        } else {
                            status = *(s8 *)(row_address + 55);
                            if (((LeagueTableEntry *)((s32)this->table_entries + top_row_offset))->outcome_status == 3) {
                                if (status != 3) {
                                    if (status == 0) {
                                        honour_newly_marked++;
                                    }
                                    *(s8 *)(row_address + 55) = -5;
                                    ((Comp *)honour_division)->send_promotion_news(this->competition, top_linked_club, (s32)((LeagueTableEntry *)((s32)this->table_entries + top_row_offset))->club, 1);
                                    forced_moves++;
                                }
                                continue;
                            }
                            if (status != 3) {
                                if (status == 0) {
                                    honour_newly_marked++;
                                }
                                *(s8 *)(row_address + 55) = -2;
                            }
                            continue;
                        }
                    } else if (top_linked_division != 0) {
                        top_group = top_linked_club->reserve_division;
                        if (top_group != 0 && top_linked_division->id == PORTUGUESE_SECOND_DIVISION_B && ((LeagueTableEntry *)((s32)this->table_entries + top_row_offset))->outcome_status == 3) {
                            top_group_id = top_group->id;
                            if (top_group_id == PORTUGUESE_SECOND_DIVISION_B_NORTH) {
                                row_address = (s32)((League *)north_group)->find_table_row(top_linked_club, 0);
                            } else if (top_group_id == PORTUGUESE_SECOND_DIVISION_B_CENTRAL) {
                                row_address = (s32)central_group->find_table_row(top_linked_club, 0);
                            } else if (top_group_id == PORTUGUESE_SECOND_DIVISION_B_SOUTH) {
                                row_address = (s32)south_group->find_table_row(top_linked_club, 0);
                            }
                            if (row_address == 0) {
                                {
                                    {
                                        split_path(por_prm_source, (char *)row_address, (char *)row_address, frame.file_name, frame.file_type);
                                        print_to_text(message_text, error_format, version_text(), frame.file_name, frame.file_type, 969);
                                    }
                                }
                                show_message(error_title, message_text, 0);
                                left_button_down = 0;
                            } else {
                                group_row_status = *(s8 *)(row_address + 55);
                                if (group_row_status != 3) {
                                    if (group_row_status == 0) {
                                        marked_group_id = top_linked_club->reserve_division->id;
                                        if (marked_group_id == PORTUGUESE_SECOND_DIVISION_B_NORTH) {
                                            north_newly_marked++;
                                        } else {
                                            if (marked_group_id == PORTUGUESE_SECOND_DIVISION_B_CENTRAL) {
                                                central_newly_marked++;
                                            } else {
                                                if (marked_group_id == PORTUGUESE_SECOND_DIVISION_B_SOUTH) {
                                                    south_newly_marked++;
                                                }
                                            }
                                        }
                                    }
                                    *(s8 *)(row_address + 55) = -2;
                                }
                                continue;
                            }
                        } else {
                            continue;
                        }
                    } else {
                        continue;
                    }
                    left_button_down = 0;
                    continue;
                    *(s8 *)(row_address + 55) = -2;
                }
            }
        } while (++top_index < this->team_count);
        reprieves_left = forced_moves;
    } else {
        south_newly_marked = 0;
        central_newly_marked = 0;
        north_newly_marked = 0;
        honour_newly_marked = 0;
        row_address = (s32)south_group;
    }
    for (i = 0; i < honour_division->team_count; i++) {
        honour_row_offset = i * 59;
        linked_club = get_linked_club((Club *)*(s32 *)(honour_division->team_entries + honour_row_offset), (Person *)&frame.out_info, 1);
        if (linked_club != 0 && frame.out_info != 0) {
            division = linked_club->division;
            if (division != 0) {
                linked_group = linked_club->reserve_division;
                if (linked_group != 0 && division->id == PORTUGUESE_SECOND_DIVISION_B) {
                    linked_group_id = linked_group->id;
                    if (linked_group_id == PORTUGUESE_SECOND_DIVISION_B_NORTH) {
                        row_address = (s32)((League *)north_group)->find_table_row(linked_club, 0);
                    } else if (linked_group_id == PORTUGUESE_SECOND_DIVISION_B_CENTRAL) {
                        row_address = (s32)central_group->find_table_row(linked_club, 0);
                    } else if (linked_group_id == PORTUGUESE_SECOND_DIVISION_B_SOUTH) {
                        row_address = (s32)south_group->find_table_row(linked_club, 0);
                    }
                    if (row_address == 0) {
                        {
                            char file_type_3[256];
                            {
                                char file_name_3[256];
                                split_path(por_prm_source, (char *)row_address, (char *)row_address, file_name_3, file_type_3);
                                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 1015);
                            }
                        }
                        show_message(error_title, message_text, row_address);
                        left_button_down = row_address;
                    } else {
                        entry_status = row_address + 55;
                        if (*(s8 *)(honour_division->team_entries + honour_row_offset + 55) == 3) {
                            if (*(s8 *)entry_status != 3) {
                                if (*(s8 *)entry_status == 0) {
                                    reserve_division_2 = linked_club->reserve_division->id;
                                    if (reserve_division_2 == PORTUGUESE_SECOND_DIVISION_B_NORTH) {
                                        north_newly_marked++;
                                    } else if (reserve_division_2 == PORTUGUESE_SECOND_DIVISION_B_CENTRAL) {
                                        central_newly_marked++;
                                    } else if (reserve_division_2 == PORTUGUESE_SECOND_DIVISION_B_SOUTH) {
                                        south_newly_marked++;
                                    }
                                }
                                *(s8 *)(row_address + 55) = 3;
                                ((Comp *)north_group)->send_promotion_news(this->competition, linked_club, *(s32 *)(honour_division->team_entries + honour_row_offset), 1);
                            }
                        } else if (*(s8 *)entry_status != 3) {
                            if (*(s8 *)entry_status == 0) {
                                reserve_division = linked_club->reserve_division->id;
                                if (reserve_division == PORTUGUESE_SECOND_DIVISION_B_NORTH) {
                                    north_newly_marked++;
                                } else if (reserve_division == PORTUGUESE_SECOND_DIVISION_B_CENTRAL) {
                                    central_newly_marked++;
                                } else if (reserve_division == PORTUGUESE_SECOND_DIVISION_B_SOUTH) {
                                    south_newly_marked++;
                                }
                            }
                            *(s8 *)(row_address + 55) = -2;
                        }
                    }
                }
            }
        }
    }
    for (j = 0; j < honour_division->team_count; j++) {
        if (honour_newly_marked == 0) {
            if (reprieves_left == 0) {
                break;
            }
        } else {
            unmarked_row_offset = j * 59;
            unmarked_table_address = honour_division->team_entries;
            unmarked_outcome_address = unmarked_row_offset + unmarked_table_address + 55;
            if (*(s8 *)(unmarked_row_offset + unmarked_table_address + 55) == -1) {
                *(s8 *)unmarked_outcome_address = 0;
                honour_newly_marked--;
                continue;
            }
            if (reprieves_left == 0) {
                continue;
            }
        }
        reprieve_row_offset = j * 59;
        reprieve_table_address = honour_division->team_entries;
        reprieve_outcome_address = reprieve_row_offset + reprieve_table_address + 55;
        if (*(s8 *)(reprieve_row_offset + reprieve_table_address + 55) == 3) {
            *(s8 *)reprieve_outcome_address = -2;
            reprieves_left--;
        }
    }
    for (k = 0; k < north_group->team_count; k++) {
        if (north_newly_marked == 0) {
            break;
        }
        north_outcome_address = k * 59 + north_group->team_entries + 55;
        if (*(s8 *)north_outcome_address == -1) {
            *(s8 *)north_outcome_address = 0;
            north_newly_marked--;
        }
    }
    for (m = 0; m < central_group->team_count; m++) {
        if (central_newly_marked == 0) {
            break;
        }
        central_row_offset = m * 59;
        central_table = (char *)central_group->table_entries;
        central_outcome_address = central_row_offset + (s32)central_table + 55;
        if (((LeagueTableEntry *)(central_row_offset + (s32)central_table))->outcome_status == -1) {
            *(s8 *)central_outcome_address = 0;
            central_newly_marked--;
        }
    }
    for (n = 0; n < south_group->team_count; n++) {
        if (south_newly_marked == 0) {
            break;
        }
        south_row_offset = n * 59;
        south_table = (char *)south_group->table_entries;
        south_outcome_address = south_row_offset + (s32)south_table + 55;
        if (((LeagueTableEntry *)(south_row_offset + (s32)south_table))->outcome_status == -1) {
            *(s8 *)south_outcome_address = 0;
            south_newly_marked--;
        }
    }
    for (first_index = 0; first_index < honour_division->team_count; first_index++) {
        final_outcome_address = first_index * 59 + honour_division->team_entries + 55;
        if (*(s8 *)final_outcome_address == -5) {
            *(s8 *)final_outcome_address = 3;
        }
    }
}
