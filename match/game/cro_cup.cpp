// cro_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00517480 exact
struct A1 {
    void *prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct CroatianCupObject : CupObject {  // fn_00517480_00517670
    CroatianCupObject(u16, u32);
    virtual ~CroatianCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_00517d60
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
    virtual void get_round_schedule();  // fn_00517740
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
    virtual void set_fixtures_and_prize();  // fn_00634c10
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

CroatianCupObject::CroatianCupObject(u16 year, u32 competition)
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
    self->substitutes_named = 7;
    self->substitutes_allowed = 3;
    self->discipline_rules_id = 0x21;
    self->is_draw_complete = 0;
    if (!((Cup2 *)self)->load_from_disk(1)) {
        if (!((CroCup *)self)->pick_cup_entrants()) {
            {
                char file_name[256];
                char file_type[256];
                split_path(cro_cup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x40);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return;
        } else {
            self->prize_fund = 100000;
            CompStats *result = (CompStats *)((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3c, (u32)self + 0x3a, 0);
            self->rounds = result;
            if (!((Cup *)self)->map_fixture_tree()) {
                {
                    char file_name_1[256];
                    char file_type_2[256];
                    split_path(cro_cup_source, 0, 0, file_name_1, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x4e);
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                return;
            } else {
                result = (CompStats *)new CompetitionStatsObject((u32)self);
                self->statistics = result;
                if (!result) {
                    {
                        char file_name_3[256];
                        char file_type_4[256];
                        split_path(cro_cup_source, 0, 0, file_name_3, file_type_4);
                        print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x55);
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    }
                    return;
                } else {
                    ((Cup2 *)self)->rank_teams();
                }
            }
        }
    }
}

// fn_00517650 exact
CroCup *CroCup::delete_this(u32 flags)
{
    CroCup *self = this;
    self->destroy_bra_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00517670 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct BraCupBase : CupBase {  // fn_00517670
    virtual ~BraCupBase();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_00517d60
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
    virtual void get_round_schedule();  // fn_00517740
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
    virtual void set_fixtures_and_prize();  // fn_00634c10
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
    CroCup *self = (CroCup *)this;
    char *child;
    u32 block_pointer = self->entrant_records;
    if (block_pointer != 0) {
        free_memory(block_pointer);
    }
    block_pointer = self->field_a3;
    if (block_pointer != 0) {
        free_memory(block_pointer);
    }
    if (self->rounds != 0) {
        for (s32 index = 0; index < self->field_3c; index++) {
            block_pointer = ((u32 *)self->rounds)[index];
            if (block_pointer != 0) {
                free_memory(block_pointer);
            }
        }
        free_memory((u32)self->rounds);
    }
    child = (char *)self->statistics;
    if (child != 0) {
        ((T *)child)->destroy_competition_stats();
        delete_object((s32)child);
    }
}

// fn_00517740 exact
RoundSchedule2 *CroCup::get_round_schedule(u8 mode, u32 count_out, u32 zero_out, u32 optional_out)
{
    CroCup *self = this;
    u32 scratch[128];
    if (mode == 0xff) {
        u32 optional_pointer = optional_out;
        if (optional_pointer != 0) {
            *(u32 *)optional_pointer = 0;
        }
        *(u16 *)count_out = 6;
        *(u16 *)zero_out = 0;
        RoundSchedule2 *p = (RoundSchedule2 *)allocate(0x270);
        if (p == 0) {
            {
                char file_name[256];
                char file_type[256];
                split_path(cro_cup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x99);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
        } else {
            set_round_day((s32)p, 0, 0x10, 6, 0, 4, (u32)(s32)(s16)self->year);
            set_round_dates_with_time((s32)p, 0, 0xf, 7, 0, 6, 1, (u32)(s32)(s16)self->year, 0);
            p->round_name_id = 0xe6;
            p->round_number = 0;
            p->field_b = 0;
            p->match_rule_flags = 1;
            p->fixture_priority = 4;
            p->team_count = 0x20;
            p->tie_count = 0x10;
            p->new_entrant_count = 0x20;
            p->replay_rule_flags = 0;
            p->first_entrant_index = 0;
            p->max_replays = 0;
            p->leg_count = 1;
            p->replay_delay_days = 0;
            *(u32 *)((u32)p + 0x5c) = 0;
            *(u32 *)((u32)p + 0x60) = 0xffffffffu;
            *(u32 *)((u32)p + 100) = 0;
            set_round_day((s32)p, 1, 0x14, 7, 0, 4, (u32)(s32)(s16)self->year);
            set_round_dates_with_time((s32)p, 1, 0x16, 8, 0, 2, 2, (u32)(s32)(s16)self->year, 0);
            *(u16 *)((u32)p + 0x6f) = 10;
            *(u16 *)((u32)p + 0x71) = 1;
            *(u16 *)((u32)p + 0x73) = 0;
            *(u16 *)((u32)p + 0x75) = 1;
            *(u8 *)((u32)p + 0x7f) = 4;
            *(u16 *)((u32)p + 0x80) = 0x20;
            *(u16 *)((u32)p + 0x82) = 0x10;
            *(u16 *)((u32)p + 0x84) = 0x10;
            *(u16 *)((u32)p + 0x77) = 0;
            *(u16 *)((u32)p + 0x86) = 0x20;
            *(u8 *)((u32)p + 0x88) = 0;
            *(u8 *)((u32)p + 0x89) = 1;
            *(u8 *)((u32)p + 0x8a) = 0;
            *(u32 *)((u32)p + 0xc4) = 0;
            *(u32 *)((u32)p + 200) = 0xffffffffu;
            *(u32 *)((u32)p + 0xcc) = 0;
            set_round_day((s32)p, 2, 0x18, 8, 0, 4, (u32)(s32)(s16)self->year);
            set_round_dates_with_time((s32)p, 2, 0x1b, 9, 0, 2, 2, (u32)(s32)(s16)self->year, 0);
            *(u16 *)((u32)p + 0xd7) = 0x14;
            *(u16 *)((u32)p + 0xd9) = 2;
            *(u16 *)((u32)p + 0xdb) = 0;
            *(u16 *)((u32)p + 0xdd) = 1;
            *(u16 *)((u32)p + 0xdf) = 0;
            *(u8 *)((u32)p + 0xe7) = 4;
            *(u16 *)((u32)p + 0xe8) = 0x10;
            *(u16 *)((u32)p + 0xea) = 8;
            *(u16 *)((u32)p + 0xec) = 0;
            *(u16 *)((u32)p + 0xee) = 0;
            *(u8 *)((u32)p + 0xf0) = 0;
            *(u8 *)((u32)p + 0xf1) = 1;
            *(u8 *)((u32)p + 0xf2) = 0;
            *(u32 *)((u32)p + 300) = 0;
            *(u32 *)((u32)p + 0x130) = 0xffffffffu;
            *(u32 *)((u32)p + 0x134) = 0;
            set_round_day((s32)p, 3, 0x1d, 9, 0, 4, (u32)(s32)(s16)self->year);
            set_round_dates_with_time((s32)p, 3, 7, 10, 0, 2, 2, (u32)(s32)(s16)self->year, 0);
            *(u16 *)((u32)p + 0x13f) = 0x78;
            *(u16 *)((u32)p + 0x141) = 3;
            *(u16 *)((u32)p + 0x143) = 0;
            *(u16 *)((u32)p + 0x145) = 0;
            *(u16 *)((u32)p + 0x147) = 1;
            *(u8 *)((u32)p + 0x14f) = 4;
            *(u16 *)((u32)p + 0x150) = 8;
            *(u16 *)((u32)p + 0x152) = 4;
            *(u16 *)((u32)p + 0x154) = 0;
            *(u16 *)((u32)p + 0x156) = 0;
            *(u8 *)((u32)p + 0x158) = 0;
            *(u8 *)((u32)p + 0x159) = 2;
            *(u8 *)((u32)p + 0x15a) = 0xe;
            *(u32 *)((u32)p + 0x194) = 0;
            *(u32 *)((u32)p + 0x198) = 0xffffffffu;
            *(u32 *)((u32)p + 0x19c) = 0;
            set_round_day((s32)p, 4, 0x17, 10, 0, 4, (u32)(s32)(s16)self->year);
            set_round_dates_with_time((s32)p, 4, 0x14, 2, 1, 2, 2, (u32)(s32)(s16)self->year, 0);
            *(u16 *)((u32)p + 0x1a7) = 0x82;
            *(u16 *)((u32)p + 0x1a9) = 4;
            *(u16 *)((u32)p + 0x1ab) = 0;
            *(u16 *)((u32)p + 0x1ad) = 0;
            *(u16 *)((u32)p + 0x1af) = 3;
            *(u8 *)((u32)p + 0x1b7) = 4;
            *(u16 *)((u32)p + 0x1b8) = 4;
            *(u16 *)((u32)p + 0x1ba) = 2;
            *(u16 *)((u32)p + 0x1bc) = 0;
            *(u16 *)((u32)p + 0x1be) = 0;
            *(u8 *)((u32)p + 0x1c0) = 0;
            *(u8 *)((u32)p + 0x1c1) = 2;
            *(u8 *)((u32)p + 0x1c2) = 0xe;
            *(u32 *)((u32)p + 0x1fc) = 0;
            *(u32 *)((u32)p + 0x200) = 0xffffffffu;
            *(u32 *)((u32)p + 0x204) = 0;
            set_round_day((s32)p, 5, 4, 3, 1, 3, (u32)(s32)(s16)self->year);
            set_round_dates_with_time((s32)p, 5, 0x18, 4, 1, 2, 2, (u32)(s32)(s16)self->year, 0);
            *(u16 *)((u32)p + 0x222) = 1;
            *(u16 *)((u32)p + 0x217) = 1;
            *(u16 *)((u32)p + 0x20f) = 0x96;
            *(u16 *)((u32)p + 0x211) = 5;
            *(u16 *)((u32)p + 0x213) = 0;
            *(u16 *)((u32)p + 0x215) = 0;
            *(u8 *)((u32)p + 0x21f) = 6;
            *(u16 *)((u32)p + 0x220) = 2;
            *(u16 *)((u32)p + 0x224) = 0;
            *(u16 *)((u32)p + 0x226) = 0;
            *(u8 *)((u32)p + 0x228) = 0;
            *(u8 *)((u32)p + 0x229) = 2;
            *(u8 *)((u32)p + 0x22a) = 7;
            *(u32 *)((u32)p + 0x264) = 0;
            *(u32 *)((u32)p + 0x268) = 0xffffffffu;
            *(u32 *)((u32)p + 0x26c) = 0;
            return p;
        }
    }
    return 0;
}

// fn_00517bb0 plays
u32 CroCup::pick_cup_entrants()
{
    char unused[512];
    s32 picked_count;
    Club *other_club;
    Competition *division;
    Club *club;
    Competition *division_2;
    s32 entry_offset = 0;
    this->team_count = 48;
    s32 allocate_2 = allocate(288);
    this->entrant_records = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(cro_cup_source, 299);
        return -1;
    }
    club = clubs;
    s32 count = 0;
    if (club_count - nation_count * 2 > 0) {
        picked_count = 0;
        do {
            division_2 = club->division;
            if (division_2 != 0) {
                s32 division_id = division_2->id;
                if (division_id == CROATIAN_A2_A_DIVISION || division_id == CROATIAN_A2_B_DIVISION) {
                    *(s32 *)(this->entrant_records + entry_offset) = (s32)club;
                    *(s8 *)(this->entrant_records + entry_offset + 5) = 0;
                    *(s8 *)(this->entrant_records + entry_offset + 4) = random_below(50);
                    picked_count++;
                    entry_offset += 6;
                }
            }
            count++;
            club++;
        } while (count < club_count - nation_count - nation_count);
    } else {
        picked_count = 0;
    }
    other_club = clubs;
    s32 count_2 = 0;
    if (club_count - nation_count - nation_count > 0) {
        s32 picked_offset = picked_count * 6;
        do {
            division = other_club->division;
            if (division != 0 && division->id == CROATIAN_A1_DIVISION) {
                picked_offset += 6;
                *(s32 *)(picked_offset + this->entrant_records - 6) = (s32)other_club;
                *(s8 *)(picked_offset + this->entrant_records - 1) = 0;
            }
            count_2++;
            other_club++;
        } while (count_2 < club_count - nation_count - nation_count);
    }
    return 1;
}

// fn_00517d60 exact
struct T {
    s32 pick_cup_entrants();  // fn_00517bb0
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());
namespace here {
    void free_memory(s32) throw();  // fn_009452ca
}

void CroCup::start_new_season()
{
    char unused[256];
    char unused_2[256];
    CompStats *statistics;
    s32 entrant_records = this->entrant_records;
    this->field_4c = 0;
    if (entrant_records != 0) {
        here::free_memory(entrant_records);
        this->entrant_records = 0;
    }
    s32 old_rounds = this->field_a3;
    if (old_rounds != 0) {
        here::free_memory(old_rounds);
        this->field_a3 = 0;
    }
    if (this->rounds != 0) {
        for (s32 round = 0; round < this->field_3c; round++) {
            s32 round_2 = ((s32 *)this->rounds)[round];
            if (round_2 != 0) {
                here::free_memory(round_2);
                ((s32 *)this->rounds)[round] = 0;
            }
        }
        here::free_memory(this->rounds);
        this->rounds = 0;
    }
    statistics = this->statistics;
    if (statistics != 0) {
        statistics->close_stats_season(1);
    }
    this->year += 1;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->pick_cup_entrants() < 0) {
        REPORT_ERROR(cro_cup_source, 421);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(cro_cup_source, 428);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(cro_cup_source, 435);
        return;
    }
    ((V5c_2 *)this)->call();
}
