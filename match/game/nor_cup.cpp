// nor_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0078efe0 exact
void NorCup::set_club_status(Club *club, s32 mode, s8 code_a, s8 code_b, s8 code_c)
{
    char *record;
    record = this->statistics->find_club_record(club);
    if (code_b == 9) {
        code_b = 8;
    }
    if (code_c == 9) {
        code_c = 10;
    }
    record[115] = code_a;
    record[116] = code_b;
    record[117] = code_c;
}

// fn_0078f020 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct NorwegianCupObject : CupObject {  // fn_0078f020_0078f210
    NorwegianCupObject(u16, u32);
    virtual ~NorwegianCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_0078fb90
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
    virtual void get_round_schedule();  // fn_0078f2e0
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
    virtual void set_up_rules();  // fn_007ce6f0
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

NorwegianCupObject::NorwegianCupObject(u16 year, u32 competition)
    : CupObject()
{
    CupCompetition *self = (CupCompetition *)this;
    u32 scratch[130];
    self->season_year = year;
    self->competition = competition;
    self->current_round = 0;
    self->group_index = -1;
    self->current_stage = 0xffffffffu;
    self->stage_count = 0;
    self->participant_kind = 1;
    self->substitutes_named = 7;
    self->substitutes_allowed = 3;
    self->discipline_rules_id = 0x16;
    self->is_draw_complete = 0;
    if (((Cup2 *)self)->load_from_disk(1) != 0) {
        return;
    }
    if (((NorCup *)self)->choose_nor_cup_entrants() == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(nor_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x4au);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->prize_fund = 0xc3500u;
    self->rounds = (CompStats *)((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3cu, (u32)self + 0x3au, 0);
    if (((Cup *)self)->map_fixture_tree() == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(nor_cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x58u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    CompStats *result = (CompStats *)new CompetitionStatsObject((u32)self);
    self->statistics = result;
    if (result == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(nor_cup_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x5fu);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup2 *)self)->rank_teams();
    }
}

// fn_0078f1f0 exact
NorCup *NorCup::delete_this(u32 flags)
{
    NorCup *self = this;
    self->free_cup_data();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0078f210 exact
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct fn_0078f210 : CupBase {
    virtual ~fn_0078f210();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_0078fb90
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
    virtual void get_round_schedule();  // fn_0078f2e0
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
    virtual void set_up_rules();  // fn_007ce6f0
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

fn_0078f210::~fn_0078f210()
{
    void *self = (void *)this;
    char *edi_val;
    u32 block_pointer = (u32)((Cup *)self)->entrants;
    if (block_pointer != 0) {
        free_memory(block_pointer);
    }
    block_pointer = (u32)((Cup *)self)->round_table;
    if (block_pointer != 0) {
        free_memory(block_pointer);
    }
    block_pointer = (u32)((Cup *)self)->round_ties;
    if (block_pointer != 0) {
        for (s32 i = 0; i < ((Cup *)self)->round_count; i++) {
            block_pointer = ((u32 *)((Cup *)self)->round_ties)[(u32)i];
            if (block_pointer != 0) {
                free_memory(block_pointer);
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

// fn_0078f2e0 plays
struct Words2 {
    u32 at[2];
};
void before() {}

Row65_39 *NorCup::get_round_schedule(s8 stage, s32 round_count, s32 stage_id, s32 is_league)
{
    char text[8];
    Row65_39 *rounds;
    s32 is_early;
    if (stage == -1) {
        if (is_league != 0) {
            *(s32 *)is_league = 0;
        }
        *(s16 *)round_count = 7;
        *(s16 *)stage_id = 0;
        rounds = (Row65_39 *)allocate(728);
        if (rounds == 0) {
            REPORT_ERROR(nor_cup_source, 165);
        } else {
            set_round_day((s32)rounds, 0, 7, 3, 0, 2, this->year);
            set_round_dates_with_time((s32)rounds, 0, 5, 4, 0, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 7) = 10;
            *(s16 *)((s32)rounds + 9) = 0;
            *(s16 *)((s32)rounds + 11) = 0;
            rounds->field_d = 1027;
            *(s8 *)((s32)rounds + 23) = 4;
            rounds->field_18 = 128;
            rounds->field_1a = 64;
            rounds->field_1c = 128;
            rounds->field_f = 0;
            rounds->field_1e = 0;
            rounds->field_20 = 0;
            rounds->field_21 = 1;
            rounds->field_22 = 0;
            *(s32 *)((s32)rounds + 92) = 0;
            *(s32 *)((s32)rounds + 96) = -1;
            *(s32 *)((s32)rounds + 100) = 0;
            set_round_day((s32)rounds, 1, 6, 4, 0, 3, this->year);
            set_round_dates_with_time((s32)rounds, 1, 26, 4, 0, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 111) = 20;
            *(s16 *)((s32)rounds + 113) = 1;
            *(s16 *)((s32)rounds + 115) = 0;
            *(s16 *)((s32)rounds + 117) = 1027;
            *(s16 *)((s32)rounds + 119) = 0;
            *(s8 *)((s32)rounds + 127) = 4;
            *(s16 *)((s32)rounds + 128) = 64;
            *(s16 *)((s32)rounds + 130) = 32;
            *(s16 *)((s32)rounds + 132) = 0;
            *(s16 *)((s32)rounds + 134) = 0;
            *(s8 *)((s32)rounds + 136) = 0;
            *(s8 *)((s32)rounds + 137) = 1;
            *(s8 *)((s32)rounds + 138) = 0;
            *(s32 *)((s32)rounds + 196) = 0;
            *(s32 *)((s32)rounds + 200) = -1;
            *(s32 *)((s32)rounds + 204) = 0;
            set_round_day((s32)rounds, 2, 27, 4, 0, 3, this->year);
            set_round_dates_with_time((s32)rounds, 2, 2, 5, 0, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 215) = 30;
            *(s16 *)((s32)rounds + 217) = 2;
            *(s16 *)((s32)rounds + 219) = 0;
            *(s16 *)((s32)rounds + 221) = 3;
            *(s16 *)((s32)rounds + 223) = 0;
            *(s8 *)((s32)rounds + 231) = 4;
            *(s16 *)((s32)rounds + 232) = 32;
            *(s16 *)((s32)rounds + 234) = 16;
            *(s16 *)((s32)rounds + 236) = 0;
            *(s16 *)((s32)rounds + 238) = 0;
            *(s8 *)((s32)rounds + 240) = 0;
            *(s8 *)((s32)rounds + 241) = 1;
            *(s8 *)((s32)rounds + 242) = 0;
            *(s32 *)((s32)rounds + 300) = 0;
            *(s32 *)((s32)rounds + 304) = -1;
            *(s32 *)((s32)rounds + 308) = 0;
            set_round_day((s32)rounds, 3, 3, 5, 0, 3, this->year);
            set_round_dates_with_time((s32)rounds, 3, 30, 5, 0, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 319) = 40;
            *(s16 *)((s32)rounds + 321) = 3;
            *(s16 *)((s32)rounds + 323) = 0;
            *(s16 *)((s32)rounds + 325) = 2;
            *(s16 *)((s32)rounds + 327) = 3;
            *(s8 *)((s32)rounds + 335) = 4;
            *(s16 *)((s32)rounds + 336) = 16;
            *(s16 *)((s32)rounds + 338) = 8;
            *(s16 *)((s32)rounds + 340) = 0;
            *(s16 *)((s32)rounds + 342) = 0;
            *(s8 *)((s32)rounds + 344) = 1;
            *(s8 *)((s32)rounds + 345) = 0;
            *(s8 *)((s32)rounds + 346) = 0;
            *(s32 *)((s32)rounds + 404) = 0;
            *(s32 *)((s32)rounds + 408) = -1;
            *(s32 *)((s32)rounds + 412) = 0;
            set_round_day((s32)rounds, 4, 1, 6, 0, 3, this->year);
            set_round_dates_with_time((s32)rounds, 4, 4, 7, 0, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 423) = 120;
            *(s16 *)((s32)rounds + 425) = 4;
            *(s16 *)((s32)rounds + 427) = 0;
            *(s16 *)((s32)rounds + 429) = 2;
            *(s8 *)((s32)rounds + 439) = 6;
            *(s16 *)((s32)rounds + 440) = 8;
            *(s16 *)((s32)rounds + 442) = 4;
            *(s16 *)((s32)rounds + 444) = 0;
            *(s16 *)((s32)rounds + 431) = 3;
            *(s16 *)((s32)rounds + 446) = 0;
            *(s8 *)((s32)rounds + 448) = 1;
            *(s8 *)((s32)rounds + 449) = 1;
            *(s8 *)((s32)rounds + 450) = 0;
            *(s32 *)((s32)rounds + 508) = 0;
            *(s32 *)((s32)rounds + 512) = -1;
            *(s32 *)((s32)rounds + 516) = 0;
            set_round_day((s32)rounds, 5, 5, 7, 0, 3, this->year);
            set_round_dates_with_time((s32)rounds, 5, 25, 8, 0, 5, 1, this->year, 0);
            *(s16 *)((s32)rounds + 527) = 130;
            *(s16 *)((s32)rounds + 529) = 5;
            *(s16 *)((s32)rounds + 531) = 0;
            *(s16 *)((s32)rounds + 533) = 2;
            *(s8 *)((s32)rounds + 543) = 6;
            *(s16 *)((s32)rounds + 544) = 4;
            *(s16 *)((s32)rounds + 546) = 2;
            *(s16 *)((s32)rounds + 548) = 0;
            *(s16 *)((s32)rounds + 535) = 3;
            *(s16 *)((s32)rounds + 550) = 0;
            *(s8 *)((s32)rounds + 552) = 1;
            *(s8 *)((s32)rounds + 553) = 1;
            *(s8 *)((s32)rounds + 554) = 3;
            *(s32 *)((s32)rounds + 612) = 0;
            *(s32 *)((s32)rounds + 616) = -1;
            *(s32 *)((s32)rounds + 620) = 0;
            set_round_day((s32)rounds, 6, 29, 8, 0, 2, this->year);
            {
                Date date(1, 10, this->year, -1);
                s32 first_day = (u32)&date;
                s16 year = this->year;
                is_early = (*(Words2 *)text = *(Words2 *)first_day, date_earlier((u32)text, (u32)&Date(31, 9, year, 6)));
            }
            if (is_early != 0) {
                set_round_dates_with_time((s32)rounds, 6, 24, 9, 0, 6, 1, this->year, 4);
                *(s16 *)((s32)rounds + 631) = 150;
                *(s16 *)((s32)rounds + 633) = 6;
                *(s16 *)((s32)rounds + 635) = 0;
                *(s16 *)((s32)rounds + 637) = 2;
                *(s8 *)((s32)rounds + 647) = 6;
                *(s16 *)((s32)rounds + 648) = 2;
                *(s16 *)((s32)rounds + 650) = 1;
                *(s16 *)((s32)rounds + 652) = 0;
                *(s16 *)((s32)rounds + 639) = 3;
                *(s16 *)((s32)rounds + 654) = 0;
                *(s8 *)((s32)rounds + 656) = 1;
                *(s8 *)((s32)rounds + 657) = 0;
                *(s8 *)((s32)rounds + 658) = 3;
                *(s32 *)((s32)rounds + 716) = 0;
                *(s32 *)((s32)rounds + 720) = -1;
                *(s32 *)((s32)rounds + 724) = 0;
                return rounds;
            }
            set_round_dates_with_time((s32)rounds, 6, 31, 9, 0, 6, 1, this->year, 4);
            *(s16 *)((s32)rounds + 631) = 150;
            *(s16 *)((s32)rounds + 633) = 6;
            *(s16 *)((s32)rounds + 635) = 0;
            *(s16 *)((s32)rounds + 637) = 2;
            *(s8 *)((s32)rounds + 647) = 6;
            *(s16 *)((s32)rounds + 648) = 2;
            *(s16 *)((s32)rounds + 650) = 1;
            *(s16 *)((s32)rounds + 652) = 0;
            *(s16 *)((s32)rounds + 639) = 3;
            *(s16 *)((s32)rounds + 654) = 0;
            *(s8 *)((s32)rounds + 656) = 1;
            *(s8 *)((s32)rounds + 657) = 0;
            *(s8 *)((s32)rounds + 658) = 3;
            *(s32 *)((s32)rounds + 716) = 0;
            *(s32 *)((s32)rounds + 720) = -1;
            *(s32 *)((s32)rounds + 724) = 0;
            return rounds;
        }
    }
    rounds = 0;
    return rounds;
}

// fn_0078f890 plays
namespace here {
    s32 find_substring(s32, s32) throw();  // fn_00945a60
}

u32 NorCup::choose_nor_cup_entrants()
{
    char unused[512];
    char *text;
    Club *last_club;
    Nation *nation;
    Club *other_club;
    Competition *division;
    Club *club;
    Competition *division_2;
    s32 entry_count = 0;
    s32 entry_offset = 0;
    s16 i = 0;
    this->team_count = 128;
    s32 entry_list = allocate(768);
    this->entry_records = entry_list;
    if (entry_list == 0) {
        REPORT_ERROR(nor_cup_source, 330);
        return -1;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            if (club->division == this->competition) {
                club->division = 0;
            }
            division_2 = club->division;
            if (division_2 != 0) {
                s32 division_id = division_2->id;
                if ((division_id == NORWEGIAN_SECOND_DIVISION_GROUP_1 || division_id == NORWEGIAN_SECOND_DIVISION_GROUP_2 || division_id == NORWEGIAN_SECOND_DIVISION_GROUP_3 || division_id == NORWEGIAN_SECOND_DIVISION_GROUP_4 || division_id == NORWEGIAN_SECOND_DIVISION_GROUP_5 || division_id == NORWEGIAN_SECOND_DIVISION_GROUP_6 || division_id == NORWEGIAN_SECOND_DIVISION_GROUP_7 || division_id == NORWEGIAN_SECOND_DIVISION_GROUP_8 || division_id == NORWEGIAN_FIRST_DIVISION || division_id == NORWEGIAN_PREMIER_DIVISION) && entry_count < this->team_count && club->nation != 0 && here::find_substring((s32)club->short_name, (u32)choose_nor_cup_entrants_text_1) == 0) {
                    *(s32 *)(entry_offset + this->entry_records) = (s32)club;
                    if (club->division->id == NORWEGIAN_PREMIER_DIVISION) {
                        *(s8 *)(entry_offset + this->entry_records + 4) = 1;
                    } else {
                        *(s8 *)(entry_offset + this->entry_records + 4) = 0;
                    }
                    entry_count++;
                    *(s8 *)(entry_offset + this->entry_records + 5) = 0;
                    entry_offset += 6;
                }
            }
            club++;
            i++;
        } while (i < club_count);
    } else {
        entry_count = 0;
    }
    other_club = clubs;
    s16 j = 0;
    if (club_count > 0) {
        s32 offset = entry_count * 6;
        do {
            if (entry_count >= this->team_count) {
                break;
            }
            if (other_club->nation != 0) {
                division = other_club->division;
                if (division != 0 && division->id == NORWEGIAN_THIRD_DIVISION && here::find_substring((s32)other_club->short_name, (u32)choose_nor_cup_entrants_text_1) == 0) {
                    *(s32 *)(offset + this->entry_records) = (s32)other_club;
                    *(s8 *)(offset + this->entry_records + 4) = 0;
                    *(s8 *)(offset + this->entry_records + 5) = 0;
                    entry_count++;
                    offset += 6;
                }
            }
            j++;
            other_club++;
        } while (j < club_count);
    }
    last_club = clubs;
    s16 k = 0;
    if (club_count - nation_count * 2 > 0) {
        s32 last_offset = entry_count * 6;
        do {
            if (entry_count >= this->team_count) {
                break;
            }
            nation = last_club->nation;
            if (nation != 0 && nation->id == NORWAY && last_club->division == 0) {
                text = (char *)here::find_substring((s32)last_club->short_name, (u32)choose_nor_cup_entrants_text_1);
                if (text == 0) {
                    *(s32 *)(last_offset + this->entry_records) = (s32)last_club;
                    *(s8 *)(last_offset + this->entry_records + 4) = (s32)text;
                    entry_count++;
                    *(s8 *)(last_offset + this->entry_records + 5) = 0;
                    last_offset += 6;
                }
            }
            k++;
            last_club++;
        } while (k < club_count - nation_count * 2);
    }
    return entry_count == this->team_count;
}

// fn_0078fb90 exact
struct T {
    s32 choose_nor_cup_entrants();  // fn_0078f890
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void NorCup::start_new_season()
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
    s32 round_block = this->field_a3;
    if (round_block != 0) {
        free_memory(round_block);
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
    if (((T *)this)->choose_nor_cup_entrants() < 0) {
        REPORT_ERROR(nor_cup_source, 488);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(nor_cup_source, 495);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(nor_cup_source, 502);
        return;
    }
    ((V5c_2 *)this)->call();
}
