// ger_lge_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005dc0e0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct GermanLeagueCupObject : CupObject {  // fn_005dc0e0_005dc2d0
    GermanLeagueCupObject(u16, u32);
    virtual ~GermanLeagueCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_005dc9e0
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
    virtual void get_round_schedule();  // fn_005dc3a0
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
    virtual void set_up_rules();  // fn_005dcb90
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

GermanLeagueCupObject::GermanLeagueCupObject(u16 year, u32 competition)
    : CupObject()
{
    CupCompetition *self = (CupCompetition *)this;
    self->season_year = year;
    self->competition = competition;
    self->current_round = 0;
    self->group_index = -1;
    self->stage_count = 0;
    self->current_stage = 0xffffffffu;
    self->participant_kind = 1;
    self->discipline_rules_id = 0xd;
    self->is_draw_complete = 0;
    if (((Cup2 *)self)->load_from_disk(1) != 0) {
        return;
    }
    if ((s32)((GerLgeCup *)self)->select_league_cup_entrants() < 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(ger_lge_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x3f);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->substitutes_named = 6;
    self->substitutes_allowed = 3;
    self->prize_fund = 0x7a120;
    self->rounds = (CompStats *)((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3c, (u32)self + 0x3a, 0);
    if ((s32)((Cup *)self)->map_fixture_tree() < 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(ger_lge_cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x4d);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    CompStats *stats_object = (CompStats *)new CompetitionStatsObject((u32)self);
    self->statistics = stats_object;
    if (stats_object == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(ger_lge_cup_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x54);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup2 *)self)->rank_teams();
    }
}

// fn_005dc2b0 exact
GerLgeCup *GerLgeCup::delete_this(u32 flags)
{
    GerLgeCup *self = this;
    self->destroy_bra_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_005dc2d0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct BraCupBase : CupBase {  // fn_005dc2d0
    virtual ~BraCupBase();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_005dc9e0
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
    virtual void get_round_schedule();  // fn_005dc3a0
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
    virtual void set_up_rules();  // fn_005dcb90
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
    GerLgeCup *self = (GerLgeCup *)this;
    char *child;
    u32 entry_ptr = (u32)self->entry_records;
    if (entry_ptr != 0) {
        free_memory(entry_ptr);
    }
    entry_ptr = self->field_a3;
    if (entry_ptr != 0) {
        free_memory(entry_ptr);
    }
    if (self->rounds != 0) {
        for (s32 index = 0; index < self->field_3c; index++) {
            entry_ptr = ((u32 *)self->rounds)[index];
            if (entry_ptr != 0) {
                free_memory(entry_ptr);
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

// fn_005dc3a0 exact
ScheduledRound2 *GerLgeCup::get_round_schedule(s8 stage, s32 round_count, s32 prize_code, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)round_count = 3;
        *(s16 *)prize_code = 0;
        ScheduledRound2 *rounds = (ScheduledRound2 *)allocate(312);
        if (rounds == 0) {
            REPORT_ERROR(ger_lge_cup_source, 152);
        } else {
            set_round_day((s32)rounds, 0, 1, 6, 0, 5, this->year);
            s32 year = this->year;
            if (year % 2 != 0) {
                set_round_dates_with_time((s32)rounds, 0, 9, 6, 0, 4, 2, year, 8);
                set_round_broadcast_slot(rounds, 0, 0, 5, 2, 3, 0);
            } else {
                set_round_dates_with_time((s32)rounds, 0, 24, 6, 0, 0, 2, year, 8);
                set_round_broadcast_slot(rounds, 0, 0, 3, 2, 3, 0);
            }
            set_round_broadcast_slot(rounds, 0, 1, -1, -1, -1, 0);
            rounds->round_name_id = 120;
            rounds->fixture_round_number = 0;
            rounds->draw_rule_flags = 0;
            rounds->first_match_rule_flags = 257;
            rounds->fixture_priority = 6;
            rounds->team_count = 4;
            rounds->tie_count = 2;
            rounds->new_entrant_count = 4;
            rounds->match_rule_flags = 0;
            rounds->first_new_entrant = 0;
            rounds->max_replays = 0;
            rounds->legs_per_tie = 0;
            rounds->replay_delay_days = 0;
            rounds->match_prize_money = 0;
            rounds->winner_prize_money = -1;
            rounds->loser_prize_money = 0;
            s32 year_2 = this->year;
            if (year_2 % 2 != 0) {
                set_round_day((s32)rounds, 1, 11, 6, 0, 6, year_2);
                set_round_dates_with_time((s32)rounds, 1, 12, 6, 0, 0, 2, this->year, 8);
                set_round_broadcast_slot(rounds, 1, 0, 1, 2, 3, 0);
            } else {
                set_round_day((s32)rounds, 1, 28, 6, 0, 4, year_2);
                set_round_dates_with_time((s32)rounds, 1, 29, 6, 0, 5, 2, this->year, 8);
                set_round_broadcast_slot(rounds, 1, 0, 6, 1, 3, 0);
            }
            set_round_broadcast_slot(rounds, 1, 1, -1, -1, -1, 0);
            *(s16 *)((s32)rounds + 111) = 130;
            *(s16 *)((s32)rounds + 113) = 1;
            *(s16 *)((s32)rounds + 115) = 0;
            *(s16 *)((s32)rounds + 117) = 1281;
            *(s8 *)((s32)rounds + 127) = 6;
            *(s16 *)((s32)rounds + 128) = 4;
            *(s16 *)((s32)rounds + 130) = 2;
            *(s16 *)((s32)rounds + 132) = 2;
            *(s16 *)((s32)rounds + 119) = 0;
            *(s16 *)((s32)rounds + 134) = 4;
            *(s8 *)((s32)rounds + 136) = 0;
            *(s8 *)((s32)rounds + 137) = 0;
            *(s8 *)((s32)rounds + 138) = 0;
            *(s32 *)((s32)rounds + 196) = 0;
            *(s32 *)((s32)rounds + 200) = -1;
            *(s32 *)((s32)rounds + 204) = 0;
            s32 year_3 = this->year;
            if (year_3 % 2 != 0) {
                set_round_day((s32)rounds, 2, 14, 6, 0, 2, year_3);
                s16 year_4 = this->year;
                set_round_dates_with_time((s32)rounds, 2, 16, 6, 0, 4, 2, year_4, 64);
            } else {
                set_round_day((s32)rounds, 2, 31, 6, 0, 0, year_3);
                s16 year_5 = this->year;
                set_round_dates_with_time((s32)rounds, 2, 1, 7, 0, 1, 2, year_5, 64);
            }
            *(s16 *)((s32)rounds + 217) = 2;
            *(s16 *)((s32)rounds + 232) = 2;
            *(s16 *)((s32)rounds + 221) = 1;
            *(s16 *)((s32)rounds + 234) = 1;
            *(s16 *)((s32)rounds + 215) = 150;
            *(s16 *)((s32)rounds + 219) = 0;
            *(s8 *)((s32)rounds + 231) = 6;
            *(s16 *)((s32)rounds + 236) = 0;
            *(s16 *)((s32)rounds + 223) = 0;
            *(s16 *)((s32)rounds + 238) = 0;
            *(s8 *)((s32)rounds + 240) = 0;
            *(s8 *)((s32)rounds + 241) = 0;
            *(s8 *)((s32)rounds + 242) = 0;
            *(s32 *)((s32)rounds + 300) = 0;
            *(s32 *)((s32)rounds + 304) = -1;
            *(s32 *)((s32)rounds + 308) = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_005dc700 plays alone
#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)

u32 GerLgeCup::select_league_cup_entrants()
{
    struct Frame {
        s32 values[6];
        u8 unused[512];
    } frame;
    GerLgeCup *self = this;
    s32 record_offset;
    s32 entry_offset;
    s32 index_2;
    Club *club;
    Club **club_2;
    char *result;
    s32 index_3;
    Club *clubs_2;
    s32 index_4;
    s32 *pointer;
    Competition *top_division;
    Competition *competitions_2;
    s32 division_offset;
    Nation *nation;
    s16 found_count;
    s32 club_count_2;
    s32 index;
    Club *club_3;
    s8 last_position;
    self->team_count = 6;
    competitions_2 = competitions;
    division_offset = GERMAN_FIRST_DIVISION * 107;
    memset(frame.values, 0, 24);
    club_count_2 = club_count;
    club_3 = clubs;
    top_division = (Competition *)(division_offset + (s32)competitions_2);
    index = 0;
    if (club_count_2 > 0) {
        found_count = 0;
        do {
            if (found_count >= 6) {
                break;
            }
            if (club_3->last_division == top_division) {
                last_position = club_3->last_position;
                if (last_position < 7 && last_position > 0) {
                    found_count++;
                    frame.values[last_position - 1] = (s32)club_3;
                }
            }
            index++;
            club_3++;
        } while (index < club_count_2);
    } else {
        found_count = 0;
    }
    if (found_count != 6) {
        char file_name[256];
        char file_type[256];
        split_path(ger_lge_cup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 285);
        index_3 = 0;
        show_message(error_title, message_text, 0);
        clubs_2 = clubs;
        left_button_down = 0;
        if (club_count > 0) {
            do {
                if (found_count >= 6) {
                    break;
                }
                nation = clubs_2->nation;
                if (nation != 0 && nation->id == GERMANY && clubs_2->last_division == top_division && clubs_2->last_position > 6) {
                    index_4 = 0;
                    pointer = frame.values;
                    while (index_4 < 6) {
                        if (*pointer == 0) {
                            frame.values[index_4] = (s32)clubs_2;
                            break;
                        }
                        index_4++;
                        pointer++;
                    }
                    found_count++;
                }
                index_3++;
                clubs_2++;
            } while (index_3 < club_count);
        }
    }
    result = (char *)allocate_zeroed(self->team_count, 6);
    self->entry_records = result;
    if (result == 0) {
        REPORT_ERROR(ger_lge_cup_source, 317);
        return -1;
    }
    *(s32 *)((s32)self->entry_records + 30) = (s32)get_latest_placed_club(&competitions[GERMAN_CUP], 0);
    if (*(s32 *)((s32)self->entry_records + 30) == 0) {
        REPORT_ERROR(ger_lge_cup_source, 326);
        return 0;
    }
    entry_offset = 24;
    do {
        index_2 = 0;
        club_2 = (Club **)frame.values;
        while (index_2 < 6) {
            club = *club_2;
            if (club != 0 && (s32)club != *(s32 *)((s32)self->entry_records + 30)) {
                *(s32 *)((s32)self->entry_records + entry_offset) = frame.values[index_2];
                frame.values[index_2] = 0;
                break;
            }
            index_2++;
            club_2++;
        }
        entry_offset -= 6;
    } while (entry_offset >= 0);
    record_offset = 0;
    do {
        *(s8 *)((s32)self->entry_records + record_offset + 4) = 0;
        *(s8 *)((s32)self->entry_records + record_offset + 5) = 0;
        if (record_offset >= 24) {
            *(s8 *)((s32)self->entry_records + record_offset + 4) = 1;
        }
        record_offset += 6;
    } while (record_offset < 36);
    return 1;
}

// fn_005dc9e0 exact
struct T {
    s32 select_league_cup_entrants();  // fn_005dc700
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void GerLgeCup::start_new_season()
{
    char unused[256];
    char unused_2[256];
    CompStats *statistics;
    char *text;
    text = this->entry_records;
    this->field_4c = 0;
    if (text != 0) {
        free_memory((s32)text);
        this->entry_records = 0;
    }
    s32 old_rounds = this->field_a3;
    if (old_rounds != 0) {
        free_memory(old_rounds);
        this->field_a3 = 0;
    }
    if (this->rounds != 0) {
        for (s32 i = 0; i < this->field_3c; i++) {
            s32 round = ((s32 *)this->rounds)[i];
            if (round != 0) {
                free_memory(round);
                ((s32 *)this->rounds)[i] = 0;
            }
        }
        free_memory(this->rounds);
        this->rounds = 0;
    }
    statistics = this->statistics;
    if (statistics != 0) {
        statistics->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->select_league_cup_entrants() < 0) {
        REPORT_ERROR(ger_lge_cup_source, 428);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(ger_lge_cup_source, 435);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(ger_lge_cup_source, 442);
        return;
    }
    ((V5c_2 *)this)->call();
}
