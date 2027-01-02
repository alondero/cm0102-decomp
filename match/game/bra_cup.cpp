// bra_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00427430 exact
struct A1 {
    void *prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct BrazilianCupObject : CupObject {  // fn_00427430_00427630
    BrazilianCupObject(u16, u32);
    virtual ~BrazilianCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void reset_for_next_edition();  // fn_00427d10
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
    virtual void build_round_schedule();  // fn_00427700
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
    virtual void set_fixtures_and_prize();  // fn_00427ec0
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

BrazilianCupObject::BrazilianCupObject(u16 arg, u32 id)
    : CupObject()
{
    u8 *self = (u8 *)this;
    ((CupCompetition *)self)->season_year = arg;
    ((CupCompetition *)self)->competition = id;
    ((CupCompetition *)self)->current_round = 0;
    ((CupCompetition *)self)->group_index = -1;
    ((CupCompetition *)self)->current_stage = 0xffffffffu;
    ((CupCompetition *)self)->stage_count = 0;
    ((CupCompetition *)self)->participant_kind = 1;
    ((CupCompetition *)self)->discipline_rules_id = 6;
    ((CupCompetition *)self)->is_draw_complete = 0;
    if (!((Cup2 *)self)->load_from_disk(1)) {
        ((BraCup *)self)->pick_entrant_clubs();
        if (!((BraCup *)self)->create_entry_records()) {
            {
                char file_name[256];
                char file_type[256];
                split_path(bra_cup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x4b);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return;
        } else {
            ((CupCompetition *)self)->substitutes_named = 7;
            ((CupCompetition *)self)->substitutes_allowed = 3;
            ((CupCompetition *)self)->prize_fund = 0x7a120;
            CompStats *stats = (CompStats *)((V3c_0 *)self)->call(0xffffffffu, (void *)(self + 60), (void *)(self + 58), 0);
            ((CupCompetition *)self)->rounds = stats;
            if (!((Cup *)self)->map_fixture_tree()) {
                {
                    char file_name_1[256];
                    char file_type_2[256];
                    split_path(bra_cup_source, 0, 0, file_name_1, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x59);
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                return;
            } else {
                stats = (CompStats *)new CompetitionStatsObject((u32)self);
                ((CupCompetition *)self)->statistics = stats;
                if (!stats) {
                    {
                        char file_name_3[256];
                        char file_type_4[256];
                        split_path(bra_cup_source, 0, 0, file_name_3, file_type_4);
                        print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x60);
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    }
                    return;
                } else {
                    ((Cup2 *)self)->rank_teams();
                    return;
                }
            }
        }
    }
}

// fn_00427610 exact
BraCup *BraCup::scalar_delete(u32 flags)
{
    BraCup *self = this;
    self->destroy_bra_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00427630 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct BraCupBase : CupBase {  // fn_00427630
    virtual ~BraCupBase();
    virtual void apply_match_result();  // fn_0051a150
    virtual void reset_for_next_edition();  // fn_00427d10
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
    virtual void build_round_schedule();  // fn_00427700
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
    virtual void set_fixtures_and_prize();  // fn_00427ec0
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
    BraCup *self = (BraCup *)this;
    char *child;
    u32 value = self->entry_records;
    if (value != 0) {
        free_memory(value);
    }
    value = self->field_a3;
    if (value != 0) {
        free_memory(value);
    }
    if (self->rounds != 0) {
        for (s32 index = 0; index < self->field_3c; index++) {
            value = ((u32 *)self->rounds)[index];
            if (value != 0) {
                free_memory(value);
            }
        }
        free_memory((u32)self->rounds);
    }
    child = (char *)self->field_8;
    if (child != 0) {
        ((T *)child)->destroy_competition_stats();
        delete_object((s32)child);
    }
}

// fn_00427700 exact
void *BraCup::build_round_schedule(s8 stage, u16 *team_total, u16 *name_id, u32 *has_groups)
{
    BraCup *bra_cup = this;
    void *pvVar1;
    char scratch[512];
    if (stage == -1) {
        if (has_groups != (u32 *)0x0) {
            *has_groups = 0;
        }
        *team_total = 7;
        *name_id = 0;
        pvVar1 = (void *)allocate(0x2d8);
        if (pvVar1 == (void *)0x0) {
            {
                char file_name[256];
                char file_type[256];
                split_path(bra_cup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0xa4);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
        } else {
            set_round_day((u32)pvVar1, 0, 0x12, 0, 0, 6, (s32)bra_cup->year);
            set_round_dates_with_time((u32)pvVar1, 0, 0x17, 1, 0, 2, 2, (s32)bra_cup->year, 0);
            ((RoundSchedule2 *)pvVar1)->round_name_id = 10;
            ((RoundSchedule2 *)pvVar1)->round_number = 0;
            ((RoundSchedule2 *)pvVar1)->field_b = 0;
            ((RoundSchedule2 *)pvVar1)->match_rule_flags = 0;
            ((RoundSchedule2 *)pvVar1)->fixture_priority = 4;
            ((RoundSchedule2 *)pvVar1)->team_count = 0x36;
            ((RoundSchedule2 *)pvVar1)->tie_count = 0x1b;
            ((RoundSchedule2 *)pvVar1)->new_entrant_count = 0x36;
            ((RoundSchedule2 *)pvVar1)->replay_rule_flags = 1;
            ((RoundSchedule2 *)pvVar1)->first_entrant_index = 0;
            ((RoundSchedule2 *)pvVar1)->max_replays = 0;
            ((RoundSchedule2 *)pvVar1)->leg_count = 2;
            ((RoundSchedule2 *)pvVar1)->replay_delay_days = 0xe;
            *(u32 *)((u32)pvVar1 + 0x5c) = 0;
            *(u32 *)((u32)pvVar1 + 0x60) = 0xffffffffu;
            *(u32 *)((u32)pvVar1 + 100) = 0;
            set_round_day((u32)pvVar1, 1, 9, 2, 0, 3, (s32)bra_cup->year);
            set_round_dates_with_time((u32)pvVar1, 1, 0x16, 2, 0, 2, 2, (s32)bra_cup->year, 0);
            *(u16 *)((u32)pvVar1 + 0x6f) = 0x14;
            *(u16 *)((u32)pvVar1 + 0x71) = 1;
            *(u16 *)((u32)pvVar1 + 0x73) = 0;
            *(u16 *)((u32)pvVar1 + 0x75) = 0;
            *(u16 *)((u32)pvVar1 + 0x77) = 1;
            *(u8 *)((u32)pvVar1 + 0x7f) = 4;
            *(u16 *)((u32)pvVar1 + 0x80) = 0x22;
            *(u16 *)((u32)pvVar1 + 0x82) = 0x11;
            *(u16 *)((u32)pvVar1 + 0x84) = 7;
            *(u16 *)((u32)pvVar1 + 0x86) = 0x36;
            *(u8 *)((u32)pvVar1 + 0x88) = 0;
            *(u8 *)((u32)pvVar1 + 0x89) = 2;
            *(u8 *)((u32)pvVar1 + 0x8a) = 0xe;
            *(u32 *)((u32)pvVar1 + 0xc4) = 0;
            *(u32 *)((u32)pvVar1 + 200) = 0xffffffffu;
            *(u32 *)((u32)pvVar1 + 0xcc) = 0;
            set_round_day((u32)pvVar1, 2, 6, 3, 0, 3, (s32)bra_cup->year);
            set_round_dates_with_time((u32)pvVar1, 2, 0x1a, 3, 0, 2, 2, (s32)bra_cup->year, 0);
            *(u16 *)((u32)pvVar1 + 0xd7) = 0x1e;
            *(u16 *)((u32)pvVar1 + 0xd9) = 2;
            *(u16 *)((u32)pvVar1 + 0xdb) = 0;
            *(u16 *)((u32)pvVar1 + 0xdd) = 0;
            *(u16 *)((u32)pvVar1 + 0xdf) = 1;
            *(u8 *)((u32)pvVar1 + 0xe7) = 6;
            *(u16 *)((u32)pvVar1 + 0xe8) = 0x16;
            *(u16 *)((u32)pvVar1 + 0xea) = 0xb;
            *(u16 *)((u32)pvVar1 + 0xec) = 5;
            *(u16 *)((u32)pvVar1 + 0xee) = 0x3d;
            *(u8 *)((u32)pvVar1 + 0xf0) = 0;
            *(u8 *)((u32)pvVar1 + 0xf1) = 2;
            *(u8 *)((u32)pvVar1 + 0xf2) = 0x15;
            *(u32 *)((u32)pvVar1 + 300) = 0;
            *(u32 *)((u32)pvVar1 + 0x130) = 0xffffffffu;
            *(u32 *)((u32)pvVar1 + 0x134) = 0;
            set_round_day((u32)pvVar1, 3, 0x12, 4, 0, 3, (s32)bra_cup->year);
            set_round_dates_with_time((u32)pvVar1, 3, 7, 5, 0, 2, 2, (s32)bra_cup->year, 0);
            *(u16 *)((u32)pvVar1 + 0x13f) = 0x28;
            *(u16 *)((u32)pvVar1 + 0x141) = 3;
            *(u16 *)((u32)pvVar1 + 0x143) = 0;
            *(u16 *)((u32)pvVar1 + 0x145) = 0;
            *(u8 *)((u32)pvVar1 + 0x14f) = 6;
            *(u16 *)((u32)pvVar1 + 0x150) = 0x10;
            *(u16 *)((u32)pvVar1 + 0x152) = 8;
            *(u16 *)((u32)pvVar1 + 0x154) = 5;
            *(u16 *)((u32)pvVar1 + 0x147) = 1;
            *(u16 *)((u32)pvVar1 + 0x156) = 0x42;
            *(u8 *)((u32)pvVar1 + 0x158) = 0;
            *(u8 *)((u32)pvVar1 + 0x159) = 2;
            *(u8 *)((u32)pvVar1 + 0x15a) = 7;
            *(u32 *)((u32)pvVar1 + 0x194) = 0;
            *(u32 *)((u32)pvVar1 + 0x198) = 0xffffffffu;
            *(u32 *)((u32)pvVar1 + 0x19c) = 0;
            set_round_day((u32)pvVar1, 4, 0xf, 5, 0, 3, (s32)bra_cup->year);
            set_round_dates_with_time((u32)pvVar1, 4, 0x11, 5, 0, 5, 1, (s32)bra_cup->year, 0);
            *(u16 *)((u32)pvVar1 + 0x1a7) = 0x78;
            *(u16 *)((u32)pvVar1 + 0x1a9) = 4;
            *(u16 *)((u32)pvVar1 + 0x1ab) = 0;
            *(u16 *)((u32)pvVar1 + 0x1ad) = 0;
            *(u8 *)((u32)pvVar1 + 0x1b7) = 6;
            *(u16 *)((u32)pvVar1 + 0x1b8) = 8;
            *(u16 *)((u32)pvVar1 + 0x1ba) = 4;
            *(u16 *)((u32)pvVar1 + 0x1bc) = 0;
            *(u16 *)((u32)pvVar1 + 0x1af) = 1;
            *(u16 *)((u32)pvVar1 + 0x1be) = 0;
            *(u8 *)((u32)pvVar1 + 0x1c0) = 0;
            *(u8 *)((u32)pvVar1 + 0x1c1) = 2;
            *(u8 *)((u32)pvVar1 + 0x1c2) = 4;
            *(u32 *)((u32)pvVar1 + 0x1fc) = 0;
            *(u32 *)((u32)pvVar1 + 0x200) = 0xffffffffu;
            *(u32 *)((u32)pvVar1 + 0x204) = 0;
            set_round_day((u32)pvVar1, 5, 0x16, 5, 0, 3, (s32)bra_cup->year);
            set_round_dates_with_time((u32)pvVar1, 5, 0x18, 5, 0, 5, 1, (s32)bra_cup->year, 0);
            *(u16 *)((u32)pvVar1 + 0x20f) = 0x82;
            *(u16 *)((u32)pvVar1 + 0x211) = 5;
            *(u16 *)((u32)pvVar1 + 0x213) = 0;
            *(u16 *)((u32)pvVar1 + 0x215) = 0;
            *(u8 *)((u32)pvVar1 + 0x21f) = 6;
            *(u16 *)((u32)pvVar1 + 0x220) = 4;
            *(u16 *)((u32)pvVar1 + 0x222) = 2;
            *(u16 *)((u32)pvVar1 + 0x224) = 0;
            *(u16 *)((u32)pvVar1 + 0x217) = 1;
            *(u16 *)((u32)pvVar1 + 0x226) = 0;
            *(u8 *)((u32)pvVar1 + 0x228) = 0;
            *(u8 *)((u32)pvVar1 + 0x229) = 2;
            *(u8 *)((u32)pvVar1 + 0x22a) = 4;
            *(u32 *)((u32)pvVar1 + 0x264) = 0;
            *(u32 *)((u32)pvVar1 + 0x268) = 0xffffffffu;
            *(u32 *)((u32)pvVar1 + 0x26c) = 0;
            set_round_day((u32)pvVar1, 6, 0x1d, 5, 0, 3, (s32)bra_cup->year);
            set_round_dates_with_time((u32)pvVar1, 6, 1, 6, 0, 5, 1, (s32)bra_cup->year, 0);
            *(u16 *)((u32)pvVar1 + 0x277) = 0x96;
            *(u16 *)((u32)pvVar1 + 0x279) = 6;
            *(u16 *)((u32)pvVar1 + 0x27b) = 0;
            *(u16 *)((u32)pvVar1 + 0x27d) = 0;
            *(u8 *)((u32)pvVar1 + 0x287) = 6;
            *(u16 *)((u32)pvVar1 + 0x288) = 2;
            *(u16 *)((u32)pvVar1 + 0x28a) = 1;
            *(u16 *)((u32)pvVar1 + 0x28c) = 0;
            *(u16 *)((u32)pvVar1 + 0x27f) = 1;
            *(u16 *)((u32)pvVar1 + 0x28e) = 0;
            *(u8 *)((u32)pvVar1 + 0x290) = 0;
            *(u8 *)((u32)pvVar1 + 0x291) = 2;
            *(u8 *)((u32)pvVar1 + 0x292) = 4;
            *(u32 *)((u32)pvVar1 + 0x2cc) = 0;
            *(u32 *)((u32)pvVar1 + 0x2d0) = 1000000;
            *(u32 *)((u32)pvVar1 + 0x2d4) = 800000;
            return pvVar1;
        }
    }
    return (void *)0x0;
}

// fn_00427c20 exact
s32 BraCup::create_entry_records()
{
    BraCup *self = this;
    char file_type[256];
    char file_name[256];
    self->entrant_count = 71;
    self->entry_records = allocate(426);
    if (self->entry_records == 0) {
        split_path(bra_cup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 323);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return -1;
    }
    s16 count = 0;
    if (self->entrant_count > 0) {
        do {
            s32 entry_offset = count * 6;
            count++;
            *(s32 *)(entry_offset + self->entry_records) = *(s32 *)(entry_offset + (s32)self->entrant_table);
            *(s8 *)(self->entry_records + entry_offset + 5) = -1;
            *(s8 *)(self->entry_records + entry_offset + 4) = 0;
        } while (count < self->entrant_count);
    }
    return 1;
}

// fn_00427d10 exact
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void BraCup::reset_for_next_edition()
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
    if (this->rounds != 0) {
        for (s32 index = 0; index < this->field_3c; index++) {
            s32 round = ((s32 *)this->rounds)[index];
            if (round != 0) {
                free_memory(round);
                ((s32 *)this->rounds)[index] = 0;
            }
        }
        free_memory(this->rounds);
        this->rounds = 0;
    }
    stats = this->field_8;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (create_entry_records() < 0) {
        REPORT_ERROR(bra_cup_source, 393);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(bra_cup_source, 400);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(bra_cup_source, 407);
        return;
    }
    ((V5c_2 *)this)->call();
}

// fn_00427ec0 exact
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));

u32 BraCup::set_fixtures_and_prize()
{
    u8 *self = (u8 *)this;
    VirtualTable *table = ((League *)self)->vtable;
    ((League *)self)->substitutes_named = 7;
    ((League *)self)->substitutes_allowed = 3;
    ((League *)self)->prize_pool = (char *)0x7a120;
    u32 result = ((V3c_0 *)self)->call(0xffffffffu, (void *)&((League *)self)->times_played, (void *)&((League *)self)->competition_name_id, 0);
    ((League *)self)->custom_row_compare = result;
    return 1;
}

// fn_00427f00 plays
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void BraCup::pick_entrant_clubs()
{
    struct Frame {
        u8 unused[512];
        s32 values[200];
    } frame;
    s8 group_from_66_count;
    s8 group_from_61_count;
    s8 group_from_54_count;
    s8 qualifying_slot_count;
    s32 clubs_remaining;
    s16 state_club_count;
    s32 chosen_club;
    s32 *second_pass_cursor;
    s8 sao_paulo_picked;
    s32 has_sao_paulo_club;
    s32 competition_id;
    s8 santa_catarina_picked;
    s32 has_santa_catarina_club;
    s8 rio_picked;
    s32 has_rio_club;
    s8 pernambuco_picked;
    s32 has_pernambuco_club;
    s8 parana_picked;
    s32 has_parana_club;
    s8 northeast_picked;
    s32 has_northeast_club;
    s8 north_picked;
    s32 has_north_club;
    s8 minas_picked;
    s32 has_minas_club;
    s8 goias_picked;
    s32 has_goias_club;
    s8 gaucho_picked;
    s32 has_gaucho_club;
    s8 central_picked;
    s32 has_central_club;
    s8 bahia_picked;
    s32 has_bahia_club;
    s32 first_pass_remaining;
    s32 *first_pass_cursor;
    s32 candidate_club;
    s8 first_division_count;
    s32 club_division;
    s32 entrant_club;
    s32 competition_id_2;
    s16 i;
    Club *clubs_2;
    s32 reserve_id;
    Competition *reserve_division;
    s16 filled_slot_count;
    char *entrant_table;
    s16 j;
    Club *clubs_3;
    char *name;
    Nation *nation;
    char *new_entrant_table;
    state_club_count = 0;
    has_rio_club = 0;
    has_sao_paulo_club = 0;
    has_north_club = 0;
    has_northeast_club = 0;
    has_bahia_club = 0;
    has_gaucho_club = 0;
    has_goias_club = 0;
    has_minas_club = 0;
    has_parana_club = 0;
    has_pernambuco_club = 0;
    has_santa_catarina_club = 0;
    has_central_club = 0;
    first_division_count = 0;
    qualifying_slot_count = 0;
    group_from_54_count = 0;
    group_from_61_count = 0;
    group_from_66_count = 0;
    this->field_4b = -1;
    this->field_38 = 71;
    this->field_36 = 71;
    new_entrant_table = (char *)allocate_zeroed(6, 71);
    this->entrant_table = new_entrant_table;
    if (new_entrant_table == 0) {
        REPORT_ERROR(bra_cup_source, 480);
        return;
    }
    clubs_3 = clubs;
    for (j = 0; j < club_count; j++) {
        nation = clubs_3->nation;
        if (nation != 0 && nation->id == BRAZIL) {
            name = clubs_3->name;
            if (strcmp(name, pick_qualifying_clubs_text_1) == 0) {
                *(s32 *)this->entrant_table = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_1) == 0) {
                *(s32 *)(this->entrant_table + 6) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_2) == 0) {
                *(s32 *)(this->entrant_table + 12) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_3) == 0) {
                *(s32 *)(this->entrant_table + 18) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_4) == 0) {
                *(s32 *)(this->entrant_table + 24) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_5) == 0) {
                *(s32 *)(this->entrant_table + 30) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_6) == 0) {
                *(s32 *)(this->entrant_table + 36) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_7) == 0) {
                *(s32 *)(this->entrant_table + 42) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_8) == 0) {
                *(s32 *)(this->entrant_table + 48) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_9) == 0) {
                *(s32 *)(this->entrant_table + 54) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_10) == 0) {
                *(s32 *)(this->entrant_table + 60) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_11) == 0) {
                *(s32 *)(this->entrant_table + 66) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_12) == 0) {
                *(s32 *)(this->entrant_table + 72) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_13) == 0) {
                *(s32 *)(this->entrant_table + 78) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_14) == 0) {
                *(s32 *)(this->entrant_table + 84) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_15) == 0) {
                *(s32 *)(this->entrant_table + 90) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_16) == 0) {
                *(s32 *)(this->entrant_table + 96) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_17) == 0) {
                *(s32 *)(this->entrant_table + 102) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_18) == 0) {
                *(s32 *)(this->entrant_table + 108) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_19) == 0) {
                *(s32 *)(this->entrant_table + 114) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_20) == 0) {
                *(s32 *)(this->entrant_table + 120) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_21) == 0) {
                *(s32 *)(this->entrant_table + 126) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_22) == 0) {
                *(s32 *)(this->entrant_table + 132) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_23) == 0) {
                *(s32 *)(this->entrant_table + 138) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_24) == 0) {
                *(s32 *)(this->entrant_table + 144) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_25) == 0) {
                *(s32 *)(this->entrant_table + 150) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_26) == 0) {
                *(s32 *)(this->entrant_table + 156) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_27) == 0) {
                *(s32 *)(this->entrant_table + 162) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_28) == 0) {
                *(s32 *)(this->entrant_table + 168) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_29) == 0) {
                *(s32 *)(this->entrant_table + 174) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_30) == 0) {
                *(s32 *)(this->entrant_table + 180) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_31) == 0) {
                *(s32 *)(this->entrant_table + 186) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_32) == 0) {
                *(s32 *)(this->entrant_table + 192) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_33) == 0) {
                *(s32 *)(this->entrant_table + 198) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_34) == 0) {
                *(s32 *)(this->entrant_table + 204) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_35) == 0) {
                *(s32 *)(this->entrant_table + 210) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_36) == 0) {
                *(s32 *)(this->entrant_table + 216) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_37) == 0) {
                *(s32 *)(this->entrant_table + 222) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_38) == 0) {
                *(s32 *)(this->entrant_table + 228) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_39) == 0) {
                *(s32 *)(this->entrant_table + 234) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_40) == 0) {
                *(s32 *)(this->entrant_table + 240) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_41) == 0) {
                *(s32 *)(this->entrant_table + 246) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_42) == 0) {
                *(s32 *)(this->entrant_table + 252) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_43) == 0) {
                *(s32 *)(this->entrant_table + 258) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_44) == 0) {
                *(s32 *)(this->entrant_table + 264) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_45) == 0) {
                *(s32 *)(this->entrant_table + 270) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_46) == 0) {
                *(s32 *)(this->entrant_table + 276) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_47) == 0) {
                *(s32 *)(this->entrant_table + 282) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_48) == 0) {
                *(s32 *)(this->entrant_table + 288) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_49) == 0) {
                *(s32 *)(this->entrant_table + 294) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_50) == 0) {
                *(s32 *)(this->entrant_table + 300) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_51) == 0) {
                *(s32 *)(this->entrant_table + 306) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_52) == 0) {
                *(s32 *)(this->entrant_table + 312) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_53) == 0) {
                *(s32 *)(this->entrant_table + 318) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_54) == 0) {
                *(s32 *)(this->entrant_table + 324) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_55) == 0) {
                *(s32 *)(this->entrant_table + 330) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_56) == 0) {
                *(s32 *)(this->entrant_table + 336) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_57) == 0) {
                *(s32 *)(this->entrant_table + 342) = (s32)clubs_3;
            }
            if (strcmp(name, pick_qualifying_clubs_text_4) == 0) {
                *(s32 *)(this->entrant_table + 348) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_58) == 0) {
                *(s32 *)(this->entrant_table + 354) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_59) == 0) {
                *(s32 *)(this->entrant_table + 360) = (s32)clubs_3;
            }
            if (strcmp(name, pick_qualifying_clubs_text_2) == 0) {
                *(s32 *)(this->entrant_table + 366) = (s32)clubs_3;
            }
            if (strcmp(name, pick_qualifying_clubs_text_3) == 0) {
                *(s32 *)(this->entrant_table + 372) = (s32)clubs_3;
            }
            if (strcmp(name, pick_qualifying_clubs_text_8) == 0) {
                *(s32 *)(this->entrant_table + 378) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_60) == 0) {
                *(s32 *)(this->entrant_table + 384) = (s32)clubs_3;
            }
            if (strcmp(name, pick_entrant_clubs_text_61) == 0) {
                *(s32 *)(this->entrant_table + 390) = (s32)clubs_3;
            }
            if (strcmp(name, pick_qualifying_clubs_text_5) == 0) {
                *(s32 *)(this->entrant_table + 396) = (s32)clubs_3;
            }
            if (strcmp(name, pick_qualifying_clubs_text_6) == 0) {
                *(s32 *)(this->entrant_table + 402) = (s32)clubs_3;
            }
            if (strcmp(name, flamengo_name) == 0) {
                *(s32 *)(this->entrant_table + 408) = (s32)clubs_3;
            }
            if (strcmp(name, pick_qualifying_clubs_text_7) == 0) {
                *(s32 *)(this->entrant_table + 414) = (s32)clubs_3;
            }
            if (strcmp(name, corinthians_name) == 0) {
                *(s32 *)(this->entrant_table + 420) = (s32)clubs_3;
            }
        }
        clubs_3++;
    }
    entrant_table = this->entrant_table;
    filled_slot_count = 0;
    while (filled_slot_count < 71) {
        if (*(s32 *)((s32)entrant_table + filled_slot_count * 6) == 0) {
            break;
        }
        filled_slot_count++;
    }
    if (filled_slot_count != 71) {
        clubs_2 = clubs;
        for (i = 0; i < club_count; clubs_2++, i++) {
            if (state_club_count >= 200) {
                break;
            }
            reserve_division = clubs_2->reserve_division;
            if (reserve_division != 0) {
                reserve_id = reserve_division->id;
                if (reserve_id != BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP && reserve_id != BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP && reserve_id != BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP) {
                    if (reserve_id != BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP && reserve_id != BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP && reserve_id != BRAZILIAN_NORTH_STATE_CHAMPIONSHIP && reserve_id != BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP && reserve_id != BRAZILIAN_PARANA_STATE_CHAMPIONSHIP && reserve_id != BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP && reserve_id != BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP && reserve_id != BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP && reserve_id != BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP) {
                        continue;
                    }
                }
                frame.values[state_club_count] = (s32)clubs_2;
                state_club_count++;
            }
            ;
        }
        clubs_remaining = state_club_count;
        here::sort_array((u32)frame.values, clubs_remaining, 4, (u32)compare_club_reputation_nulls_last);
        if (state_club_count > 0) {
            first_pass_cursor = frame.values;
            first_pass_remaining = clubs_remaining;
            do {
                entrant_club = *first_pass_cursor;
                competition_id_2 = *(s32 *)*(s32 *)(entrant_club + 96);
                if (competition_id_2 == BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP) {
                    if ((s8)has_bahia_club == 0) {
                        has_bahia_club = 1;
                        *(s32 *)((s32)this->entrant_table + group_from_61_count * 6 + 366) = entrant_club;
                        group_from_61_count++;
                    } else {
                        goto go_on;
                    }
                } else if (competition_id_2 == BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP) {
                    if ((s8)has_central_club == 0) {
                        has_central_club = 1;
                        *(s32 *)((s32)this->entrant_table + group_from_54_count * 6 + 324) = entrant_club;
                        group_from_54_count++;
                    } else {
                        goto go_on;
                    }
                } else if (competition_id_2 == BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP) {
                    if ((s8)has_gaucho_club == 0) {
                        has_gaucho_club = 1;
                        *(s32 *)((s32)this->entrant_table + group_from_66_count * 6 + 396) = entrant_club;
                        group_from_66_count++;
                    } else {
                        goto go_on;
                    }
                } else if (competition_id_2 == BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP) {
                    if ((s8)has_goias_club == 0) {
                        has_goias_club = 1;
                        *(s32 *)((s32)this->entrant_table + group_from_61_count * 6 + 366) = entrant_club;
                        group_from_61_count++;
                    } else {
                        goto go_on;
                    }
                } else if (competition_id_2 == BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP) {
                    if ((s8)has_minas_club == 0) {
                        has_minas_club = 1;
                        *(s32 *)((s32)this->entrant_table + group_from_66_count * 6 + 396) = entrant_club;
                        group_from_66_count++;
                    } else {
                        goto go_on;
                    }
                } else if (competition_id_2 == BRAZILIAN_NORTH_STATE_CHAMPIONSHIP) {
                    if ((s8)has_north_club == 0) {
                        has_north_club = 1;
                        *(s32 *)((s32)this->entrant_table + group_from_54_count * 6 + 324) = entrant_club;
                        group_from_54_count++;
                    } else {
                        goto go_on;
                    }
                } else if (competition_id_2 == BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP) {
                    if ((s8)has_northeast_club == 0) {
                        has_northeast_club = 1;
                        *(s32 *)((s32)this->entrant_table + group_from_61_count * 6 + 366) = entrant_club;
                        group_from_61_count++;
                    } else {
                        goto go_on;
                    }
                } else if (competition_id_2 == BRAZILIAN_PARANA_STATE_CHAMPIONSHIP) {
                    if ((s8)has_parana_club == 0) {
                        has_parana_club = 1;
                        *(s32 *)((s32)this->entrant_table + group_from_66_count * 6 + 396) = entrant_club;
                        group_from_66_count++;
                    } else {
                        goto go_on;
                    }
                } else if (competition_id_2 == BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP) {
                    if ((s8)has_pernambuco_club == 0) {
                        has_pernambuco_club = 1;
                        *(s32 *)((s32)this->entrant_table + group_from_61_count * 6 + 366) = entrant_club;
                        group_from_61_count++;
                    } else {
                        goto go_on;
                    }
                } else if (competition_id_2 == BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP) {
                    if ((s8)has_rio_club == 0) {
                        has_rio_club = 1;
                        *(s32 *)((s32)this->entrant_table + group_from_66_count * 6 + 396) = entrant_club;
                        group_from_66_count++;
                    } else {
                        goto go_on;
                    }
                } else if (competition_id_2 == BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP) {
                    if ((s8)has_santa_catarina_club == 0) {
                        has_santa_catarina_club = 1;
                        *(s32 *)((s32)this->entrant_table + group_from_61_count * 6 + 366) = entrant_club;
                        group_from_61_count++;
                    } else {
                        goto go_on;
                    }
                } else if (competition_id_2 == BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP && (s8)has_sao_paulo_club == 0) {
                    has_sao_paulo_club = 1;
                    *(s32 *)((s32)this->entrant_table + group_from_66_count * 6 + 396) = entrant_club;
                    group_from_66_count++;
                } else {
                    goto go_on;
                }
                *first_pass_cursor = 0;
            go_on:;
                sao_paulo_picked = has_sao_paulo_club;
                santa_catarina_picked = has_santa_catarina_club;
                rio_picked = has_rio_club;
                pernambuco_picked = has_pernambuco_club;
                parana_picked = has_parana_club;
                northeast_picked = has_northeast_club;
                north_picked = has_north_club;
                minas_picked = has_minas_club;
                goias_picked = has_goias_club;
                gaucho_picked = has_gaucho_club;
                central_picked = has_central_club;
                bahia_picked = has_bahia_club;
                candidate_club = *first_pass_cursor;
                if (candidate_club != 0) {
                    club_division = *(s32 *)(candidate_club + 87);
                    if (club_division != 0 && *(s32 *)club_division == BRAZILIAN_NATIONAL_FIRST_DIVISION && first_division_count < 5) {
                        *(s32 *)((s32)this->entrant_table + group_from_54_count * 6 + 324) = candidate_club;
                        group_from_54_count++;
                        first_division_count++;
                        *first_pass_cursor = 0;
                    }
                }
                first_pass_cursor++;
                first_pass_remaining--;
            } while (first_pass_remaining != 0);
            if (state_club_count > 0) {
                second_pass_cursor = frame.values;
                do {
                    chosen_club = *second_pass_cursor;
                    if (chosen_club != 0) {
                        competition_id = *(s32 *)*(s32 *)(chosen_club + 96);
                        if (competition_id == BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP) {
                            if (bahia_picked < 5) {
                                *(s32 *)((s32)this->entrant_table + qualifying_slot_count * 6) = chosen_club;
                                qualifying_slot_count++;
                                bahia_picked++;
                            }
                        } else if (competition_id == BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP) {
                            if (central_picked < 7) {
                                *(s32 *)((s32)this->entrant_table + qualifying_slot_count * 6) = chosen_club;
                                qualifying_slot_count++;
                                central_picked++;
                            }
                        } else if (competition_id == BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP) {
                            if (gaucho_picked < 5) {
                                *(s32 *)((s32)this->entrant_table + qualifying_slot_count * 6) = chosen_club;
                                qualifying_slot_count++;
                                gaucho_picked++;
                            }
                        } else if (competition_id == BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP) {
                            if (goias_picked < 5) {
                                *(s32 *)((s32)this->entrant_table + qualifying_slot_count * 6) = chosen_club;
                                qualifying_slot_count++;
                                goias_picked++;
                            }
                        } else if (competition_id == BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP) {
                            if (minas_picked < 5) {
                                *(s32 *)((s32)this->entrant_table + qualifying_slot_count * 6) = chosen_club;
                                qualifying_slot_count++;
                                minas_picked++;
                            }
                        } else if (competition_id == BRAZILIAN_NORTH_STATE_CHAMPIONSHIP) {
                            if (north_picked < 7) {
                                *(s32 *)((s32)this->entrant_table + qualifying_slot_count * 6) = chosen_club;
                                qualifying_slot_count++;
                                north_picked++;
                            }
                        } else if (competition_id == BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP) {
                            if (northeast_picked < 7) {
                                *(s32 *)((s32)this->entrant_table + qualifying_slot_count * 6) = chosen_club;
                                qualifying_slot_count++;
                                northeast_picked++;
                            }
                        } else if (competition_id == BRAZILIAN_PARANA_STATE_CHAMPIONSHIP) {
                            if (parana_picked < 5) {
                                *(s32 *)((s32)this->entrant_table + qualifying_slot_count * 6) = chosen_club;
                                qualifying_slot_count++;
                                parana_picked++;
                            }
                        } else if (competition_id == BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP) {
                            if (pernambuco_picked < 5) {
                                *(s32 *)((s32)this->entrant_table + qualifying_slot_count * 6) = chosen_club;
                                qualifying_slot_count++;
                                pernambuco_picked++;
                            }
                        } else if (competition_id == BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP) {
                            if (rio_picked < 5) {
                                *(s32 *)((s32)this->entrant_table + qualifying_slot_count * 6) = chosen_club;
                                qualifying_slot_count++;
                                rio_picked++;
                            }
                        } else if (competition_id == BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP) {
                            if (santa_catarina_picked < 5) {
                                *(s32 *)((s32)this->entrant_table + qualifying_slot_count * 6) = chosen_club;
                                qualifying_slot_count++;
                                santa_catarina_picked++;
                            }
                        } else if (competition_id == BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP && sao_paulo_picked < 5) {
                            *(s32 *)((s32)this->entrant_table + qualifying_slot_count * 6) = chosen_club;
                            qualifying_slot_count++;
                            sao_paulo_picked++;
                        }
                    }
                    second_pass_cursor++;
                    clubs_remaining--;
                } while (clubs_remaining != 0);
                if (qualifying_slot_count == 54 && group_from_54_count == 7 && group_from_61_count == 5 && group_from_66_count == 5) {
                    return;
                }
            }
        }
        REPORT_ERROR(bra_cup_source, 974);
        return;
    }
}
