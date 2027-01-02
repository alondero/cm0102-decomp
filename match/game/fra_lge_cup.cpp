// fra_lge_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005bc980 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct FrenchLeagueCupObject : CupObject {  // fn_005bc980_005bcb70
    FrenchLeagueCupObject(u16, u32);
    virtual ~FrenchLeagueCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_005bd420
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
    virtual void get_round_schedule();  // fn_005bcc40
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
    virtual void set_fra_first_flags();  // fn_005bb100
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_005bd5d0
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

FrenchLeagueCupObject::FrenchLeagueCupObject(u16 year, u32 competition)
    : CupObject()
{
    CupCompetition *self = (CupCompetition *)this;
    self->season_year = year;
    self->competition = competition;
    self->current_round = 0;
    self->group_index = -1;
    self->current_stage = 0xffffffffu;
    self->stage_count = 0;
    self->participant_kind = 1;
    self->substitutes_named = 3;
    self->substitutes_allowed = 3;
    self->discipline_rules_id = 0xc;
    self->is_draw_complete = 0;
    if (((Cup2 *)self)->load_from_disk(1) != 0) {
        return;
    }
    if (((FraLgeCup *)self)->select_fra_lge_cup_clubs() == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(fra_lge_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x49);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->prize_fund = 0x7a120;
    self->rounds = (CompStats *)((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3c, (u32)self + 0x3a, 0);
    if (((Cup *)self)->map_fixture_tree() == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(fra_lge_cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x57);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    CompStats *new_stats = (CompStats *)new CompetitionStatsObject((u32)self);
    self->statistics = new_stats;
    if (new_stats == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(fra_lge_cup_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x5e);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup2 *)self)->rank_teams();
    }
}

// fn_005bcb50 exact
FraLgeCup *FraLgeCup::delete_this(u32 flags)
{
    FraLgeCup *self = this;
    self->destroy_bra_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_005bcb70 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct BraCupBase : CupBase {  // fn_005bcb70
    virtual ~BraCupBase();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_005bd420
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
    virtual void get_round_schedule();  // fn_005bcc40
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
    virtual void set_fra_first_flags();  // fn_005bb100
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_005bd5d0
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

BraCupBase::~BraCupBase()
{
    FraLgeCup *self = (FraLgeCup *)this;
    char *child;
    u32 value = self->entry_records;
    if (value != 0) {
        free_memory(value);
    }
    value = self->field_a3;
    if (value != 0) {
        free_memory(value);
    }
    if (self->round_ties != 0) {
        for (s32 index = 0; index < self->field_3c; index++) {
            value = ((u32 *)self->round_ties)[index];
            if (value != 0) {
                free_memory(value);
            }
        }
        free_memory((u32)self->round_ties);
    }
    child = (char *)self->statistics;
    if (child != 0) {
        ((T *)child)->destroy_competition_stats();
        delete_object((s32)child);
    }
}

// fn_005bcc40 exact
void *FraLgeCup::get_round_schedule(s8 mode, u16 *round_count, u16 *start_round, u32 *has_fixtures)
{
    FraLgeCup *cup = this;
    void *pvVar1;
    char scratch[512];
    if (mode == -1) {
        if (has_fixtures != (u32 *)0x0) {
            *has_fixtures = 0;
        }
        *round_count = 7;
        *start_round = 0;
        pvVar1 = (void *)allocate(0x2d8);
        if (pvVar1 == (void *)0x0) {
            {
                char file_name[256];
                char file_type[256];
                split_path(fra_lge_cup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0xa2);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
        } else {
            set_round_day((u32)pvVar1, 0, 1, 8, 0, 3, (s32)cup->year);
            set_round_dates_with_time((u32)pvVar1, 0, 5, 9, 0, 1, 2, (s32)cup->year, 0);
            ((RoundSchedule2 *)pvVar1)->round_name_id = 0xe6;
            ((RoundSchedule2 *)pvVar1)->round_number = 0;
            ((RoundSchedule2 *)pvVar1)->field_b = 0;
            ((RoundSchedule2 *)pvVar1)->match_rule_flags = 3;
            ((RoundSchedule2 *)pvVar1)->fixture_priority = 4;
            ((RoundSchedule2 *)pvVar1)->team_count = 0x10;
            ((RoundSchedule2 *)pvVar1)->tie_count = 8;
            ((RoundSchedule2 *)pvVar1)->new_entrant_count = 0x10;
            ((RoundSchedule2 *)pvVar1)->replay_rule_flags = 0;
            ((RoundSchedule2 *)pvVar1)->first_entrant_index = 0;
            ((RoundSchedule2 *)pvVar1)->max_replays = 0;
            ((RoundSchedule2 *)pvVar1)->leg_count = 1;
            ((RoundSchedule2 *)pvVar1)->replay_delay_days = 0;
            *(u32 *)((u32)pvVar1 + 0x5c) = 0;
            *(u32 *)((u32)pvVar1 + 0x60) = 300000;
            *(u32 *)((u32)pvVar1 + 100) = 0;
            set_round_day((u32)pvVar1, 1, 0xf, 9, 0, 4, (s32)cup->year);
            set_round_dates_with_time((u32)pvVar1, 1, 0x10, 10, 0, 1, 2, (s32)cup->year, 0);
            *(u16 *)((u32)pvVar1 + 0x6f) = 10;
            *(u16 *)((u32)pvVar1 + 0x71) = 1;
            *(u16 *)((u32)pvVar1 + 0x73) = 0;
            *(u16 *)((u32)pvVar1 + 0x75) = 3;
            *(u16 *)((u32)pvVar1 + 0x77) = 0;
            *(u8 *)((u32)pvVar1 + 0x7f) = 4;
            *(u16 *)((u32)pvVar1 + 0x80) = 0x1c;
            *(u16 *)((u32)pvVar1 + 0x82) = 0xe;
            *(u16 *)((u32)pvVar1 + 0x84) = 0x14;
            *(u16 *)((u32)pvVar1 + 0x86) = 0x10;
            *(u8 *)((u32)pvVar1 + 0x88) = 0;
            *(u8 *)((u32)pvVar1 + 0x89) = 1;
            *(u8 *)((u32)pvVar1 + 0x8a) = 0;
            *(u32 *)((u32)pvVar1 + 0xc4) = 0;
            *(u32 *)((u32)pvVar1 + 200) = 300000;
            *(u32 *)((u32)pvVar1 + 0xcc) = 0;
            set_round_day((u32)pvVar1, 2, 0x1a, 10, 0, 4, (s32)cup->year);
            set_round_dates_with_time((u32)pvVar1, 2, 8, 0, 1, 5, 2, (s32)cup->year, 0);
            *(u16 *)((u32)pvVar1 + 0xd7) = 0x14;
            *(u16 *)((u32)pvVar1 + 0xd9) = 2;
            *(u16 *)((u32)pvVar1 + 0xdb) = 0;
            *(u16 *)((u32)pvVar1 + 0xdd) = 3;
            *(u16 *)((u32)pvVar1 + 0xdf) = 0;
            *(u8 *)((u32)pvVar1 + 0xe7) = 4;
            *(u16 *)((u32)pvVar1 + 0xe8) = 0x20;
            *(u16 *)((u32)pvVar1 + 0xea) = 0x10;
            *(u16 *)((u32)pvVar1 + 0xec) = 0x12;
            *(u16 *)((u32)pvVar1 + 0xee) = 0x24;
            *(u8 *)((u32)pvVar1 + 0xf0) = 0;
            *(u8 *)((u32)pvVar1 + 0xf1) = 1;
            *(u8 *)((u32)pvVar1 + 0xf2) = 0;
            *(u32 *)((u32)pvVar1 + 300) = 0;
            *(u32 *)((u32)pvVar1 + 0x130) = 300000;
            *(u32 *)((u32)pvVar1 + 0x134) = 0;
            set_round_day((u32)pvVar1, 3, 0xe, 0, 1, 4, (s32)cup->year);
            set_round_dates_with_time((u32)pvVar1, 3, 0x1d, 0, 1, 5, 2, (s32)cup->year, 0);
            *(u16 *)((u32)pvVar1 + 0x13f) = 0x1e;
            *(u16 *)((u32)pvVar1 + 0x141) = 3;
            *(u16 *)((u32)pvVar1 + 0x143) = 0;
            *(u16 *)((u32)pvVar1 + 0x145) = 3;
            *(u8 *)((u32)pvVar1 + 0x14f) = 4;
            *(u16 *)((u32)pvVar1 + 0x150) = 0x10;
            *(u16 *)((u32)pvVar1 + 0x152) = 8;
            *(u16 *)((u32)pvVar1 + 0x154) = 0;
            *(u16 *)((u32)pvVar1 + 0x147) = 0;
            *(u16 *)((u32)pvVar1 + 0x156) = 0x24;
            *(u8 *)((u32)pvVar1 + 0x158) = 0;
            *(u8 *)((u32)pvVar1 + 0x159) = 1;
            *(u8 *)((u32)pvVar1 + 0x15a) = 0;
            *(u32 *)((u32)pvVar1 + 0x194) = 0;
            *(u32 *)((u32)pvVar1 + 0x198) = 300000;
            *(u32 *)((u32)pvVar1 + 0x19c) = 0;
            set_round_day((u32)pvVar1, 4, 3, 1, 1, 4, (s32)cup->year);
            set_round_dates_with_time((u32)pvVar1, 4, 0x13, 1, 1, 5, 2, (s32)cup->year, 0);
            *(u16 *)((u32)pvVar1 + 0x1a7) = 0x78;
            *(u16 *)((u32)pvVar1 + 0x1a9) = 4;
            *(u16 *)((u32)pvVar1 + 0x1ab) = 0;
            *(u16 *)((u32)pvVar1 + 0x1ad) = 3;
            *(u8 *)((u32)pvVar1 + 0x1b7) = 4;
            *(u16 *)((u32)pvVar1 + 0x1b8) = 8;
            *(u16 *)((u32)pvVar1 + 0x1ba) = 4;
            *(u16 *)((u32)pvVar1 + 0x1bc) = 0;
            *(u16 *)((u32)pvVar1 + 0x1af) = 0;
            *(u16 *)((u32)pvVar1 + 0x1be) = 0;
            *(u8 *)((u32)pvVar1 + 0x1c0) = 0;
            *(u8 *)((u32)pvVar1 + 0x1c1) = 1;
            *(u8 *)((u32)pvVar1 + 0x1c2) = 0;
            *(u32 *)((u32)pvVar1 + 0x1fc) = 0;
            *(u32 *)((u32)pvVar1 + 0x200) = 300000;
            *(u32 *)((u32)pvVar1 + 0x204) = 0;
            set_round_day((u32)pvVar1, 5, 4, 2, 1, 4, (s32)cup->year);
            set_round_dates_with_time((u32)pvVar1, 5, 1, 3, 1, 5, 2, (s32)cup->year, 0);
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
            *(u32 *)((u32)pvVar1 + 0x268) = 300000;
            *(u32 *)((u32)pvVar1 + 0x26c) = 0;
            set_round_day((u32)pvVar1, 6, 2, 3, 1, 6, (s32)cup->year);
            set_round_dates_with_time((u32)pvVar1, 6, 0x16, 3, 1, 5, 2, (s32)cup->year, 4);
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
            *(u32 *)((u32)pvVar1 + 0x2d0) = 1500000;
            *(u32 *)((u32)pvVar1 + 0x2d4) = 0;
            return pvVar1;
        }
    }
    return (void *)0x0;
}

// fn_005bd160 plays
u32 FraLgeCup::select_fra_lge_cup_clubs()
{
    char unused[512];
    Competition *competition;
    Club *clubs_2;
    Competition *division;
    Club *clubs_3;
    Competition *division_2;
    Club *clubs_4;
    Competition *last_division;
    Competition *division_3;
    Club *clubs_5;
    Competition *last_division_2;
    Competition *division_4;
    competition = 0;
    s16 count = 0;
    s16 count_2 = 0;
    s32 selected_count = 0;
    this->team_count = 54;
    s32 allocate_2 = allocate(324);
    this->entry_records = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(fra_lge_cup_source, 326);
        return -1;
    }
    clubs_5 = clubs;
    if (club_count > 0) {
        s32 record_offset = 0;
        do {
            division_4 = clubs_5->division;
            if (division_4 != 0 && division_4->id == FRENCH_NATIONAL) {
                last_division_2 = clubs_5->last_division;
                if (last_division_2 != 0 && last_division_2->id != FRENCH_CFA && selected_count < ((s16)(this->year - 2001) != 0 ? 14 : 16)) {
                    selected_count++;
                    *(s32 *)(record_offset + this->entry_records) = (s32)clubs_5;
                    *(s8 *)(record_offset + this->entry_records + 4) = 0;
                    *(s8 *)(record_offset + this->entry_records + 5) = 0;
                    record_offset += 6;
                    if (selected_count == this->team_count) {
                        break;
                    }
                }
            }
            count_2++;
            clubs_5++;
        } while (count_2 < club_count);
    }
    clubs_4 = clubs;
    if (club_count > 0) {
        s32 entry_offset = selected_count * 6;
        do {
            if (entry_offset >= 96) {
                break;
            }
            division_3 = clubs_4->division;
            if (division_3 != 0 && division_3->id == FRENCH_NATIONAL) {
                last_division = clubs_4->last_division;
                if (last_division != 0 && last_division->id == FRENCH_CFA) {
                    selected_count++;
                    *(s32 *)(entry_offset + this->entry_records) = (s32)clubs_4;
                    *(s8 *)(entry_offset + this->entry_records + 4) = 0;
                    *(s8 *)(entry_offset + this->entry_records + 5) = 0;
                    entry_offset += 6;
                    if (selected_count == this->team_count) {
                        break;
                    }
                }
            }
            count++;
            clubs_4++;
        } while (count < club_count);
    }
    clubs_3 = clubs;
    s16 club_count_2 = 0;
    if (club_count > 0) {
        s32 entrant_offset = selected_count * 6;
        while (1) {
            division_2 = clubs_3->division;
            if (division_2 != competition && division_2->id == FRENCH_SECOND_DIVISION && selected_count < this->team_count) {
                selected_count++;
                *(s32 *)(entrant_offset + this->entry_records) = (s32)clubs_3;
                *(s8 *)(entrant_offset + this->entry_records + 4) = (s32)competition;
                *(s8 *)(entrant_offset + this->entry_records + 5) = (s32)competition;
                entrant_offset += 6;
                if (selected_count == this->team_count) {
                    break;
                }
            }
            club_count_2++;
            clubs_3++;
            if (club_count_2 >= club_count) {
                competition = 0;
                break;
            }
            competition = 0;
        }
    }
    clubs_2 = clubs;
    s16 club_count_3 = 0;
    if (club_count > (s32)competition) {
        s32 entrant_offset_2 = selected_count * 6;
        while (1) {
            division = clubs_2->division;
            if (division != competition && division->id == FRENCH_FIRST_DIVISION && selected_count < this->team_count) {
                selected_count++;
                *(s32 *)(entrant_offset_2 + this->entry_records) = (s32)clubs_2;
                *(s8 *)(entrant_offset_2 + this->entry_records + 4) = (s32)competition;
                *(s8 *)(entrant_offset_2 + this->entry_records + 5) = (s32)competition;
                entrant_offset_2 += 6;
                if (selected_count == this->team_count) {
                    break;
                }
            }
            club_count_3++;
            clubs_2++;
            if (club_count_3 >= club_count) {
                break;
            }
            competition = 0;
        }
    }
    return selected_count == this->team_count;
}

// fn_005bd420 exact
struct T {
    s32 select_fra_lge_cup_clubs();  // fn_005bd160
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void FraLgeCup::start_new_season()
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
    s32 field_block = this->field_a3;
    if (field_block != 0) {
        free_memory(field_block);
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
    if (((T *)this)->select_fra_lge_cup_clubs() < 0) {
        REPORT_ERROR(fra_lge_cup_source, 505);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(fra_lge_cup_source, 512);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(fra_lge_cup_source, 519);
        return;
    }
    ((V5c_2 *)this)->call();
}
