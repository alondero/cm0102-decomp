// sco_fa_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007ed2e0 exact
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));

u32 ScoFaCup::set_up_rules()
{
    u8 *self = (u8 *)this;
    u32 table = *(u32 *)self;
    *(u32 *)(self + 40) = 0x30d40;
    u32 result = ((V3c_0 *)self)->call(0xffffffffu, (void *)(self + 60), (void *)(self + 58), 0);
    *(u32 *)(self + 163) = result;
    return 1;
}

// fn_007ed310 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct ScottishCupObject : CupObject {  // fn_007ed310_007ed500
    ScottishCupObject(u16, u32);
    virtual ~ScottishCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_007ede10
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
    virtual void get_round_schedule();  // fn_007ed5d0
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
    virtual void set_up_rules();  // fn_005bb000
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

ScottishCupObject::ScottishCupObject(u16 year, u32 competition)
    : CupObject()
{
    CupCompetition *self = (CupCompetition *)this;
    u32 scratch[130];
    self->season_year = year;
    self->competition = competition;
    self->current_round = 0;
    self->group_index = -1;
    self->current_stage = 0xffffffffu;
    self->stage_count = 0;
    self->participant_kind = 1;
    self->substitutes_named = 5;
    self->substitutes_allowed = 3;
    self->discipline_rules_id = 0x19;
    self->is_draw_complete = 0;
    if (((Cup2 *)self)->load_from_disk(1) != 0) {
        return;
    }
    if (((ScoFaCup *)self)->pick_scottish_cup_clubs() == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(sco_fa_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x4du);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->prize_fund = 0xf4240u;
    self->rounds = (CompStats *)((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3cu, (u32)self + 0x3au, 0);
    if (((Cup *)self)->map_fixture_tree() == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(sco_fa_cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x5cu);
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
            split_path(sco_fa_cup_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x63u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup2 *)self)->rank_teams();
    }
}

// fn_007ed4e0 exact
struct T {
    void destroy_scottish_cup();  // fn_007ed500
};

char *ScoFaCup::delete_this(u8 flags)
{
    ScoFaCup *self = this;
    ScoFaCup *keep = self;
    ((T *)keep)->destroy_scottish_cup();
    if (flags & 1) {
        delete_object((s32)keep);
    }
    return (char *)keep;
}

// fn_007ed500 exact
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct ScottishCupBase : CupBase {  // fn_007ed500
    virtual ~ScottishCupBase();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_007ede10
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
    virtual void get_round_schedule();  // fn_007ed5d0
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
    virtual void set_up_rules();  // fn_005bb000
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

ScottishCupBase::~ScottishCupBase()
{
    void *self = (void *)this;
    char *edi_val;
    u32 round_tie_entry = (u32)((Cup *)self)->entrants;
    if (round_tie_entry != 0) {
        free_memory(round_tie_entry);
    }
    round_tie_entry = (u32)((Cup *)self)->round_table;
    if (round_tie_entry != 0) {
        free_memory(round_tie_entry);
    }
    round_tie_entry = (u32)((Cup *)self)->round_ties;
    if (round_tie_entry != 0) {
        for (s32 i = 0; i < ((Cup *)self)->round_count; i++) {
            round_tie_entry = ((u32 *)((Cup *)self)->round_ties)[(u32)i];
            if (round_tie_entry != 0) {
                free_memory(round_tie_entry);
            }
        }
        free_memory((u32)((Cup *)self)->round_ties);
    }
    edi_val = (char *)((Cup *)self)->statistics;
    if (edi_val != 0) {
        ((T *)edi_val)->destroy_competition_stats();
        delete_object((s32)edi_val);
    }
}

// fn_007ed5d0 exact
void *ScoFaCup::get_round_schedule(s8 mode, u16 *out_rounds, u16 *out_points, u32 *out_flag)
{
    ScoFaCup *self = this;
    void *pvVar1;
    char scratch[512];
    if (mode == -1) {
        if (out_flag != (u32 *)0x0) {
            *out_flag = 0;
        }
        *out_rounds = 7;
        *out_points = 0;
        pvVar1 = (void *)allocate(0x2d8);
        if (pvVar1 == (void *)0x0) {
            {
                char file_name[256];
                char file_type[256];
                split_path(sco_fa_cup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0xa7);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
        } else {
            set_round_day((s32)pvVar1, 0, 8, 10, 0, 6, (s32)self->year);
            set_round_dates_with_time((s32)pvVar1, 0, 5, 0xb, 0, 5, 1, (s32)self->year, 0);
            ((RoundSchedule2 *)pvVar1)->round_name_id = 10;
            ((RoundSchedule2 *)pvVar1)->round_number = 0;
            ((RoundSchedule2 *)pvVar1)->field_b = 0;
            ((RoundSchedule2 *)pvVar1)->match_rule_flags = 0;
            ((RoundSchedule2 *)pvVar1)->fixture_priority = 4;
            ((RoundSchedule2 *)pvVar1)->team_count = 0x10;
            ((RoundSchedule2 *)pvVar1)->tie_count = 8;
            ((RoundSchedule2 *)pvVar1)->new_entrant_count = 0x10;
            ((RoundSchedule2 *)pvVar1)->replay_rule_flags = 3;
            ((RoundSchedule2 *)pvVar1)->first_entrant_index = 0;
            ((RoundSchedule2 *)pvVar1)->max_replays = 1;
            ((RoundSchedule2 *)pvVar1)->leg_count = 1;
            ((RoundSchedule2 *)pvVar1)->replay_delay_days = 0;
            *(u32 *)((u32)pvVar1 + 0x5c) = 0;
            *(u32 *)((u32)pvVar1 + 0x60) = 3000;
            *(u32 *)((u32)pvVar1 + 100) = 0;
            set_round_day((s32)pvVar1, 1, 6, 0xb, 0, 6, (s32)self->year);
            set_round_dates_with_time((s32)pvVar1, 1, 2, 0, 1, 5, 1, (s32)self->year, 0);
            *(u16 *)((u32)pvVar1 + 0x6f) = 0x14;
            *(u16 *)((u32)pvVar1 + 0x71) = 1;
            *(u16 *)((u32)pvVar1 + 0x73) = 0;
            *(u16 *)((u32)pvVar1 + 0x75) = 0;
            *(u8 *)((u32)pvVar1 + 0x7f) = 4;
            *(u16 *)((u32)pvVar1 + 0x80) = 0x14;
            *(u16 *)((u32)pvVar1 + 0x82) = 10;
            *(u16 *)((u32)pvVar1 + 0x84) = 0xc;
            *(u16 *)((u32)pvVar1 + 0x77) = 3;
            *(u16 *)((u32)pvVar1 + 0x86) = 0x10;
            *(u8 *)((u32)pvVar1 + 0x88) = 1;
            *(u8 *)((u32)pvVar1 + 0x89) = 1;
            *(u8 *)((u32)pvVar1 + 0x8a) = 0;
            *(u32 *)((u32)pvVar1 + 0xc4) = 0;
            *(u32 *)((u32)pvVar1 + 200) = 0xffffffffu;
            *(u32 *)((u32)pvVar1 + 0xcc) = 0;
            set_round_day((s32)pvVar1, 2, 3, 0, 1, 6, (s32)self->year);
            set_round_dates_with_time((s32)pvVar1, 2, 0x1d, 0, 1, 5, 1, (s32)self->year, 0);
            *(u16 *)((u32)pvVar1 + 0xd7) = 0x1e;
            *(u16 *)((u32)pvVar1 + 0xd9) = 2;
            *(u16 *)((u32)pvVar1 + 0xdb) = 0;
            *(u16 *)((u32)pvVar1 + 0xdd) = 0;
            *(u16 *)((u32)pvVar1 + 0xdf) = 3;
            *(u8 *)((u32)pvVar1 + 0xe7) = 4;
            *(u16 *)((u32)pvVar1 + 0xe8) = 0x20;
            *(u16 *)((u32)pvVar1 + 0xea) = 0x10;
            *(u16 *)((u32)pvVar1 + 0xec) = 0x16;
            *(u16 *)((u32)pvVar1 + 0xee) = 0x1c;
            *(u8 *)((u32)pvVar1 + 0xf0) = 1;
            *(u8 *)((u32)pvVar1 + 0xf1) = 1;
            *(u8 *)((u32)pvVar1 + 0xf2) = 0;
            *(u32 *)((u32)pvVar1 + 300) = 0;
            *(u32 *)((u32)pvVar1 + 0x130) = 6000;
            *(u32 *)((u32)pvVar1 + 0x134) = 0;
            set_round_day((s32)pvVar1, 3, 0x1e, 0, 1, 6, (s32)self->year);
            set_round_dates_with_time((s32)pvVar1, 3, 0x13, 1, 1, 5, 1, (s32)self->year, 0);
            *(u16 *)((u32)pvVar1 + 0x13f) = 0x28;
            *(u16 *)((u32)pvVar1 + 0x141) = 3;
            *(u16 *)((u32)pvVar1 + 0x143) = 0;
            *(u16 *)((u32)pvVar1 + 0x145) = 0;
            *(u16 *)((u32)pvVar1 + 0x147) = 3;
            *(u8 *)((u32)pvVar1 + 0x14f) = 4;
            *(u16 *)((u32)pvVar1 + 0x150) = 0x10;
            *(u16 *)((u32)pvVar1 + 0x152) = 8;
            *(u16 *)((u32)pvVar1 + 0x154) = 0;
            *(u16 *)((u32)pvVar1 + 0x156) = 0;
            *(u8 *)((u32)pvVar1 + 0x158) = 1;
            *(u8 *)((u32)pvVar1 + 0x159) = 1;
            *(u8 *)((u32)pvVar1 + 0x15a) = 0;
            *(u32 *)((u32)pvVar1 + 0x194) = 0;
            *(u32 *)((u32)pvVar1 + 0x198) = 10000;
            *(u32 *)((u32)pvVar1 + 0x19c) = 0;
            set_round_day((s32)pvVar1, 4, 0x14, 1, 1, 6, (s32)self->year);
            set_round_dates_with_time((s32)pvVar1, 4, 0xb, 2, 1, 5, 1, (s32)self->year, 0);
            *(u16 *)((u32)pvVar1 + 0x1a7) = 0x32;
            *(u16 *)((u32)pvVar1 + 0x1a9) = 4;
            *(u16 *)((u32)pvVar1 + 0x1ab) = 0;
            *(u16 *)((u32)pvVar1 + 0x1ad) = 0;
            *(u8 *)((u32)pvVar1 + 0x1b7) = 6;
            *(u16 *)((u32)pvVar1 + 0x1b8) = 8;
            *(u16 *)((u32)pvVar1 + 0x1ba) = 4;
            *(u16 *)((u32)pvVar1 + 0x1bc) = 0;
            *(u16 *)((u32)pvVar1 + 0x1af) = 3;
            *(u16 *)((u32)pvVar1 + 0x1be) = 0;
            *(u8 *)((u32)pvVar1 + 0x1c0) = 1;
            *(u8 *)((u32)pvVar1 + 0x1c1) = 1;
            *(u8 *)((u32)pvVar1 + 0x1c2) = 0;
            *(u32 *)((u32)pvVar1 + 0x1fc) = 0;
            *(u32 *)((u32)pvVar1 + 0x200) = 20000;
            *(u32 *)((u32)pvVar1 + 0x204) = 0;
            set_round_day((s32)pvVar1, 5, 0xc, 2, 1, 6, (s32)self->year);
            set_round_dates_with_time((s32)pvVar1, 5, 8, 3, 1, 5, 1, (s32)self->year, 0x28);
            *(u16 *)((u32)pvVar1 + 0x20f) = 0x82;
            *(u16 *)((u32)pvVar1 + 0x211) = 5;
            *(u16 *)((u32)pvVar1 + 0x213) = 0;
            *(u16 *)((u32)pvVar1 + 0x215) = 0;
            *(u8 *)((u32)pvVar1 + 0x21f) = 6;
            *(u16 *)((u32)pvVar1 + 0x220) = 4;
            *(u16 *)((u32)pvVar1 + 0x222) = 2;
            *(u16 *)((u32)pvVar1 + 0x224) = 0;
            *(u16 *)((u32)pvVar1 + 0x217) = 3;
            *(u16 *)((u32)pvVar1 + 0x226) = 0;
            *(u8 *)((u32)pvVar1 + 0x228) = 1;
            *(u8 *)((u32)pvVar1 + 0x229) = 1;
            *(u8 *)((u32)pvVar1 + 0x22a) = 0;
            *(u32 *)((u32)pvVar1 + 0x264) = 0;
            *(u32 *)((u32)pvVar1 + 0x268) = 70000;
            *(u32 *)((u32)pvVar1 + 0x26c) = 0;
            set_round_day((s32)pvVar1, 6, 9, 3, 1, 6, (s32)self->year);
            set_round_dates_with_time((s32)pvVar1, 6, 0x1b, 4, 1, 5, 1, (s32)self->year, 4);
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
            *(u32 *)((u32)pvVar1 + 0x2d0) = 150000;
            *(u32 *)((u32)pvVar1 + 0x2d4) = 0;
            return pvVar1;
        }
    }
    return (void *)0x0;
}

// fn_007edaf0 plays
#pragma pack(1)
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

u32 ScoFaCup::pick_scottish_cup_clubs()
{
    struct Frame {
        s32 values[30];
        u8 unused[512];
    } frame;
    s8 entered;
    Club *clubs_2;
    Competition *division;
    Club *clubs_3;
    Competition *division_2;
    Club *entry;
    Competition *division_3;
    Club *club;
    Competition *division_4;
    s8 count = 0;
    this->team_count = 50;
    s32 slots = allocate(300);
    this->entry_records = slots;
    if (slots == 0) {
        REPORT_ERROR(sco_fa_cup_source, 339);
        return -1;
    }
    club = clubs;
    for (s16 i = 0; i < club_count; i = i + 1, club = club + 1) {
        if (count >= 30) {
            break;
        }
        if (club->nation != 0 && is_national_team(club) == 0 && club->nation->id == SCOTLAND) {
            division_4 = club->division;
            if (division_4 != 0 && division_4->id == A_LOWER_DIVISION) {
                frame.values[count++] = (s32)club;
            }
        }
    }
    here::shuffle_top_clubs((u32)frame.values, count, 8);
    s32 total = club_count;
    entry = clubs;
    s16 j = 0;
    if (total > 0) {
        entered = 8;
        do {
            if (entered >= 30) {
                break;
            }
            division_3 = entry->division;
            if (division_3 != 0) {
                s32 division_id = division_3->id;
                if ((division_id == SCOTTISH_THIRD_DIVISION || division_id == SCOTTISH_SECOND_DIVISION) && this->team_count > 0) {
                    frame.values[entered++] = (s32)entry;
                }
            }
            j++;
            entry++;
        } while (j < total);
    } else {
        entered = 8;
    }
    shuffle_pointers((char *)frame.values, entered);
    s32 placed = 0;
    if (entered > 0) {
        placed = entered;
        s32 offset = 0;
        s32 left = placed;
        s32 source = (u32)frame.values;
        do {
            s32 source_cursor = source + 4;
            *(s32 *)(offset + this->entry_records) = *(s32 *)source;
            *(s8 *)(offset + this->entry_records + 4) = 0;
            *(s8 *)(offset + this->entry_records + 5) = 0;
            offset += 6;
            left--;
            source = source_cursor;
        } while (left != 0);
    }
    s8 placed_2 = placed;
    clubs_3 = clubs;
    s16 count_2 = 0;
    if (club_count > 0) {
        s32 entry_offset = placed * 6;
        do {
            division_2 = clubs_3->division;
            if (division_2 != 0 && division_2->id == SCOTTISH_FIRST_DIVISION && placed < this->team_count) {
                placed++;
                *(s32 *)(entry_offset + this->entry_records) = (s32)clubs_3;
                *(s8 *)(entry_offset + this->entry_records + 4) = 0;
                *(s8 *)(entry_offset + this->entry_records + 5) = 0;
                entry_offset += 6;
                if (placed == this->team_count) {
                    break;
                }
            }
            count_2++;
            clubs_3++;
        } while (count_2 < club_count);
        placed_2 = placed;
    }
    s8 placed_3 = placed;
    s32 swaps = 20;
    while (1) {
        s8 first = placed_2 - random_below(10) - 1;
        s8 second = random_below(10);
        s32 entry_records = this->entry_records;
        s32 first_entry = first * 6 + entry_records;
        s32 held = *(s32 *)first_entry;
        s32 second_offset = (s8)(placed - second - 1) * 6;
        swaps--;
        *(s32 *)first_entry = *(s32 *)(second_offset + entry_records);
        *(s32 *)(second_offset + this->entry_records) = held;
        if (swaps == 0) {
            break;
        }
        placed_2 = placed_3;
    }
    clubs_2 = clubs;
    s16 count_3 = 0;
    if (club_count > 0) {
        s32 entrant_offset = placed * 6;
        do {
            division = clubs_2->division;
            if (division != 0 && division->id == SCOTTISH_PREMIER_DIVISION && placed < this->team_count) {
                placed++;
                *(s32 *)(entrant_offset + this->entry_records) = (s32)clubs_2;
                *(s8 *)(entrant_offset + this->entry_records + 4) = 0;
                *(s8 *)(entrant_offset + this->entry_records + 5) = 0;
                entrant_offset += 6;
                if (placed == this->team_count) {
                    break;
                }
            }
            count_3++;
            clubs_2++;
        } while (count_3 < club_count);
    }
    return placed == this->team_count;
}

// fn_007ede10 exact
struct T {
    s32 pick_scottish_cup_clubs();  // fn_007edaf0
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void ScoFaCup::start_new_season()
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
    s32 block_to_free = this->field_a3;
    if (block_to_free != 0) {
        free_memory(block_to_free);
        this->field_a3 = 0;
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
    if (((T *)this)->pick_scottish_cup_clubs() < 0) {
        REPORT_ERROR(sco_fa_cup_source, 527);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(sco_fa_cup_source, 534);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(sco_fa_cup_source, 541);
        return;
    }
    ((V5c_2 *)this)->call();
}
