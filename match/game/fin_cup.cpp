// fin_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00591f80 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
struct Bits0_1 {
    u8 field : 1;
};

u32 fill_save_game_summary(s32 summary)
{
    char name[100];
    s32 current_time;
    s32 i;
    s32 p;
    *(s8 *)summary = 0;
    *(s8 *)(summary + 1000) = 0;
    s32 first = 1;
    for (i = 35, p = (u32)nation_season_table; i != 0; i--, p += 72) {
        s32 staff = *(s32 *)p;
        if (staff != 0 && (s8)(((ManagerPerson *)staff)->field_11c & 2) != 0) {
            if (first != 0) {
                print_to_text(name, (char *)(staff + 56));
                first = 0;
            } else {
                format_text(name, save_game_summary_text_1, staff + 56);
            }
            strcat((char *)summary, name);
        }
    }
    first = 1;
    for (i = 35, p = (u32)nation_season_table; i != 0; i--, p += 72) {
        s32 staff = *(s32 *)p;
        if (staff != 0 && ((Bits0_1 *)&((ManagerPerson *)staff)->field_11c)->field != 0) {
            if (first != 0) {
                print_to_text(name, (char *)(staff + 56));
                first = 0;
            } else {
                format_text(name, save_game_summary_text_1, staff + 56);
            }
            strcat((char *)(summary + 1000), name);
        }
    }
    if (first != 0) {
        *(s8 *)(summary + 1000) = 0;
    }
    for (i = 0, p = 16; p != 0; i++, p--) {
        Person *man = &persons[person_count - i - 1];
        if (man->classification == 1) {
            format_person_name(man, (char *)(summary + i * 120 + 2020), 200, 1);
            if (man->club != 0 && man->national_job_nation != 0) {
                format_text((char *)(summary + i * 120 + 2080), save_game_summary_text_2, man->club->short_name, man->national_job_nation->short_name);
            } else if (man->club != 0) {
                strcpy((char *)(summary + i * 120 + 2080), man->club->short_name);
            } else if (man->national_job_nation != 0) {
                strcpy((char *)(summary + i * 120 + 2080), man->national_job_nation->short_name);
            } else {
                *(s8 *)(summary + i * 120 + 2080) = 0;
            }
        } else {
            *(s8 *)(summary + i * 120 + 2020) = 0;
        }
    }
    {
        char text[8];
        s32 result;
        s32 session_start_time_2;
        char *version_text_2;
        ((T *)(summary + 3940))->copy_date((u32)text, (u32)&game_date);
        version_text_2 = version_text();
        strcpy((char *)(summary + 2000), version_text_2);
        session_start_time_2 = get_current_time_seconds((u32)&current_time);
        total_play_time += session_start_time_2 - session_start_time;
        current_time = session_start_time_2;
        *(s32 *)(summary + 3948) = total_play_time;
        session_start_time = session_start_time_2;
        result = get_current_time_seconds(0);
        *(s32 *)(summary + 3952) = result;
        return result;
    }
}

// fn_00592250 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct FinnishCupObject : CupObject {  // fn_00592250_00592440
    FinnishCupObject(u16, u32);
    virtual ~FinnishCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_00592d00
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_on_date();  // fn_0051f890
    virtual void load_from_disk_2();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void record_final_places();  // fn_00519a90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00592510
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void record_club_cup_outcome();  // fn_00519890
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_teams_2();  // fn_005223a0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_007ed2e0
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

FinnishCupObject::FinnishCupObject(u16 value, u32 value_2)
    : CupObject()
{
    CupCompetition *self = (CupCompetition *)this;
    u32 scratch[130];
    self->season_year = value;
    self->competition = value_2;
    self->current_round = 0;
    self->group_index = -1;
    self->current_stage = 0xffffffffu;
    self->stage_count = 0;
    self->participant_kind = 1;
    self->substitutes_named = 7;
    self->substitutes_allowed = 3;
    self->discipline_rules_id = 0xb;
    self->is_draw_complete = 0;
    if (((Cup2 *)self)->load_from_disk(1) != 0) {
        return;
    }
    if (((FinCup *)self)->select_entrant_clubs() == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(fin_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x4bu);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->prize_fund = 0x30d40u;
    self->rounds = (CompStats *)((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3cu, (u32)self + 0x3au, 0);
    if (((Cup *)self)->map_fixture_tree() == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(fin_cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x59u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    CompStats *result = (CompStats *)new CompetitionStatsObject((u32)self);
    self->statistics = result;
    if (result == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(fin_cup_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x60u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup2 *)self)->rank_teams();
    }
}

// fn_00592420 exact
FinCup *FinCup::delete_this(u32 flags)
{
    FinCup *self = this;
    self->destroy_fin_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00592440 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct A2 {
    u32 saved_self;
    A1 frame;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct FinCupBase : CupBase {  // fn_00592440
    virtual ~FinCupBase();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_00592d00
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_on_date();  // fn_0051f890
    virtual void load_from_disk();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void record_final_places();  // fn_00519a90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00592510
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void record_club_cup_outcome();  // fn_00519890
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_teams();  // fn_005223a0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_007ed2e0
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

FinCupBase::~FinCupBase()
{
    FinCup *self = (FinCup *)this;
    u32 *array_slot;
    s16 *count_slot;
    char *child;
    u32 value = self->entry_records;
    if (value != 0) {
        free_memory(value);
    }
    value = self->rounds;
    if (value != 0) {
        free_memory(value);
    }
    array_slot = (u32 *)&self->round_ties;
    count_slot = &self->field_3c;
    if (*array_slot != 0) {
        for (s32 index = 0; index < *count_slot; index++) {
            u32 element = ((u32 *)*array_slot)[index];
            if (element != 0) {
                free_memory(element);
            }
        }
        free_memory(*array_slot);
    }
    child = (char *)self->statistics;
    if (child != 0) {
        ((T *)child)->destroy_competition_stats();
        delete_object((s32)child);
    }
}

// fn_00592510 exact
void *FinCup::get_round_schedule(s8 mode, u16 *round_count, u16 *extra_days, u32 *extra_out)
{
    FinCup *self = this;
    void *pvVar1;
    char scratch[512];
    if (mode == -1) {
        if (extra_out != (u32 *)0x0) {
            *extra_out = 0;
        }
        *round_count = 7;
        *extra_days = 0;
        pvVar1 = (void *)allocate(0x2d8);
        if (pvVar1 == (void *)0x0) {
            {
                char file_name[256];
                char file_type[256];
                split_path(fin_cup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0xa4);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
        } else {
            set_round_day((s32)pvVar1, 0, 0xf, 3, 0, 5, (s32)self->year);
            set_round_dates_with_time((s32)pvVar1, 0, 0x1d, 3, 0, 5, 1, (s32)self->year, 0);
            ((RoundSchedule2 *)pvVar1)->round_name_id = 0x1e;
            ((RoundSchedule2 *)pvVar1)->round_number = 0;
            ((RoundSchedule2 *)pvVar1)->field_b = 0;
            ((RoundSchedule2 *)pvVar1)->match_rule_flags = 3;
            ((RoundSchedule2 *)pvVar1)->fixture_priority = 4;
            ((RoundSchedule2 *)pvVar1)->team_count = 0x40;
            ((RoundSchedule2 *)pvVar1)->tie_count = 0x20;
            ((RoundSchedule2 *)pvVar1)->new_entrant_count = 0x40;
            ((RoundSchedule2 *)pvVar1)->replay_rule_flags = 0;
            ((RoundSchedule2 *)pvVar1)->first_entrant_index = 0;
            ((RoundSchedule2 *)pvVar1)->max_replays = 0;
            ((RoundSchedule2 *)pvVar1)->leg_count = 1;
            ((RoundSchedule2 *)pvVar1)->replay_delay_days = 0;
            *(u32 *)((u32)pvVar1 + 0x5c) = 0;
            *(u32 *)((u32)pvVar1 + 0x60) = 0xffffffffu;
            *(u32 *)((u32)pvVar1 + 100) = 0;
            set_round_day((s32)pvVar1, 1, 3, 4, 0, 3, (s32)self->year);
            set_round_dates_with_time((s32)pvVar1, 1, 0x10, 4, 0, 2, 2, (s32)self->year, 0);
            *(u16 *)((u32)pvVar1 + 0x6f) = 0x28;
            *(u16 *)((u32)pvVar1 + 0x71) = 1;
            *(u16 *)((u32)pvVar1 + 0x73) = 0;
            *(u16 *)((u32)pvVar1 + 0x75) = 3;
            *(u8 *)((u32)pvVar1 + 0x7f) = 4;
            *(u16 *)((u32)pvVar1 + 0x80) = 0x20;
            *(u16 *)((u32)pvVar1 + 0x82) = 0x10;
            *(u16 *)((u32)pvVar1 + 0x84) = 0;
            *(u16 *)((u32)pvVar1 + 0x77) = 0;
            *(u16 *)((u32)pvVar1 + 0x86) = 0;
            *(u8 *)((u32)pvVar1 + 0x88) = 0;
            *(u8 *)((u32)pvVar1 + 0x89) = 1;
            *(u8 *)((u32)pvVar1 + 0x8a) = 0;
            *(u32 *)((u32)pvVar1 + 0xc4) = 0;
            *(u32 *)((u32)pvVar1 + 200) = 0xffffffffu;
            *(u32 *)((u32)pvVar1 + 0xcc) = 0;
            set_round_day((s32)pvVar1, 2, 5, 5, 0, 1, (s32)self->year);
            set_round_dates_with_time((s32)pvVar1, 2, 0x15, 5, 0, 3, 2, (s32)self->year, 0);
            *(u16 *)((u32)pvVar1 + 0xd7) = 0x32;
            *(u16 *)((u32)pvVar1 + 0xd9) = 2;
            *(u16 *)((u32)pvVar1 + 0xdb) = 0;
            *(u16 *)((u32)pvVar1 + 0xdd) = 3;
            *(u16 *)((u32)pvVar1 + 0xdf) = 0;
            *(u8 *)((u32)pvVar1 + 0xe7) = 4;
            *(u16 *)((u32)pvVar1 + 0xe8) = 0x18;
            *(u16 *)((u32)pvVar1 + 0xea) = 0xc;
            *(u16 *)((u32)pvVar1 + 0xec) = 8;
            *(u16 *)((u32)pvVar1 + 0xee) = 0x40;
            *(u8 *)((u32)pvVar1 + 0xf0) = 0;
            *(u8 *)((u32)pvVar1 + 0xf1) = 1;
            *(u8 *)((u32)pvVar1 + 0xf2) = 0;
            *(u32 *)((u32)pvVar1 + 300) = 0;
            *(u32 *)((u32)pvVar1 + 0x130) = 0xffffffffu;
            *(u32 *)((u32)pvVar1 + 0x134) = 0;
            set_round_day((s32)pvVar1, 3, 0x16, 5, 0, 4, (s32)self->year);
            set_round_dates_with_time((s32)pvVar1, 3, 0x19, 6, 0, 2, 2, (s32)self->year, 0);
            *(u16 *)((u32)pvVar1 + 0x13f) = 0x3c;
            *(u16 *)((u32)pvVar1 + 0x141) = 3;
            *(u16 *)((u32)pvVar1 + 0x143) = 0;
            *(u16 *)((u32)pvVar1 + 0x145) = 3;
            *(u16 *)((u32)pvVar1 + 0x147) = 0;
            *(u8 *)((u32)pvVar1 + 0x14f) = 4;
            *(u16 *)((u32)pvVar1 + 0x150) = 0x10;
            *(u16 *)((u32)pvVar1 + 0x152) = 8;
            *(u16 *)((u32)pvVar1 + 0x154) = 4;
            *(u16 *)((u32)pvVar1 + 0x156) = 0x48;
            *(u8 *)((u32)pvVar1 + 0x158) = 0;
            *(u8 *)((u32)pvVar1 + 0x159) = 1;
            *(u8 *)((u32)pvVar1 + 0x15a) = 0;
            *(u32 *)((u32)pvVar1 + 0x194) = 0;
            *(u32 *)((u32)pvVar1 + 0x198) = 0xffffffffu;
            *(u32 *)((u32)pvVar1 + 0x19c) = 0;
            set_round_day((s32)pvVar1, 4, 0x1b, 6, 0, 4, (s32)self->year);
            set_round_dates_with_time((s32)pvVar1, 4, 0x13, 8, 0, 2, 2, (s32)self->year, 0);
            *(u16 *)((u32)pvVar1 + 0x1a7) = 0x78;
            *(u16 *)((u32)pvVar1 + 0x1a9) = 4;
            *(u16 *)((u32)pvVar1 + 0x1ab) = 0;
            *(u16 *)((u32)pvVar1 + 0x1ad) = 3;
            *(u8 *)((u32)pvVar1 + 0x1b7) = 6;
            *(u16 *)((u32)pvVar1 + 0x1b8) = 8;
            *(u16 *)((u32)pvVar1 + 0x1ba) = 4;
            *(u16 *)((u32)pvVar1 + 0x1bc) = 0;
            *(u16 *)((u32)pvVar1 + 0x1af) = 0;
            *(u16 *)((u32)pvVar1 + 0x1be) = 0;
            *(u8 *)((u32)pvVar1 + 0x1c0) = 0;
            *(u8 *)((u32)pvVar1 + 0x1c1) = 1;
            *(u8 *)((u32)pvVar1 + 0x1c2) = 0;
            *(u32 *)((u32)pvVar1 + 0x1fc) = 0;
            *(u32 *)((u32)pvVar1 + 0x200) = 0xffffffffu;
            *(u32 *)((u32)pvVar1 + 0x204) = 0;
            set_round_day((s32)pvVar1, 5, 0x15, 8, 0, 4, (s32)self->year);
            set_round_dates_with_time((s32)pvVar1, 5, 0x11, 9, 0, 2, 2, (s32)self->year, 0);
            *(u16 *)((u32)pvVar1 + 0x20f) = 0x82;
            *(u16 *)((u32)pvVar1 + 0x211) = 5;
            *(u16 *)((u32)pvVar1 + 0x213) = 0;
            *(u16 *)((u32)pvVar1 + 0x215) = 3;
            *(u8 *)((u32)pvVar1 + 0x21f) = 6;
            *(u16 *)((u32)pvVar1 + 0x220) = 4;
            *(u16 *)((u32)pvVar1 + 0x222) = 2;
            *(u16 *)((u32)pvVar1 + 0x224) = 0;
            *(u16 *)((u32)pvVar1 + 0x217) = 0;
            *(u16 *)((u32)pvVar1 + 0x226) = 0;
            *(u8 *)((u32)pvVar1 + 0x228) = 0;
            *(u8 *)((u32)pvVar1 + 0x229) = 1;
            *(u8 *)((u32)pvVar1 + 0x22a) = 0;
            *(u32 *)((u32)pvVar1 + 0x264) = 0;
            *(u32 *)((u32)pvVar1 + 0x268) = 0xffffffffu;
            *(u32 *)((u32)pvVar1 + 0x26c) = 0;
            set_round_day((s32)pvVar1, 6, 0x12, 9, 0, 3, (s32)self->year);
            set_round_dates_with_time((s32)pvVar1, 6, 10, 10, 0, 5, 1, (s32)self->year, 4);
            *(u16 *)((u32)pvVar1 + 0x277) = 0x96;
            *(u16 *)((u32)pvVar1 + 0x279) = 6;
            *(u16 *)((u32)pvVar1 + 0x27b) = 0;
            *(u16 *)((u32)pvVar1 + 0x27d) = 3;
            *(u8 *)((u32)pvVar1 + 0x287) = 6;
            *(u16 *)((u32)pvVar1 + 0x288) = 2;
            *(u16 *)((u32)pvVar1 + 0x28a) = 1;
            *(u16 *)((u32)pvVar1 + 0x28c) = 0;
            *(u16 *)((u32)pvVar1 + 0x27f) = 0;
            *(u16 *)((u32)pvVar1 + 0x28e) = 0;
            *(u8 *)((u32)pvVar1 + 0x290) = 0;
            *(u8 *)((u32)pvVar1 + 0x291) = 1;
            *(u8 *)((u32)pvVar1 + 0x292) = 0;
            *(u32 *)((u32)pvVar1 + 0x2cc) = 0;
            *(u32 *)((u32)pvVar1 + 0x2d0) = 0xffffffffu;
            *(u32 *)((u32)pvVar1 + 0x2d4) = 0;
            return pvVar1;
        }
    }
    return (void *)0x0;
}

// fn_00592a20 plays
#pragma pack(1)
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

u32 FinCup::select_entrant_clubs()
{
    struct Frame {
        s32 values[80];
        u8 unused[512];
    } frame;
    Competition *competition;
    Club *clubs_2;
    Competition *division;
    Club *clubs_3;
    Competition *division_2;
    Club *clubs_4;
    Competition *division_3;
    Club *club;
    Competition *division_4;
    s32 found = 0;
    this->team_count = 76;
    s32 allocate_2 = allocate(456);
    this->entry_records = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(fin_cup_source, 328);
        return -1;
    }
    club = clubs;
    s32 club_total = club_count - nation_count * 2;
    for (s16 index = 0; index < club_total; index = index + 1, club = club + 1) {
        division_4 = club->division;
        if (division_4 != 0) {
            s32 division_id = division_4->id;
            if (division_id == FINNISH_SECOND_DIVISION_WEST || division_id == FINNISH_SECOND_DIVISION_EAST || division_id == FINNISH_SECOND_DIVISION_NORTH || division_id == FINNISH_SECOND_DIVISION_SOUTH || division_id == FINNISH_LOWER_DIVISION) {
                if ((s16)found != 80) {
                    frame.values[(s16)found++] = (s32)club;
                } else {
                    break;
                }
            }
        }
    }
    here::shuffle_top_clubs((u32)frame.values, found, 44);
    s32 count = 44;
    s32 entry_offset = 0;
    s32 club_cursor = (u32)frame.values;
    do {
        s32 next_club_cursor = club_cursor + 4;
        *(s32 *)(entry_offset + this->entry_records) = *(s32 *)club_cursor;
        competition = 0;
        *(s8 *)(entry_offset + this->entry_records + 4) = 0;
        *(s8 *)(entry_offset + this->entry_records + 5) = 0;
        entry_offset += 6;
        count--;
        club_cursor = next_club_cursor;
    } while (count != 0);
    clubs_4 = clubs;
    s16 club_count_2 = 0;
    s32 team_count = 44;
    if (club_count > 0) {
        s32 entry_offset_2 = 264;
        team_count = 44;
        while (1) {
            division_3 = clubs_4->division;
            if (division_3 != competition && division_3->id == FINNISH_FIRST_DIVISION && team_count < this->team_count) {
                team_count++;
                *(s32 *)(entry_offset_2 + this->entry_records) = (s32)clubs_4;
                *(s8 *)(entry_offset_2 + this->entry_records + 4) = (s32)competition;
                *(s8 *)(entry_offset_2 + this->entry_records + 5) = (s32)competition;
                entry_offset_2 += 6;
                if (team_count == this->team_count) {
                    break;
                }
            }
            club_count_2++;
            clubs_4++;
            if (club_count_2 >= club_count) {
                competition = 0;
                break;
            }
            competition = 0;
        }
    }
    s16 count_2 = (s32)competition;
    s16 count_3 = (s32)competition;
    clubs_3 = clubs;
    if (club_count > (s32)competition) {
        s32 entry_offset_3 = team_count * 6;
        do {
            division_2 = clubs_3->division;
            if (division_2 != competition && division_2->id == FINNISH_PREMIER_DIVISION && clubs_3->last_position > 4 && team_count < this->team_count) {
                team_count++;
                *(s32 *)(entry_offset_3 + this->entry_records) = (s32)clubs_3;
                *(s8 *)(entry_offset_3 + this->entry_records + 4) = 1;
                *(s8 *)(entry_offset_3 + this->entry_records + 5) = (s32)competition;
                entry_offset_3 += 6;
                if (team_count == this->team_count) {
                    break;
                }
            }
            count_3++;
            clubs_3++;
        } while (count_3 < club_count);
    }
    clubs_2 = clubs;
    if (club_count > (s32)competition) {
        s32 entry_offset_4 = team_count * 6;
        do {
            division = clubs_2->division;
            if (division != competition && division->id == FINNISH_PREMIER_DIVISION && clubs_2->last_position < 5 && team_count < this->team_count) {
                team_count++;
                *(s32 *)(entry_offset_4 + this->entry_records) = (s32)clubs_2;
                *(s8 *)(entry_offset_4 + this->entry_records + 4) = 1;
                *(s8 *)(entry_offset_4 + this->entry_records + 5) = (s32)competition;
                entry_offset_4 += 6;
                if (team_count == this->team_count) {
                    break;
                }
            }
            count_2++;
            clubs_2++;
        } while (count_2 < club_count);
    }
    return team_count == this->team_count;
}

// fn_00592d00 exact
struct T {
    s32 select_entrant_clubs();  // fn_00592a20
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void FinCup::start_new_season()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    s32 entry_records = this->entry_records;
    this->field_4c = 0;
    if (entry_records != 0) {
        free_memory(entry_records);
        this->entry_records = 0;
    }
    s32 rounds_block = this->rounds;
    if (rounds_block != 0) {
        free_memory(rounds_block);
        this->rounds = 0;
    }
    if (this->round_ties != 0) {
        for (s32 index = 0; index < this->field_3c; index++) {
            s32 round_ty = ((s32 *)this->round_ties)[index];
            if (round_ty != 0) {
                free_memory(round_ty);
                ((s32 *)this->round_ties)[index] = 0;
            }
        }
        free_memory(this->round_ties);
        this->round_ties = 0;
    }
    stats = this->statistics;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->select_entrant_clubs() < 0) {
        REPORT_ERROR(fin_cup_source, 518);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(fin_cup_source, 525);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(fin_cup_source, 532);
        return;
    }
    ((V5c_2 *)this)->call();
}
