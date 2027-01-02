// ger_regional.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005dcb90 exact
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));

u32 GerRegional::set_up_rules()
{
    u8 *self = (u8 *)this;
    VirtualTable *table = ((League *)self)->vtable;
    ((League *)self)->substitutes_named = 6;
    ((League *)self)->substitutes_allowed = 3;
    ((League *)self)->prize_pool = (char *)0x7a120;
    u32 result = ((V3c_0 *)self)->call(0xffffffffu, (void *)&((League *)self)->times_played, (void *)&((League *)self)->competition_name_id, 0);
    ((League *)self)->custom_row_compare = result;
    return 1;
}

// fn_005dcbd0 exact
struct seh_frame {
    void *prev;
    void *handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct GermanRegionalLeagueObject : LeagueObject {  // fn_005dcbd0_005dce30
    GermanRegionalLeagueObject(u16, u32);
    virtual ~GermanRegionalLeagueObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_ger_regional();  // fn_005dda90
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
    virtual void get_round_schedule();  // fn_005dcef0
    virtual void send_outcome_news();  // fn_00686670
    virtual void record_league_outcome();  // fn_00686940
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_005de130
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_005de2a0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_3_2();  // fn_005dd9f0
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void get_slot34_value();  // fn_00404480
    virtual void return_zero_ger_regional_39();  // fn_005dce00_39
    virtual void list_clubs();  // fn_005ddff0
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void run_promotion_chain();  // fn_00689c20
};
#pragma pack(pop)

GermanRegionalLeagueObject::GermanRegionalLeagueObject(u16 year, u32 competition)
    : LeagueObject()
{
    u32 *pointer = (u32 *)this;
    u32 frame[130];
    ((League *)pointer)->year = year;
    pointer[1] = competition;
    ((League *)pointer)->rule_book_index = 0xd;
    if (((League *)pointer)->load_stored_league(1) != 0) {
        return;
    }
    ((League *)pointer)->group_index = -1;
    pointer[12] = 0xffffffffu;
    pointer[11] = 1;
    pointer[3] = allocate(4);
    if (((GerRegional *)pointer)->set_up_rules_3() == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(ger_regional_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x4a);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    if (((League *)pointer)->load_north_regional_teams() == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(ger_regional_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x51);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    if (((League *)pointer)->sort_table(0) == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(ger_regional_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x58);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    CompStats *res = (CompStats *)new CompetitionStatsObject((u32)pointer);
    pointer[2] = (u32)res;
    if (res == 0) {
        {
            char file_name_5[256];
            char file_type_6[256];
            split_path(ger_regional_source, 0, 0, file_name_5, file_type_6);
            print_to_text(message_text, error_format, version_text(), file_name_5, file_type_6, 0x60);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    if (((League *)pointer)->make_fixture_list() == 0) {
        {
            char file_name_7[256];
            char file_type_8[256];
            split_path(ger_regional_source, 0, 0, file_name_7, file_type_8);
            print_to_text(message_text, error_format, version_text(), file_name_7, file_type_8, 0x67);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((League *)pointer)->build_second_regional_group(0);
        ((GerRegional *)pointer)->rank_entrants();
    }
}

// fn_005dce00 exact
s32 return_zero_ger_regional()
{
    return 0;
}

// fn_005dce10 exact
GerRegional *GerRegional::delete_this(u32 flags)
{
    GerRegional *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_005dce30 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_005dce30
    virtual ~AfricanNationsBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_ger_regional();  // fn_005dda90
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
    virtual void get_round_schedule();  // fn_005dcef0
    virtual void send_outcome_news();  // fn_00686670
    virtual void record_league_outcome();  // fn_00686940
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_005de130
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_005de2a0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_3();  // fn_005dd9f0
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void get_slot34_value();  // fn_00404480
    virtual void return_zero_ger_regional_39();  // fn_005dce00_39
    virtual void list_clubs();  // fn_005ddff0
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

// fn_005dcef0 plays
namespace here {
    void set_round_date(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0068a160
}

s32 GerRegional::get_round_schedule(s8 stage, s32 round_count, s32 prize_code, s32 flag_out)
{
    char unused[512];
    s32 round = 3;
    if (stage < 1) {
        s32 match_count = 34;
        if (this->year == 2000) {
            match_count = 34;
            if (stage == -1) {
                match_count = 38;
            }
        }
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        LeagueRound *rounds = (LeagueRound *)allocate((s16)match_count * 65);
        if (rounds == 0) {
            REPORT_ERROR(ger_regional_source, 177);
        } else {
            if (stage == -1) {
                *(s16 *)prize_code = 1107;
                here::set_round_date((s32)rounds, 0, 30, 6, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 1, 6, 7, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 2, 13, 7, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, round++, 20, 7, 0, 6, 1, this->year, 0);
                if ((s16)match_count == 38) {
                    round = 5;
                    here::set_round_date((s32)rounds, 4, 23, 7, 0, 2, 2, this->year, 0);
                }
                here::set_round_date((s32)rounds, round++, 3, 8, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, round++, 10, 8, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, round++, 17, 8, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, round++, 24, 8, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, round++, 1, 9, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, round++, 8, 9, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, round++, 15, 9, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, round++, 18, 9, 0, 2, 2, this->year, 0);
                here::set_round_date((s32)rounds, round++, 22, 9, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, round++, 29, 9, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, round++, 5, 10, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, round++, 12, 10, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, round++, 19, 10, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, round++, 26, 10, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, round++, 3, 11, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, round++, 10, 11, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, round++, 28, 0, 1, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, round++, 4, 1, 1, 6, 1, this->year, 0);
                if ((s16)match_count == 38) {
                    here::set_round_date((s32)rounds, round++, 10, 5, 1, 6, 1, this->year, 0);
                }
                here::set_round_date((s32)rounds, round++, 11, 1, 1, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, round++, 14, 1, 1, 2, 2, this->year, 0);
                here::set_round_date((s32)rounds, round++, 18, 1, 1, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, round++, 25, 1, 1, 6, 1, this->year, 0);
                if ((s16)match_count == 38) {
                    here::set_round_date((s32)rounds, round++, 4, 2, 1, 6, 1, this->year, 0);
                }
                here::set_round_date((s32)rounds, round++, 11, 2, 1, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, round++, 18, 2, 1, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, round++, 1, 3, 1, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, round++, 8, 3, 1, 6, 1, this->year, 0);
                if ((s16)match_count == 38) {
                    here::set_round_date((s32)rounds, round++, 16, 3, 1, 0, 2, this->year, 0);
                }
                here::set_round_date((s32)rounds, round++, 22, 3, 1, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, round++, 6, 4, 1, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, round, 13, 4, 1, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, round + 1, 20, 4, 1, 6, 1, this->year, 0);
            } else {
                *(s16 *)prize_code = 1110;
                here::set_round_date((s32)rounds, 0, 30, 6, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 1, 6, 7, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 2, 13, 7, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 3, 20, 7, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 4, 27, 7, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 5, 3, 8, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 6, 10, 8, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 7, 17, 8, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 8, 24, 8, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 9, 1, 9, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 10, 8, 9, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 11, 15, 9, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 12, 22, 9, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 13, 25, 9, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 14, 29, 9, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 15, 5, 10, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 16, 12, 10, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 17, 19, 10, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 18, 26, 10, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 19, 3, 11, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 20, 10, 11, 0, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 21, 25, 1, 1, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 22, 25, 1, 1, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 23, 4, 2, 1, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 24, 11, 2, 1, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 25, 18, 2, 1, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 26, 1, 3, 1, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 27, 8, 3, 1, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 28, 15, 3, 1, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 29, 22, 3, 1, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 30, 29, 3, 1, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 31, 6, 4, 1, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 32, 13, 4, 1, 6, 1, this->year, 0);
                here::set_round_date((s32)rounds, 33, 20, 4, 1, 6, 1, this->year, 0);
            }
            *(s16 *)round_count = match_count;
            for (s16 i = 0; i < (s16)match_count; i++) {
                set_round_draw((s32)rounds, i, 0, -1, -1, -1, 0);
            }
            return (s32)rounds;
        }
    }
    return 0;
}

// fn_005dd7f0 exact
u32 League::load_north_regional_teams()
{
    s32 out_info;
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    Competition *reserve_division;
    char *allocate_2;
    this->team_count = 19;
    if (this->year != 2000) {
        this->team_count = 18;
    }
    s8 team_count = 0;
    this->matches_per_team = -1;
    s8 slot = 0;
    allocate_2 = (char *)allocate(this->team_count * 59);
    this->table_entries = (LeagueTableEntry *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(ger_regional_source, 315);
        return 0;
    }
    club = clubs;
    for (s32 index = 0; index < club_count - nation_count * 2; index = index + 1, club = club + 1) {
        division = club->division;
        if (division != 0) {
            reserve_division = club->reserve_division;
            if (reserve_division != 0 && reserve_division->id == GERMAN_REGIONAL_DIVISION_NORTH && division->id == GERMAN_REGIONAL) {
                if (team_count >= this->team_count) {
                    REPORT_ERROR(ger_regional_source, 332);
                    club->division = 0;
                    break;
                }
                set_table_entry(slot, club, 0, 0);
                if (get_linked_club(club, (Person *)&out_info, 1) != 0 && out_info == 0) {
                    this->table_entries[team_count].outcome_status = -4;
                }
                team_count++;
                slot = team_count;
            }
        }
    }
    return team_count == this->team_count;
}

// fn_005dd9f0 exact
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));

u32 GerRegional::set_up_rules_3()
{
    void *self = (void *)this;
    u8 *base;
    u32 (__fastcall *slot)(void *, u32, void *, void *, u32);
    base = (u8 *)self;
    u32 flag = (u16)((League *)base)->year;
    ((League *)base)->times_played = 2;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc4] = 2;
    base[0x42] = 1;
    base[0xc5] = 1;
    base[0xc6] = 2;
    base[0xc7] = 0;
    base[0xbe] = 2;
    base[0xbf] = 0;
    base[0xc0] = 0;
    if (flag == 0x7d0u) {
        base[0xc1] = 5;
    } else {
        base[0xc1] = 4;
    }
    u32 global_value = GERMAN_SECOND_DIVISION;
    VirtualTable *vtable = ((League *)base)->vtable;
    ((League *)base)->higher_division_id = global_value;
    ((League *)base)->lower_division_id = 0xffffffffu;
    ((League *)base)->table_rule_flags = 0x42;
    slot = (u32 (__fastcall *)(void *, u32, void *, void *, u32))vtable->round_schedule_function;
    LeagueRound *result = (LeagueRound *)((V3c_0 *)self)->call(0xffffffffu, (void *)&((League *)base)->round_count, (void *)&((League *)base)->competition_name_id, 0);
    ((League *)base)->fixture_list = result;
    return 1;
}

// fn_005dda90 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_ger_regional()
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
    for (s32 i = 0; i <= (s32)this->current_stage; i++) {
        League *child_stage = (League *)((s32 *)this->child_stages)[i];
        if (child_stage != 0) {
            ((V0_0 *)child_stage)->call(1);
        }
    }
    this->year++;
    this->current_stage = (Club *)-1;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(ger_regional_source, 434);
        return;
    }
    if (load_north_regional_teams() == 0) {
        REPORT_ERROR(ger_regional_source, 441);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(ger_regional_source, 448);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(ger_regional_source, 454);
        return;
    }
    build_second_regional_group(0);
    ((V5c_2 *)this)->call();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_005ddc50 plays
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void League::build_second_regional_group(s32 group)
{
    s32 whole_frame[266];
    u8 frame[4];
    Club *club;
    Competition *division;
    Competition *reserve_division;
    s16 team_count = 0;
    *(s8 *)whole_frame = 2;
    *(s8 *)((u8 *)whole_frame + 1) = 0;
    *(s8 *)((u8 *)whole_frame + 2) = 0;
    *(s8 *)((u8 *)whole_frame + 3) = 4;
    s32 round_dates = ((V3c_0 *)this)->call(group, (u32)&whole_frame[4], (u32)&whole_frame[5], 0);
    s32 division_id = GERMAN_REGIONAL_DIVISION_SOUTH;
    s32 teams = allocate(72);
    if (teams == 0) {
        REPORT_ERROR(ger_regional_source, 498);
    } else {
        club = clubs;
        s32 index = 0;
        if (club_count - nation_count * 2 > 0) {
            do {
                division = club->division;
                if (division != 0) {
                    reserve_division = club->reserve_division;
                    if (reserve_division != 0 && reserve_division->id == division_id && division == this->competition) {
                        if (team_count >= 18) {
                            REPORT_ERROR(ger_regional_source, 515);
                            club->division = 0;
                        } else {
                            ((s32 *)teams)[team_count++] = (s32)club;
                        }
                    }
                }
                index++;
                club++;
            } while (index < club_count - nation_count * 2);
            if (team_count >= 18) {
                s32 row_offset = 0;
                League *child_stage = (League *)new LeagueStageObject((s32)this, 18, teams, 2, (s32)this->competition, round_dates, whole_frame[4], this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (u32)whole_frame, this->year, group, whole_frame[5], this->importance_rating, 1, 0, this->table_rule_flags, -1, 0, 2);
                s32 current_stage = (s8)group;
                ((s32 *)this->child_stages)[current_stage] = (s32)child_stage;
                if (((s32 *)this->child_stages)[current_stage] == 0) {
                    REPORT_ERROR(ger_regional_source, 539);
                    return;
                }
                free_memory(teams);
                free_memory(round_dates);
                do {
                    if (get_linked_club((Club *)*(s32 *)((s32)((League *)((s32 *)this->child_stages)[current_stage])->table_entries + row_offset), (Person *)&whole_frame[6], 1) != 0 && whole_frame[6] == 0) {
                        *(s8 *)((s32)((League *)((s32 *)this->child_stages)[current_stage])->table_entries + row_offset + 55) = -4;
                    }
                    row_offset += 59;
                } while (row_offset < 1062);
                this->current_stage = (Club *)current_stage;
                return;
            }
        }
        REPORT_ERROR(ger_regional_source, 528);
    }
}

// fn_005ddff0 plays
void GerRegional::list_clubs(s32 out_teams, s32 out_count)
{
    char unused[512];
    s16 next_other_index;
    s16 next_index;
    s16 total = this->year == 2000 ? 37 : 36;
    s32 list_bytes = total * 4;
    *(s16 *)out_count = total;
    RoundScheduleEntry *allocate_2 = (RoundScheduleEntry *)allocate(list_bytes);
    *(s32 *)out_teams = (s32)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(ger_regional_source, 590);
        *(s16 *)out_count = 0;
        return;
    }
    s16 index = 0;
    if (this->team_count > 0) {
        do {
            next_index = index + 1;
            ((s32 *)*(s32 *)out_teams)[index] = *(s32 *)(index * 59 + this->table);
            index = next_index;
        } while (next_index < this->team_count);
    }
    s32 group = *(s32 *)this->stages;
    s16 other_index = 0;
    if (*(s16 *)(group + 62) > 0) {
        do {
            next_other_index = other_index + 1;
            *(s32 *)(*(s32 *)out_teams + this->team_count * 4 + other_index * 4) = *(s32 *)(*(s32 *)(group + 177) + other_index * 59);
            group = *(s32 *)this->stages;
            other_index = next_other_index;
        } while (next_other_index < *(s16 *)(group + 62));
    }
}

// fn_005de130 exact
namespace here {
    s32 free_memory(s32) throw();  // fn_009452ca
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

s32 GerRegional::rank_entrants()
{
    GerRegional *league;
    s16 next_index;
    if (this->statistics == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(ger_regional_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 629);
            }
        }
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    s32 teams = allocate(80);
    if (teams == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(ger_regional_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 637);
            }
        }
        s32 result_2 = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result_2;
    }
    for (s8 group = -1; group < 1; group++) {
        if (group == -1) {
            league = this;
        } else {
            league = (GerRegional *)((s32 *)this->stages)[group];
        }
        s16 index = 0;
        if (league->team_count > 0) {
            do {
                ((s32 *)teams)[index] = *(s32 *)(index * 59 + league->table);
                next_index = index + 1;
                index = next_index;
            } while (next_index < league->team_count);
        }
        here::sort_array(teams, league->team_count, 4, (u32)compare_club_reputation_nulls_last);
        s16 position = 0;
        if (league->team_count > 0) {
            do {
                this->statistics->add_club_result((Club *)((s32 *)teams)[position], (s8)(position * 2 + 1));
                position++;
            } while (position < league->team_count);
        }
    }
    return here::free_memory(teams);
}
