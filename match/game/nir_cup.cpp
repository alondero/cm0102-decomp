// nir_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0078a5b0 exact
struct A1 {
    u32 tmp;
    u32 saved_self;
    u8 da[256];
    u8 db[256];
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct NorthernIrishCupObject : CupObject {  // fn_0078a5b0_0078a7a0
    NorthernIrishCupObject(u32, u32);
    virtual ~NorthernIrishCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_0078ae30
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
    virtual void get_round_schedule();  // fn_0078a870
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
    virtual void set_up_rules();  // fn_0078afe0
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

NorthernIrishCupObject::NorthernIrishCupObject(u32 year, u32 competition)
    : CupObject()
{
    CupCompetition *self = (CupCompetition *)this;
    self->season_year = (u16)year;
    self->competition = competition;
    self->current_round = 0;
    self->group_index = -1;
    self->current_stage = 0xffffffffu;
    self->stage_count = 0;
    self->participant_kind = 1;
    self->substitutes_named = 3;
    self->substitutes_allowed = 3;
    self->discipline_rules_id = 0x24;
    self->is_draw_complete = 0;
    if (((Cup2 *)self)->load_from_disk(1) == 0) {
        if (((NirCup *)self)->choose_nir_cup_entrants() == 0) {
            {
                char file_name[256];
                char file_type[256];
                split_path(nir_cup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x43u);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return;
        } else {
            self->prize_fund = 0;
            CompStats *v = (CompStats *)((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3c, (u32)self + 0x3a, 0);
            self->rounds = v;
            if (((Cup *)self)->map_fixture_tree() == 0) {
                {
                    char file_name_1[256];
                    char file_type_2[256];
                    split_path(nir_cup_source, 0, 0, file_name_1, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x51u);
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                return;
            } else {
                v = (CompStats *)new CompetitionStatsObject((u32)self);
                self->statistics = v;
                if (v == 0) {
                    {
                        char file_name_3[256];
                        char file_type_4[256];
                        split_path(nir_cup_source, 0, 0, file_name_3, file_type_4);
                        print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x58u);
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

// fn_0078a780 exact
NirCup *NirCup::delete_this(u32 flags)
{
    NirCup *self = this;
    self->free_cup_data();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0078a7a0 exact
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct fn_0078a7a0 : CupBase {
    virtual ~fn_0078a7a0();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_0078ae30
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
    virtual void get_round_schedule();  // fn_0078a870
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
    virtual void set_up_rules();  // fn_0078afe0
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

fn_0078a7a0::~fn_0078a7a0()
{
    void *self = (void *)this;
    char *edi_val;
    u32 block_to_free = (u32)((Cup *)self)->entrants;
    if (block_to_free != 0) {
        free_memory(block_to_free);
    }
    block_to_free = (u32)((Cup *)self)->round_table;
    if (block_to_free != 0) {
        free_memory(block_to_free);
    }
    block_to_free = (u32)((Cup *)self)->round_ties;
    if (block_to_free != 0) {
        for (s32 i = 0; i < ((Cup *)self)->round_count; i++) {
            block_to_free = ((u32 *)((Cup *)self)->round_ties)[(u32)i];
            if (block_to_free != 0) {
                free_memory(block_to_free);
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

// fn_0078a870 exact
ScheduledRound2 *NirCup::get_round_schedule(s8 stage, s32 round_count, s32 stage_id, s32 is_league)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (is_league != 0) {
            *(s32 *)is_league = 0;
        }
        *(s16 *)round_count = 5;
        *(s16 *)stage_id = 0;
        ScheduledRound2 *rounds = (ScheduledRound2 *)allocate(520);
        if (rounds == 0) {
            REPORT_ERROR(nir_cup_source, 156);
        } else {
            set_round_day((s32)rounds, 0, 10, 11, 0, 6, this->year);
            set_round_dates_with_time((s32)rounds, 0, 20, 0, 1, 5, 1, this->year, 0);
            rounds->round_name_id = 50;
            rounds->fixture_round_number = 0;
            rounds->draw_rule_flags = 8;
            rounds->first_match_rule_flags = 0;
            rounds->fixture_priority = 4;
            rounds->team_count = 32;
            rounds->tie_count = 16;
            rounds->new_entrant_count = 32;
            rounds->match_rule_flags = 3;
            rounds->first_new_entrant = 0;
            rounds->max_replays = 1;
            rounds->legs_per_tie = 1;
            rounds->replay_delay_days = 4;
            rounds->match_prize_money = 0;
            rounds->winner_prize_money = 0;
            rounds->loser_prize_money = 0;
            set_round_day((s32)rounds, 1, 21, 0, 1, 6, this->year);
            set_round_dates_with_time((s32)rounds, 1, 17, 1, 1, 5, 1, this->year, 0);
            *(s16 *)((s32)rounds + 111) = 60;
            *(s16 *)((s32)rounds + 113) = 1;
            *(s16 *)((s32)rounds + 115) = 8;
            *(s16 *)((s32)rounds + 117) = 0;
            *(s8 *)((s32)rounds + 127) = 4;
            *(s16 *)((s32)rounds + 128) = 16;
            *(s16 *)((s32)rounds + 130) = 8;
            *(s16 *)((s32)rounds + 132) = 0;
            *(s16 *)((s32)rounds + 119) = 3;
            *(s16 *)((s32)rounds + 134) = 0;
            *(s8 *)((s32)rounds + 136) = 1;
            *(s8 *)((s32)rounds + 137) = 1;
            *(s8 *)((s32)rounds + 138) = 0;
            *(s32 *)((s32)rounds + 196) = 0;
            *(s32 *)((s32)rounds + 200) = 0;
            *(s32 *)((s32)rounds + 204) = 250;
            set_round_day((s32)rounds, 2, 18, 1, 1, 6, this->year);
            set_round_dates_with_time((s32)rounds, 2, 10, 2, 1, 5, 1, this->year, 0);
            *(s16 *)((s32)rounds + 215) = 120;
            *(s16 *)((s32)rounds + 217) = 2;
            *(s16 *)((s32)rounds + 219) = 8;
            *(s16 *)((s32)rounds + 221) = 0;
            *(s16 *)((s32)rounds + 223) = 3;
            *(s8 *)((s32)rounds + 231) = 4;
            *(s16 *)((s32)rounds + 232) = 8;
            *(s16 *)((s32)rounds + 234) = 4;
            *(s16 *)((s32)rounds + 236) = 0;
            *(s16 *)((s32)rounds + 238) = 0;
            *(s8 *)((s32)rounds + 240) = 1;
            *(s8 *)((s32)rounds + 241) = 1;
            *(s8 *)((s32)rounds + 242) = 0;
            *(s32 *)((s32)rounds + 300) = 0;
            *(s32 *)((s32)rounds + 304) = 0;
            *(s32 *)((s32)rounds + 308) = 1500;
            set_round_day((s32)rounds, 3, 11, 2, 1, 6, this->year);
            set_round_dates_with_time((s32)rounds, 3, 7, 3, 1, 5, 1, this->year, 1);
            set_round_broadcast_slot(rounds, 3, 0, 4, 2, 1, 64);
            set_round_broadcast_slot(rounds, 3, 1, 5, 1, 1, 128);
            set_round_broadcast_slot(rounds, 3, 2, -1, -1, -1, 0);
            *(s16 *)((s32)rounds + 319) = 130;
            *(s16 *)((s32)rounds + 321) = 3;
            *(s16 *)((s32)rounds + 323) = 0;
            *(s16 *)((s32)rounds + 325) = 256;
            *(s16 *)((s32)rounds + 327) = 3;
            *(s8 *)((s32)rounds + 335) = 4;
            *(s16 *)((s32)rounds + 336) = 4;
            *(s16 *)((s32)rounds + 338) = 2;
            *(s16 *)((s32)rounds + 340) = 0;
            *(s16 *)((s32)rounds + 342) = 0;
            *(s8 *)((s32)rounds + 344) = 1;
            *(s8 *)((s32)rounds + 345) = 1;
            *(s8 *)((s32)rounds + 346) = 0;
            *(s32 *)((s32)rounds + 404) = 0;
            *(s32 *)((s32)rounds + 408) = 0;
            *(s32 *)((s32)rounds + 412) = 3000;
            set_round_day((s32)rounds, 4, 8, 3, 1, 6, this->year);
            set_round_dates_with_time((s32)rounds, 4, 5, 4, 1, 5, 1, this->year, 4);
            *(s16 *)((s32)rounds + 431) = 3;
            *(s16 *)((s32)rounds + 429) = 2;
            *(s16 *)((s32)rounds + 440) = 2;
            *(s16 *)((s32)rounds + 423) = 150;
            *(s16 *)((s32)rounds + 425) = 4;
            *(s16 *)((s32)rounds + 427) = 0;
            *(s8 *)((s32)rounds + 439) = 4;
            *(s16 *)((s32)rounds + 442) = 1;
            *(s16 *)((s32)rounds + 444) = 0;
            *(s16 *)((s32)rounds + 446) = 0;
            *(s8 *)((s32)rounds + 448) = 1;
            *(s8 *)((s32)rounds + 449) = 1;
            *(s8 *)((s32)rounds + 450) = 0;
            *(s32 *)((s32)rounds + 508) = 0;
            *(s32 *)((s32)rounds + 512) = 0x2710;
            *(s32 *)((s32)rounds + 516) = 0x157c;
            return rounds;
        }
    }
    return 0;
}

// fn_0078ac90 exact
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

s32 NirCup::choose_nir_cup_entrants()
{
    NirCup *self = this;
    Club *club[30];
    char unused[256];
    char unused_2[256];
    Club *all_clubs;
    Competition *division;
    s32 seeded_count = 0;
    s32 other_count = 0;
    self->team_count = 32;
    s32 entry_list = allocate(192);
    self->entrant_records = entry_list;
    if (entry_list == 0) {
        REPORT_ERROR(nir_cup_source, 285);
        return -1;
    }
    all_clubs = clubs;
    for (s32 i = 0; i < club_count - nation_count * 2; i++) {
        division = all_clubs[i].division;
        if (division != 0) {
            if ((s16)seeded_count < 30 && division->id == NORTHERN_IRELAND_LOWER_DIVISION) {
                club[(s16)seeded_count++] = &all_clubs[i];
            } else {
                if (all_clubs[i].division != 0) {
                    if (division->id == NORTHERN_IRELAND_PREMIER_DIVISION || division->id == NORTHERN_IRELAND_FIRST_DIVISION) {
                        other_count++;
                        *(s32 *)(other_count * 6 + self->entrant_records + 66) = (s32)&all_clubs[i];
                        *(s8 *)(other_count * 6 + self->entrant_records + 71) = 0;
                        *(s8 *)(other_count * 6 + self->entrant_records + 70) = 1;
                    }
                }
            }
        }
    }
    here::shuffle_top_clubs((u32)club, seeded_count, 12);
    for (s32 j = 0; j < 12; j++) {
        *(s32 *)(j * 6 + self->entrant_records) = (s32)club[j];
        *(s8 *)(j * 6 + self->entrant_records + 5) = 0;
        *(s8 *)(j * 6 + self->entrant_records + 4) = 2;
    }
    return 1;
}

// fn_0078ae30 exact
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void NirCup::start_new_season()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    s32 entrant_block = this->entrant_records;
    this->field_4c = 0;
    if (entrant_block != 0) {
        free_memory(entrant_block);
        this->entrant_records = 0;
    }
    s32 extra_block = this->field_a3;
    if (extra_block != 0) {
        free_memory(extra_block);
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
    stats = this->statistics;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (choose_nir_cup_entrants() < 0) {
        REPORT_ERROR(nir_cup_source, 382);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(nir_cup_source, 389);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(nir_cup_source, 396);
        return;
    }
    ((V5c_2 *)this)->call();
}
