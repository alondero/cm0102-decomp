// pol_super.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007cc680 exact
void ArgSecond::write_outcome_news_pol_super(s32 club_id, s32 is_promotion, s32 is_relegation, s32 extra_a, s32 extra_b, s32 extra_c, s32 competition_id, s32 extra_d, s32 show_base, CompText *out_text)
{
    if (show_base != 0) {
        format_league_fate_news(club_id, is_promotion, is_relegation, extra_a, extra_b, extra_c, 0, extra_d, show_base, out_text);
    }
    if ((s8)is_promotion == 1 && (s8)is_relegation == 0) {
        if (competition_id == POLISH_FIRST_DIVISION) {
            format_text(text_buffer, avoid_relegation_format, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
        } else {
            format_text(text_buffer, win_promotion_format, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
        }
        out_text->set_text(text_buffer);
        out_text->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
        return;
    }
    if (competition_id == POLISH_FIRST_DIVISION) {
        format_text(text_buffer, placing_news_format_2, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
        out_text->set_text(text_buffer);
        out_text->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
        return;
    }
    format_league_fate_news(club_id, is_promotion, is_relegation, extra_a, extra_b, extra_c, 0, extra_d, show_base, out_text);
}

// fn_007cc800 plays
char *PolSuper::set_club_status(Club *club, s8 round, u8 yellow_limit, s8 second_limit, u8 third_limit)
{
    char *entry;
    s32 limit;
    entry = this->statistics->find_club_record(club);
    if (round == -1) {
        if (second_limit == 3 || second_limit == 4) {
            second_limit = 2;
        }
        if (third_limit == 3 || second_limit == 4) {
            entry[116] = second_limit;
            entry[115] = yellow_limit;
            entry[117] = 5;
            return entry;
        }
    } else if (round == 0) {
        s32 nation = POLISH_FIRST_DIVISION;
        if (club->division->id == nation) {
            entry = ((CompStats *)*(s32 *)(*(s32 *)((s32)competition_objects + nation * 4) + 8))->find_club_record(club);
            switch ((u8)second_limit) {
            case 2:
                limit = 16;
                break;
            case 1:
                limit = 12;
                break;
            default:
                limit = second_limit;
                break;
            }
            second_limit = limit;
            switch (third_limit) {
            case 2:
                third_limit = 16;
                break;
            case 1:
                third_limit = 12;
                break;
            default:
                break;
            }
            switch (yellow_limit) {
            case 2:
                entry[116] = limit;
                entry[115] = 16;
                entry[117] = third_limit;
                return entry;
            case 1:
                entry[116] = limit;
                entry[115] = 12;
                entry[117] = third_limit;
                return entry;
            }
        } else {
            entry[116] = second_limit * 2;
            entry[115] = yellow_limit * 2;
            entry[117] = third_limit * 2;
            return entry;
        }
    }
    entry[116] = second_limit;
    entry[115] = yellow_limit;
    entry[117] = third_limit;
    return entry;
}

// fn_007cc920 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct PolishSuperCupObject : CupObject {  // fn_007cc920_007ccb00
    PolishSuperCupObject(u16, u32);
    virtual ~PolishSuperCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_007ccf90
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
    virtual void get_round_schedule();  // fn_007ccbd0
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
    virtual void build_entry_schedule();  // fn_00858e70
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

PolishSuperCupObject::PolishSuperCupObject(u16 year, u32 competition)
    : CupObject()
{
    CompetitionBase *self = (CompetitionBase *)this;
    u32 scratch[130];
    self->year = year;
    self->competition_id = competition;
    self->current_round = 0;
    self->group_index = -1;
    self->stage_count = 0;
    self->current_stage = 0xffffffffu;
    self->substitutes_named = 7;
    self->substitutes_allowed = 3;
    self->participant_kind = 1;
    self->discipline_rules_id = 0x1f;
    self->is_draw_complete = 0;
    if (((Cup *)self)->load_from_disk(1) != 0) {
        return;
    }
    if ((s32)((PolSuper *)self)->select_super_cup_entrants() < 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(pol_super_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x41u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->rounds = ((V3c_0 *)self)->call(0xffffffffu, (s32)&self->field_3c, (s32)&self->stage_name_id, 0);
    if ((s32)((Cup *)self)->map_fixture_tree() < 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(pol_super_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x4fu);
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
            split_path(pol_super_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x56u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
}

// fn_007ccae0 exact
PolSuper *PolSuper::delete_this(u8 flags)
{
    PolSuper *self = this;
    self->free_cup_data();
    if ((flags & 1u) != 0) {
        delete_object((s32)self);
    }
    return self;
}

// fn_007ccb00 exact
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct fn_007ccb00 : CupBase {
    virtual ~fn_007ccb00();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_007ccf90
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
    virtual void get_round_schedule();  // fn_007ccbd0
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
    virtual void build_entry_schedule();  // fn_00858e70
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

fn_007ccb00::~fn_007ccb00()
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

// fn_007ccbd0 exact
CupRound *PolSuper::get_round_schedule(s8 stage, s32 round_count, s32 prize_code, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)round_count = 1;
        *(s16 *)prize_code = 0;
        CupRound *rounds = (CupRound *)allocate(104);
        if (rounds == 0) {
            REPORT_ERROR(pol_super_source, 151);
        } else {
            set_round_day((s32)rounds, 0, 5, 6, 0, 5, this->year);
            set_round_dates_with_time((s32)rounds, 0, 18, 6, 0, 1, 2, this->year, 4);
            rounds->team_count = 2;
            rounds->new_entrant_count = 2;
            rounds->round_name_id = 0;
            rounds->fixture_round_number = 0;
            rounds->draw_rule_flags = 0;
            rounds->first_match_rule_flags = 3;
            rounds->fixture_priority = 6;
            rounds->tie_count = 1;
            rounds->match_rule_flags = 0;
            rounds->replay_rule_flags = 0;
            rounds->first_new_entrant = 0;
            rounds->max_replays = 0;
            rounds->legs_per_tie = 1;
            rounds->replay_delay_days = 0;
            rounds->match_prize_money = 0;
            rounds->winner_prize_money = 0;
            rounds->loser_prize_money = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_007ccd10 exact
u32 PolSuper::select_super_cup_entrants()
{
    char unused[256];
    char unused_2[256];
    this->team_count = 2;
    EntrantList *allocate_2 = (EntrantList *)allocate(12);
    this->entry_records = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(pol_super_source, 194);
        return -1;
    }
    this->entry_records->club = get_latest_placed_club(&competitions[POLISH_FIRST_DIVISION], 0);
    if (this->entry_records->club == 0) {
        for (s32 i = 0; i < club_count; i++) {
            if ((s32)clubs[i].nation == *(s32 *)(this->competition + 93)) {
                this->entry_records->club = &clubs[i];
                break;
            }
        }
    }
    this->entry_records->second_club = get_latest_placed_club(&competitions[POLISH_FA_CUP], 0);
    if (this->entry_records->second_club == 0) {
        for (s32 j = 0; j < club_count; j++) {
            if ((s32)clubs[j].nation == *(s32 *)(this->competition + 93) && j != this->entry_records->club->id) {
                this->entry_records->second_club = &clubs[j];
                break;
            }
        }
    }
    if (this->entry_records->club == this->entry_records->second_club) {
        this->entry_records->second_club = get_latest_placed_club(&competitions[POLISH_FA_CUP], 1);
        if (this->entry_records->second_club == 0) {
            REPORT_ERROR(pol_super_source, 240);
            return 0;
        }
    }
    this->entry_records->seeding = 0;
    this->entry_records->finishing_place = 0;
    this->entry_records->second_seeding = 0;
    this->entry_records->second_finishing_place = 0;
    return 1;
}

// fn_007ccf90 exact
struct T {
    s32 select_super_cup_entrants();  // fn_007ccd10
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());

void PolSuper::start_new_season()
{
    char unused[256];
    char unused_2[256];
    CompStats *statistics;
    EntrantList *table_a = this->entry_records;
    this->field_4c = 0;
    if (table_a != 0) {
        free_memory((s32)table_a);
        this->entry_records = 0;
    }
    s32 table_b = this->field_a3;
    if (table_b != 0) {
        free_memory(table_b);
        this->field_a3 = 0;
    }
    if (this->round_ties != 0) {
        for (s32 index = 0; index < this->field_3c; index++) {
            s32 entry = ((s32 *)this->round_ties)[index];
            if (entry != 0) {
                free_memory(entry);
                ((s32 *)this->round_ties)[index] = 0;
            }
        }
        free_memory(this->round_ties);
        this->round_ties = 0;
    }
    statistics = this->statistics;
    if (statistics != 0) {
        statistics->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->select_super_cup_entrants() < 0) {
        REPORT_ERROR(pol_super_source, 309);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(pol_super_source, 316);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(pol_super_source, 323);
        return;
    }
}
