// ire_chal_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_006340a0 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct IrishSeniorChallengeCupObject : CupObject {  // fn_006340a0_00634290
    IrishSeniorChallengeCupObject(s16, s32);
    virtual ~IrishSeniorChallengeCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_00634a60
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
    virtual void get_round_schedule();  // fn_00634360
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

IrishSeniorChallengeCupObject::IrishSeniorChallengeCupObject(s16 year, s32 competition)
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
    self->substitutes_named = 5;
    self->substitutes_allowed = 3;
    self->discipline_rules_id = 16;
    self->is_draw_complete = 0;
    if (((Cup2 *)self)->load_from_disk(1) == 0) {
        if (((IreChalCup *)self)->draw_cup_entrants() == 0) {
            REPORT_ERROR(ire_chal_cup_source, 67);
        } else {
            self->prize_fund = 0x186a0;
            self->rounds = (CompStats *)((V3c_0 *)self)->call(-1, (s32)self + 60, (s32)self + 58, 0);
            if (((Cup *)self)->map_fixture_tree() == 0) {
                REPORT_ERROR(ire_chal_cup_source, 81);
            } else {
                CompStats *value = (CompStats *)new CompetitionStatsObject((s32)self);
                self->statistics = value;
                if (value == 0) {
                    REPORT_ERROR(ire_chal_cup_source, 88);
                } else {
                    ((Cup2 *)self)->rank_teams();
                }
            }
        }
    }
}

// fn_00634270 exact
IreChalCup *IreChalCup::delete_this(u32 flags)
{
    IreChalCup *self = this;
    self->destroy_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00634290 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct fn_00634290 : CupBase {
    virtual ~fn_00634290();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_00634a60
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
    virtual void get_round_schedule();  // fn_00634360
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

fn_00634290::~fn_00634290()
{
    IreChalCup *self = (IreChalCup *)this;
    char *child;
    u32 pointer = self->entrants;
    if (pointer != 0) {
        free_memory(pointer);
    }
    pointer = self->field_a3;
    if (pointer != 0) {
        free_memory(pointer);
    }
    if (self->rounds != 0) {
        for (s32 index = 0; index < self->field_3c; ++index) {
            pointer = ((u32 *)self->rounds)[index];
            if (pointer != 0) {
                free_memory(pointer);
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

// fn_00634360 exact
RoundSchedule2 *IreChalCup::get_round_schedule(u8 mode, u32 count_out, u32 zero_out, u32 optional_out)
{
    IreChalCup *self = this;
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
                split_path(ire_chal_cup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x9c);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
        } else {
            set_round_day((s32)p, 0, 1, 10, 0, 0, (u32)(s32)(s16)self->year);
            set_round_dates_with_time((s32)p, 0, 0x1c, 10, 0, 6, 1, (u32)(s32)(s16)self->year, 0);
            p->round_name_id = 10;
            p->round_number = 0;
            p->field_b = 0;
            p->match_rule_flags = 0;
            p->fixture_priority = 4;
            p->team_count = 0x14;
            p->tie_count = 10;
            p->new_entrant_count = 0x14;
            p->replay_rule_flags = 3;
            p->first_entrant_index = 0;
            p->max_replays = 1;
            p->leg_count = 1;
            p->replay_delay_days = 0;
            *(u32 *)((u32)p + 0x5c) = 0;
            *(u32 *)((u32)p + 0x60) = 0xffffffffu;
            *(u32 *)((u32)p + 100) = 0;
            set_round_day((s32)p, 1, 6, 0xb, 0, 0, (u32)(s32)(s16)self->year);
            set_round_dates_with_time((s32)p, 1, 9, 0, 1, 6, 1, (u32)(s32)(s16)self->year, 0);
            *(u16 *)((u32)p + 0x6f) = 0x14;
            *(u16 *)((u32)p + 0x71) = 1;
            *(u16 *)((u32)p + 0x73) = 0;
            *(u16 *)((u32)p + 0x75) = 0;
            *(u8 *)((u32)p + 0x7f) = 4;
            *(u16 *)((u32)p + 0x80) = 0x20;
            *(u16 *)((u32)p + 0x82) = 0x10;
            *(u16 *)((u32)p + 0x84) = 0x16;
            *(u16 *)((u32)p + 0x77) = 3;
            *(u16 *)((u32)p + 0x86) = 0x14;
            *(u8 *)((u32)p + 0x88) = 1;
            *(u8 *)((u32)p + 0x89) = 1;
            *(u8 *)((u32)p + 0x8a) = 0;
            *(u32 *)((u32)p + 0xc4) = 0;
            *(u32 *)((u32)p + 200) = 0xffffffffu;
            *(u32 *)((u32)p + 0xcc) = 0;
            set_round_day((s32)p, 2, 0x11, 0, 1, 0, (u32)(s32)(s16)self->year);
            set_round_dates_with_time((s32)p, 2, 6, 1, 1, 6, 1, (u32)(s32)(s16)self->year, 0);
            *(u16 *)((u32)p + 0xd7) = 0x1e;
            *(u16 *)((u32)p + 0xd9) = 2;
            *(u16 *)((u32)p + 0xdb) = 0;
            *(u16 *)((u32)p + 0xdd) = 0;
            *(u16 *)((u32)p + 0xdf) = 3;
            *(u8 *)((u32)p + 0xe7) = 4;
            *(u16 *)((u32)p + 0xe8) = 0x10;
            *(u16 *)((u32)p + 0xea) = 8;
            *(u16 *)((u32)p + 0xec) = 0;
            *(u16 *)((u32)p + 0xee) = 0;
            *(u8 *)((u32)p + 0xf0) = 1;
            *(u8 *)((u32)p + 0xf1) = 1;
            *(u8 *)((u32)p + 0xf2) = 0;
            *(u32 *)((u32)p + 300) = 0;
            *(u32 *)((u32)p + 0x130) = 0xffffffffu;
            *(u32 *)((u32)p + 0x134) = 0;
            set_round_day((s32)p, 3, 0xe, 1, 1, 0, (u32)(s32)(s16)self->year);
            set_round_dates_with_time((s32)p, 3, 4, 2, 1, 5, 1, (u32)(s32)(s16)self->year, 0);
            *(u16 *)((u32)p + 0x13f) = 0x78;
            *(u16 *)((u32)p + 0x141) = 3;
            *(u16 *)((u32)p + 0x143) = 0;
            *(u16 *)((u32)p + 0x145) = 0;
            *(u16 *)((u32)p + 0x147) = 3;
            *(u8 *)((u32)p + 0x14f) = 4;
            *(u16 *)((u32)p + 0x150) = 8;
            *(u16 *)((u32)p + 0x152) = 4;
            *(u16 *)((u32)p + 0x154) = 0;
            *(u16 *)((u32)p + 0x156) = 0;
            *(u8 *)((u32)p + 0x158) = 1;
            *(u8 *)((u32)p + 0x159) = 1;
            *(u8 *)((u32)p + 0x15a) = 0;
            *(u32 *)((u32)p + 0x194) = 0;
            *(u32 *)((u32)p + 0x198) = 0xffffffffu;
            *(u32 *)((u32)p + 0x19c) = 0;
            set_round_day((s32)p, 4, 0xd, 2, 1, 0, (u32)(s32)(s16)self->year);
            set_round_dates_with_time((s32)p, 4, 2, 3, 1, 6, 1, (u32)(s32)(s16)self->year, 0);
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
            *(u8 *)((u32)p + 0x1c0) = 1;
            *(u8 *)((u32)p + 0x1c1) = 1;
            *(u8 *)((u32)p + 0x1c2) = 0;
            *(u32 *)((u32)p + 0x1fc) = 0;
            *(u32 *)((u32)p + 0x200) = 0xffffffffu;
            *(u32 *)((u32)p + 0x204) = 0;
            set_round_day((s32)p, 5, 3, 3, 1, 0, (u32)(s32)(s16)self->year);
            set_round_dates_with_time((s32)p, 5, 0x1e, 3, 1, 6, 1, (u32)(s32)(s16)self->year, 0x400);
            *(u16 *)((u32)p + 0x217) = 3;
            *(u16 *)((u32)p + 0x20f) = 0x96;
            *(u16 *)((u32)p + 0x211) = 5;
            *(u16 *)((u32)p + 0x213) = 0;
            *(u16 *)((u32)p + 0x215) = 0;
            *(u8 *)((u32)p + 0x21f) = 6;
            *(u16 *)((u32)p + 0x220) = 2;
            *(u16 *)((u32)p + 0x222) = 1;
            *(u16 *)((u32)p + 0x224) = 0;
            *(u16 *)((u32)p + 0x226) = 0;
            *(u8 *)((u32)p + 0x228) = 1;
            *(u8 *)((u32)p + 0x229) = 1;
            *(u8 *)((u32)p + 0x22a) = 0;
            *(u32 *)((u32)p + 0x264) = 0;
            *(u32 *)((u32)p + 0x268) = 0xffffffffu;
            *(u32 *)((u32)p + 0x26c) = 0;
            return p;
        }
    }
    return 0;
}

// fn_006347d0 plays
#pragma pack(1)

s32 IreChalCup::draw_cup_entrants()
{
    struct Frame {
        s32 values[200];
        u8 unused[512];
    } frame;
    IreChalCup *self = this;
    s32 connacht_offset;
    s32 entrants_4;
    s32 connacht_slot_address;
    s32 connacht_pool_index;
    s32 connacht_club;
    s16 pool_size;
    s16 pool_count;
    s32 ulster_offset;
    s32 entrants_5;
    s32 ulster_slot_address;
    s32 ulster_pool_index;
    s32 ulster_club;
    s32 leinster_offset;
    s32 entrants_2;
    s32 leinster_slot_address;
    s32 leinster_pool_index;
    s32 leinster_club;
    s32 munster_offset;
    s32 entrants_3;
    s32 munster_slot_address;
    s32 munster_pool_index;
    s32 munster_club;
    s32 index;
    s32 seeded_offset;
    Club *club;
    s32 division_id;
    Competition *division;
    s32 division_id_2;
    s32 entrant_block;
    pool_count = 0;
    pool_size = 0;
    self->team_count = 42;
    entrant_block = allocate(252);
    self->entrants = entrant_block;
    if (entrant_block == 0) {
        REPORT_ERROR(ire_chal_cup_source, 301);
        return -1;
    }
    club = clubs;
    index = 0;
    if (club_count - nation_count * 2 > 0) {
        seeded_offset = 0;
        do {
            division = club->division;
            if (division != 0) {
                if (pool_count < 200 && ((division_id_2 = division->id) == IRISH_MUNSTER_SENIOR_LEAGUE || division_id_2 == IRISH_LEINSTER_SENIOR_LEAGUE || division_id_2 == IRISH_CONNACHT_SENIOR_LEAGUE || division_id_2 == IRISH_ULSTER_SENIOR_LEAGUE)) {
                    frame.values[pool_count++] = (s32)club;
                } else if (division != 0) {
                    division_id = division->id;
                    if (division_id == IRISH_PREMIER_DIVISION || division_id == IRISH_FIRST_DIVISION) {
                        seeded_offset += 6;
                        *(s32 *)(seeded_offset + self->entrants + 114) = (s32)club;
                        *(s8 *)(seeded_offset + self->entrants + 119) = 0;
                    }
                }
            }

            index++;
            club++;
            pool_size = pool_count;
        } while (index < club_count - nation_count * 2);
    }
    munster_offset = 0;
    while (1) {
        munster_pool_index = random_below(pool_size);
        munster_club = frame.values[munster_pool_index];
        if (munster_club != 0 && *(s32 *)*(s32 *)(munster_club + 87) == IRISH_MUNSTER_SENIOR_LEAGUE) {
            munster_slot_address = (s32)&frame.values[munster_pool_index];
            *(s32 *)(munster_offset + self->entrants) = frame.values[munster_pool_index];
            entrants_3 = self->entrants;
            *(s32 *)munster_slot_address = 0;
            *(s8 *)(munster_offset + entrants_3 + 5) = 0;
            munster_offset += 6;
            if (munster_offset >= 30) {
                break;
            }
        }
    }
    leinster_offset = 0;
    while (1) {
        leinster_pool_index = random_below(pool_size);
        leinster_club = frame.values[leinster_pool_index];
        if (leinster_club != 0 && *(s32 *)*(s32 *)(leinster_club + 87) == IRISH_LEINSTER_SENIOR_LEAGUE) {
            leinster_slot_address = (s32)&frame.values[leinster_pool_index];
            *(s32 *)(leinster_offset + self->entrants + 30) = frame.values[leinster_pool_index];
            entrants_2 = self->entrants;
            *(s32 *)leinster_slot_address = 0;
            *(s8 *)(leinster_offset + entrants_2 + 35) = 0;
            leinster_offset += 6;
            if (leinster_offset >= 30) {
                break;
            }
        }
    }
    ulster_offset = 0;
    while (1) {
        ulster_pool_index = random_below(pool_size);
        ulster_club = frame.values[ulster_pool_index];
        if (ulster_club != 0 && *(s32 *)*(s32 *)(ulster_club + 87) == IRISH_ULSTER_SENIOR_LEAGUE) {
            ulster_slot_address = (s32)&frame.values[ulster_pool_index];
            *(s32 *)(ulster_offset + self->entrants + 60) = frame.values[ulster_pool_index];
            entrants_5 = self->entrants;
            *(s32 *)ulster_slot_address = 0;
            *(s8 *)(ulster_offset + entrants_5 + 65) = 0;
            ulster_offset += 6;
            if (ulster_offset >= 30) {
                break;
            }
        }
    }
    connacht_offset = 0;
    while (1) {
        connacht_pool_index = random_below(pool_size);
        connacht_club = frame.values[connacht_pool_index];
        if (connacht_club != 0 && *(s32 *)*(s32 *)(connacht_club + 87) == IRISH_CONNACHT_SENIOR_LEAGUE) {
            connacht_slot_address = (s32)&frame.values[connacht_pool_index];
            *(s32 *)(connacht_offset + self->entrants + 90) = frame.values[connacht_pool_index];
            entrants_4 = self->entrants;
            *(s32 *)connacht_slot_address = 0;
            *(s8 *)(connacht_offset + entrants_4 + 95) = 0;
            connacht_offset += 6;
            if (connacht_offset >= 30) {
                break;
            }
        }
    }
    return 1;
}

// fn_00634a60 exact
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void IreChalCup::start_new_season()
{
    char unused[256];
    char unused_2[256];
    CompStats *statistics;
    s32 entrants = this->entrants;
    this->field_4c = 0;
    if (entrants != 0) {
        free_memory(entrants);
        this->entrants = 0;
    }
    s32 round_block = this->field_a3;
    if (round_block != 0) {
        free_memory(round_block);
        this->field_a3 = 0;
    }
    if (this->rounds != 0) {
        for (s32 round = 0; round < this->field_3c; round++) {
            s32 round_2 = ((s32 *)this->rounds)[round];
            if (round_2 != 0) {
                free_memory(round_2);
                ((s32 *)this->rounds)[round] = 0;
            }
        }
        free_memory(this->rounds);
        this->rounds = 0;
    }
    statistics = this->statistics;
    if (statistics != 0) {
        statistics->close_stats_season(1);
    }
    this->year += 1;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (draw_cup_entrants() < 0) {
        REPORT_ERROR(ire_chal_cup_source, 452);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(ire_chal_cup_source, 459);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(ire_chal_cup_source, 466);
        return;
    }
    ((V5c_2 *)this)->call();
}

// fn_00634c10 exact
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));

u32 IreChalCup::set_fixtures_and_prize()
{
    u8 *self = (u8 *)this;
    u32 table = *(u32 *)self;
    *(u32 *)(self + 40) = 0x186a0;
    u32 result = ((V3c_0 *)self)->call(0xffffffffu, (void *)(self + 60), (void *)(self + 58), 0);
    *(u32 *)(self + 163) = result;
    return 1;
}

// fn_00634c40 exact alone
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
extern "C" u8 ire_first_source[];  // g_009e9ed0
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s8 *, s8 *, s32);  // fn_005e8290
s8 *version_text();  // fn_0090d130
extern "C" u32 print_to_text(u32, u32, ...);  // fn_00944c9f
extern "C" u32 split_path(u32, u32, u32, void *, void *);  // fn_00944cff
extern "C" u32 allocate(u32);  // fn_00944e46
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
struct T {
    u32 collect_division_clubs();  // fn_00635910
    u32 set_up_rules();  // fn_00635aa0
    u32 sort_table(s32);  // fn_006827d0
    u32 make_fixture_list();  // fn_006835c0
    u32 load_stored_league(s8);  // fn_00687b10
    u32 rank_entrants();  // fn_0068a850
};

struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct IrishFirstDivisionObject : LeagueObject {  // fn_00634c40_00634e80
    IrishFirstDivisionObject(u16, u32);
    virtual ~IrishFirstDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_ire_first();  // fn_00635b30
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_00635cf0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00634f40
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00636020
    virtual void write_outcome_news_ire_leinster_cup();  // fn_00636210
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_00636390
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00635aa0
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

IrishFirstDivisionObject::IrishFirstDivisionObject(u16 year, u32 competition)
    : LeagueObject()
{
    u32 *pointer = (u32 *)this;
    *(u16 *)((u8 *)pointer + 0x40) = year;
    *(u32 *)((u8 *)pointer + 0x04) = competition;
    *((u8 *)pointer + 0x50) = 0x10;
    if (((T *)(s32 *)pointer)->load_stored_league((s8)1) != 0) {
        return;
    }
    *(s8 *)((u8 *)pointer + 0x44) = -1;
    *(u32 *)((u8 *)pointer + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)pointer + 0x2c) = 1;
    *(u32 *)((u8 *)pointer + 0x0c) = allocate(4);
    if (((T *)(void *)pointer)->set_up_rules() == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)(s8 *)ire_first_source, 0, 0, (void *)file_name, (void *)file_type);
            print_to_text((u32)(u8 *)message_text, (u32)(s8 *)error_format, (u32)version_text(), file_name, file_type, 0x49);
            show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    } else {
        if (((T *)(u32)pointer)->collect_division_clubs() == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)(s8 *)ire_first_source, 0, 0, (void *)file_name_1, (void *)file_type_2);
                print_to_text((u32)(u8 *)message_text, (u32)(s8 *)error_format, (u32)version_text(), file_name_1, file_type_2, 0x50);
                show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
                *(u32 *)left_button_down = 0;
            }
            return;
        } else {
            if (((T *)(s32 *)pointer)->make_fixture_list() == 0) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    split_path((u32)(s8 *)ire_first_source, 0, 0, (void *)file_name_3, (void *)file_type_4);
                    print_to_text((u32)(u8 *)message_text, (u32)(s8 *)error_format, (u32)version_text(), file_name_3, file_type_4, 0x57);
                    show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
                    *(u32 *)left_button_down = 0;
                }
                return;
            } else {
                if (((T *)(s32)(u32)pointer)->sort_table(0) == 0) {
                    {
                        u8 file_name_5[256];
                        u8 file_type_6[256];
                        split_path((u32)(s8 *)ire_first_source, 0, 0, (void *)file_name_5, (void *)file_type_6);
                        print_to_text((u32)(u8 *)message_text, (u32)(s8 *)error_format, (u32)version_text(), file_name_5, file_type_6, 0x60);
                        show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
                        *(u32 *)left_button_down = 0;
                    }
                    return;
                } else {
                    u32 probe = (u32)new CompetitionStatsObject((u32)pointer);
                    *(u32 *)((u8 *)pointer + 0x08) = probe;
                    if (probe == 0) {
                        {
                            u8 file_name_7[256];
                            u8 file_type_8[256];
                            split_path((u32)(s8 *)ire_first_source, 0, 0, (void *)file_name_7, (void *)file_type_8);
                            print_to_text((u32)(u8 *)message_text, (u32)(s8 *)error_format, (u32)version_text(), file_name_7, file_type_8, 0x67);
                            show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
                            *(u32 *)left_button_down = 0;
                        }
                        return;
                    } else {
                        ((T *)(u32)pointer)->rank_entrants();
                        return;
                    }
                }
            }
        }
    }
}
