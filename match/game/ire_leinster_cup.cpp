// ire_leinster_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00636210 exact
void ArgSecond::write_outcome_news_ire_leinster_cup(s32 club_id, s32 is_promotion, s32 is_relegation, s32 extra_a, s32 extra_b, s32 extra_c, s32 competition_id, s32 extra_d, s32 show_base, CompText *out_text)
{
    if (show_base != 0) {
        format_league_fate_news(club_id, is_promotion, is_relegation, extra_a, extra_b, extra_c, 0, extra_d, show_base, out_text);
    }
    if ((s8)is_promotion == 1 && (s8)is_relegation == 0) {
        if (competition_id == IRISH_PREMIER_DIVISION) {
            format_text(text_buffer, avoid_relegation_format, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
        } else {
            format_text(text_buffer, win_promotion_format, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
        }
        out_text->set_text(text_buffer);
        out_text->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
        return;
    }
    if (competition_id == IRISH_PREMIER_DIVISION) {
        format_text(text_buffer, placing_news_format_2, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
        out_text->set_text(text_buffer);
        out_text->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
        return;
    }
    format_league_fate_news(club_id, is_promotion, is_relegation, extra_a, extra_b, extra_c, 0, extra_d, show_base, out_text);
}

// fn_00636390 plays
char *IreLeinsterCup::set_club_status(Club *club, s8 mode, u8 code_a, s8 code_b, u8 code_c)
{
    char *record;
    s32 mapped_code;
    record = this->statistics->find_club_record(club);
    if (mode == -1) {
        if (code_b == 3) {
            code_b = 2;
        }
        if (code_c == 3) {
            record[116] = code_b;
            record[115] = code_a;
            record[117] = 4;
            return record;
        }
    } else if (mode == 0) {
        s32 division = IRISH_PREMIER_DIVISION;
        if (club->division->id == division) {
            record = ((CompStats *)*(s32 *)(*(s32 *)((s32)competition_objects + division * 4) + 8))->find_club_record(club);
            switch ((u8)code_b) {
            case 2:
                mapped_code = 12;
                break;
            case 1:
                mapped_code = 10;
                break;
            default:
                mapped_code = code_b;
                break;
            }
            code_b = mapped_code;
            switch (code_c) {
            case 2:
                code_c = 12;
                break;
            case 1:
                code_c = 10;
                break;
            default:
                break;
            }
            switch (code_a) {
            case 2:
                record[116] = mapped_code;
                record[115] = 12;
                record[117] = code_c;
                return record;
            case 1:
                record[116] = mapped_code;
                record[115] = 10;
                record[117] = code_c;
                return record;
            }
        } else {
            record[116] = code_b * 2;
            record[115] = code_a * 2;
            record[117] = code_c * 2;
            return record;
        }
    }
    record[116] = code_b;
    record[115] = code_a;
    record[117] = code_c;
    return record;
}

// fn_006364a0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct IrishLeinsterCupObject : CupObject {  // fn_006364a0_00636690
    IrishLeinsterCupObject(u32, u32);
    virtual ~IrishLeinsterCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_00636c20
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
    virtual void get_round_schedule();  // fn_00636760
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

IrishLeinsterCupObject::IrishLeinsterCupObject(u32 year, u32 competition)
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
    self->substitutes_named = 5;
    self->substitutes_allowed = 3;
    self->discipline_rules_id = 0x10;
    self->is_draw_complete = 0;
    if (!((Cup *)self)->load_from_disk(1)) {
        if (!((IreLeinsterCup *)self)->draw_cup_entrants()) {
            {
                char file_name[256];
                char file_type[256];
                split_path(ire_leinster_cup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x44);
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
                    split_path(ire_leinster_cup_source, 0, 0, file_name_1, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x52);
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
                        split_path(ire_leinster_cup_source, 0, 0, file_name_3, file_type_4);
                        print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x59);
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    }
                    return;
                } else {
                    ((Cup *)self)->rank_teams();
                    return;
                }
            }
        }
    }
}

// fn_00636670 exact
IreLeinsterCup *IreLeinsterCup::delete_this(u32 flags)
{
    IreLeinsterCup *self = this;
    self->destroy_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00636690 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct fn_00636690 : CupBase {
    virtual ~fn_00636690();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_00636c20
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
    virtual void get_round_schedule();  // fn_00636760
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

fn_00636690::~fn_00636690()
{
    IreLeinsterCup *self = (IreLeinsterCup *)this;
    char *child;
    u32 pointer = self->entrant_records;
    if (pointer != 0) {
        free_memory(pointer);
    }
    pointer = self->round_schedule;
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

// fn_00636760 exact
CupRound *IreLeinsterCup::get_round_schedule(s8 stage, s32 count_out, s32 extra_out, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)count_out = 4;
        *(s16 *)extra_out = 0;
        CupRound *rounds = (CupRound *)allocate(416);
        if (rounds == 0) {
            REPORT_ERROR(ire_leinster_cup_source, 157);
        } else {
            set_round_day((s32)rounds, 0, 1, 7, 0, 1, this->year);
            set_round_dates_with_time((s32)rounds, 0, 23, 7, 0, 2, 2, this->year, 0);
            rounds->round_name_id = 10;
            rounds->fixture_round_number = 0;
            rounds->draw_rule_flags = 0;
            rounds->first_match_rule_flags = 3;
            rounds->fixture_priority = 4;
            rounds->team_count = 16;
            rounds->tie_count = 8;
            rounds->new_entrant_count = 16;
            rounds->match_rule_flags = 0;
            rounds->first_new_entrant = 0;
            rounds->max_replays = 0;
            rounds->legs_per_tie = 1;
            rounds->replay_delay_days = 0;
            rounds->match_prize_money = 0;
            rounds->winner_prize_money = -1;
            rounds->loser_prize_money = 0;
            set_round_day((s32)rounds, 1, 25, 7, 0, 4, this->year);
            set_round_dates_with_time((s32)rounds, 1, 18, 9, 0, 2, 2, this->year, 0);
            rounds[1].round_name_id = 120;
            rounds[1].fixture_round_number = 1;
            rounds[1].draw_rule_flags = 0;
            rounds[1].first_match_rule_flags = 3;
            rounds[1].fixture_priority = 4;
            rounds[1].team_count = 8;
            rounds[1].tie_count = 4;
            rounds[1].new_entrant_count = 0;
            rounds[1].match_rule_flags = 0;
            rounds[1].first_new_entrant = 0;
            rounds[1].max_replays = 0;
            rounds[1].legs_per_tie = 1;
            rounds[1].replay_delay_days = 0;
            rounds[1].match_prize_money = 0;
            rounds[1].winner_prize_money = -1;
            rounds[1].loser_prize_money = 0;
            set_round_day((s32)rounds, 2, 20, 9, 0, 4, this->year);
            set_round_dates_with_time((s32)rounds, 2, 17, 0, 1, 2, 2, this->year, 0);
            rounds[2].round_name_id = 130;
            rounds[2].fixture_round_number = 2;
            rounds[2].draw_rule_flags = 0;
            rounds[2].first_match_rule_flags = 3;
            rounds[2].match_rule_flags = 0;
            rounds[2].fixture_priority = 4;
            rounds[2].team_count = 4;
            rounds[2].tie_count = 2;
            rounds[2].new_entrant_count = 0;
            rounds[2].first_new_entrant = 0;
            rounds[2].max_replays = 0;
            rounds[2].legs_per_tie = 1;
            rounds[2].replay_delay_days = 0;
            rounds[2].match_prize_money = 0;
            rounds[2].winner_prize_money = -1;
            rounds[2].loser_prize_money = 0;
            set_round_day((s32)rounds, 3, 19, 0, 1, 2, this->year);
            set_round_dates_with_time((s32)rounds, 3, 14, 2, 1, 2, 2, this->year, 0);
            rounds[3].fixture_round_number = 3;
            rounds[3].first_match_rule_flags = 3;
            rounds[3].round_name_id = 150;
            rounds[3].draw_rule_flags = 0;
            rounds[3].match_rule_flags = 0;
            rounds[3].fixture_priority = 4;
            rounds[3].team_count = 2;
            rounds[3].tie_count = 1;
            rounds[3].new_entrant_count = 0;
            rounds[3].first_new_entrant = 0;
            rounds[3].max_replays = 0;
            rounds[3].legs_per_tie = 1;
            rounds[3].replay_delay_days = 0;
            rounds[3].match_prize_money = 0;
            rounds[3].winner_prize_money = -1;
            rounds[3].loser_prize_money = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_00636a80 plays
#pragma pack(1)
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

u32 IreLeinsterCup::draw_cup_entrants()
{
    struct Frame {
        s32 values[40];
        u8 unused[512];
    } frame;
    Club *club;
    Competition *division;
    this->team_count = 16;
    s32 allocate_2 = allocate(96);
    this->entrant_records = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(ire_leinster_cup_source, 264);
        return -1;
    }
    club = clubs;
    s32 pool_count = 0;
    if (club_count - nation_count * 2 > 0) {
        s32 seeded_offset = 0;
        pool_count = 0;
        s32 count = 0;
        do {
            division = club->division;
            if (division != 0 && (s16)pool_count < 40 && division->id == IRISH_LEINSTER_SENIOR_LEAGUE) {
                frame.values[(s16)pool_count++] = (s32)club;
            } else if (division != 0) {
                s32 division_id = division->id;
                if ((division_id == IRISH_PREMIER_DIVISION || division_id == IRISH_FIRST_DIVISION) && is_leinster_club(club) != 0 && seeded_offset < 78) {
                    seeded_offset += 6;
                    *(s32 *)(seeded_offset + this->entrant_records + 18) = (s32)club;
                    *(s8 *)(seeded_offset + this->entrant_records + 23) = 0;
                }
            }
            count++;
            club++;
        } while (count < club_count - nation_count * 2);
    }
    here::shuffle_top_clubs((u32)frame.values, pool_count, 4);
    s32 offset = 0;
    s32 entrant_cursor = (u32)frame.values;
    do {
        s32 next_entrant_cursor = entrant_cursor + 4;
        *(s32 *)(offset + this->entrant_records) = *(s32 *)entrant_cursor;
        *(s8 *)(offset + this->entrant_records + 5) = 0;
        offset += 6;
        entrant_cursor = next_entrant_cursor;
    } while (offset < 24);
    return 1;
}

// fn_00636c20 exact
struct T {
    s32 draw_cup_entrants();  // fn_00636a80
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void IreLeinsterCup::start_new_season()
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
    s32 old_rounds = this->round_schedule;
    if (old_rounds != 0) {
        free_memory(old_rounds);
        this->round_schedule = 0;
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
    if (((T *)this)->draw_cup_entrants() < 0) {
        REPORT_ERROR(ire_leinster_cup_source, 359);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(ire_leinster_cup_source, 366);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(ire_leinster_cup_source, 373);
        return;
    }
    ((V5c_2 *)this)->call();
}
