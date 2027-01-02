// tur_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_008fc0e0 exact
s32 click_loan_recall_screen(s32 click)
{
    char out[600];
    char out_2[400];
    s32 title_text_colour;
    s32 title_background_colour;
    Club *club;
    Person *person;
    if (is_resuming_page != 0 && pending_command == 3) {
        pending_command = 0;
        command_argument = 0;
        return -9;
    }
    if ((s32)row_first_or_usual((u32)&screens, (s16)click) == 1) {
        return -9;
    }
    if ((s32)row_first_or_usual((u32)&screens, (s16)click) == 2) {
        person = (Person *)screens.get_page_value(0);
        s32 person_club = (s32)club_of(person);
        s32 manager_record = page_managers[current_page].manager;
        club = (Club *)*(s32 *)(manager_record + 57);
        contract_manager_2->expire_contract_from_club(person, club);
        get_club_colours(club, 1, (u32)&title_background_colour, (u32)&title_text_colour);
        format_person_name(person, out_2, 400, 5);
        if (club == person->club) {
            format_text(out, click_loan_recall_screen_text_1, 0, out_2);
        } else {
            format_text(out, click_loan_recall_screen_text_2, out_2);
        }
        format_person_name(person, out_2, 400, 1);
        format_text(text_buffer, click_loan_recall_screen_text_3, *(s8 *)(person_club + 82), *(s8 *)(person_club + 82), out_2, person_club + 56);
        Text text((u32)text_buffer);
        ((CompText *)&text)->add_replacement(out_2, 2007, (s32)person);
        ((CompText *)&text)->add_replacement(club->short_name, 2005, (s32)club);
        open_message_box_copy(club->name, out, (u32)&text, 0, title_background_colour, title_text_colour, 3);
        return -4;
    }
    s32 result = run_menubar_action(click);
    if (result == 0) {
        result = follow_screen_link(click);
    }
    return result;
}

// fn_008fc3b0 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct TurkishCupObject : CupObject {  // fn_008fc3b0_008fc5a0
    TurkishCupObject(s16, s32);
    virtual ~TurkishCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_008fcdb0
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
    virtual void get_round_schedule();  // fn_008fc670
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
    virtual void set_up_rules();  // fn_007c8a50
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

TurkishCupObject::TurkishCupObject(s16 year, s32 competition)
    : CupObject()
{
    CupCompetition *self = (CupCompetition *)this;
    self->season_year = year;
    self->competition = competition;
    self->current_round = 0;
    self->group_index = -1;
    self->current_stage = -1;
    self->stage_count = 0;
    self->participant_kind = 1;
    self->substitutes_named = 7;
    self->substitutes_allowed = 3;
    self->discipline_rules_id = 38;
    self->is_draw_complete = 0;
    if (((Cup2 *)self)->load_from_disk(1) == 0) {
        if (((TurCup *)self)->set_up_teams() == 0) {
            REPORT_ERROR(tur_cup_source, 68);
        } else {
            self->prize_fund = 0x927c0;
            self->rounds = (CompStats *)((V3c_0 *)self)->call(-1, (s32)self + 60, (s32)self + 58, 0);
            if (((Cup *)self)->map_fixture_tree() == 0) {
                REPORT_ERROR(tur_cup_source, 82);
            } else {
                CompStats *stats = (CompStats *)new CompetitionStatsObject((s32)self);
                self->statistics = stats;
                if (stats == 0) {
                    REPORT_ERROR(tur_cup_source, 89);
                } else {
                    ((Cup2 *)self)->rank_teams();
                }
            }
        }
    }
}

// fn_008fc580 exact
TurCup *TurCup::delete_this(u32 flags)
{
    TurCup *self = this;
    self->free_cup_data();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_008fc5a0 exact
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct fn_008fc5a0 : CupBase {
    virtual ~fn_008fc5a0();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_008fcdb0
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
    virtual void get_round_schedule();  // fn_008fc670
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
    virtual void set_up_rules();  // fn_007c8a50
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

fn_008fc5a0::~fn_008fc5a0()
{
    void *self = (void *)this;
    char *edi_val;
    u32 entrant_list = (u32)((Cup *)self)->entrants;
    if (entrant_list != 0) {
        free_memory(entrant_list);
    }
    entrant_list = (u32)((Cup *)self)->round_table;
    if (entrant_list != 0) {
        free_memory(entrant_list);
    }
    entrant_list = (u32)((Cup *)self)->round_ties;
    if (entrant_list != 0) {
        for (s32 i = 0; i < ((Cup *)self)->round_count; i++) {
            entrant_list = ((u32 *)((Cup *)self)->round_ties)[(u32)i];
            if (entrant_list != 0) {
                free_memory(entrant_list);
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

// fn_008fc670 exact
void *TurCup::get_round_schedule(s8 mode, u16 *round_count, u16 *type, u32 *flag)
{
    TurCup *self = this;
    void *pvVar1;
    char scratch[512];
    if (mode == -1) {
        if (flag != (u32 *)0x0) {
            *flag = 0;
        }
        *round_count = 7;
        *type = 0;
        pvVar1 = (void *)allocate(0x2d8);
        if (pvVar1 == (void *)0x0) {
            {
                char file_name[256];
                char file_type[256];
                split_path(tur_cup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x9d);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
        } else {
            set_round_day((s32)pvVar1, 0, 0x11, 9, 0, 1, (s32)self->year);
            set_round_dates_with_time((s32)pvVar1, 0, 0x19, 9, 0, 2, 2, (s32)self->year, 0);
            ((RoundSchedule2 *)pvVar1)->round_name_id = 10;
            ((RoundSchedule2 *)pvVar1)->round_number = 0;
            ((RoundSchedule2 *)pvVar1)->field_b = 0;
            ((RoundSchedule2 *)pvVar1)->match_rule_flags = 0x83;
            ((RoundSchedule2 *)pvVar1)->fixture_priority = 4;
            ((RoundSchedule2 *)pvVar1)->team_count = 0x24;
            ((RoundSchedule2 *)pvVar1)->tie_count = 0x12;
            ((RoundSchedule2 *)pvVar1)->new_entrant_count = 0x24;
            ((RoundSchedule2 *)pvVar1)->replay_rule_flags = 0;
            ((RoundSchedule2 *)pvVar1)->first_entrant_index = 0;
            ((RoundSchedule2 *)pvVar1)->max_replays = 0;
            ((RoundSchedule2 *)pvVar1)->leg_count = 1;
            ((RoundSchedule2 *)pvVar1)->replay_delay_days = 4;
            *(u32 *)((u32)pvVar1 + 0x5c) = 0;
            *(u32 *)((u32)pvVar1 + 0x60) = 0xffffffffu;
            *(u32 *)((u32)pvVar1 + 100) = 0;
            set_round_day((s32)pvVar1, 1, 0x1f, 9, 0, 1, (s32)self->year);
            set_round_dates_with_time((s32)pvVar1, 1, 8, 10, 0, 2, 2, (s32)self->year, 0);
            *(u16 *)((u32)pvVar1 + 0x6f) = 0x14;
            *(u16 *)((u32)pvVar1 + 0x71) = 1;
            *(u16 *)((u32)pvVar1 + 0x73) = 0;
            *(u16 *)((u32)pvVar1 + 0x75) = 0x83;
            *(u8 *)((u32)pvVar1 + 0x7f) = 4;
            *(u16 *)((u32)pvVar1 + 0x80) = 0x1c;
            *(u16 *)((u32)pvVar1 + 0x82) = 0xe;
            *(u16 *)((u32)pvVar1 + 0x84) = 10;
            *(u16 *)((u32)pvVar1 + 0x77) = 0;
            *(u16 *)((u32)pvVar1 + 0x86) = 0x24;
            *(u8 *)((u32)pvVar1 + 0x88) = 0;
            *(u8 *)((u32)pvVar1 + 0x89) = 1;
            *(u8 *)((u32)pvVar1 + 0x8a) = 0;
            *(u32 *)((u32)pvVar1 + 0xc4) = 0;
            *(u32 *)((u32)pvVar1 + 200) = 0xffffffffu;
            *(u32 *)((u32)pvVar1 + 0xcc) = 0;
            set_round_day((s32)pvVar1, 2, 5, 0xb, 0, 1, (s32)self->year);
            set_round_dates_with_time((s32)pvVar1, 2, 0xd, 0xb, 0, 2, 2, (s32)self->year, 0);
            *(u16 *)((u32)pvVar1 + 0xd7) = 0x1e;
            *(u16 *)((u32)pvVar1 + 0xd9) = 2;
            *(u16 *)((u32)pvVar1 + 0xdb) = 0;
            *(u16 *)((u32)pvVar1 + 0xdd) = 0x83;
            *(u16 *)((u32)pvVar1 + 0xdf) = 0;
            *(u8 *)((u32)pvVar1 + 0xe7) = 4;
            *(u16 *)((u32)pvVar1 + 0xe8) = 0x20;
            *(u16 *)((u32)pvVar1 + 0xea) = 0x10;
            *(u16 *)((u32)pvVar1 + 0xec) = 0x12;
            *(u16 *)((u32)pvVar1 + 0xee) = 0x2e;
            *(u8 *)((u32)pvVar1 + 0xf0) = 0;
            *(u8 *)((u32)pvVar1 + 0xf1) = 1;
            *(u8 *)((u32)pvVar1 + 0xf2) = 0;
            *(u32 *)((u32)pvVar1 + 300) = 0;
            *(u32 *)((u32)pvVar1 + 0x130) = 0xffffffffu;
            *(u32 *)((u32)pvVar1 + 0x134) = 0;
            set_round_day((s32)pvVar1, 3, 9, 0, 1, 1, (s32)self->year);
            set_round_dates_with_time((s32)pvVar1, 3, 0x11, 0, 1, 2, 2, (s32)self->year, 0);
            *(u16 *)((u32)pvVar1 + 0x13f) = 0x28;
            *(u16 *)((u32)pvVar1 + 0x141) = 3;
            *(u16 *)((u32)pvVar1 + 0x143) = 0;
            *(u16 *)((u32)pvVar1 + 0x145) = 0x83;
            *(u16 *)((u32)pvVar1 + 0x147) = 0;
            *(u8 *)((u32)pvVar1 + 0x14f) = 4;
            *(u16 *)((u32)pvVar1 + 0x150) = 0x10;
            *(u16 *)((u32)pvVar1 + 0x152) = 8;
            *(u16 *)((u32)pvVar1 + 0x154) = 0;
            *(u16 *)((u32)pvVar1 + 0x156) = 0;
            *(u8 *)((u32)pvVar1 + 0x158) = 0;
            *(u8 *)((u32)pvVar1 + 0x159) = 1;
            *(u8 *)((u32)pvVar1 + 0x15a) = 0;
            *(u32 *)((u32)pvVar1 + 0x194) = 0;
            *(u32 *)((u32)pvVar1 + 0x198) = 0;
            *(u32 *)((u32)pvVar1 + 0x19c) = 3000;
            set_round_day((s32)pvVar1, 4, 10, 0, 1, 2, (s32)self->year);
            set_round_dates_with_time((s32)pvVar1, 4, 0x1f, 0, 1, 2, 2, (s32)self->year, 0);
            *(u16 *)((u32)pvVar1 + 0x1a7) = 0x78;
            *(u16 *)((u32)pvVar1 + 0x1a9) = 4;
            *(u16 *)((u32)pvVar1 + 0x1ab) = 0;
            *(u16 *)((u32)pvVar1 + 0x1ad) = 0x83;
            *(u16 *)((u32)pvVar1 + 0x1af) = 0;
            *(u8 *)((u32)pvVar1 + 0x1b7) = 6;
            *(u16 *)((u32)pvVar1 + 0x1b8) = 8;
            *(u16 *)((u32)pvVar1 + 0x1ba) = 4;
            *(u16 *)((u32)pvVar1 + 0x1bc) = 0;
            *(u16 *)((u32)pvVar1 + 0x1be) = 0;
            *(u8 *)((u32)pvVar1 + 0x1c0) = 0;
            *(u8 *)((u32)pvVar1 + 0x1c1) = 1;
            *(u8 *)((u32)pvVar1 + 0x1c2) = 0;
            *(u32 *)((u32)pvVar1 + 0x1fc) = 0;
            *(u32 *)((u32)pvVar1 + 0x200) = 0xffffffffu;
            *(u32 *)((u32)pvVar1 + 0x204) = 0;
            set_round_day((s32)pvVar1, 5, 6, 1, 1, 1, (s32)self->year);
            set_round_dates_with_time((s32)pvVar1, 5, 0xe, 1, 1, 2, 2, (s32)self->year, 0);
            *(u16 *)((u32)pvVar1 + 0x20f) = 0x82;
            *(u16 *)((u32)pvVar1 + 0x211) = 5;
            *(u16 *)((u32)pvVar1 + 0x213) = 0;
            *(u16 *)((u32)pvVar1 + 0x215) = 0x83;
            *(u16 *)((u32)pvVar1 + 0x217) = 0;
            *(u8 *)((u32)pvVar1 + 0x21f) = 6;
            *(u16 *)((u32)pvVar1 + 0x220) = 4;
            *(u16 *)((u32)pvVar1 + 0x222) = 2;
            *(u16 *)((u32)pvVar1 + 0x224) = 0;
            *(u16 *)((u32)pvVar1 + 0x226) = 0;
            *(u8 *)((u32)pvVar1 + 0x228) = 0;
            *(u8 *)((u32)pvVar1 + 0x229) = 1;
            *(u8 *)((u32)pvVar1 + 0x22a) = 0;
            *(u32 *)((u32)pvVar1 + 0x264) = 0;
            *(u32 *)((u32)pvVar1 + 0x268) = 0xffffffffu;
            *(u32 *)((u32)pvVar1 + 0x26c) = 0;
            set_round_day((s32)pvVar1, 6, 0xf, 1, 1, 3, (s32)self->year);
            set_round_dates_with_time((s32)pvVar1, 6, 2, 4, 1, 2, 2, (s32)self->year, 4);
            *(u16 *)((u32)pvVar1 + 0x277) = 0x96;
            *(u16 *)((u32)pvVar1 + 0x279) = 6;
            *(u16 *)((u32)pvVar1 + 0x27b) = 0;
            *(u16 *)((u32)pvVar1 + 0x27d) = 0x83;
            *(u16 *)((u32)pvVar1 + 0x27f) = 0;
            *(u8 *)((u32)pvVar1 + 0x287) = 6;
            *(u16 *)((u32)pvVar1 + 0x288) = 2;
            *(u16 *)((u32)pvVar1 + 0x28a) = 1;
            *(u16 *)((u32)pvVar1 + 0x28c) = 0;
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

// fn_008fcb90 plays
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 TurCup::set_up_teams()
{
    struct Frame {
        s32 values[25];
        char text[20];
        s32 values_2[50];
        u8 unused[512];
    } frame;
    Club *club;
    Competition *division;
    s16 second_count = 0;
    s16 second_count_copy = 0;
    s16 first_count = 0;
    s16 first_count_2 = 0;
    s32 other_count = 0;
    this->team_count = 64;
    EntrantList *allocate_2 = (EntrantList *)allocate(384);
    this->entry_records = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(tur_cup_source, 322);
        return -1;
    }
    club = clubs;
    for (s32 i = 0; i < club_count - nation_count * 2; i++) {
        division = club->division;
        if (division != 0 && first_count < 30 && division->id == TURKISH_2_DIVISION_CATEGORY_B) {
            frame.values[first_count++] = (s32)club;
        } else if (division != 0) {
            if (division->id == TURKISH_2_DIVISION_CATEGORY_A && second_count < 20) {
                frame.values_2[second_count++] = (s32)club;
            } else if (division != 0 && division->id == TURKISH_PREMIER_DIVISION) {
                other_count++;
                *(s32 *)((s32)this->entry_records + this->team_count * 6 - other_count * 6) = (s32)club;
                *(s8 *)((s32)this->entry_records + this->team_count * 6 - other_count * 6 + 5) = 0;
                *(s8 *)((s32)this->entry_records + this->team_count * 6 - other_count * 6 + 4) = 1;
            }
        }
        club++;
        second_count_copy = second_count;
        first_count_2 = first_count;
    }
    here::sort_array((u32)frame.values, first_count_2, 4, (u32)compare_clubs_by_last_finish);
    s32 entry_offset = 0;
    s32 count = 26;
    s32 source_address = (u32)frame.text;
    do {
        s32 previous_source_address = source_address - 4;
        *(s32 *)(entry_offset + (s32)this->entry_records) = *(s32 *)source_address;
        *(s8 *)(entry_offset + (s32)this->entry_records + 5) = 0;
        *(s8 *)(entry_offset + (s32)this->entry_records + 4) = 1;
        entry_offset += 6;
        count--;
        source_address = previous_source_address;
    } while (count != 0);
    s32 count_2 = second_count_copy;
    s32 last_index = count_2 - 1;
    if (last_index >= 0) {
        s32 lower_source_address = (s32)&frame.values_2[last_index];
        s32 lower_entry_offset = 156;
        do {
            s32 lower_previous_address = lower_source_address - 4;
            *(s32 *)(lower_entry_offset + (s32)this->entry_records) = *(s32 *)lower_source_address;
            *(s8 *)(lower_entry_offset + (s32)this->entry_records + 5) = 0;
            *(s8 *)(lower_entry_offset + (s32)this->entry_records + 4) = 1;
            lower_entry_offset += 6;
            count_2--;
            lower_source_address = lower_previous_address;
        } while (count_2 != 0);
    }
    return 1;
}

// fn_008fcdb0 exact
struct T {
    s32 set_up_teams();  // fn_008fcb90
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void TurCup::start_new_season()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    EntrantList *entry_records = this->entry_records;
    this->field_4c = 0;
    if (entry_records != 0) {
        free_memory((s32)entry_records);
        this->entry_records = 0;
    }
    s32 old_rounds = this->field_a3;
    if (old_rounds != 0) {
        free_memory(old_rounds);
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
    if (((T *)this)->set_up_teams() < 0) {
        REPORT_ERROR(tur_cup_source, 512);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(tur_cup_source, 519);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(tur_cup_source, 526);
        return;
    }
    ((V5c_2 *)this)->call();
}
