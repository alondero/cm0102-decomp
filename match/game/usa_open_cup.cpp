// usa_open_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0090aeb0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct UsOpenCupObject : CupObject {  // fn_0090aeb0_0090b0a0
    UsOpenCupObject(u16, u32);
    virtual ~UsOpenCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_0090b790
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
    virtual void get_round_schedule();  // fn_0090b170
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

UsOpenCupObject::UsOpenCupObject(u16 year, u32 competition)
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
    self->discipline_rules_id = 0x1e;
    self->is_draw_complete = 0;
    if (((Cup2 *)self)->load_from_disk(1) != 0) {
        return;
    }
    if ((s32)((UsaOpenCup *)self)->gather_usa_cup_entrants() < 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(usa_open_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x43);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->prize_fund = 0xf4240;
    self->rounds = (CompStats *)((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3c, (u32)self + 0x3a, 0);
    if ((s32)((Cup *)self)->map_fixture_tree() < 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(usa_open_cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x51);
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
            split_path(usa_open_cup_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x58);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup2 *)self)->rank_teams();
    }
}

// fn_0090b080 exact
UsaOpenCup *UsaOpenCup::delete_this(u32 flags)
{
    UsaOpenCup *self = this;
    self->free_uefa_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0090b0a0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct fn_0090b0a0 : CupBase {
    virtual ~fn_0090b0a0();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_0090b790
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
    virtual void get_round_schedule();  // fn_0090b170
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

fn_0090b0a0::~fn_0090b0a0()
{
    void *self = (void *)this;
    char *pointer;
    pointer = (char *)((Cup *)self)->entrants;
    if (pointer != 0u) {
        free_memory((s32)pointer);
    }
    pointer = (char *)((Cup *)self)->round_table;
    if (pointer != 0u) {
        free_memory((s32)pointer);
    }
    pointer = (char *)((Cup *)self)->round_ties;
    if (pointer != 0u) {
        for (s32 index = 0u; index < ((Cup *)self)->round_count; ++index) {
            pointer = (char *)((Cup *)self)->round_ties;
            pointer = (char *)((u32 *)pointer)[index];
            if (pointer != 0u) {
                free_memory((s32)pointer);
            }
        }
        free_memory((u32)((Cup *)self)->round_ties);
    }
    pointer = (char *)((Cup *)self)->statistics;
    if (pointer != 0u) {
        ((T *)pointer)->destroy_competition_stats();
        delete_object((s32)pointer);
    }
}

// fn_0090b170 exact
Row65_68 *UsaOpenCup::get_round_schedule(s8 stage, s32 round_count, s32 extra_count, s32 out_flag)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (out_flag != 0) {
            *(s32 *)out_flag = 0;
        }
        *(s16 *)round_count = 5;
        *(s16 *)extra_count = 0;
        Row65_68 *rounds = (Row65_68 *)allocate(520);
        if (rounds == 0) {
            REPORT_ERROR(usa_open_cup_source, 156);
        } else {
            set_round_day((s32)rounds, 0, 1, 5, 0, 3, this->year);
            set_round_dates_with_time((s32)rounds, 0, 14, 5, 0, 2, 2, this->year, 0);
            rounds->field_7 = 20;
            rounds->field_9 = 0;
            rounds->field_b = 0;
            rounds->field_d = 1155;
            *(s8 *)((s32)rounds + 23) = 4;
            rounds->field_18 = 32;
            rounds->field_1a = 16;
            rounds->field_1c = 32;
            rounds->field_f = 0;
            rounds->field_1e = 0;
            rounds->field_20 = 0;
            rounds->field_21 = 0;
            rounds->field_22 = 0;
            *(s32 *)((s32)rounds + 92) = 0;
            *(s32 *)((s32)rounds + 96) = -1;
            *(s32 *)((s32)rounds + 100) = 0;
            set_round_day((s32)rounds, 1, 15, 5, 0, 3, this->year);
            set_round_dates_with_time((s32)rounds, 1, 25, 5, 0, 6, 1, this->year, 0);
            *(s16 *)((s32)rounds + 111) = 30;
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
            *(s8 *)((s32)rounds + 137) = 0;
            *(s8 *)((s32)rounds + 138) = 0;
            *(s32 *)((s32)rounds + 196) = 0;
            *(s32 *)((s32)rounds + 200) = -1;
            *(s32 *)((s32)rounds + 204) = 0;
            set_round_day((s32)rounds, 2, 26, 5, 0, 0, this->year);
            set_round_dates_with_time((s32)rounds, 2, 9, 7, 0, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 215) = 120;
            *(s16 *)((s32)rounds + 217) = 2;
            *(s16 *)((s32)rounds + 219) = 0;
            *(s16 *)((s32)rounds + 221) = 131;
            *(s8 *)((s32)rounds + 231) = 6;
            *(s16 *)((s32)rounds + 232) = 8;
            *(s16 *)((s32)rounds + 234) = 4;
            *(s16 *)((s32)rounds + 236) = 0;
            *(s16 *)((s32)rounds + 223) = 0;
            *(s16 *)((s32)rounds + 238) = 0;
            *(s8 *)((s32)rounds + 240) = 0;
            *(s8 *)((s32)rounds + 241) = 0;
            *(s8 *)((s32)rounds + 242) = 0;
            *(s32 *)((s32)rounds + 300) = 0;
            *(s32 *)((s32)rounds + 304) = -1;
            *(s32 *)((s32)rounds + 308) = 0;
            set_round_day((s32)rounds, 3, 10, 7, 0, 3, this->year);
            set_round_dates_with_time((s32)rounds, 3, 23, 7, 0, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 319) = 130;
            *(s16 *)((s32)rounds + 321) = 3;
            *(s16 *)((s32)rounds + 323) = 0;
            *(s16 *)((s32)rounds + 325) = 131;
            *(s8 *)((s32)rounds + 335) = 6;
            *(s16 *)((s32)rounds + 336) = 4;
            *(s16 *)((s32)rounds + 338) = 2;
            *(s16 *)((s32)rounds + 340) = 0;
            *(s16 *)((s32)rounds + 327) = 0;
            *(s16 *)((s32)rounds + 342) = 0;
            *(s8 *)((s32)rounds + 344) = 0;
            *(s8 *)((s32)rounds + 345) = 0;
            *(s8 *)((s32)rounds + 346) = 0;
            *(s32 *)((s32)rounds + 404) = 0;
            *(s32 *)((s32)rounds + 408) = -1;
            *(s32 *)((s32)rounds + 412) = 0;
            set_round_day((s32)rounds, 4, 24, 7, 0, 3, this->year);
            set_round_dates_with_time((s32)rounds, 4, 22, 9, 0, 6, 1, this->year, 4);
            *(s32 *)((s32)rounds + 512) = -1;
            *(s16 *)((s32)rounds + 423) = 150;
            *(s16 *)((s32)rounds + 425) = 4;
            *(s16 *)((s32)rounds + 427) = 0;
            *(s16 *)((s32)rounds + 429) = 131;
            *(s8 *)((s32)rounds + 439) = 6;
            *(s16 *)((s32)rounds + 440) = 2;
            *(s16 *)((s32)rounds + 442) = 1;
            *(s16 *)((s32)rounds + 444) = 0;
            *(s16 *)((s32)rounds + 431) = 0;
            *(s16 *)((s32)rounds + 446) = 0;
            *(s8 *)((s32)rounds + 448) = 0;
            *(s8 *)((s32)rounds + 449) = 0;
            *(s8 *)((s32)rounds + 450) = 0;
            *(s32 *)((s32)rounds + 508) = 0;
            *(s32 *)((s32)rounds + 516) = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_0090b530 exact
namespace here {
    void shuffle_top_clubs(s32, s16, s32);  // fn_004afbd0
}

u32 UsaOpenCup::gather_usa_cup_entrants()
{
    UsaOpenCup *self = this;
    Club *club[50];
    Club *club_2[50];
    char unused[256];
    char unused_2[256];
    Club *spare_club;
    Competition *spare_division;
    char *entrants;
    Club *club_3;
    Competition *second_division;
    Competition *division;
    Competition *first_division;
    self->team_count = 32;
    club_3 = clubs;
    first_division = &competitions[AMERICAN_A_LEAGUE];
    second_division = &competitions[AMERICAN_USISL];
    s8 first_count = 0;
    s8 entrant_count = 0;
    first_count = 0;
    s8 second_count = 0;
    second_count = 0;
    for (s32 i = 0; i < club_count; i++) {
        if ((first_count != 50 || second_count != first_count) == 0) {
            break;
        }
        division = club_3->division;
        if ((division != first_division || first_count >= 50) == 0) {
            club[first_count++] = club_3;
        } else if (division == second_division && second_count < 50) {
            club_2[second_count] = club_3;
            second_count++;
        }
        club_3++;
    }
    here::shuffle_top_clubs((u32)club, first_count, 10);
    here::shuffle_top_clubs((u32)club_2, second_count, 10);
    entrants = (char *)allocate_zeroed(self->team_count, 6);
    self->entrants = entrants;
    if (entrants == 0) {
        REPORT_ERROR(usa_open_cup_source, 312);
        return -1;
    }
    s32 count = 10;
    s32 club_cursor = (u32)club;
    do {
        s32 next_club_cursor = club_cursor + 4;
        s32 entrant_offset = entrant_count * 6;
        entrant_count++;
        count--;
        *(s32 *)(entrant_offset + (s32)self->entrants) = *(s32 *)club_cursor;
        *(s8 *)(entrant_offset + (s32)self->entrants + 4) = 2;
        *(s8 *)(entrant_offset + (s32)self->entrants + 5) = 0;
        club_cursor = next_club_cursor;
    } while (count != 0);
    s32 count_2 = 10;
    s32 second_club_cursor = (u32)club_2;
    do {
        s32 advanced_entrant_cursor = second_club_cursor + 4;
        s32 entrant_offset_2 = entrant_count * 6;
        entrant_count++;
        count_2--;
        *(s32 *)(entrant_offset_2 + (s32)self->entrants) = *(s32 *)second_club_cursor;
        *(s8 *)(entrant_offset_2 + (s32)self->entrants + 4) = 2;
        *(s8 *)(entrant_offset_2 + (s32)self->entrants + 5) = 0;
        second_club_cursor = advanced_entrant_cursor;
    } while (count_2 != 0);
    spare_club = clubs;
    for (s32 j = 0; j < club_count; j = j + 1, spare_club = spare_club + 1) {
        spare_division = spare_club->division;
        if (spare_division != 0 && spare_division->id == AMERICAN_MAJOR_LEAGUE) {
            s32 entry_offset = entrant_count * 6;
            entrant_count++;
            *(s32 *)(entry_offset + (s32)self->entrants) = (s32)spare_club;
            *(s8 *)(entry_offset + (s32)self->entrants + 4) = 1;
            *(s8 *)(entry_offset + (s32)self->entrants + 5) = 0;
        }
    }
    return 1;
}

// fn_0090b790 exact
struct T {
    s32 gather_usa_cup_entrants();  // fn_0090b530
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void UsaOpenCup::start_new_season()
{
    char unused[256];
    char unused_2[256];
    CompStats *statistics;
    char *text;
    text = this->entrants;
    this->field_4c = 0;
    if (text != 0) {
        free_memory((s32)text);
        this->entrants = 0;
    }
    s32 old_list = this->field_a3;
    if (old_list != 0) {
        free_memory(old_list);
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
    if (((T *)this)->gather_usa_cup_entrants() < 0) {
        REPORT_ERROR(usa_open_cup_source, 408);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(usa_open_cup_source, 415);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(usa_open_cup_source, 422);
        return;
    }
    ((V5c_2 *)this)->call();
}
