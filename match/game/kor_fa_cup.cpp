// kor_fa_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0066a430 exact
s8 KorFaCup2::is_in_second_group(Nation *nation)
{
    if (this->field_a != 0) {
        s8 result = nation->short_name[0] > this->field_0;
        return result;
    }
    s8 in_second_group = nation->name[0] > this->field_0;
    return in_second_group;
}

// fn_0066a460 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct SouthKoreanFaCupObject : CupObject {  // fn_0066a460_0066a650
    SouthKoreanFaCupObject(u16, u32);
    virtual ~SouthKoreanFaCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_0066acc0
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
    virtual void get_round_schedule();  // fn_0066a720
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

SouthKoreanFaCupObject::SouthKoreanFaCupObject(u16 year, u32 competition)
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
    self->discipline_rules_id = 0x2a;
    self->is_draw_complete = 0;
    if (((Cup2 *)self)->load_from_disk(1) != 0) {
        return;
    }
    if (((KorFaCup *)self)->pick_cup_entrants() == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(kor_fa_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x45);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->prize_fund = 0x30d40;
    self->rounds = (CompStats *)((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3c, (u32)self + 0x3a, 0);
    if (((Cup *)self)->map_fixture_tree() == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(kor_fa_cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x53);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    CompStats *statistics_object = (CompStats *)new CompetitionStatsObject((u32)self);
    self->statistics = statistics_object;
    if (statistics_object == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(kor_fa_cup_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x5a);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup2 *)self)->rank_teams();
    }
}

// fn_0066a630 exact
KorFaCup *KorFaCup::delete_this(u32 flags)
{
    KorFaCup *self = this;
    self->destroy_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0066a650 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct fn_0066a650 : CupBase {
    virtual ~fn_0066a650();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_0066acc0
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
    virtual void get_round_schedule();  // fn_0066a720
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

fn_0066a650::~fn_0066a650()
{
    KorFaCup *self = (KorFaCup *)this;
    char *child;
    u32 pointer = self->entrant_records;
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

// fn_0066a720 exact
Row65_70 *KorFaCup::get_round_schedule(s8 stage, s32 count_out, s32 extra_out, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)count_out = 5;
        *(s16 *)extra_out = 0;
        Row65_70 *rounds = (Row65_70 *)allocate(520);
        if (rounds == 0) {
            REPORT_ERROR(kor_fa_cup_source, 158);
        } else {
            set_round_day((s32)rounds, 0, 21, 9, 0, 0, this->year);
            set_round_dates_with_time((s32)rounds, 0, 30, 9, 0, 2, 2, this->year, 0);
            rounds->field_7 = 30;
            rounds->field_9 = 0;
            rounds->field_b = 0;
            rounds->field_d = 131;
            *(s8 *)((s32)rounds + 23) = 4;
            rounds->field_18 = 32;
            rounds->field_1a = 16;
            rounds->field_1c = 32;
            rounds->field_f = 0;
            rounds->field_1e = 0;
            rounds->field_20 = 0;
            rounds->field_21 = 1;
            rounds->field_22 = 3;
            *(s32 *)((s32)rounds + 92) = 0;
            *(s32 *)((s32)rounds + 96) = -1;
            *(s32 *)((s32)rounds + 100) = 0;
            set_round_day((s32)rounds, 1, 31, 9, 0, 3, this->year);
            set_round_dates_with_time((s32)rounds, 1, 3, 10, 0, 5, 1, this->year, 0);
            *(s16 *)((s32)rounds + 111) = 40;
            *(s16 *)((s32)rounds + 113) = 1;
            *(s16 *)((s32)rounds + 115) = 0;
            *(s16 *)((s32)rounds + 117) = 131;
            *(s8 *)((s32)rounds + 127) = 4;
            *(s16 *)((s32)rounds + 128) = 16;
            *(s16 *)((s32)rounds + 130) = 8;
            *(s16 *)((s32)rounds + 132) = 0;
            *(s16 *)((s32)rounds + 119) = 0;
            *(s16 *)((s32)rounds + 134) = 0;
            *(s8 *)((s32)rounds + 136) = 0;
            *(s8 *)((s32)rounds + 137) = 1;
            *(s8 *)((s32)rounds + 138) = 8;
            *(s32 *)((s32)rounds + 196) = 0;
            *(s32 *)((s32)rounds + 200) = -1;
            *(s32 *)((s32)rounds + 204) = 0;
            set_round_day((s32)rounds, 2, 4, 10, 0, 6, this->year);
            set_round_dates_with_time((s32)rounds, 2, 7, 10, 0, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 215) = 120;
            *(s16 *)((s32)rounds + 217) = 2;
            *(s16 *)((s32)rounds + 219) = 0;
            *(s16 *)((s32)rounds + 221) = 131;
            *(s16 *)((s32)rounds + 223) = 3;
            *(s8 *)((s32)rounds + 231) = 6;
            *(s16 *)((s32)rounds + 232) = 8;
            *(s16 *)((s32)rounds + 234) = 4;
            *(s16 *)((s32)rounds + 236) = 0;
            *(s16 *)((s32)rounds + 238) = 0;
            *(s8 *)((s32)rounds + 240) = 0;
            *(s8 *)((s32)rounds + 241) = 1;
            *(s8 *)((s32)rounds + 242) = 0;
            *(s32 *)((s32)rounds + 300) = 0;
            *(s32 *)((s32)rounds + 304) = -1;
            *(s32 *)((s32)rounds + 308) = 0;
            set_round_day((s32)rounds, 3, 8, 10, 0, 3, this->year);
            set_round_dates_with_time((s32)rounds, 3, 17, 10, 0, 5, 1, this->year, 0);
            *(s16 *)((s32)rounds + 319) = 130;
            *(s16 *)((s32)rounds + 321) = 3;
            *(s16 *)((s32)rounds + 323) = 0;
            *(s16 *)((s32)rounds + 325) = 131;
            *(s16 *)((s32)rounds + 327) = 3;
            *(s8 *)((s32)rounds + 335) = 6;
            *(s16 *)((s32)rounds + 336) = 4;
            *(s16 *)((s32)rounds + 338) = 2;
            *(s16 *)((s32)rounds + 340) = 0;
            *(s16 *)((s32)rounds + 342) = 0;
            *(s8 *)((s32)rounds + 344) = 0;
            *(s8 *)((s32)rounds + 345) = 1;
            *(s8 *)((s32)rounds + 346) = 0;
            *(s32 *)((s32)rounds + 404) = 0;
            *(s32 *)((s32)rounds + 408) = -1;
            *(s32 *)((s32)rounds + 412) = 0;
            set_round_day((s32)rounds, 4, 18, 10, 0, 6, this->year);
            set_round_dates_with_time((s32)rounds, 4, 25, 10, 0, 6, 1, this->year, 4);
            *(s16 *)((s32)rounds + 429) = 131;
            *(s16 *)((s32)rounds + 423) = 150;
            *(s16 *)((s32)rounds + 425) = 4;
            *(s16 *)((s32)rounds + 427) = 0;
            *(s8 *)((s32)rounds + 439) = 6;
            *(s16 *)((s32)rounds + 440) = 2;
            *(s16 *)((s32)rounds + 442) = 1;
            *(s16 *)((s32)rounds + 444) = 0;
            *(s16 *)((s32)rounds + 431) = 0;
            *(s16 *)((s32)rounds + 446) = 0;
            *(s8 *)((s32)rounds + 448) = 0;
            *(s8 *)((s32)rounds + 449) = 1;
            *(s8 *)((s32)rounds + 450) = 7;
            *(s32 *)((s32)rounds + 508) = 0;
            *(s32 *)((s32)rounds + 512) = -1;
            *(s32 *)((s32)rounds + 516) = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_0066aaf0 plays
#pragma pack(1)
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

u32 KorFaCup::pick_cup_entrants()
{
    struct Frame {
        u8 unused[512];
        s32 values[100];
    } frame;
    Club *clubs_2;
    Competition *division;
    Club *club;
    Nation *nation;
    Competition *division_2;
    s8 pool_count = 0;
    s8 collected_count = 0;
    this->team_count = 32;
    s32 allocate_2 = allocate(192);
    this->entrant_records = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(kor_fa_cup_source, 284);
        return -1;
    }
    club = clubs;
    s32 pick_limit = club_count - nation_count * 2;
    for (s16 index = 0; index < pick_limit; index = index + 1, club = club + 1) {
        nation = club->nation;
        if (nation != 0) {
            division_2 = club->division;
            if (division_2 != 0) {
                if (division_2->id == SOUTH_KOREA_LEAGUE) {
                    pool_count = collected_count;
                    continue;
                }
                pool_count = collected_count;
            }
            if ((s32)nation == *(s32 *)(this->competition + 93) && pool_count < 100) {
                frame.values[pool_count++] = (s32)club;
                collected_count = pool_count;
            }
        }
    }
    here::shuffle_top_clubs((u32)frame.values, pool_count, 22);
    s32 count = 22;
    s32 entry_offset = 0;
    s32 source_address = (u32)frame.values;
    do {
        s32 next_source_address = source_address + 4;
        *(s32 *)(entry_offset + this->entrant_records) = *(s32 *)source_address;
        *(s8 *)(entry_offset + this->entrant_records + 4) = 0;
        *(s8 *)(entry_offset + this->entrant_records + 5) = 0;
        entry_offset += 6;
        count--;
        source_address = next_source_address;
    } while (count != 0);
    clubs_2 = clubs;
    s16 count_2 = 0;
    s32 added = 22;
    if (club_count > 0) {
        s32 entry_offset_2 = 132;
        added = 22;
        do {
            division = clubs_2->division;
            if (division != 0 && division->id == SOUTH_KOREA_LEAGUE && added < this->team_count) {
                added++;
                *(s32 *)(entry_offset_2 + this->entrant_records) = (s32)clubs_2;
                *(s8 *)(entry_offset_2 + this->entrant_records + 4) = 0;
                *(s8 *)(entry_offset_2 + this->entrant_records + 5) = 0;
                entry_offset_2 += 6;
            }
            count_2++;
            clubs_2++;
        } while (count_2 < club_count);
    }
    return added == this->team_count;
}

// fn_0066acc0 exact
struct T {
    s32 pick_cup_entrants();  // fn_0066aaf0
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void KorFaCup::start_new_season()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    s32 entrant_records = this->entrant_records;
    this->field_4c = 0;
    if (entrant_records != 0) {
        free_memory(entrant_records);
        this->entrant_records = 0;
    }
    s32 round_block = this->field_a3;
    if (round_block != 0) {
        free_memory(round_block);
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
    if (((T *)this)->pick_cup_entrants() < 0) {
        REPORT_ERROR(kor_fa_cup_source, 389);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(kor_fa_cup_source, 396);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(kor_fa_cup_source, 403);
        return;
    }
    ((V5c_2 *)this)->call();
}
