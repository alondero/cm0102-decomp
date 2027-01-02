// ire_lge_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00636dd0 exact alone
#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    void *prev;
    u32 handler;
    u32 state;
};
struct A2 {
    u32 allocation;
    u32 *receiver;
    u8 low[256];
    u8 high[256];
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 ire_lge_cup_source[];  // g_009e9f4c
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s8 *, s8 *, s32);  // fn_005e8290
s8 *version_text();  // fn_0090d130
extern "C" u32 print_to_text(u32, u32, ...);  // fn_00944c9f
extern "C" u32 split_path(u32, u32, u32, void *, void *);  // fn_00944cff
extern "C" u32 allocate(u32);  // fn_00944e46
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
struct T {
    u32 add_listed_teams_ire_lge_cup();  // fn_006375c0
    u32 set_up_rules();  // fn_006376c0
    u32 create_group(s32);  // fn_006379c0
    u32 collect_cup_entrants();  // fn_00637dd0
    void rank_entrants();  // fn_00638420
    u32 sort_table(s32);  // fn_006827d0
    u32 make_fixture_list();  // fn_006835c0
    u32 load_stored_league(s8);  // fn_00687b10
};

struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct IrishLeagueCupObject : LeagueObject {  // fn_00636dd0_00637040
    IrishLeagueCupObject(u16, s32);
    virtual ~IrishLeagueCupObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_ire_lge_cup();  // fn_00637760
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_00638260
    virtual void save_entrant_clubs();  // fn_005e9fb0
    virtual void advance_stage();  // fn_00637930
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00637750
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00637120
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00638110
    virtual void write_outcome_news();  // fn_006374a0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_00638420
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_00638690
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_006376c0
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

IrishLeagueCupObject::IrishLeagueCupObject(u16 year, s32 competition)
    : LeagueObject()
{
    u32 *pointer = (u32 *)this;
    *(u16 *)((u8 *)pointer + 0x40) = year;
    *(u32 *)((u8 *)pointer + 4) = (u32)competition;
    *((u8 *)pointer + 0x4a) = 3;
    *((u8 *)pointer + 0x49) = 5;
    *((u8 *)pointer + 0x50) = 0x10;
    *((u8 *)pointer + 0x51) = 0x0c;
    if (((T *)(s32 *)pointer)->load_stored_league(1)) {
        return;
    }
    *(u16 *)((u8 *)pointer + 0xd9) = 0x28;
    *(s8 *)((u8 *)pointer + 0x44) = -1;
    *(u32 *)((u8 *)pointer + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)pointer + 0x2c) = 8;
    s32 n = allocate(0x20);
    *(u32 *)((u8 *)pointer + 0xc) = n;
    ((T *)(u32)pointer)->collect_cup_entrants();
    n = (u32)new CompetitionStatsObject((u32)pointer);
    *(u32 *)((u8 *)pointer + 8) = n;
    if (!n) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)ire_lge_cup_source, 0, 0, (void *)file_name, (void *)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x4f);
            show_message((s8 *)error_title, (s8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    ((T *)(s32 *)pointer)->rank_entrants();
    if (!((T *)pointer)->set_up_rules()) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)ire_lge_cup_source, 0, 0, (void *)file_name_1, (void *)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x59);
            show_message((s8 *)error_title, (s8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    } else {
        if (!((T *)(u32)pointer)->add_listed_teams_ire_lge_cup()) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                split_path((u32)ire_lge_cup_source, 0, 0, (void *)file_name_3, (void *)file_type_4);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 0x60);
                show_message((s8 *)error_title, (s8 *)message_text, 0);
                *(u32 *)left_button_down = 0;
            }
            return;
        } else {
            if (!((T *)(s32 *)pointer)->make_fixture_list()) {
                {
                    u8 file_name_5[256];
                    u8 file_type_6[256];
                    split_path((u32)ire_lge_cup_source, 0, 0, (void *)file_name_5, (void *)file_type_6);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 0x66);
                    show_message((s8 *)error_title, (s8 *)message_text, 0);
                    *(u32 *)left_button_down = 0;
                }
                return;
            } else {
                if (!((T *)(s32)pointer)->sort_table(0)) {
                    {
                        u8 file_name_7[256];
                        u8 file_type_8[256];
                        split_path((u32)ire_lge_cup_source, 0, 0, (void *)file_name_7, (void *)file_type_8);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 0x6d);
                        show_message((s8 *)error_title, (s8 *)message_text, 0);
                        *(u32 *)left_button_down = 0;
                    }
                    return;
                } else {
                    for (n = 0; n < 7; ++n) {
                        ((T *)(s32 *)pointer)->create_group(n);
                    }
                }
            }
        }
    }
}

// fn_00637020 exact
IreLgeCup *IreLgeCup::delete_this(u32 flags)
{
    IreLgeCup *self = this;
    self->destroy_group_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00637040 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct GroupCupBase : LeagueBase {  // fn_00637040
    virtual ~GroupCupBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_ire_lge_cup();  // fn_00637760
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_00638260
    virtual void save_entrant_clubs();  // fn_005e9fb0
    virtual void advance_stage();  // fn_00637930
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00637750
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00637120
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00638110
    virtual void write_outcome_news();  // fn_006374a0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_00638420
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_00638690
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_006376c0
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

GroupCupBase::~GroupCupBase()
{
    void *self = (void *)this;
    void(__fastcall *f)(u32, u32);
    ((League *)self)->free_table((NewsObject2 *)0);
    u32 value = *(u32 *)((u32)self + 0xbau);
    if (value) {
        free_memory(value);
        *(u32 *)((u32)self + 0xbau) = 0u;
    }
    value = *(u32 *)((u32)self + 0xeeu);
    if (value) {
        free_memory(value);
    }
    value = *(u32 *)((u32)self + 0x30u);
    u32 index = 0u;
    if ((s32)value >= 0) {
        do {
            u32 element = ((u32 *)*(u32 *)((u32)self + 0x0cu))[index];
            if (element) {
                f = (void (__fastcall *)(u32, u32))*(u32 *)*(u32 *)element;
                ((V0_0 *)element)->call(1u);
            }
            value = *(u32 *)((u32)self + 0x30u);
            ++index;
        } while ((s32)index <= (s32)value);
    }
    value = *(u32 *)((u32)self + 0x0cu);
    if (value) {
        free_memory(value);
        *(u32 *)((u32)self + 0x0cu) = 0u;
    }
    value = *(u32 *)((u32)self + 8u);
    if (value) {
        ((T *)value)->destroy_competition_stats();
        delete_object((s32)value);
    }
}

// fn_00637120 exact
Row65_134 *IreLgeCup::get_round_schedule(s8 stage, s32 count_out, s32 extra_out, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage < 7) {
        value = 0;
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)count_out = 3;
        *(s16 *)extra_out = stage + 1001;
        Row65_134 *rounds = (Row65_134 *)allocate(195);
        if (rounds == 0) {
            REPORT_ERROR(ire_lge_cup_source, 188);
            return 0;
        }
        set_round_date((s32)rounds, 0, 20, 8, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 24, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 27, 8, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
        return rounds;
    }
    if (stage == 7) {
        value = 0;
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)count_out = 3;
        *(s16 *)extra_out = 0;
        Row65_134 *allocate_2 = (Row65_134 *)allocate(312);
        if (allocate_2 == 0) {
            REPORT_ERROR(ire_lge_cup_source, 219);
            return 0;
        }
        set_round_day((s32)allocate_2, 0, 28, 8, 0, 3, this->year);
        set_round_dates_with_time((s32)allocate_2, 0, 8, 10, 0, 2, 2, this->year, 0);
        allocate_2->field_7 = 120;
        allocate_2->field_9 = 0;
        allocate_2->field_b = 0;
        allocate_2->field_d = 3;
        *(s8 *)((s32)allocate_2 + 23) = 6;
        allocate_2->field_18 = 8;
        allocate_2->field_1a = 4;
        allocate_2->field_1c = 8;
        allocate_2->field_f = 0;
        allocate_2->field_1e = 0;
        allocate_2->field_20 = 0;
        allocate_2->field_21 = 1;
        allocate_2->field_22 = 0;
        *(s32 *)((s32)allocate_2 + 92) = 0;
        *(s32 *)((s32)allocate_2 + 96) = -1;
        *(s32 *)((s32)allocate_2 + 100) = 0;
        set_round_day((s32)allocate_2, 1, 9, 10, 0, 3, this->year);
        set_round_dates_with_time((s32)allocate_2, 1, 29, 10, 0, 2, 2, this->year, 0);
        *(s16 *)((s32)allocate_2 + 111) = 130;
        *(s16 *)((s32)allocate_2 + 113) = 1;
        *(s16 *)((s32)allocate_2 + 115) = 0;
        *(s16 *)((s32)allocate_2 + 117) = 3;
        *(s8 *)((s32)allocate_2 + 127) = 6;
        *(s16 *)((s32)allocate_2 + 128) = 4;
        *(s16 *)((s32)allocate_2 + 130) = 2;
        *(s16 *)((s32)allocate_2 + 132) = 0;
        *(s16 *)((s32)allocate_2 + 119) = 0;
        *(s16 *)((s32)allocate_2 + 134) = 0;
        *(s8 *)((s32)allocate_2 + 136) = 0;
        *(s8 *)((s32)allocate_2 + 137) = 1;
        *(s8 *)((s32)allocate_2 + 138) = 0;
        *(s32 *)((s32)allocate_2 + 196) = 0;
        *(s32 *)((s32)allocate_2 + 200) = -1;
        *(s32 *)((s32)allocate_2 + 204) = 0;
        set_round_day((s32)allocate_2, 2, 30, 10, 0, 3, this->year);
        set_round_dates_with_time((s32)allocate_2, 2, 24, 0, 1, 2, 2, this->year, 0);
        *(s16 *)((s32)allocate_2 + 217) = 2;
        *(s16 *)((s32)allocate_2 + 232) = 2;
        *(s16 *)((s32)allocate_2 + 215) = 150;
        *(s16 *)((s32)allocate_2 + 219) = 0;
        *(s16 *)((s32)allocate_2 + 221) = 0;
        *(s8 *)((s32)allocate_2 + 231) = 6;
        *(s16 *)((s32)allocate_2 + 234) = 1;
        *(s16 *)((s32)allocate_2 + 236) = 0;
        *(s16 *)((s32)allocate_2 + 223) = 7;
        *(s16 *)((s32)allocate_2 + 238) = 0;
        *(s8 *)((s32)allocate_2 + 240) = 0;
        *(s8 *)((s32)allocate_2 + 241) = 2;
        *(s8 *)((s32)allocate_2 + 242) = 21;
        *(s32 *)((s32)allocate_2 + 300) = 0;
        *(s32 *)((s32)allocate_2 + 304) = -1;
        *(s32 *)((s32)allocate_2 + 308) = 0;
        return allocate_2;
    }
    return 0;
}

// fn_006374a0 exact
void IreLgeCup::write_outcome_news(Club *club, char *fate, s8 stage_index, s32 stage_id, Fixture *match, s32 round, s32 value, s32 leg, s32 is_past, CompText *text_out)
{
    if (stage_index < 7) {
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
        if (stage_index == 7) {
            if (is_past != 0) {
                format_cup_result_news(club, match, leg, (s32)fate, round, text_out);
                return;
            }
            format_league_result_news(club, match, fate, text_out);
        }
    }
}

// fn_006375c0 exact
u32 League::add_listed_teams_ire_lge_cup()
{
    char file_type[256];
    char file_name[256];
    char *allocate_2;
    this->team_count = 3;
    allocate_2 = (char *)allocate(177);
    this->table_entries = (LeagueTableEntry4 *)allocate_2;
    if (allocate_2 == 0) {
        split_path(ire_lge_cup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 370);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s8 index = 0;
    if (this->team_count > 0) {
        do {
            s32 entry_offset = index * 4;
            set_table_entry(index, (Club *)*(s32 *)((s32)this->entry_list + entry_offset), 0, 0);
            index++;
            *(s32 *)((s32)this->entry_list + entry_offset) = 0;
        } while (index < this->team_count);
    }
    send_group_draw_news();
    return 1;
}

// fn_006376c0 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 IreLgeCup::set_up_rules()
{
    void *self = (void *)this;
    u8 *base;
    void *vtable;
    u32 (__fastcall *slot)(void *, s32, void *, void *, s32);
    base = (u8 *)self;
    base[0xc4] = 4;
    base[0xc7] = 4;
    vtable = *(void **)self;
    base[0xc8] = 0;
    base[0xbf] = 0;
    base[0xc0] = 0;
    base[0xc1] = 0;
    ((League *)base)->higher_division_id = -1;
    ((League *)base)->lower_division_id = -1;
    ((League *)base)->times_played = 1;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc5] = 1;
    base[0xc6] = 2;
    base[0xbe] = 1;
    base[0x42] = 1;
    ((League *)base)->prize_pool = (char *)100000;
    slot = *(u32 (__fastcall **)(void *, s32, void *, void *, s32))((u8 *)vtable + 0x3c);
    LeagueFixtureDate *result = (LeagueFixtureDate *)((V3c_0 *)self)->call(-1, (void *)&((League *)base)->round_count, (void *)&((League *)base)->competition_name_id, 0);
    ((League *)base)->fixture_list = result;
    return 1;
}

// fn_00637750 exact alone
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
    u8 pad[28];
    Target *target;
};
struct T {
    u8 pad[12];
    Link *link;
    void finish_season();  // fn_00637750
};

void T::finish_season()  // fn_00637750
{
    link->target->v12();
}

// fn_00637760 exact
struct V0_0 {  virtual void call(s32); };
SLOT(23, V5c_1, void, ());
SLOT(35, V8c_2, s32, ());

void League::start_new_season_ire_lge_cup()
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
    collect_cup_entrants();
    ((V5c_1 *)this)->call();
    if (((V8c_2 *)this)->call() == 0) {
        REPORT_ERROR(ire_lge_cup_source, 484);
        return;
    }
    if (add_listed_teams_ire_lge_cup() == 0) {
        REPORT_ERROR(ire_lge_cup_source, 491);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(ire_lge_cup_source, 497);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(ire_lge_cup_source, 504);
        return;
    }
    for (s32 j = 0; j < 7; j++) {
        create_group((CompStats *)j);
    }
}

// fn_00637930 exact
void IreLgeCup::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(ire_lge_cup_source, 530);
        return;
    }
    s32 next_stage = current_stage + 1;
    this->current_stage = next_stage;
    if (next_stage == 7) {
        create_knockout_stage();
    }
}

// fn_006379c0 plays
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, s32, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, s32, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}
#pragma pack(1)

u32 League::create_group(CompStats *group)
{
    struct Frame {
        u8 unused_0[4];
        s8 part_4;
        u8 unused_5[11];
        s32 part_10;
        s32 part_14;
        u8 unused_18[1040];
    } locals;
    u8 frame[4];
    s32 result;
    League *child_stage;
    s32 *count;
    s32 taken = 0;
    s32 group_size = 3;
    locals.part_4 = 1;
    *(s8 *)((u8 *)&locals.part_4 + 1) = 0;
    *(s8 *)((u8 *)&locals.part_4 + 2) = 0;
    *(s8 *)((u8 *)&locals.part_4 + 3) = 0;
    s32 round_dates = ((V3c_0 *)this)->call((s32)group, (u32)&locals.part_10, (u32)&locals.part_14, 0);
    if ((s32)group >= 5) {
        group_size = 4;
    }
    s32 group_clubs = allocate((s16)group_size * 4);
    if (group_clubs == 0) {
        REPORT_ERROR(ire_lge_cup_source, 576);
        result = 0;
        return result;
    }
    s32 index = 0;
    count = (s32 *)group_clubs;
    if ((s16)group_size > 0) {
        do {
            if (index >= (s32)this->entrant_count) {
                break;
            }
            Club *entry_list = (Club *)((s32 *)this->entry_list)[index];
            if (entry_list != 0) {
                *count = (s32)entry_list;
                taken++;
                count++;
                ((s32 *)this->entry_list)[index] = 0;
            }
            index++;
        } while (taken < (s16)group_size);
    }
    League *group_league = (League *)new LeagueStageObject((s32)this, group_size, group_clubs, 1, (s32)this->competition, round_dates, locals.part_10, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (u32)&locals.part_4, this->year, (s32)group, locals.part_14, this->importance_rating, 1, 0, this->table_rule_flags, -1, 0, 2);
    ((s32 *)this->child_stages)[(s32)group] = (s32)group_league;
    free_memory(group_clubs);
    free_memory(round_dates);
    child_stage = (League *)((s32 *)this->child_stages)[(s32)group];
    if (child_stage == 0) {
        REPORT_ERROR(ire_lge_cup_source, 601);
        result = 0;
        return result;
    }
    child_stage->send_group_draw_news();
    this->current_stage = (Club *)group;
    result = 1;
    return result;
    return result;
}

// fn_00637c00 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void IreLgeCup::create_knockout_stage()
{
    IreLgeCup *self = this;
    u8 frame__4[4];
    u8 frame__0[4];
    Cup *knockout;
    s32 *qualifiers;
    qualifiers = (s32 *)allocate(32);
    s32 group = 0;
    if (qualifiers == 0) {
        REPORT_ERROR(ire_lge_cup_source, 632);
    } else {
        *qualifiers = *(s32 *)self->table;
        do {
            qualifiers[group++ + 1] = (s32)((WcAsiaLeague *)((s32 *)self->stages)[group])->get_team_entry(0)->club;
        } while (group < 7);
        s32 round_dates = ((V3c_0 *)self)->call(7, (u32)&frame__0, (u32)&frame__4, 0);
        *(s32 *)(self->stages + 28) = (s32)new CupStageObject((s32)self, 8, (s32)qualifiers, *(s32 *)&frame__0, (s32)self->competition, round_dates, self->year, 7, 1, *(s32 *)&frame__4, 20, 0, 0, 0, 0);
        free_memory((s32)qualifiers);
        free_memory(round_dates);
        knockout = (Cup *)*(s32 *)(self->stages + 28);
        if (knockout == 0) {
            REPORT_ERROR(ire_lge_cup_source, 656);
        } else {
            knockout->draw_round(0);
        }
    }
}

// fn_00637dd0 plays alone
#include "game.h"
#pragma pack(1)
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

u32 League::collect_cup_entrants()
{
    struct Frame {
        u8 unused[512];
        s32 values[100];
    } frame;
    s32 index_1;
    s32 entry_index;
    s16 count;
    Club *clubs_2;
    char *entry_list;
    s32 club_count_2;
    s32 entrant_count;
    Club **club;
    s32 entrant_count_2;
    s32 placed;
    s32 entrant_count_3;
    s16 entry_total;
    s32 entry_total_2;
    s32 slot_index;
    s16 count_2;
    s32 listed_club;
    s16 count_3;
    s8 region_first_slot;
    char *entry_list_2;
    s8 region_end_slot;
    s32 league_id;
    s16 index;
    Club *club_2;
    s16 count_4;
    s8 first_slot;
    char *entry_list_3;
    s8 end_slot;
    s32 group_id;
    Competition *reserve_division;
    Nation *nation;
    char *result;
    slot_index = 0;
    entry_total = 0;
    placed = 0;
    this->entrant_count = (char *)26;
    result = (char *)allocate_zeroed(4, 26);
    this->entry_list = (EntrantTrio *)result;
    if (result == 0) {
        REPORT_ERROR(ire_lge_cup_source, 687);
        return 0;
    }
    club_2 = clubs;
    entry_total_2 = 0;
    for (index = 0; index < club_count; entry_total = entry_total_2, club_2++, index++) {
        nation = club_2->nation;
        if (nation != 0 && nation->id == REPUBLIC_OF_IRELAND) {
            reserve_division = club_2->reserve_division;
            if (reserve_division != 0) {
                group_id = reserve_division->id;
                if (group_id != 0) {
                    if (group_id == IRISH_GROUP_A) {
                        first_slot = 0;
                        end_slot = 6;
                    } else if (group_id == IRISH_GROUP_B) {
                        first_slot = 6;
                        end_slot = 12;
                    } else if (group_id == IRISH_GROUP_C) {
                        first_slot = 12;
                        end_slot = 18;
                    } else if (group_id == IRISH_GROUP_D) {
                        first_slot = 18;
                        end_slot = 22;
                    } else if (group_id == IRISH_GROUP_E) {
                        first_slot = 22;
                        end_slot = 26;
                    } else {
                        continue;
                    }
                    count_4 = first_slot;
                    if (count_4 < end_slot) {
                        entry_list_3 = (char *)this->entry_list;
                        do {
                            if (((s32 *)entry_list_3)[count_4] == 0) {
                                placed++;
                                ((s32 *)entry_list_3)[count_4] = (s32)club_2;
                                break;
                            }
                            count_4++;
                        } while (count_4 < end_slot);
                        slot_index = entry_total_2;
                    }
                    continue;
                }
            }
            if (club_2->division != 0 && (s16)slot_index < 100) {
                entry_total_2 = slot_index + 1;
                frame.values[(s16)slot_index] = (s32)club_2;
                slot_index = entry_total_2;
            }
        }
    }
    here::shuffle_top_clubs((u32)frame.values, slot_index, 20);
    count_2 = 0;
    entrant_count_3 = placed;
    if (entry_total > 0) {
        do {
            if (entrant_count_3 >= (s32)this->entrant_count) {
                break;
            }
            listed_club = frame.values[count_2];
            league_id = *(s32 *)*(s32 *)(listed_club + 87);
            if (league_id == IRISH_LEINSTER_SENIOR_LEAGUE) {
                region_first_slot = 0;
                region_end_slot = 6;
            } else if (league_id == IRISH_CONNACHT_SENIOR_LEAGUE) {
                region_first_slot = 12;
                region_end_slot = 18;
            } else if (league_id == IRISH_MUNSTER_SENIOR_LEAGUE) {
                region_first_slot = 18;
                region_end_slot = 22;
            } else if (league_id == IRISH_ULSTER_SENIOR_LEAGUE) {
                region_first_slot = 22;
                region_end_slot = 26;
            } else {
                region_first_slot = 6;
                region_end_slot = 12;
            }
            count_3 = region_first_slot;
            if (count_3 < region_end_slot) {
                entry_list_2 = (char *)this->entry_list;
                do {
                    if (((s32 *)entry_list_2)[count_3] == 0) {
                        entrant_count_3 = placed + 1;
                        ((s32 *)entry_list_2)[count_3] = listed_club;
                        placed = entrant_count_3;
                        break;
                    }
                    count_3++;
                } while (count_3 < region_end_slot);
                entrant_count_3 = placed;
            }
            count_2++;
        } while (count_2 < entry_total);
        placed = entrant_count_3;
    }
    index_1 = 0;
    shuffle_pointers((char *)&this->entry_list[index_1++ * 2], 6);
    shuffle_pointers((char *)&this->entry_list[index_1++ * 2], 6);
    shuffle_pointers((char *)&this->entry_list[index_1++ * 2], 6);
    entrant_count_2 = (s32)this->entrant_count;
    if (placed < entrant_count_2) {
        entry_index = 0;
        count = 0;
        if (entrant_count_2 > 0) {
            do {
                entry_list = (char *)this->entry_list;
                if (((s32 *)entry_list)[entry_index] == 0) {
                    clubs_2 = clubs;
                    club_count_2 = 0;
                    if (club_count > 0) {
                        while (1) {
                            if (clubs_2->division != 0 && clubs_2->nation == &nations[REPUBLIC_OF_IRELAND]) {
                                club = (Club **)entry_list;
                                for (entrant_count = 0; entrant_count < (s32)this->entrant_count; entrant_count++, club++) {
                                    if (*club == clubs_2) {
                                        break;
                                    }
                                }
                                if (entrant_count >= (s32)this->entrant_count) {
                                    ((s32 *)entry_list)[entry_index] = (s32)clubs_2;
                                    break;
                                }
                            }
                            club_count_2++;
                            clubs_2++;
                            if (club_count_2 >= club_count) {
                                break;
                            }
                        }
                    }
                }
                count++;
                entry_index = count;
            } while (entry_index < (s32)this->entrant_count);
        }
    }
    return 1;
}

// fn_00638110 exact
namespace here {
    s32 interpolate_percentage(s8, s8, s16, s16);  // fn_004bf850
}

s32 IreLgeCup::award_club_outcome(Club *club, s8 fate, s8 stage_index, s32 value, Fixture *match, Row1573_418 *extra)
{
    if (stage_index < 7) {
        if (fate == 6) {
            staff_records->add_club_achievement(club, this->competition, 0, 120, 40);
            return 0;
        }
        if (fate == -2) {
            staff_records->record_yearly_award(club, this->competition, 1052, 40);
            return 0;
        }
    } else {
        if (stage_index == 7) {
            if (fate == -1) {
                staff_records->record_monthly_award(club, this->competition, match->stage_name_id, match->round_name_id, here::interpolate_percentage(50, 100, match->round_index, 3));
                return 0;
            }
            if (fate == 0) {
                staff_records->add_club_achievement(club, this->competition, match->stage_name_id, ((Cup *)*(s32 *)(this->stages + 28))->round_table[match->round_index + 1].round_name_id, (s8)here::interpolate_percentage(50, 100, match->round_index, 3));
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

// fn_00638260 exact
s32 IreLgeCup::load_extra_data(char *file)
{
    char unused[256];
    char unused_2[256];
    char *allocate_2;
    if (read_file((s32)&this->entrant_count, 4, 1, file) != 1) {
        REPORT_ERROR(ire_lge_cup_source, 897);
        return 0;
    }
    allocate_2 = (char *)allocate(this->entrant_count * 4);
    this->entrants = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(ire_lge_cup_source, 905);
        return 0;
    }
    s32 file_2 = read_file((s32)allocate_2, 4, this->entrant_count, file);
    if (file_2 != this->entrant_count) {
        REPORT_ERROR(ire_lge_cup_source, 913);
        return 0;
    }
    for (s32 i = 0; i < this->entrant_count; i++) {
        if (((s32 *)this->entrants)[i] != -1) {
            ((s32 *)this->entrants)[i] = (s32)&clubs[((s32 *)this->entrants)[i]];
        } else {
            ((s32 *)this->entrants)[i] = 0;
        }
    }
    return 1;
}

// fn_00638420 plays
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void IreLgeCup::rank_entrants()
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
        REPORT_ERROR(ire_lge_cup_source, 1006);
        return;
    }
    s32 teams = allocate(this->entrant_count * 4);
    if (teams == 0) {
        REPORT_ERROR(ire_lge_cup_source, 1014);
        return;
    }
    s16 count_3 = 0;
    if (this->entrant_count > 0) {
        s32 team_index = 0;
        do {
            count_3++;
            ((s32 *)teams)[team_index] = ((s32 *)this->entrants)[team_index];
            team_index = count_3;
        } while (team_index < this->entrant_count);
    }
    here::sort_array(teams, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    s32 rounds = ((V3c_0 *)this)->call(7, (u32)&frame.round_count, (u32)&frame.part_e, 0);
    s16 last_round = frame.round_count - 1;
    if (last_round >= 0) {
        s32 round_index = last_round;
        pointer = (s16 *)(rounds + round_index * 104 + 26);
        s32 count_4 = round_index + 1;
        do {
            s32 round_index_2 = round_index;
            if (round_index == *(s16 *)&frame.round_count - 1) {
                s16 count_5 = 0;
                round_index_2 = round_index;
                if (*pointer > 0) {
                    do {
                        this->statistics->add_club_result((Club *)((s32 *)teams)[count++], position);
                        next_position++;
                        count_5++;
                    } while (count_5 < *pointer);
                    round_index_2 = round_index;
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
                round_index_2 = round_index;
            } else {
                next_position = position;
            }
            round_index = round_index_2 - 1;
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
            if (count_7 == next_position + 8) {
                next_position = count_7;
            }
            count_2++;
            count_8 = count_2;
        } while (count_8 < this->entrant_count);
    }
    free_memory(rounds);
    free_memory(teams);
}
