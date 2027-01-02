// den_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00550950 exact
u32 write_person_name_records(char *stream, u32 mode, PersonName *buffer, u32 count)
{
    u32 result;
    if (mode != 0) {
        result = write_buffered((char *)buffer, 0x3cu, count, (BufferedFile *)stream);
    } else {
        result = write_file((u32)buffer, 0x3cu, count, stream);
    }
    return result == count;
}

// fn_005509b0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct DanishCupObject : CupObject {  // fn_005509b0_00550ba0
    DanishCupObject(u16, u32);
    virtual ~DanishCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_00551500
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
    virtual void get_round_schedule();  // fn_00550c70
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
    virtual void set_up_rules();  // fn_005516b0
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

DanishCupObject::DanishCupObject(u16 year, u32 competition)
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
    self->discipline_rules_id = 8;
    self->is_draw_complete = 0;
    if (((Cup2 *)self)->load_from_disk(1) != 0) {
        return;
    }
    if (((DenCup *)self)->pick_den_cup_clubs() == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(den_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x4b);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->prize_fund = 0xc3500;
    self->rounds = (CompStats *)((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3c, (u32)self + 0x3a, 0);
    self->substitutes_named = 4;
    self->substitutes_allowed = 3;
    if (((Cup *)self)->map_fixture_tree() == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(den_cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x5a);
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
            split_path(den_cup_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x61);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup2 *)self)->rank_teams();
    }
}

// fn_00550b80 exact
DenCup *DenCup::delete_this(u32 flags)
{
    DenCup *self = this;
    self->destroy_bra_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00550ba0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct BraCupBase : CupBase {  // fn_00550ba0
    virtual ~BraCupBase();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_00551500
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
    virtual void get_round_schedule();  // fn_00550c70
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
    virtual void set_up_rules();  // fn_005516b0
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
    DenCup *self = (DenCup *)this;
    char *child;
    u32 value = self->entrant_list;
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
    child = (char *)self->statistics;
    if (child != 0) {
        ((T *)child)->destroy_competition_stats();
        delete_object((s32)child);
    }
}

// fn_00550c70 exact
Row65_38 *DenCup::get_round_schedule(s8 stage_index, s32 out_round_count, s32 out_extra_count, s32 out_flag)
{
    char unused[256];
    char unused_2[256];
    if (stage_index == -1) {
        if (out_flag != 0) {
            *(s32 *)out_flag = 0;
        }
        *(s16 *)out_round_count = 8;
        *(s16 *)out_extra_count = 0;
        Row65_38 *rounds = (Row65_38 *)allocate(832);
        if (rounds == 0) {
            REPORT_ERROR(den_cup_source, 165);
        } else {
            set_round_day((s32)rounds, 0, 1, 7, 0, 4, this->year);
            set_round_dates_with_time((s32)rounds, 0, 12, 7, 0, 2, 2, this->year, 0);
            rounds->field_7 = 10;
            rounds->field_9 = 0;
            rounds->field_b = 1;
            rounds->field_d = 3;
            *(s8 *)((s32)rounds + 23) = 4;
            rounds->field_18 = 64;
            rounds->field_1a = 32;
            rounds->field_1c = 64;
            rounds->field_f = 0;
            rounds->field_1e = 0;
            rounds->field_20 = 0;
            rounds->field_21 = 1;
            rounds->field_22 = 0;
            *(s32 *)((s32)rounds + 92) = 0;
            *(s32 *)((s32)rounds + 96) = -1;
            *(s32 *)((s32)rounds + 100) = 0;
            set_round_day((s32)rounds, 1, 14, 7, 0, 4, this->year);
            set_round_dates_with_time((s32)rounds, 1, 19, 7, 0, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 111) = 20;
            *(s16 *)((s32)rounds + 113) = 1;
            *(s16 *)((s32)rounds + 115) = 1;
            *(s16 *)((s32)rounds + 117) = 3;
            *(s16 *)((s32)rounds + 119) = 0;
            *(s8 *)((s32)rounds + 127) = 4;
            *(s16 *)((s32)rounds + 128) = 40;
            *(s16 *)((s32)rounds + 130) = 20;
            *(s16 *)((s32)rounds + 132) = 8;
            *(s16 *)((s32)rounds + 134) = 64;
            *(s8 *)((s32)rounds + 136) = 0;
            *(s8 *)((s32)rounds + 137) = 1;
            *(s8 *)((s32)rounds + 138) = 0;
            *(s32 *)((s32)rounds + 196) = 0;
            *(s32 *)((s32)rounds + 200) = -1;
            *(s32 *)((s32)rounds + 204) = 0;
            set_round_day((s32)rounds, 2, 21, 7, 0, 4, this->year);
            set_round_dates_with_time((s32)rounds, 2, 26, 7, 0, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 215) = 30;
            *(s16 *)((s32)rounds + 217) = 2;
            *(s16 *)((s32)rounds + 219) = 1;
            *(s16 *)((s32)rounds + 221) = 3;
            *(s16 *)((s32)rounds + 223) = 0;
            *(s8 *)((s32)rounds + 231) = 4;
            *(s16 *)((s32)rounds + 232) = 28;
            *(s16 *)((s32)rounds + 234) = 14;
            *(s16 *)((s32)rounds + 236) = 8;
            *(s16 *)((s32)rounds + 238) = 72;
            *(s8 *)((s32)rounds + 240) = 0;
            *(s8 *)((s32)rounds + 241) = 1;
            *(s8 *)((s32)rounds + 242) = 0;
            *(s32 *)((s32)rounds + 300) = 0;
            *(s32 *)((s32)rounds + 304) = -1;
            *(s32 *)((s32)rounds + 308) = 0;
            set_round_day((s32)rounds, 3, 28, 7, 0, 4, this->year);
            set_round_dates_with_time((s32)rounds, 3, 5, 8, 0, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 319) = 40;
            *(s16 *)((s32)rounds + 321) = 3;
            *(s16 *)((s32)rounds + 323) = 1;
            *(s16 *)((s32)rounds + 325) = 3;
            *(s8 *)((s32)rounds + 335) = 4;
            *(s16 *)((s32)rounds + 336) = 20;
            *(s16 *)((s32)rounds + 338) = 10;
            *(s16 *)((s32)rounds + 340) = 6;
            *(s16 *)((s32)rounds + 327) = 0;
            *(s16 *)((s32)rounds + 342) = 80;
            *(s8 *)((s32)rounds + 344) = 0;
            *(s8 *)((s32)rounds + 345) = 1;
            *(s8 *)((s32)rounds + 346) = 0;
            *(s32 *)((s32)rounds + 404) = 0;
            *(s32 *)((s32)rounds + 408) = -1;
            *(s32 *)((s32)rounds + 412) = 0;
            set_round_day((s32)rounds, 4, 7, 8, 0, 4, this->year);
            set_round_dates_with_time((s32)rounds, 4, 12, 8, 0, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 423) = 50;
            *(s16 *)((s32)rounds + 425) = 4;
            *(s16 *)((s32)rounds + 427) = 1;
            *(s16 *)((s32)rounds + 429) = 3;
            *(s8 *)((s32)rounds + 439) = 4;
            *(s16 *)((s32)rounds + 440) = 16;
            *(s16 *)((s32)rounds + 442) = 8;
            *(s16 *)((s32)rounds + 444) = 6;
            *(s16 *)((s32)rounds + 431) = 0;
            *(s16 *)((s32)rounds + 446) = 86;
            *(s8 *)((s32)rounds + 448) = 0;
            *(s8 *)((s32)rounds + 449) = 1;
            *(s8 *)((s32)rounds + 450) = 0;
            *(s32 *)((s32)rounds + 508) = 0;
            *(s32 *)((s32)rounds + 512) = -1;
            *(s32 *)((s32)rounds + 516) = 0;
            set_round_day((s32)rounds, 5, 14, 8, 0, 4, this->year);
            set_round_dates_with_time((s32)rounds, 5, 19, 8, 0, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 527) = 120;
            *(s16 *)((s32)rounds + 529) = 5;
            *(s16 *)((s32)rounds + 531) = 1;
            *(s16 *)((s32)rounds + 533) = 3;
            *(s8 *)((s32)rounds + 543) = 6;
            *(s16 *)((s32)rounds + 544) = 8;
            *(s16 *)((s32)rounds + 546) = 4;
            *(s16 *)((s32)rounds + 548) = 0;
            *(s16 *)((s32)rounds + 535) = 0;
            *(s16 *)((s32)rounds + 550) = 0;
            *(s8 *)((s32)rounds + 552) = 0;
            *(s8 *)((s32)rounds + 553) = 1;
            *(s8 *)((s32)rounds + 554) = 0;
            *(s32 *)((s32)rounds + 612) = 0;
            *(s32 *)((s32)rounds + 616) = -1;
            *(s32 *)((s32)rounds + 620) = 0;
            set_round_day((s32)rounds, 6, 21, 8, 0, 4, this->year);
            set_round_dates_with_time((s32)rounds, 6, 20, 2, 1, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 631) = 130;
            *(s16 *)((s32)rounds + 633) = 6;
            *(s16 *)((s32)rounds + 635) = 0;
            *(s16 *)((s32)rounds + 637) = 0;
            *(s8 *)((s32)rounds + 647) = 6;
            *(s16 *)((s32)rounds + 648) = 4;
            *(s16 *)((s32)rounds + 650) = 2;
            *(s16 *)((s32)rounds + 652) = 0;
            *(s16 *)((s32)rounds + 639) = 3;
            *(s16 *)((s32)rounds + 654) = 0;
            *(s8 *)((s32)rounds + 656) = 0;
            *(s8 *)((s32)rounds + 657) = 2;
            *(s8 *)((s32)rounds + 658) = 7;
            *(s32 *)((s32)rounds + 716) = 0;
            *(s32 *)((s32)rounds + 720) = -1;
            *(s32 *)((s32)rounds + 724) = 0;
            set_round_day((s32)rounds, 7, 29, 2, 1, 4, this->year);
            set_round_dates_with_time((s32)rounds, 7, 1, 5, 1, 3, 2, this->year, 4);
            *(s16 *)((s32)rounds + 735) = 150;
            *(s16 *)((s32)rounds + 737) = 7;
            *(s16 *)((s32)rounds + 739) = 0;
            *(s16 *)((s32)rounds + 741) = 3;
            *(s8 *)((s32)rounds + 751) = 6;
            *(s16 *)((s32)rounds + 752) = 2;
            *(s16 *)((s32)rounds + 754) = 1;
            *(s16 *)((s32)rounds + 756) = 0;
            *(s16 *)((s32)rounds + 743) = 0;
            *(s16 *)((s32)rounds + 758) = 0;
            *(s8 *)((s32)rounds + 760) = 0;
            *(s8 *)((s32)rounds + 761) = 1;
            *(s8 *)((s32)rounds + 762) = 0;
            *(s32 *)((s32)rounds + 820) = 0;
            *(s32 *)((s32)rounds + 824) = -1;
            *(s32 *)((s32)rounds + 828) = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_00551240 exact
u32 DenCup::pick_den_cup_clubs()
{
    DenCup *self = this;
    char unused[256];
    char unused_2[256];
    Club *clubs_2;
    Competition *division;
    Club *clubs_3;
    Competition *division_2;
    s16 club_index;
    Club *club;
    Competition *division_3;
    s32 club_total = 0;
    self->team_count = 92;
    s32 entry_list = allocate(552);
    self->entrant_list = entry_list;
    if (entry_list == 0) {
        REPORT_ERROR(den_cup_source, 346);
        return -1;
    }
    club = clubs;
    for (club_index = 0; club_index < club_count; club_index++, club += 1) {
        division_3 = club->division;
        if (division_3 != 0 && division_3->id == A_LOWER_DIVISION && club->nation == &nations[DENMARK] && club_total < 48) {
            *(s32 *)(club_total * 6 + self->entrant_list) = (s32)club;
            *(s8 *)(club_total * 6 + self->entrant_list + 4) = 0;
            *(s8 *)(club_total * 6 + self->entrant_list + 5) = 0;
            club_total++;
        }
    }
    club = clubs;
    for (club_index = 0; club_index < club_count; club_index++, club += 1) {
        division_3 = club->division;
        if (division_3 != 0 && division_3->id == DANISH_SECOND_DIVISION && club->nation == &nations[DENMARK] && club_total < self->team_count) {
            *(s32 *)(club_total * 6 + self->entrant_list) = (s32)club;
            *(s8 *)(club_total * 6 + self->entrant_list + 4) = 0;
            *(s8 *)(club_total * 6 + self->entrant_list + 5) = 0;
            club_total++;
        }
    }
    clubs_3 = clubs;
    s16 count = 0;
    if (club_count > 0) {
        s32 entry_offset = club_total * 6;
        do {
            division_2 = clubs_3->division;
            if (division_2 != 0 && division_2->id == DANISH_FIRST_DIVISION && club_total < self->team_count) {
                club_total++;
                *(s32 *)(entry_offset + self->entrant_list) = (s32)clubs_3;
                *(s8 *)(entry_offset + self->entrant_list + 4) = 0;
                *(s8 *)(entry_offset + self->entrant_list + 5) = 0;
                entry_offset += 6;
                if (club_total == self->team_count) {
                    break;
                }
            }
            count++;
            clubs_3++;
        } while (count < club_count);
    }
    clubs_2 = clubs;
    s16 count_2 = 0;
    if (club_count > 0) {
        s32 entrant_offset = club_total * 6;
        do {
            division = clubs_2->division;
            if (division != 0 && division->id == DANISH_PREMIER_DIVISION && club_total < self->team_count) {
                club_total++;
                *(s32 *)(entrant_offset + self->entrant_list) = (s32)clubs_2;
                *(s8 *)(entrant_offset + self->entrant_list + 4) = 0;
                *(s8 *)(entrant_offset + self->entrant_list + 5) = 0;
                entrant_offset += 6;
                if (club_total == self->team_count) {
                    break;
                }
            }
            count_2++;
            clubs_2++;
        } while (count_2 < club_count);
    }
    return club_total == self->team_count;
}

// fn_00551500 exact
struct T {
    s32 pick_den_cup_clubs();  // fn_00551240
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void DenCup::start_new_season()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    s32 old_entrants = this->entrant_list;
    this->field_4c = 0;
    if (old_entrants != 0) {
        free_memory(old_entrants);
        this->entrant_list = 0;
    }
    s32 old_rounds = this->field_a3;
    if (old_rounds != 0) {
        free_memory(old_rounds);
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
    if (((T *)this)->pick_den_cup_clubs() < 0) {
        REPORT_ERROR(den_cup_source, 510);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(den_cup_source, 517);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(den_cup_source, 524);
        return;
    }
    ((V5c_2 *)this)->call();
}
