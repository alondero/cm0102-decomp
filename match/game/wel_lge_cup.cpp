// wel_lge_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00925e90 exact alone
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
extern "C" u8 wel_lge_cup_source[];  // g_00ad56f4
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s8 *, s8 *, s32);  // fn_005e8290
s8 *version_text();  // fn_0090d130
extern "C" u32 print_to_text(u32, u32, ...);  // fn_00944c9f
extern "C" u32 split_path(u32, u32, u32, void *, void *);  // fn_00944cff
extern "C" u32 allocate(u32);  // fn_00944e46
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
struct T {
    u32 sort_table(s32);  // fn_006827d0
    u32 make_fixture_list();  // fn_006835c0
    u32 load_stored_league(s8);  // fn_00687b10
    u32 add_listed_teams_wel_lge_cup();  // fn_00926700
    u32 set_cup_rules();  // fn_00926800
    u32 build_group_stage_wel_lge_cup(s32);  // fn_00926b00
    u32 collect_entrants_wel_lge_cup();  // fn_00927010
    void record_group_final_positions();  // fn_009274f0
};

struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct WelshLeagueCupObject : LeagueObject {  // fn_00925e90_00926100
    WelshLeagueCupObject(u16, u32);
    virtual ~WelshLeagueCupObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_wel_lge_cup();  // fn_009268a0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_entrant_clubs();  // fn_00927330
    virtual void save_entrant_clubs();  // fn_005e9fb0
    virtual void advance_stage();  // fn_00926a70
    virtual void return_zero();  // fn_0048ce70
    virtual void forward_to_target();  // fn_00926890
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_setup();  // fn_009261e0
    virtual void send_outcome_news();  // fn_00686670
    virtual void reward_club_for_fate();  // fn_009271e0
    virtual void format_club_fate_news();  // fn_009265e0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void record_group_final_positions();  // fn_009274f0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void update_club_placing();  // fn_00927760
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_cup_rules();  // fn_00926800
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

WelshLeagueCupObject::WelshLeagueCupObject(u16 a, u32 b)
    : LeagueObject()
{
    u32 *self = (u32 *)this;
    *(u16 *)((u8 *)self + 0x40) = a;
    *(u32 *)((u8 *)self + 4) = b;
    *((u8 *)self + 0x4a) = 3;
    *((u8 *)self + 0x49) = 5;
    *((u8 *)self + 0x50) = 0x28;
    *((u8 *)self + 0x51) = 12;
    if (((T *)(s32 *)self)->load_stored_league(1)) {
        return;
    }
    *(u16 *)((u8 *)self + 0xd9) = 8;
    *(s8 *)((u8 *)self + 0x44) = -1;
    *(u32 *)((u8 *)self + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)self + 0x2c) = 6;
    *(u32 *)((u8 *)self + 0xc) = allocate(0x18);
    ((T *)(u32)self)->collect_entrants_wel_lge_cup();
    u32 p = (u32)new CompetitionStatsObject((u32)self);
    *(u32 *)((u8 *)self + 8) = p;
    if (!p) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)wel_lge_cup_source, 0, 0, (void *)file_name, (void *)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x53);
            show_message((s8 *)error_title, (s8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    ((T *)(s32 *)self)->record_group_final_positions();
    if (!((T *)self)->set_cup_rules()) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)wel_lge_cup_source, 0, 0, (void *)file_name_1, (void *)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x5d);
            show_message((s8 *)error_title, (s8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    } else {
        if (!((T *)(u32)self)->add_listed_teams_wel_lge_cup()) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                split_path((u32)wel_lge_cup_source, 0, 0, (void *)file_name_3, (void *)file_type_4);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 0x64);
                show_message((s8 *)error_title, (s8 *)message_text, 0);
                *(u32 *)left_button_down = 0;
            }
            return;
        } else {
            if (!((T *)(s32 *)self)->make_fixture_list()) {
                {
                    u8 file_name_5[256];
                    u8 file_type_6[256];
                    split_path((u32)wel_lge_cup_source, 0, 0, (void *)file_name_5, (void *)file_type_6);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 0x6a);
                    show_message((s8 *)error_title, (s8 *)message_text, 0);
                    *(u32 *)left_button_down = 0;
                }
                return;
            } else {
                if (!((T *)(s32)self)->sort_table(0)) {
                    {
                        u8 file_name_7[256];
                        u8 file_type_8[256];
                        split_path((u32)wel_lge_cup_source, 0, 0, (void *)file_name_7, (void *)file_type_8);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 0x71);
                        show_message((s8 *)error_title, (s8 *)message_text, 0);
                        *(u32 *)left_button_down = 0;
                    }
                    return;
                } else {
                    for (s32 i = 0; i < 5; i++) {
                        ((T *)(s32 *)self)->build_group_stage_wel_lge_cup(i);
                    }
                }
            }
        }
    }
}

// fn_009260e0 exact
WelLgeCup *WelLgeCup::delete_wel_lge_cup(u32 flags)
{
    WelLgeCup *self = this;
    self->destroy_wel_lge_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00926100 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct WelLgeCupBase : LeagueBase {  // fn_00926100
    virtual ~WelLgeCupBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_wel_lge_cup();  // fn_009268a0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_entrant_clubs();  // fn_00927330
    virtual void save_entrant_clubs();  // fn_005e9fb0
    virtual void advance_stage();  // fn_00926a70
    virtual void return_zero();  // fn_0048ce70
    virtual void forward_to_target();  // fn_00926890
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_setup();  // fn_009261e0
    virtual void send_outcome_news();  // fn_00686670
    virtual void reward_club_for_fate();  // fn_009271e0
    virtual void format_club_fate_news();  // fn_009265e0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void record_group_final_positions();  // fn_009274f0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void update_club_placing();  // fn_00927760
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_cup_rules();  // fn_00926800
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

WelLgeCupBase::~WelLgeCupBase()
{
    void *self = (void *)this;
    ((League *)self)->free_table((NewsObject2 *)0);
    u32 pointer = *(u32 *)((u32)self + 0xbau);
    if (pointer != 0u) {
        free_memory(pointer);
        *(u32 *)((u32)self + 0xbau) = 0u;
    }
    pointer = *(u32 *)((u32)self + 0xeeu);
    if (pointer != 0u) {
        free_memory(pointer);
    }
    u32 count = *(u32 *)((u32)self + 0x30u);
    u32 index = 0u;
    if ((s32)count >= 0) {
        do {
            pointer = *(u32 *)((u32)self + 0x0cu);
            pointer = ((u32 *)pointer)[index];
            if (pointer != 0u) {
                ((V0_0 *)pointer)->call(1u);
            }
            count = *(u32 *)((u32)self + 0x30u);
            ++index;
        } while ((s32)index <= (s32)count);
    }
    pointer = *(u32 *)((u32)self + 0x0cu);
    if (pointer != 0u) {
        free_memory(pointer);
        *(u32 *)((u32)self + 0x0cu) = 0u;
    }
    pointer = *(u32 *)((u32)self + 8u);
    if (pointer != 0u) {
        ((T *)pointer)->destroy_competition_stats();
        delete_object((s32)pointer);
    }
}

// fn_009261e0 exact
Row65_135 *WelLgeCup::get_round_setup(s8 stage, s32 out_rounds, s32 out_name_id, s32 out_is_knockout)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage < 5) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 1;
        }
        *(s16 *)out_rounds = 6;
        *(s16 *)out_name_id = stage + 1001;
        Row65_135 *group_rounds = (Row65_135 *)allocate(390);
        if (group_rounds == 0) {
            REPORT_ERROR(wel_lge_cup_source, 192);
            return 0;
        }
        set_round_date((s32)group_rounds, 0, 23, 7, 0, 2, 2, this->year, 0);
        set_round_draw((s32)group_rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 1, 30, 7, 0, 2, 2, this->year, 0);
        set_round_draw((s32)group_rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 2, 6, 8, 0, 2, 2, this->year, 0);
        set_round_draw((s32)group_rounds, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 3, 13, 8, 0, 2, 2, this->year, 0);
        set_round_draw((s32)group_rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 4, 20, 8, 0, 2, 2, this->year, 0);
        set_round_draw((s32)group_rounds, 4, 0, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 5, 27, 8, 0, 2, 2, this->year, 0);
        set_round_draw((s32)group_rounds, 5, 0, -1, -1, -1, 0);
        return group_rounds;
    }
    if (stage == 5) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 0;
        }
        *(s16 *)out_rounds = 3;
        *(s16 *)out_name_id = 0;
        Row65_135 *knockout = (Row65_135 *)allocate(312);
        if (knockout == 0) {
            REPORT_ERROR(wel_lge_cup_source, 235);
            return 0;
        }
        set_round_day((s32)knockout, 0, 28, 8, 0, 3, this->year);
        set_round_dates_with_time((s32)knockout, 0, 11, 9, 0, 2, 2, this->year, 0);
        knockout->field_7 = 120;
        knockout->field_9 = 0;
        knockout->field_b = 0;
        knockout->field_d = 3;
        *(s8 *)((s32)knockout + 23) = 4;
        knockout->field_18 = 8;
        knockout->field_1a = 4;
        knockout->field_1c = 8;
        knockout->field_f = 0;
        knockout->field_1e = 0;
        knockout->field_20 = 0;
        knockout->field_21 = 1;
        knockout->field_22 = 0;
        *(s32 *)((s32)knockout + 92) = 0;
        *(s32 *)((s32)knockout + 96) = -1;
        *(s32 *)((s32)knockout + 100) = 0;
        set_round_day((s32)knockout, 1, 12, 9, 0, 3, this->year);
        set_round_dates_with_time((s32)knockout, 1, 25, 9, 0, 2, 2, this->year, 0);
        *(s16 *)((s32)knockout + 111) = 130;
        *(s16 *)((s32)knockout + 113) = 1;
        *(s16 *)((s32)knockout + 115) = 0;
        *(s16 *)((s32)knockout + 117) = 0;
        *(s8 *)((s32)knockout + 127) = 4;
        *(s16 *)((s32)knockout + 128) = 4;
        *(s16 *)((s32)knockout + 130) = 2;
        *(s16 *)((s32)knockout + 132) = 0;
        *(s16 *)((s32)knockout + 119) = 3;
        *(s16 *)((s32)knockout + 134) = 0;
        *(s8 *)((s32)knockout + 136) = 0;
        *(s8 *)((s32)knockout + 137) = 2;
        *(s8 *)((s32)knockout + 138) = 14;
        *(s32 *)((s32)knockout + 196) = 0;
        *(s32 *)((s32)knockout + 200) = -1;
        *(s32 *)((s32)knockout + 204) = 0;
        set_round_day((s32)knockout, 2, 9, 10, 0, 3, this->year);
        set_round_dates_with_time((s32)knockout, 2, 10, 0, 1, 2, 2, this->year, 0);
        *(s16 *)((s32)knockout + 215) = 150;
        *(s16 *)((s32)knockout + 217) = 2;
        *(s16 *)((s32)knockout + 219) = 0;
        *(s16 *)((s32)knockout + 221) = 3;
        *(s8 *)((s32)knockout + 231) = 6;
        *(s16 *)((s32)knockout + 232) = 2;
        *(s16 *)((s32)knockout + 234) = 1;
        *(s16 *)((s32)knockout + 236) = 0;
        *(s16 *)((s32)knockout + 223) = 0;
        *(s16 *)((s32)knockout + 238) = 0;
        *(s8 *)((s32)knockout + 240) = 0;
        *(s8 *)((s32)knockout + 241) = 1;
        *(s8 *)((s32)knockout + 242) = 0;
        *(s32 *)((s32)knockout + 300) = 0;
        *(s32 *)((s32)knockout + 304) = -1;
        *(s32 *)((s32)knockout + 308) = 0;
        return knockout;
    }
    return 0;
}

// fn_009265e0 exact
void WelLgeCup::format_club_fate_news(Club *club, char *fate, s8 stage_index, s32 stage_id, Fixture *match, s32 round, s32 value, s32 leg, s32 is_past, CompText *text_out)
{
    if (stage_index < 5) {
        if ((s8)(s32)fate == 6) {
            if (is_past != 0) {
                format_qualification_news((s32)club, stage_id, this->competition, 6, is_past, text_out);
                return;
            }
            format_text(text_buffer, outcome_news_format_8, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name);
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[(s32)club].short_name, 2005, (s32)&clubs[(s32)club]);
            return;
        }
        if ((s8)(s32)fate == -2) {
            format_qualification_news((s32)club, stage_id, this->competition, -2, is_past, text_out);
            return;
        }
    } else {
        if (stage_index == 5) {
            if (is_past != 0) {
                format_cup_result_news(club, match, leg, (s32)fate, round, text_out);
                return;
            }
            format_league_result_news(club, match, fate, text_out);
        }
    }
}

// fn_00926700 exact
u32 League::add_listed_teams_wel_lge_cup()
{
    char file_type[256];
    char file_name[256];
    char *allocate_2;
    this->team_count = 3;
    allocate_2 = (char *)allocate(177);
    this->table_entries = (LeagueTableEntry4 *)allocate_2;
    if (allocate_2 == 0) {
        split_path(wel_lge_cup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 386);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s8 index = 0;
    if (this->team_count > 0) {
        do {
            s32 entry_offset = index * 24;
            set_table_entry(index, (Club *)(s32)((EntrantTrio *)((s32)this->entry_list + entry_offset))->first_entrant, 0, 0);
            index++;
            *(s32 *)((s32)this->entry_list + entry_offset) = 0;
        } while (index < this->team_count);
    }
    send_group_draw_news();
    return 1;
}

// fn_00926800 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 WelLgeCup::set_cup_rules()
{
    void *self = (void *)this;
    u8 *base;
    void *vtable;
    u32 (__fastcall *slot)(void *, s32, void *, void *, s32);
    base = (u8 *)self;
    base[0xc4] = 4;
    base[0xc5] = 4;
    vtable = *(void **)self;
    base[0xc8] = 0;
    base[0xbf] = 0;
    base[0xc0] = 0;
    base[0xc1] = 0;
    ((League *)base)->times_played = 2;
    base[0xc7] = 2;
    ((League *)base)->higher_division_id = -1;
    ((League *)base)->lower_division_id = -1;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc6] = 1;
    base[0xbe] = 1;
    base[0x42] = 1;
    ((League *)base)->prize_pool = (char *)100000;
    slot = (u32 (__fastcall *)(void *, s32, void *, void *, s32))*(void **)((u8 *)vtable + 0x3c);
    LeagueFixtureDate *result = (LeagueFixtureDate *)((V3c_0 *)self)->call(-1, (void *)&((League *)base)->round_count, (void *)&((League *)base)->competition_name_id, 0);
    ((League *)base)->fixture_list = result;
    return 1;
}

// fn_00926890 exact alone
#include "match.h"

struct Target {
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
};
struct Link {
    u8 pad[20];
    Target *target;
};
struct T {
    u8 pad[12];
    Link *link;
    void forward_to_target();  // fn_00926890
};

void T::forward_to_target()
{
    link->target->v12();
}

// fn_009268a0 exact
struct V0_0 {  virtual void call(s32); };
SLOT(23, V5c_1, void, ());
SLOT(35, V8c_2, s32, ());

void League::start_new_season_wel_lge_cup()
{
    char unused[256];
    char unused_2[256];
    char *entry_list;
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
    entry_list = (char *)this->entry_list;
    if (entry_list != 0) {
        free_memory((s32)entry_list);
    }
    for (s32 i = 0; i <= (s32)this->current_stage; i++) {
        League *child_stage = (League *)((s32 *)this->child_stages)[i];
        if (child_stage != 0) {
            ((V0_0 *)child_stage)->call(1);
        }
    }
    this->year++;
    this->current_stage = (Club *)-1;
    collect_entrants_wel_lge_cup();
    ((V5c_1 *)this)->call();
    if (((V8c_2 *)this)->call() == 0) {
        REPORT_ERROR(wel_lge_cup_source, 500);
        return;
    }
    if (add_listed_teams_wel_lge_cup() == 0) {
        REPORT_ERROR(wel_lge_cup_source, 507);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(wel_lge_cup_source, 513);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(wel_lge_cup_source, 520);
        return;
    }
    for (s32 j = 0; j < 5; j++) {
        build_group_stage_wel_lge_cup(j);
    }
}

// fn_00926a70 exact
void WelLgeCup::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->field_30;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(wel_lge_cup_source, 546);
        return;
    }
    s32 next_stage = current_stage + 1;
    this->field_30 = next_stage;
    if (next_stage == 5) {
        build_knockout_stage();
    }
}

// fn_00926b00 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::build_group_stage_wel_lge_cup(s32 group)
{
    League *self = this;
    u8 frame[4];
    s32 group_flags;
    s32 stage_name_id;
    s32 round_count;
    s32 result;
    League *league;
    s32 *slot;
    s32 zero = 0;
    *(s8 *)&group_flags = 1;
    *(s8 *)((u8 *)&group_flags + 1) = 0;
    *(s8 *)((u8 *)&group_flags + 2) = 0;
    *(s8 *)((u8 *)&group_flags + 3) = 0;
    s32 fixtures = ((V3c_0 *)self)->call(group, (u32)&round_count, (u32)&stage_name_id, 0);
    s32 teams = allocate(12);
    if (teams == 0) {
        REPORT_ERROR(wel_lge_cup_source, 585);
        result = 0;
        return result;
    }
    slot = (s32 *)teams;
    s32 offset = group * 4 + 4;
    s32 left = 3;
    do {
        s32 next_offset = offset + 24;
        *slot = *(s32 *)(offset + (s32)self->entry_list);
        left--;
        *(s32 *)(next_offset + (s32)self->entry_list - 24) = 0;
        slot++;
        offset = next_offset;
    } while (left != 0);
    zero = 0;
    ((s32 *)self->child_stages)[group] = (s32)new LeagueStageObject((s32)self, 3, teams, 2, (s32)self->competition, fixtures, round_count, self->points_for_win, self->points_for_draw, self->fixture_priority, (s32)&self->sort_rules, (u32)&group_flags, self->year, group, stage_name_id, self->importance_rating, 1, 0, self->table_rule_flags, -1, 0, 2);
    free_memory(teams);
    free_memory(fixtures);
    league = (League *)((s32 *)self->child_stages)[group];
    if (league == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(wel_lge_cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 607);
            show_message(error_title, message_text, 0);
            left_button_down = zero;
        }
        result = 0;
        return result;
    }
    league->send_group_draw_news();
    self->current_stage = (Club *)group;
    result = 1;
    return result;
    return result;
}

// fn_00926d00 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, s32, s32, s32, s32, u8, u8, s32, s32, s32, u16, s8, s32, s32, u8, s32, u16, s16, s32, u8); };  // fn_0068b100
#pragma pack(push, 1)
struct R59 { u8 p[5]; s32 a; s32 b; u8 q[46]; };
#pragma pack(pop)
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
struct V0_1 {  virtual void call(s32); };

void WelLgeCup::build_knockout_stage()
{
    WelLgeCup *self = this;
    s32 knockout_fixtures;
    s32 stage_name_id;
    League *runners_table;
    Preferences *teams;
    s32 source;
    teams = (Preferences *)allocate(32);
    runners_table = 0;
    if (teams == 0) {
        REPORT_ERROR(wel_lge_cup_source, 638);
        return;
    }
    s32 i = 0;
    teams->id = *(s32 *)self->field_b1;
    do {
        teams->favourite_clubs[i++] = ((WcAsiaLeague *)((s32 *)self->stages)[i])->get_team_entry(0)->club;
    } while (i < 5);
    { u8 *at = (u8 *)&self->competition; runners_table = (League *)new LeagueStageObject((s32)self, 6, 0, 0, *(s32 *)at, 0, 0, self->field_c2, self->field_c3, 0, (s32)self + 197, (s32)self + 190, self->year, -2, 0, 0, 1, 0, 2, -1, 0, 2); }
    s32 group = -1;
    do {
        if (group == -1) {
            source = self->field_b1;
        } else {
            source = ((WcAsiaLeague *)((s32 *)self->stages)[group])->table;
        }
        s32 row = group + 1;
        memcpy((s32 *)&runners_table->table_entries[row], (s32 *)(source += 59), 59);
        ((R59 *)runners_table->table_entries)[group + 1].b = 0;
        ((R59 *)runners_table->table_entries)[group + 1].a = 0;
        group++;
    } while (group < 5);
    runners_table->sort_table(0);
    teams->disliked_clubs[2] = runners_table->table_entries->club;
    teams->favourite_staff[0] = (Person *)*(s32 *)((char *)runners_table->table_entries + 59);
    s32 fixtures = ((V3c_0 *)self)->call(5, (u32)&knockout_fixtures, (u32)&stage_name_id, 0);
    *(s32 *)(self->stages + 20) = (s32)new CupStageObject((s32)self, 8, (s32)teams, knockout_fixtures, (s32)self->competition, fixtures, self->year, 5, 1, stage_name_id, 20, 0, 0, 0, 0);
    free_memory((s32)teams);
    free_memory(fixtures);
    if (runners_table != 0) {
        ((V0_1 *)runners_table)->call(1);
    }
    if (*(s32 *)(self->stages + 20) == 0) {
        REPORT_ERROR(wel_lge_cup_source, 690);
        return;
    }
    ((Cup *)*(s32 *)(self->stages + 20))->draw_round(0);
}

// fn_00927010 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 League::collect_entrants_wel_lge_cup()
{
    Club *club;
    Competition *division;
    char *memory;
    s32 count = 0;
    this->entrant_count = (char *)18;
    memory = (char *)allocate_zeroed(4, 18);
    this->entry_list = (EntrantTrio *)memory;
    if (memory == 0) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(wel_lge_cup_source, 717);
                return 0;
            }
        }
    }
    club = clubs;
    s16 i = 0;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && division->id == WELSH_PREMIER_DIVISION) {
                count++;
                ((s32 *)this->entry_list)[count - 1] = (s32)club;
            }
            i++;
            club++;
        } while (i < club_count);
    }
    here::sort_array((s32)this->entry_list, count, 4, (u32)compare_club_reputation_nulls_last);
    shuffle_pointers((char *)this->entry_list, 3);
    shuffle_pointers((char *)(this->entry_list + 1), 3);
    shuffle_pointers((char *)(this->entry_list + 2), 3);
    shuffle_pointers((char *)(this->entry_list + 3), 3);
    shuffle_pointers((char *)(this->entry_list + 4), 3);
    shuffle_pointers((char *)(this->entry_list + 5), 3);
    if (count < (s32)this->entrant_count) {
        {
            char unused_3[256];
            {
                char unused_4[256];
                REPORT_ERROR(wel_lge_cup_source, 743);
                return 1;
            }
        }
    }
    return 1;
}

// fn_009271e0 exact
namespace here {
    s32 interpolate_percentage(s8, s8, s16, s16);  // fn_004bf850
}

s32 WelLgeCup::reward_club_for_fate(Club *club, s8 fate, s8 stage_index, s32 value, Fixture *match, Row1573_418 *extra)
{
    if (stage_index < 5) {
        if (fate == 6) {
            staff_records->add_club_achievement(club, this->competition, 0, 120, 40);
            return 0;
        }
        if (fate == -2) {
            staff_records->record_yearly_award(club, this->competition, 1052, 40);
            return 0;
        }
    } else {
        if (stage_index == 5) {
            if (fate == -1) {
                staff_records->record_monthly_award(club, this->competition, match->stage_name_id, match->round_name_id, here::interpolate_percentage(50, 100, match->round_index, 5));
                return 0;
            }
            if (fate == 0) {
                staff_records->add_club_achievement(club, this->competition, match->stage_name_id, ((Cup *)*(s32 *)(this->stages + 20))->round_table[match->round_index + 1].round_name_id, (s8)here::interpolate_percentage(50, 100, match->round_index, 5));
                return 0;
            }
            if (fate == 1) {
                staff_records->record_cup_win(club, (MatchFixture *)match, extra);
                return 0;
            }
            if (fate == 2) {
                staff_records->record_cup_runner_up(club, (MatchFixture *)match, extra);
            }
        }
    }
    return 0;
}

// fn_00927330 exact
s32 WelLgeCup::load_entrant_clubs(char *file)
{
    char unused[256];
    char unused_2[256];
    char *allocate_2;
    if (read_file((s32)&this->entrant_count, 4, 1, file) != 1) {
        REPORT_ERROR(wel_lge_cup_source, 840);
        return 0;
    }
    allocate_2 = (char *)allocate(this->entrant_count * 4);
    this->entrant_clubs = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(wel_lge_cup_source, 848);
        return 0;
    }
    s32 file_2 = read_file((s32)allocate_2, 4, this->entrant_count, file);
    if (file_2 != this->entrant_count) {
        REPORT_ERROR(wel_lge_cup_source, 856);
        return 0;
    }
    for (s32 i = 0; i < this->entrant_count; i++) {
        if (((s32 *)this->entrant_clubs)[i] != -1) {
            ((s32 *)this->entrant_clubs)[i] = (s32)&clubs[((s32 *)this->entrant_clubs)[i]];
        } else {
            ((s32 *)this->entrant_clubs)[i] = 0;
        }
    }
    return 1;
}

// fn_009274f0 plays
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void WelLgeCup::record_group_final_positions()
{
    struct Frame {
        u8 unused[4];
        s32 round_count;
        u8 unused_2[6];
        s16 part_e;
        u8 unused_3[512];
    } frame;
    s16 *pointer;
    s8 position = 1;
    u8 next_position = 1;
    s16 count = 0;
    s16 count_2 = 0;
    if (this->statistics == 0) {
        REPORT_ERROR(wel_lge_cup_source, 949);
        return;
    }
    s32 teams = allocate(this->entrant_count * 4);
    if (teams == 0) {
        REPORT_ERROR(wel_lge_cup_source, 957);
        return;
    }
    s16 count_3 = 0;
    if (this->entrant_count > 0) {
        s32 team_index = 0;
        do {
            count_3++;
            ((s32 *)teams)[team_index] = ((s32 *)this->entrant_clubs)[team_index];
            team_index = count_3;
        } while (team_index < this->entrant_count);
    }
    here::sort_array(teams, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    s32 rounds = ((V3c_0 *)this)->call(5, (u32)&frame.round_count, (u32)&frame.part_e, 0);
    s16 last_index = frame.round_count - 1;
    if (last_index >= 0) {
        s32 last_round = last_index;
        pointer = (s16 *)(rounds + last_round * 104 + 26);
        s32 count_4 = last_round + 1;
        do {
            s32 last_round_2 = last_round;
            if (last_round == *(s16 *)&frame.round_count - 1) {
                s16 count_5 = 0;
                last_round_2 = last_round;
                if (*pointer > 0) {
                    do {
                        this->statistics->add_club_result((Club *)((s32 *)teams)[count++], position);
                        next_position++;
                        count_5++;
                    } while (count_5 < *pointer);
                    last_round_2 = last_round;
                    position = next_position;
                } else {
                    position = next_position;
                }
            } else {
                position = next_position;
            }
            s16 count_6 = 0;
            if (*pointer > 0) {
                next_position = position;
                do {
                    this->statistics->add_club_result((Club *)((s32 *)teams)[count++], position);
                    next_position++;
                    count_6++;
                } while (count_6 < *pointer);
                last_round_2 = last_round;
            } else {
                next_position = position;
            }
            last_round = last_round_2 - 1;
            pointer -= 52;
            count_4--;
        } while (count_4 != 0);
        count_2 = count;
    }
    s32 count_8 = count_2;
    if (count_8 < this->entrant_count) {
        u8 count_7 = next_position;
        do {
            this->statistics->add_club_result((Club *)((s32 *)teams)[count_8], next_position);
            count_7++;
            if (count_7 == next_position + 6) {
                next_position = count_7;
            }
            count_2++;
            count_8 = count_2;
        } while (count_8 < this->entrant_count);
    }
    free_memory(rounds);
    free_memory(teams);
}
