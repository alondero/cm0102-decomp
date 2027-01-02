// kor_league_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0066bf00 exact alone
#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    void *prev;
    void *handler;
    u32 state;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 kor_league_cup_source[];  // g_009eb15c
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s8 *, s8 *, s32);  // fn_005e8290
s8 *version_text();  // fn_0090d130
extern "C" u32 print_to_text(u32, u32, ...);  // fn_00944c9f
extern "C" u32 split_path(u32, u32, u32, void *, void *);  // fn_00944cff
extern "C" u32 allocate(u32);  // fn_00944e46
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
struct T {
    u32 add_listed_teams_kor_league_cup();  // fn_0066c770
    u32 set_up_rules();  // fn_0066c870
    u32 create_groups(u32);  // fn_0066cb60
    u32 collect_cup_entrants_kor_league_cup();  // fn_0066cf20
    void rank_entrants();  // fn_0066d3a0
    u32 sort_table(s32);  // fn_006827d0
    u32 make_fixture_list();  // fn_006835c0
    u32 load_stored_league(s8);  // fn_00687b10
};

struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct SouthKoreanLeagueCupObject : LeagueObject {  // fn_0066bf00_0066c160
    SouthKoreanLeagueCupObject(u16, u32);
    virtual ~SouthKoreanLeagueCupObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_kor_league_cup();  // fn_0066c900
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_0066d1e0
    virtual void save_entrant_clubs();  // fn_005e9fb0
    virtual void advance_stage();  // fn_0066cad0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00595160
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0066c240
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_0066d090
    virtual void write_outcome_news();  // fn_0066c650
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0066d3a0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_0066d650
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_0066c870
    virtual void choose_winner();  // fn_0066d770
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

SouthKoreanLeagueCupObject::SouthKoreanLeagueCupObject(u16 a, u32 b)
    : LeagueObject()
{
    u32 *self = (u32 *)this;
    *(u16 *)((u8 *)self + 0x40) = a;
    *(u32 *)((u8 *)self + 4) = b;
    *((u8 *)self + 0x4a) = 3;
    *((u8 *)self + 0x49) = 5;
    *((u8 *)self + 0x50) = 0x2a;
    *((u8 *)self + 0x51) = 0xc;
    if (((T *)(s32 *)self)->load_stored_league(1)) {
        return;
    }
    *(u16 *)((u8 *)self + 0xd9) = 8;
    *(s8 *)((u8 *)self + 0x44) = -1;
    *(u32 *)((u8 *)self + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)self + 0x2c) = 2;
    *(u32 *)((u8 *)self + 0xc) = allocate(8);
    ((T *)(u32)self)->collect_cup_entrants_kor_league_cup();
    u32 p = (u32)new CompetitionStatsObject((u32)self);
    *(u32 *)((u8 *)self + 8) = p;
    if (!p) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)kor_league_cup_source, 0, 0, (void *)file_name, (void *)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x53);
            show_message((s8 *)error_title, (s8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    ((T *)(s32 *)self)->rank_entrants();
    if (!((T *)self)->set_up_rules()) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)kor_league_cup_source, 0, 0, (void *)file_name_1, (void *)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x5d);
            show_message((s8 *)error_title, (s8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    } else {
        if (!((T *)(u32)self)->add_listed_teams_kor_league_cup()) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                split_path((u32)kor_league_cup_source, 0, 0, (void *)file_name_3, (void *)file_type_4);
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
                    split_path((u32)kor_league_cup_source, 0, 0, (void *)file_name_5, (void *)file_type_6);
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
                        split_path((u32)kor_league_cup_source, 0, 0, (void *)file_name_7, (void *)file_type_8);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 0x71);
                        show_message((s8 *)error_title, (s8 *)message_text, 0);
                        *(u32 *)left_button_down = 0;
                    }
                    return;
                } else {
                    ((T *)(u32)self)->create_groups(0);
                }
            }
        }
    }
}

// fn_0066c140 exact
struct T {
    void destroy_south_korean_league_cup();  // fn_0066c160
};

char *KorLeagueCup::delete_this(u8 delete_flags)
{
    char *result = (char *)this;
    ((T *)result)->destroy_south_korean_league_cup();
    if ((delete_flags & 1) != 0) {
        delete_object((s32)result);
    }
    return result;
}

// fn_0066c160 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct SouthKoreanLeagueCupBase : LeagueBase {  // fn_0066c160
    virtual ~SouthKoreanLeagueCupBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_kor_league_cup();  // fn_0066c900
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_0066d1e0
    virtual void save_entrant_clubs();  // fn_005e9fb0
    virtual void advance_stage();  // fn_0066cad0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00595160
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0066c240
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_0066d090
    virtual void write_outcome_news();  // fn_0066c650
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0066d3a0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_0066d650
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_0066c870
    virtual void choose_winner();  // fn_0066d770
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

SouthKoreanLeagueCupBase::~SouthKoreanLeagueCupBase()
{
    League *self = (League *)this;
    self->free_table((NewsObject2 *)0u);
    CompStats *stats_block = (CompStats *)self->fixture_list;
    if (stats_block) {
        free_memory((u32)stats_block);
        self->fixture_list = (LeagueFixtureDate *)0u;
    }
    stats_block = (CompStats *)self->entry_list;
    if (stats_block) {
        free_memory((u32)stats_block);
    }
    stats_block = (CompStats *)self->current_stage;
    u32 index = 0u;
    if ((s32)stats_block >= 0) {
        do {
            League *element = (League *)((u32 *)self->child_stages)[index];
            if (element) {
                ((V0_0 *)element)->call(1u);
            }
            stats_block = (CompStats *)self->current_stage;
            ++index;
        } while ((s32)index <= (s32)stats_block);
    }
    stats_block = (CompStats *)self->child_stages;
    if (stats_block) {
        free_memory((u32)stats_block);
        self->child_stages = (char *)0u;
    }
    stats_block = self->stats;
    if (stats_block) {
        ((T *)stats_block)->destroy_competition_stats();
        delete_object((u32)stats_block);
    }
}

// fn_0066c240 plays
namespace here {
    void set_round_date(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0068a160
}

Row65_194 *KorLeagueCup::get_round_schedule(s8 stage, s32 count_out, s32 extra_out, s32 flag_out)
{
    char unused[512];
    s32 value;
    if (stage < 1) {
        value = 0;
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)count_out = 10;
        *(s16 *)extra_out = stage + 1056;
        Row65_194 *rounds = (Row65_194 *)allocate(650);
        if (rounds == 0) {
            REPORT_ERROR(kor_league_cup_source, 191);
            return 0;
        }
        here::set_round_date((s32)rounds, 0, 25, 2, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
        here::set_round_date((s32)rounds, 1, 28, 2, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
        here::set_round_date((s32)rounds, 2, 31, 2, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
        here::set_round_date((s32)rounds, 3, 4, 3, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
        here::set_round_date((s32)rounds, 4, 7, 3, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 4, 0, -1, -1, -1, 0);
        here::set_round_date((s32)rounds, 5, 11, 3, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
        here::set_round_date((s32)rounds, 6, 14, 3, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 6, 0, -1, -1, -1, 0);
        here::set_round_date((s32)rounds, 7, 18, 3, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 7, 0, -1, -1, -1, 0);
        here::set_round_date((s32)rounds, 8, 21, 3, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 8, 0, -1, -1, -1, 0);
        here::set_round_date((s32)rounds, 9, 28, 3, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 9, 0, -1, -1, -1, 0);
        return rounds;
    }
    if (stage == 1) {
        value = 0;
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)count_out = 2;
        *(s16 *)extra_out = 0;
        Row65_194 *allocate_2 = (Row65_194 *)allocate(208);
        if (allocate_2 == 0) {
            REPORT_ERROR(kor_league_cup_source, 250);
            return 0;
        }
        set_round_day((s32)allocate_2, 0, 29, 3, 0, 6, this->year);
        set_round_dates_with_time((s32)allocate_2, 0, 5, 4, 0, 5, 1, this->year, 0);
        allocate_2->field_7 = 130;
        allocate_2->field_9 = 0;
        allocate_2->field_b = 0;
        allocate_2->field_d = 643;
        allocate_2->field_17 = 6;
        allocate_2->field_18 = 4;
        allocate_2->field_1a = 2;
        allocate_2->field_1c = 4;
        allocate_2->field_f = 0;
        allocate_2->field_1e = 0;
        allocate_2->field_20 = 0;
        allocate_2->field_21 = 1;
        allocate_2->field_22 = 0;
        *(s32 *)((s32)allocate_2 + 92) = 0;
        *(s32 *)((s32)allocate_2 + 96) = -1;
        *(s32 *)((s32)allocate_2 + 100) = 0;
        set_round_day((s32)allocate_2, 1, 6, 4, 0, 6, this->year);
        set_round_dates_with_time((s32)allocate_2, 1, 9, 4, 0, 2, 2, this->year, 0);
        *(s16 *)((s32)allocate_2 + 113) = 1;
        *(s16 *)((s32)allocate_2 + 130) = 1;
        *(s16 *)((s32)allocate_2 + 111) = 150;
        *(s16 *)((s32)allocate_2 + 115) = 0;
        *(s16 *)((s32)allocate_2 + 117) = 0;
        *(s8 *)((s32)allocate_2 + 127) = 6;
        *(s16 *)((s32)allocate_2 + 128) = 2;
        *(s16 *)((s32)allocate_2 + 132) = 0;
        *(s16 *)((s32)allocate_2 + 119) = 131;
        *(s16 *)((s32)allocate_2 + 134) = 0;
        *(s8 *)((s32)allocate_2 + 136) = 0;
        *(s8 *)((s32)allocate_2 + 137) = 2;
        *(s8 *)((s32)allocate_2 + 138) = 4;
        *(s32 *)((s32)allocate_2 + 196) = 0;
        *(s32 *)((s32)allocate_2 + 200) = -1;
        *(s32 *)((s32)allocate_2 + 204) = 0;
        return allocate_2;
    }
    return 0;
}

// fn_0066c650 exact
void KorLeagueCup::write_outcome_news(Club *club, char *fate, s8 stage_index, s32 stage_id, Fixture *match, s32 round, s32 value, s32 leg, s32 is_past, CompText *text_out)
{
    if (stage_index < 1) {
        if ((s8)(s32)fate == 6) {
            if (is_past != 0) {
                format_qualification_news((s32)club, stage_id, this->competition, 6, is_past, text_out);
                return;
            }
            format_text(text_buffer, con_merc_cup_write_outcome_news_text_1, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name);
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[(s32)club].short_name, 2005, (s32)&clubs[(s32)club]);
            return;
        }
        if ((s8)(s32)fate == -2) {
            format_qualification_news((s32)club, stage_id, this->competition, -2, is_past, text_out);
            return;
        }
    } else {
        if (stage_index == 1) {
            if (is_past != 0) {
                format_cup_result_news(club, match, leg, (s32)fate, round, text_out);
                return;
            }
            format_league_result_news(club, match, fate, text_out);
        }
    }
}

// fn_0066c770 exact
u32 League::add_listed_teams_kor_league_cup()
{
    char file_type[256];
    char file_name[256];
    char *allocate_2;
    this->team_count = 5;
    allocate_2 = (char *)allocate(295);
    this->table_entries = (LeagueTableEntry4 *)allocate_2;
    if (allocate_2 == 0) {
        split_path(kor_league_cup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 383);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s8 index = 0;
    if (this->team_count > 0) {
        do {
            s32 entry_offset = index * 8;
            set_table_entry(index, (Club *)*(s32 *)((s32)this->entry_list + entry_offset), 0, 0);
            index++;
            *(s32 *)((s32)this->entry_list + entry_offset) = 0;
        } while (index < this->team_count);
    }
    send_group_draw_news();
    return 1;
}

// fn_0066c870 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 KorLeagueCup::set_up_rules()
{
    void *self = (void *)this;
    u8 *base;
    void *vtable;
    u32 (__fastcall *slot)(void *, s32, void *, void *, s32);
    base = (u8 *)self;
    vtable = *(void **)self;
    base[0xc7] = 0;
    base[0xbf] = 0;
    base[0xc0] = 0;
    base[0xc1] = 0;
    ((League *)base)->times_played = 2;
    base[0xc6] = 2;
    base[0xbe] = 2;
    ((League *)base)->higher_division_id = -1;
    ((League *)base)->lower_division_id = -1;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc4] = 4;
    base[0xc5] = 1;
    base[0x42] = 1;
    ((League *)base)->match_rule_flags = 0x83;
    ((League *)base)->prize_pool = (char *)100000;
    slot = (u32 (__fastcall *)(void *, s32, void *, void *, s32))*(void **)((u8 *)vtable + 0x3c);
    LeagueFixtureDate *result = (LeagueFixtureDate *)((V3c_0 *)self)->call(-1, (void *)&((League *)base)->round_count, (void *)&((League *)base)->competition_name_id, 0);
    ((League *)base)->fixture_list = result;
    return 1;
}

// fn_0066c900 exact
struct V0_0 {  virtual void call(s32); };
SLOT(23, V5c_1, void, ());
SLOT(35, V8c_2, s32, ());

void League::start_new_season_kor_league_cup()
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
    collect_cup_entrants_kor_league_cup();
    ((V5c_1 *)this)->call();
    if (((V8c_2 *)this)->call() == 0) {
        REPORT_ERROR(kor_league_cup_source, 497);
        return;
    }
    if (add_listed_teams_kor_league_cup() == 0) {
        REPORT_ERROR(kor_league_cup_source, 504);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(kor_league_cup_source, 510);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(kor_league_cup_source, 517);
        return;
    }
    create_groups(0);
}

// fn_0066cad0 exact
void KorLeagueCup::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(kor_league_cup_source, 542);
        return;
    }
    s32 current_stage_2 = current_stage + 1;
    this->current_stage = current_stage_2;
    switch (current_stage_2) {
    case 1:
        create_semi_finals();
        break;
    }
}

// fn_0066cb60 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::create_groups(u32 value)
{
    League *self = this;
    u8 frame[4];
    s32 sort_options;
    s32 round_dates_2;
    s32 round_count;
    s32 result;
    s32 *count;
    *(s8 *)&sort_options = 2;
    *(s8 *)((u8 *)&sort_options + 1) = 0;
    *(s8 *)((u8 *)&sort_options + 2) = 0;
    *(s8 *)((u8 *)&sort_options + 3) = 0;
    s32 round_dates = ((V3c_0 *)self)->call(0, (u32)&round_count, (u32)&round_dates_2, 0);
    s32 group_clubs = allocate(20);
    if (group_clubs == 0) {
        REPORT_ERROR(kor_league_cup_source, 581);
        result = 0;
        return result;
    }
    s32 entry_offset = 0;
    count = (s32 *)group_clubs;
    do {
        entry_offset += 8;
        *count = *(s32 *)((s32)self->entry_list + entry_offset - 4);
        *(s32 *)((s32)self->entry_list + entry_offset - 4) = 0;
        count++;
    } while (entry_offset < 40);
    *(s32 *)self->child_stages = (s32)new LeagueStageObject((s32)self, 5, group_clubs, 2, (s32)self->competition, round_dates, round_count, self->points_for_win, self->points_for_draw, self->fixture_priority, (s32)&self->sort_rules, (u32)&sort_options, self->year, 0, round_dates_2, self->importance_rating, 1, 130, self->table_rule_flags, -1, 0, 2);
    free_memory(group_clubs);
    free_memory(round_dates);
    League *first_group = (League *)*(s32 *)self->child_stages;
    if (first_group == 0) {
        REPORT_ERROR(kor_league_cup_source, 603);
        result = 0;
        return result;
    }
    first_group->send_group_draw_news();
    self->current_stage = 0;
    result = 1;
    return result;
    return result;
}

// fn_0066cd50 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 KorLeagueCup::create_semi_finals()
{
    u8 frame__4[4];
    u8 frame__0[4];
    Cup *cup;
    s32 result;
    s32 result_2;
    s32 *semi_finalists;
    semi_finalists = (s32 *)allocate(16);
    if (semi_finalists == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(kor_league_cup_source, (char *)semi_finalists, (char *)semi_finalists, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 633);
            result_2 = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result_2;
    }
    *semi_finalists = *(s32 *)this->table;
    semi_finalists[1] = *(s32 *)(*(s32 *)(*(s32 *)this->stages + 177) + 59);
    semi_finalists[2] = *(s32 *)(this->table + 59);
    semi_finalists[3] = *(s32 *)*(s32 *)(*(s32 *)this->stages + 177);
    s32 round_dates = ((V3c_0 *)this)->call(1, (u32)&frame__0, (u32)&frame__4, 0);
    *(s32 *)(this->stages + 4) = (s32)new CupStageObject((s32)this, 4, (s32)semi_finalists, *(s32 *)&frame__0, (s32)this->competition, round_dates, this->year, 1, 1, *(s32 *)&frame__4, 20, 0, 0, 0, 0);
    free_memory((s32)semi_finalists);
    free_memory(round_dates);
    cup = (Cup *)*(s32 *)(this->stages + 4);
    if (cup == 0) {
        {
            char file_name_2[256];
            char file_type_2[256];
            split_path(kor_league_cup_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 656);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    return cup->draw_round(0);
}

// fn_0066cf20 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 League::collect_cup_entrants_kor_league_cup()
{
    Club *club;
    Competition *division;
    char *result;
    s32 added = 0;
    this->entrant_count = (char *)10;
    result = (char *)allocate_zeroed(4, 10);
    this->entry_list = (EntrantTrio *)result;
    if (result == 0) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(kor_league_cup_source, 683);
                return 0;
            }
        }
    }
    club = clubs;
    s16 index = 0;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && division->id == SOUTH_KOREA_LEAGUE) {
                added++;
                ((s32 *)this->entry_list)[added - 1] = (s32)club;
            }
            index++;
            club++;
        } while (index < club_count);
    }
    here::sort_array((s32)this->entry_list, added, 4, (u32)compare_by_rating_byte_descending);
    if (added < (s32)this->entrant_count) {
        {
            char unused_3[256];
            {
                char unused_4[256];
                REPORT_ERROR(kor_league_cup_source, 703);
                return 1;
            }
        }
    }
    return 1;
}

// fn_0066d090 exact
namespace here {
    s32 interpolate_percentage(s8, s8, s16, s16);  // fn_004bf850
}

s32 KorLeagueCup::award_club_outcome(Club *club, s8 fate, s8 stage_index, s32 value, Fixture *match, Row1573_418 *extra)
{
    if (stage_index < 1) {
        if (fate == 6) {
            staff_records->add_club_achievement(club, this->competition, 0, 130, 40);
            return 0;
        }
        if (fate == -2) {
            staff_records->record_yearly_award(club, this->competition, 1052, 40);
            return 0;
        }
    } else {
        if (stage_index == 1) {
            if (fate == -1) {
                staff_records->record_monthly_award(club, this->competition, match->stage_name_id, match->round_name_id, here::interpolate_percentage(50, 100, match->round_index, 2));
                return 0;
            }
            if (fate == 0) {
                staff_records->add_club_achievement(club, this->competition, match->stage_name_id, ((Cup *)*(s32 *)(this->stages + 4))->round_table[match->round_index + 1].round_name_id, (s8)here::interpolate_percentage(50, 100, match->round_index, 2));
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

// fn_0066d1e0 exact
s32 KorLeagueCup::load_extra_data(char *file)
{
    char unused[256];
    char unused_2[256];
    char *allocate_2;
    if (read_file((s32)&this->entrant_count, 4, 1, file) != 1) {
        REPORT_ERROR(kor_league_cup_source, 800);
        return 0;
    }
    allocate_2 = (char *)allocate(this->entrant_count * 4);
    this->entrants = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(kor_league_cup_source, 808);
        return 0;
    }
    s32 file_2 = read_file((s32)allocate_2, 4, this->entrant_count, file);
    if (file_2 != this->entrant_count) {
        REPORT_ERROR(kor_league_cup_source, 816);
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

// fn_0066d3a0 plays
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void KorLeagueCup::rank_entrants()
{
    struct Frame {
        u8 unused[4];
        s32 round_count;
        u8 unused_2[6];
        s16 part_e;
        u8 unused_3[512];
    } frame;
    s16 *pointer;
    s16 next_club = 0;
    s16 count = 0;
    s8 kind = 1;
    u8 position = 1;
    if (this->statistics == 0) {
        REPORT_ERROR(kor_league_cup_source, 909);
        return;
    }
    s32 ranked_clubs = allocate(this->entrant_count * 4);
    if (ranked_clubs == 0) {
        REPORT_ERROR(kor_league_cup_source, 917);
        return;
    }
    s16 count_2 = 0;
    if (this->entrant_count > 0) {
        s32 entry_index = 0;
        do {
            count_2++;
            ((s32 *)ranked_clubs)[entry_index] = ((s32 *)this->entrants)[entry_index];
            entry_index = count_2;
        } while (entry_index < this->entrant_count);
    }
    here::sort_array(ranked_clubs, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    s32 rounds_list = ((V3c_0 *)this)->call(1, (u32)&frame.round_count, (u32)&frame.part_e, 0);
    s16 last_rank = frame.round_count - 1;
    if (last_rank >= 0) {
        s32 round_index = last_rank;
        pointer = (s16 *)(rounds_list + round_index * 104 + 26);
        s32 count_3 = round_index + 1;
        do {
            s32 round_index_2 = round_index;
            if (round_index == *(s16 *)&frame.round_count - 1) {
                s16 count_4 = 0;
                round_index_2 = round_index;
                if (*pointer > 0) {
                    do {
                        this->statistics->add_club_result((Club *)((s32 *)ranked_clubs)[next_club++], kind);
                        position++;
                        count_4++;
                    } while (count_4 < *pointer);
                    round_index_2 = round_index;
                    kind = position;
                } else {
                    kind = position;
                }
            } else {
                kind = position;
            }
            s16 count_5 = 0;
            if (*pointer > 0) {
                position = kind;
                do {
                    this->statistics->add_club_result((Club *)((s32 *)ranked_clubs)[next_club++], kind);
                    position++;
                    count_5++;
                } while (count_5 < *pointer);
                round_index_2 = round_index;
            } else {
                position = kind;
            }
            round_index = round_index_2 - 1;
            pointer -= 52;
            count_3--;
        } while (count_3 != 0);
        count = next_club;
    }
    s32 count_7 = count;
    if (count_7 < this->entrant_count) {
        u8 count_6 = position;
        do {
            this->statistics->add_club_result((Club *)((s32 *)ranked_clubs)[count_7], position);
            count_6++;
            if (count_6 == position + 2) {
                position = count_6;
            }
            count++;
            count_7 = count;
        } while (count_7 < this->entrant_count);
    }
    free_memory(rounds_list);
    free_memory(ranked_clubs);
}
