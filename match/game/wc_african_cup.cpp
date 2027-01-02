// wc_african_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0090f1a0 exact
void WcAfricanCup::get_release_date(Club *club, s32 unused_value, s32 out_month, s32 out_year, s32 out_end_month, s32 out_end_year, s32 unused_extra)
{
    s16 year;
    *(s8 *)out_month = ((DbFiles *)&game_date)->month_index() + 1;
    *(s16 *)out_year = game_year;
    s8 month = *(s8 *)out_month;
    if (month > 11) {
        *(s8 *)out_month = month - 12;
        *(s16 *)out_year += 1;
    }
    s8 release_month = contract_manager_2->get_days_of_contract_period(club);
    *(s8 *)out_end_month = release_month;
    if (*(s8 *)out_month < release_month) {
        year = *(s16 *)out_year;
        *(s16 *)out_end_year = year;
    } else {
        year = game_year + 1;
        *(s16 *)out_end_year = year;
    }
    *(s8 *)out_month = *(s8 *)out_end_month;
    *(s16 *)out_year = *(s16 *)out_end_year;
}

// fn_0090f210 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct WcAfricanQualifyingObject : CupObject {  // fn_0090f210_0090f4f0
    WcAfricanQualifyingObject(s16, s32);
    virtual ~WcAfricanQualifyingObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_00910410
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_on_date();  // fn_0051f890
    virtual void load_from_disk_2();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void load_extra_data();  // fn_00910f00
    virtual void save_extra_data();  // fn_00911110
    virtual void advance_stage();  // fn_00910920
    virtual void return_zero();  // fn_0048ce70
    virtual void announce_competition_call();  // fn_0090fbe0
    virtual void ignore_value();  // fn_00583470
    virtual void describe_stage();  // fn_00910260
    virtual void get_round_schedule();  // fn_0090f600
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void award_club_outcome();  // fn_0090fbf0
    virtual void write_outcome_news();  // fn_0090fe00
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_009111d0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_009115a0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_elimination_code();  // fn_00911b80
    virtual void get_qualification_code();  // fn_00911ba0
    virtual void get_finals_competition_wc_oceania_league();  // fn_0091e1c0
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void build_entry_schedule();  // fn_00858e70
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

WcAfricanQualifyingObject::WcAfricanQualifyingObject(s16 year, s32 competition)
    : CupObject()
{
    CompetitionBase *self = (CompetitionBase *)this;
    u8 frame[4];
    self->year = year;
    self->competition_id = competition;
    self->current_round = 0;
    self->group_index = -1;
    self->current_stage = -1;
    self->participant_kind = 4;
    self->field_1c = WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION;
    self->field_20 = WORLD_CUP_EUROPEAN_QUALIFYING_SECTION;
    self->substitutes_named = 7;
    self->substitutes_allowed = 3;
    self->discipline_rules_id = 0;
    self->field_51 = 10;
    if ((year - 2000) % 4 == 1) {
        self->year = year - 1;
    }
    if ((self->year - 2000) % 4 != 0) {
        do {
            self->year += 1;
        } while ((self->year - 2000) % 4 != 0);
    }
    if (((Cup2 *)self)->load_from_disk(1) == 0) {
        if (((WcAfricanCup *)self)->gather_african_entrants() == 0) {
            REPORT_ERROR(wc_african_cup_source, 85);
            return;
        }
        if (self->field_ba != 0 && self->field_ba != 3) {
            if (self->field_ba == 1) {
                self->stage_count = 4;
            } else {
                self->stage_count = 7;
            }
        } else {
            self->stage_count = 5;
        }
        CompStats *seeding = (CompStats *)new CompetitionStatsObject((s32)self);
        self->statistics = seeding;
        if (seeding == 0) {
            REPORT_ERROR(wc_african_cup_source, 101);
            return;
        }
        if (self->stage_count > 0) {
            self->stages = allocate(self->stage_count * 4);
        } else {
            self->stages = 0;
        }
        self->is_draw_complete = 0;
        self->stage_name_id = 0;
        ((WcAfricanCup *)self)->rank_entrants();
        if (((WcAfricanCup *)self)->set_up_qualifying_entrants() == 0) {
            REPORT_ERROR(wc_african_cup_source, 123);
            return;
        }
        self->rounds = ((V3c_0 *)self)->call(-1, (s32)self + 60, (s32)&self->stage_name_id, 0);
        if (self->year < year) {
            self->field_45 = 0;
        }
        if (((Cup *)self)->map_fixture_tree() == 0) {
            REPORT_ERROR(wc_african_cup_source, 144);
            return;
        }
    }
}

// fn_0090f4d0 exact
WcAfricanCup *WcAfricanCup::delete_this(u8 flags)
{
    WcAfricanCup *self = this;
    self->free_world_african_cup();
    if (flags & 1) {
        delete_object((s32)self);
    }
    return self;
}

// fn_0090f4f0 exact
struct V0_0 {  virtual void call(s32); };
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct fn_0090f4f0 : CupBase {
    virtual ~fn_0090f4f0();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_00910410
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_on_date();  // fn_0051f890
    virtual void load_from_disk();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void load_extra_data();  // fn_00910f00
    virtual void save_extra_data();  // fn_00911110
    virtual void advance_stage();  // fn_00910920
    virtual void return_zero();  // fn_0048ce70
    virtual void announce_competition_call();  // fn_0090fbe0
    virtual void ignore_value();  // fn_00583470
    virtual void describe_stage();  // fn_00910260
    virtual void get_round_schedule();  // fn_0090f600
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void award_club_outcome();  // fn_0090fbf0
    virtual void write_outcome_news();  // fn_0090fe00
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_009111d0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_009115a0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_elimination_code();  // fn_00911b80
    virtual void get_qualification_code();  // fn_00911ba0
    virtual void get_finals_competition_wc_oceania_league();  // fn_0091e1c0
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional();  // fn_005dce00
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

fn_0090f4f0::~fn_0090f4f0()
{
    WcAfricanCup *self = (WcAfricanCup *)this;
    char frame[12];
    char *text;
    s32 entrants = self->entry_records;
    if (entrants != 0) {
        free_memory(entrants);
    }
    s32 round_rules = self->round_rules;
    if (round_rules != 0) {
        free_memory(round_rules);
    }
    if (self->round_ties != 0) {
        for (s32 i = 0; i < self->field_3c; i++) {
            s32 round_data = ((s32 *)self->round_ties)[i];
            if (round_data != 0) {
                free_memory(round_data);
            }
        }
        free_memory(self->round_ties);
    }
    for (s32 j = 0; j <= self->current_stage; j++) {
        League *group = (League *)((s32 *)self->stages)[j];
        if (group != 0) {
            ((V0_0 *)group)->call(1);
        }
    }
    s32 stage_list = self->stages;
    if (stage_list != 0) {
        free_memory(stage_list);
        self->stages = 0;
    }
    text = (char *)self->statistics;
    if (text != 0) {
        ((T *)text)->destroy_competition_stats();
        delete_object((s32)text);
    }
    free_memory((s32)self->entrant_clubs);
}

// fn_0090f600 plays
namespace here {
    void set_round_date(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0068a160
}

ScheduledRound2 *WcAfricanCup::get_round_schedule(s8 stage, s32 round_count, s32 cup_code, s32 out_flag)
{
    char unused[512];
    WcAfricanCup *self = this;
    s32 final_size;
    s32 zero;
    if (stage == -1) {
        zero = 0;
        if (out_flag != 0) {
            *(s32 *)out_flag = 0;
        }
        *(s16 *)round_count = 1;
        *(s16 *)cup_code = 0;
        ScheduledRound2 *group_rounds = (ScheduledRound2 *)allocate(104);
        if (group_rounds == 0) {
            REPORT_ERROR(wc_african_cup_source, 222);
            return 0;
        }
        set_round_day((s32)group_rounds, 0, 18, 0, 0, 4, self->year);
        set_round_dates_with_time((s32)group_rounds, 0, 8, 3, 0, 5, 1, self->year, 0);
        group_rounds->round_name_id = 10;
        group_rounds->fixture_round_number = 0;
        group_rounds->draw_rule_flags = 0;
        group_rounds->first_match_rule_flags = 1024;
        group_rounds->fixture_priority = 10;
        group_rounds->match_rule_flags = 3;
        group_rounds->first_new_entrant = 0;
        group_rounds->max_replays = 0;
        group_rounds->legs_per_tie = 2;
        group_rounds->replay_delay_days = 14;
        group_rounds->match_prize_money = 0;
        group_rounds->winner_prize_money = 0;
        group_rounds->loser_prize_money = 0;
        s8 variant = self->format;
        if (variant == 0) {
            group_rounds->tie_count = 25;
            group_rounds->team_count = 50;
            group_rounds->new_entrant_count = 50;
            return group_rounds;
        }
        if (variant != 1 && variant != 2) {
            group_rounds->tie_count = 23;
            group_rounds->team_count = 46;
            group_rounds->new_entrant_count = 46;
            return group_rounds;
        }
        group_rounds->tie_count = 24;
        group_rounds->team_count = 48;
        group_rounds->new_entrant_count = 48;
        return group_rounds;
    }
    s8 format = self->format;
    if ((format != 0 || stage >= 5) && (format != 1 || stage >= 4) && (format != 2 || stage >= 6) && (format != 3 || stage >= 4)) {
        if (format == 2 && stage == 6 || format == 3 && stage == 4) {
            zero = 0;
            if (out_flag != 0) {
                *(s32 *)out_flag = 0;
            }
            *(s16 *)round_count = 1;
            *(s16 *)cup_code = 0;
            ScheduledRound2 *final_round = (ScheduledRound2 *)allocate(104);
            if (final_round == 0) {
                REPORT_ERROR(wc_african_cup_source, 369);
                return 0;
            }
            set_round_day((s32)final_round, 0, 29, 8, 1, 0, self->year);
            set_round_dates_with_time((s32)final_round, 0, 20, 9, 1, 5, 1, self->year, 0);
            final_round->round_name_id = 150;
            final_round->fixture_round_number = 0;
            final_round->draw_rule_flags = 0;
            final_round->first_match_rule_flags = 0;
            final_round->fixture_priority = 10;
            if (self->format == 2) {
                final_size = 6;
                final_round->tie_count = 3;
                final_round->team_count = 6;
            } else {
                final_size = 4;
                final_round->tie_count = 2;
                final_round->team_count = 4;
            }
            final_round->new_entrant_count = final_size;
            final_round->match_rule_flags = 3;
            final_round->first_new_entrant = 0;
            final_round->max_replays = 0;
            final_round->legs_per_tie = 2;
            final_round->replay_delay_days = 14;
            final_round->match_prize_money = 0;
            final_round->winner_prize_money = 0;
            final_round->loser_prize_money = 0;
            return final_round;
        }
    } else {
        s8 round = 0;
        s16 rounds_total = (s8)(format - 2) != 0 ? 10 : 6;
        if (out_flag != 0) {
            *(s32 *)out_flag = 1;
        }
        *(s16 *)round_count = rounds_total;
        *(s16 *)cup_code = stage + 1031;
        if (stage == 5) {
            *(s16 *)cup_code = 1138;
        }
        ScheduledRound2 *rounds = (ScheduledRound2 *)allocate(rounds_total * 65);
        if (rounds == 0) {
            REPORT_ERROR(wc_african_cup_source, 294);
        } else {
            if (rounds_total == 10) {
                here::set_round_date((s32)rounds, 0, 17, 5, 0, 5, 1, self->year, 0);
                set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
                round = 1;
            }
            here::set_round_date((s32)rounds, round, 8, 6, 0, 6, 1, self->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            s16 second_round = (s8)(round + 1);
            here::set_round_date((s32)rounds, second_round, 27, 0, 1, 5, 1, self->year, 0);
            set_round_draw((s32)rounds, second_round, 0, -1, -1, -1, 0);
            s8 next_round = round + 2;
            if (rounds_total == 10) {
                s16 fourth_round = next_round;
                here::set_round_date((s32)rounds, fourth_round, 24, 1, 1, 5, 1, self->year, 0);
                set_round_draw((s32)rounds, fourth_round, 0, -1, -1, -1, 0);
                next_round = round + 3;
            }
            here::set_round_date((s32)rounds, next_round, 10, 2, 1, 5, 1, self->year, 0);
            set_round_draw((s32)rounds, next_round, 0, -1, -1, -1, 0);
            s16 fifth_round = (s8)(next_round + 1);
            here::set_round_date((s32)rounds, fifth_round, 21, 3, 1, 5, 1, self->year, 0);
            set_round_draw((s32)rounds, fifth_round, 0, -1, -1, -1, 0);
            s16 sixth_round = (s8)(next_round + 2);
            here::set_round_date((s32)rounds, sixth_round, 5, 4, 1, 5, 1, self->year, 0);
            set_round_draw((s32)rounds, sixth_round, 0, -1, -1, -1, 0);
            s8 seventh_round = next_round + 3;
            if (rounds_total == 10) {
                s16 eighth_round = seventh_round;
                here::set_round_date((s32)rounds, eighth_round, 30, 5, 1, 5, 1, self->year, 0);
                set_round_draw((s32)rounds, eighth_round, 0, -1, -1, -1, 0);
                seventh_round = next_round + 4;
            }
            here::set_round_date((s32)rounds, seventh_round, 14, 6, 1, 5, 1, self->year, 0);
            set_round_draw((s32)rounds, seventh_round, 0, -1, -1, -1, 0);
            if (rounds_total == 10) {
                s16 last_round = (s8)(seventh_round + 1);
                here::set_round_date((s32)rounds, last_round, 17, 6, 1, 2, 2, self->year, 0);
                set_round_draw((s32)rounds, last_round, 0, -1, -1, -1, 0);
            }
            return rounds;
        }
    }
    return 0;
}

// fn_0090fbe0 exact
void WcAfricanCup::announce_competition_call()
{
    competition_manager->clear_human_competitions(this->competition);
}

// fn_0090fbf0 exact
s32 WcAfricanCup::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 out_status, s32 money, s32 unused_value)
{
    WcAfricanCup *self = this;
    s8 format;
    if (stage == -1) {
        if (outcome == 1) {
            staff_records->add_club_achievement(club, self->competition, 0, 20, 25);
            return 0;
        }
        if (outcome != 2) {
            return 0;
        }
        staff_records->record_monthly_award(club, self->competition, *(s16 *)(money + 50), *(s16 *)(money + 48), 25);
        competition_manager->activate_next_competition(club->nation);
    } else {
        format = self->format;
        if (format == 0 && stage < 5 || format == 1 && stage < 4 || format == 2 && stage < 6 || format == 3 && stage < 4) {
            if (outcome == 7) {
                staff_records->add_club_achievement(club, &competitions[FIFA_WORLD_CUP], 0, 0, 100);
                ((WorldCup *)((s32 *)competition_objects)[FIFA_WORLD_CUP])->add_qualified_club(club);
                *(s8 *)out_status = 4;
                competition_manager->queue_qualification(club, &competitions[FIFA_WORLD_CUP]);
                return -1;
            }
            if (outcome == 6) {
                staff_records->add_club_achievement(club, self->competition, 0, 150, 45);
                return 0;
            }
            if (outcome == -2) {
                staff_records->record_yearly_award(club, self->competition, 20, 45);
                competition_manager->activate_next_competition(club->nation);
                return 0;
            }
            return 0;
        }
        if ((format != 2 || stage != 6) && (format != 3 || stage != 4)) {
            goto done;
        }
        if (outcome == 1) {
            staff_records->add_club_achievement(club, &competitions[FIFA_WORLD_CUP], 0, 0, 55);
            ((WorldCup *)((s32 *)competition_objects)[FIFA_WORLD_CUP])->add_qualified_club(club);
            competition_manager->queue_qualification(club, &competitions[FIFA_WORLD_CUP]);
            *(s8 *)out_status = 4;
            return -1;
        }
        if (outcome != 2) {
            return 0;
        }
        staff_records->record_monthly_award(club, self->competition, *(s16 *)(money + 50), *(s16 *)(money + 48), 100);
        competition_manager->activate_next_competition(club->nation);
    }
done:;
    return 0;
}

// fn_0090fe00 plays
s8 WcAfricanCup::write_outcome_news(s32 club_id, s32 outcome, s8 stage, s16 round_code, Fixture *value_five, s32 value_six, s32 value_seven, s32 value_eight, s32 full_text, CompText *text_out)
{
    Club *club;
    if (stage != -1 && round_code != 0) {
        if ((round_code < 1031 || round_code > 1035) && round_code != 1138) {
            return round_code;
        }
        if (full_text != 0) {
            return format_qualification_news(club_id, round_code, this->competition, outcome, full_text, text_out);
        }
        if ((s8)outcome == 6) {
            s32 club_offset = club_id * 581;
            format_text(text_buffer, wc_african_cup_write_outcome_news_text_1, ((Club *)(club_offset + (s32)clubs))->short_name_gender, ((Club *)(club_offset + (s32)clubs))->short_name_gender, &clubs->short_name[club_offset]);
            text_out->set_text(text_buffer);
            club = (Club *)((s32)clubs + club_offset);
        } else {
            if ((s8)outcome == 7) {
                s32 finalist_offset = club_id * 581;
                format_text(text_buffer, wc_african_cup_write_outcome_news_text_2, ((Club *)(finalist_offset + (s32)clubs))->short_name_gender, ((Club *)(finalist_offset + (s32)clubs))->short_name_gender, competitions[FIFA_WORLD_CUP].short_name_gender, competitions[FIFA_WORLD_CUP].short_name_gender, &clubs->short_name[finalist_offset], competitions[FIFA_WORLD_CUP].short_name);
                text_out->set_text(text_buffer);
                text_out->add_replacement(&clubs->short_name[finalist_offset], 2005, finalist_offset + (s32)clubs);
                return (s32)text_out->add_replacement(competitions[FIFA_WORLD_CUP].short_name, 2000, (s32)&competitions[FIFA_WORLD_CUP]);
            }
            return format_qualification_news(club_id, round_code, this->competition, outcome, 0, text_out);
        }
    } else {
        if (full_text != 0) {
            return (s32)format_cup_result_news((Club *)club_id, value_five, value_eight, outcome, value_six, text_out);
        }
        if (stage == -1) {
            s32 club_times_nine = club_id * 9;
            if ((s8)outcome == 1) {
                format_text(text_buffer, wc_african_cup_write_outcome_news_text_3, *(s8 *)(club_id * 5 + club_times_nine * 64 + (s32)clubs + 82), *(s8 *)(club_id * 5 + club_times_nine * 64 + (s32)clubs + 82), &clubs->short_name[club_id * 5 + club_times_nine * 64]);
            } else {
                format_text(text_buffer, wc_african_cup_write_outcome_news_text_4, *(s8 *)(club_id * 5 + club_times_nine * 64 + (s32)clubs + 82), *(s8 *)(club_id * 5 + club_times_nine * 64 + (s32)clubs + 82), &clubs->short_name[club_id * 5 + club_times_nine * 64]);
            }
        } else {
            s32 cup_id = FIFA_WORLD_CUP;
            s32 cup_times_three = cup_id * 3;
            if ((s8)outcome == 1) {
                format_text(text_buffer, wc_african_cup_write_outcome_news_text_5, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, *(s8 *)(cup_times_three * 36 + (s32)competitions - cup_id + 82), *(s8 *)(cup_times_three * 36 + (s32)competitions - cup_id + 82), clubs[club_id].short_name, cup_times_three * 36 + (s32)competitions - cup_id + 56);
            } else {
                format_text(text_buffer, wc_african_cup_write_outcome_news_text_6, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, *(s8 *)(cup_times_three * 36 + (s32)competitions - cup_id + 82), *(s8 *)(cup_times_three * 36 + (s32)competitions - cup_id + 82), clubs[club_id].short_name, cup_times_three * 36 + (s32)competitions - cup_id + 56);
            }
        }
        text_out->set_text(text_buffer);
        text_out->add_replacement(competitions[FIFA_WORLD_CUP].short_name, 2000, (s32)&competitions[FIFA_WORLD_CUP]);
        club = &clubs[club_id];
    }
    return (s32)text_out->add_replacement(club->short_name, 2005, (s32)club);
}

// fn_00910120 exact
#pragma pack(push, 1)
struct E { s32 who; s8 age, flag; };
#pragma pack(pop)

u32 WcAfricanCup::set_up_qualifying_entrants()
{
    char unused[256];
    char unused_2[256];
    s8 format = this->format;
    if (format == 0) {
        this->team_count = 50;
    } else {
        if (format < 3) {
            this->team_count = 48;
        } else {
            this->team_count = 46;
        }
    }
    s32 allocate_2 = allocate(this->team_count * 6);
    this->entry_records = allocate_2;
    if (this->entry_records == 0) {
        REPORT_ERROR(wc_african_cup_source, 709);
        return -1;
    }
    s32 source_index = this->entrant_count - 1;
    for (s32 i = 0; i < this->team_count; source_index--, i++) {
        if (i < this->team_count / 2) {
            ((E *)this->entry_records)[i].age = 1;
        } else {
            ((E *)this->entry_records)[i].age = 2;
        }
        ((E *)this->entry_records)[i].who = ((s32 *)this->entrant_clubs)[source_index];
        ((E *)this->entry_records)[i].flag = 0;
        ((s32 *)this->entrant_clubs)[source_index] = 0;
    }
    return 1;
}

// fn_00910260 exact
void WcAfricanCup::describe_stage(char *out_text, s32 text_size, s16 round_code, s16 round_number, s8 stage_code, Nation *nation)
{
    char unused[256];
    char unused_2[256];
    if (text_size < 30) {
        REPORT_ERROR(wc_african_cup_source, 775);
        return;
    }
    if (round_code == 150) {
        if (stage_code == 1) {
            format_text(out_text, stage_name_format_7, nation->name_gender, empty_text);
            return;
        }
        format_text(out_text, stage_name_format_4);
        return;
    }
    if (round_code >= 1031 && round_code <= 1035 || round_code == 1138) {
        if (stage_code == 7) {
            format_text(out_text, stage_name_format_7, nation->name_gender, empty_text);
            return;
        }
        if (stage_code == 6) {
            format_text(out_text, wc_african_cup_describe_stage_text_1, nation->name_gender, empty_text);
            return;
        }
        format_text(out_text, stage_name_format_5);
        return;
    }
    if (round_number == 10) {
        format_text(out_text, stage_name_format_6);
    }
}

// fn_00910410 exact
struct T {
    s32 set_up_qualifying_entrants();  // fn_00910120
};
struct V0_0 {  virtual void call(s32); };
SLOT(23, V5c_1, void, ());
SLOT(35, V8c_2, s32, ());
SLOT(37, V94_3, s32, ());

void WcAfricanCup::start_new_season()
{
    char unused[256];
    char unused_2[256];
    CompStats *seeding;
    s32 entrants = this->entry_records;
    this->field_4c = 0;
    if (entrants != 0) {
        free_memory(entrants);
        this->entry_records = 0;
    }
    if (this->round_rules != 0) {
        free_memory(this->round_rules);
        this->round_rules = 0;
    }
    if (this->round_ties != 0) {
        for (s32 i = 0; i < this->field_3c; i++) {
            if (((s32 *)this->round_ties)[i] != 0) {
                free_memory(((s32 *)this->round_ties)[i]);
                ((s32 *)this->round_ties)[i] = 0;
            }
        }
        free_memory(this->round_ties);
        this->round_ties = 0;
    }
    free_memory((s32)this->entrant_clubs);
    for (s32 j = 0; j <= this->current_stage; j++) {
        if (((s32 *)this->stages)[j] != 0) {
            ((V0_0 *)((s32 *)this->stages)[j])->call(1);
        }
    }
    free_memory(this->stages);
    seeding = this->statistics;
    this->current_stage = -1;
    if (seeding != 0) {
        seeding->close_stats_season(1);
    }
    while (this->year < (u16)game_year) {
        this->year += 4;
    }
    this->field_ab = 0;
    this->field_45 = 1;
    this->field_b1 = 0;
    if (gather_african_entrants() == 0) {
        REPORT_ERROR(wc_african_cup_source, 874);
        return;
    }
    if (this->format != 0 && this->format != 3) {
        if (this->format == 1) {
            this->stage_count = 4;
        } else {
            this->stage_count = 7;
        }
    } else {
        this->stage_count = 5;
    }
    this->stages = allocate(this->stage_count * 4);
    ((V5c_1 *)this)->call();
    if (((T *)this)->set_up_qualifying_entrants() < 0) {
        REPORT_ERROR(wc_african_cup_source, 895);
        return;
    }
    if (((V8c_2 *)this)->call() < 0) {
        REPORT_ERROR(wc_african_cup_source, 902);
        return;
    }
    if (((V94_3 *)this)->call() < 0) {
        REPORT_ERROR(wc_african_cup_source, 909);
        return;
    }
}

// fn_009106a0 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 WcAfricanCup::gather_african_entrants()
{
    char unused[256];
    char unused_2[256];
    Club *record;
    Club *holder;
    Nation *nation;
    Continent *nation_continent;
    char *allocate_2;
    Nation *holder_nation;
    Continent *holder_continent;
    Continent *continent;
    HostCountry *hosts_source;
    s32 entrant_count = 0;
    this->format = 0;
    hosts_source = host_countries;
    s32 first_host_id = -1;
    s32 second_host_id = -1;
    if (hosts_source == 0) {
        REPORT_ERROR(wc_african_cup_source, 951);
    } else {
        s8 host_count = hosts_source->get_host_nations((MatchFixture *)FIFA_WORLD_CUP, (s16)(this->year + 2), (u32)&first_host_id, (u32)&second_host_id, 1);
        s8 i = 0;
        if (host_count > 0) {
            while (1) {
                s32 host_id = (&first_host_id)[i];
                if (host_id != -1) {
                    continent = nations[host_id].continent;
                    if (continent != 0 && continent->id == AFRICA) {
                        this->format++;
                    }
                    i++;
                    if (i >= host_count) {
                        break;
                    }
                } else {
                    break;
                }
            }
        }
    }
    holder = get_latest_placed_club(&competitions[FIFA_WORLD_CUP], 0);
    if (holder != 0) {
        holder_nation = holder->nation;
        if (holder_nation != 0) {
            holder_continent = holder_nation->continent;
            if (holder_continent != 0 && holder_continent->id == AFRICA) {
                s32 holder_id = holder_nation->id;
                if (holder_id != first_host_id && holder_id != second_host_id) {
                    this->format++;
                }
            }
        }
    }
    this->entrant_count = -this->format + 50;
    allocate_2 = (char *)allocate(208);
    this->entrant_clubs = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(wc_african_cup_source, 998);
        return 0;
    }
    nation = nations;
    for (s16 j = 0; j < nation_count; j = j + 1, nation = nation + 1) {
        nation_continent = nation->continent;
        if (nation_continent != 0 && nation_continent->id == AFRICA && entrant_count < 52) {
            record = get_national_team(nation);
            s32 nation_id = nation->id;
            if (nation_id != first_host_id && nation_id != second_host_id && record != holder) {
                entrant_count++;
                ((s32 *)this->entrant_clubs)[entrant_count - 1] = (s32)record;
            }
        }
    }
    if (entrant_count < this->entrant_count) {
        return 0;
    }
    here::sort_array((s32)this->entrant_clubs, entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    return 1;
}

// fn_00910920 exact
void WcAfricanCup::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 stage = this->current_stage;
    if (stage >= this->stage_count - 1) {
        REPORT_ERROR(wc_african_cup_source, 1047);
        return;
    }
    s32 new_stage = stage + 1;
    this->current_stage = new_stage;
    if (new_stage == 0) {
        create_qualifying_groups();
        return;
    }
    if (new_stage == 6 && this->format == 2 || new_stage == 4 && this->format == 3) {
        create_african_finals();
    }
}

// fn_009109e0 plays
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, s32, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s8, s32, s32, s32));
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}
void before() {}

void WcAfricanCup::create_qualifying_groups()
{
    s32 whole_frame[266];
    u8 frame[4];
    s32 group_count;
    s32 group_size;
    char *list;
    s32 *entry;
    s8 format = this->format;
    *(s8 *)&whole_frame[1] = 1;
    *(s8 *)((u8 *)&whole_frame[1] + 1) = 2;
    *(s8 *)((u8 *)&whole_frame[1] + 2) = 3;
    *(s8 *)((u8 *)&whole_frame[1] + 3) = 0;
    *(s8 *)whole_frame = 1;
    *(s8 *)((u8 *)whole_frame + 1) = 0;
    *(s8 *)((u8 *)whole_frame + 2) = 0;
    *(s8 *)((u8 *)whole_frame + 3) = 0;
    if (format == 0) {
        group_size = 5;
        group_count = 5;
    } else if (format != 1 && format != 3) {
        if (format == 2) {
            group_count = 6;
            group_size = 4;
        }
    } else {
        group_count = 4;
        group_size = 6;
    }
    s32 teams = allocate((s16)group_size * 4);
    s32 record_offset = 0;
    if (teams == 0) {
        REPORT_ERROR(wc_african_cup_source, 1118);
    } else {
        s32 slot = 0;
        for (s32 i = 0; i < this->team_count; i++) {
            s32 entrants = this->entry_records;
            s32 entrant = entrants + record_offset;
            if (*(s8 *)(entrants + record_offset + 5) == 1) {
                s32 slot_count = this->entrant_count;
                if (slot < slot_count) {
                    list = this->entrant_clubs;
                    entry = (s32 *)((s32)list + slot * 4);
                    do {
                        if (*entry == 0) {
                            ((s32 *)list)[slot] = *(s32 *)entrant;
                            slot++;
                            break;
                        }
                        slot++;
                        entry++;
                    } while (slot < slot_count);
                }
            }
            record_offset += 6;
        }
        here::sort_array((s32)this->entrant_clubs, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
        s8 group = 0;
        if ((s8)group_count > 0) {
            do {
                s32 rounds = ((V3c_0 *)this)->call(group, (u32)&whole_frame[4], (u32)&whole_frame[5], 0);
                s32 remaining = (s16)group_size;
                s8 group_index = group;
                if (remaining > 0) {
                    s32 team_offset = group * 4;
                    s32 team_entry = teams;
                    do {
                        s32 next_entry = team_entry + 4;
                        s32 next_offset = team_offset + (s8)group_count * 4;
                        *(s32 *)team_entry = *(s32 *)(team_offset + (s32)this->entrant_clubs);
                        remaining--;
                        team_entry = next_entry;
                        team_offset = next_offset;
                    } while (remaining != 0);
                    group_index = group;
                }
                League *league = (League *)new LeagueStageObject((s32)this, group_size, teams, 2, (s32)this->competition, rounds, whole_frame[4], 3, 1, 10, (u32)&whole_frame[1], (u32)whole_frame, this->year, group, whole_frame[5], 15, 4, 0, (s16)(format >= 2 ? 40 : 36), -1, 0, 2);
                ((s32 *)this->stages)[group_index] = (s32)league;
                if (((s32 *)this->stages)[group_index] == 0) {
                    REPORT_ERROR(wc_african_cup_source, 1163);
                    return;
                }
                this->current_stage = group_index;
                free_memory(rounds);
                ((League *)((s32 *)this->stages)[group_index])->send_group_draw_news();
                group = group_index + 1;
            } while (group < (s8)group_count);
        }
        free_memory(teams);
    }
}

// fn_00910d20 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, DescribeStage, s32, (s8, s32, s32, s32));
void before() {}

s32 WcAfricanCup::create_african_finals()
{
    s32 stage_name_id;
    s32 round_count;
    s32 result;
    Cup *cup;
    s32 team_count = 4;
    s8 stage = 4;
    if (this->format == 2) {
        stage = 6;
        team_count = 6;
    }
    s32 teams = allocate((s16)team_count * 4);
    if (teams == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(wc_african_cup_source, (char *)teams, (char *)teams, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 1203);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    for (s8 i = 0; i < (s16)team_count; i++) {
        ((s32 *)teams)[i] = (s32)((League *)((s32 *)this->stages)[i])->table_entries->club;
    }
    s32 rounds = ((DescribeStage *)this)->call(stage, (u32)&round_count, (u32)&stage_name_id, 0);
    Cup *cup_address = (Cup *)new CupStageObject((s32)this, team_count, teams, round_count, (s32)this->competition, rounds, this->year, stage, 1, stage_name_id, 20, 0, 0, 0, 0);
    s32 stage_offset = stage * 4;
    *(s32 *)(this->stages + stage_offset) = (s32)cup_address;
    free_memory(teams);
    free_memory(rounds);
    cup = (Cup *)*(s32 *)(this->stages + stage_offset);
    if (cup == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(wc_african_cup_source, (char *)cup, (char *)cup, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 1226);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    result = cup->advance_to_round(0);
    return result;
    return result;
}

// fn_00910f00 exact
s32 WcAfricanCup::load_extra_data(char *file)
{
    char unused[256];
    char unused_2[256];
    char *allocate_2;
    if (read_file((s32)&this->format, 1, 1, file) != 1) {
        REPORT_ERROR(wc_african_cup_source, 1251);
        return 0;
    }
    if (read_file((s32)&this->entrant_count, 4, 1, file) != 1) {
        REPORT_ERROR(wc_african_cup_source, 1259);
        return 0;
    }
    allocate_2 = (char *)allocate(208);
    this->entrant_clubs = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(wc_african_cup_source, 1267);
        return 0;
    }
    s32 items_read = read_file((s32)allocate_2, 4, this->entrant_count, file);
    if (items_read != this->entrant_count) {
        REPORT_ERROR(wc_african_cup_source, 1275);
        return 0;
    }
    for (s32 i = 0; i < this->entrant_count; i++) {
        if (((s32 *)this->entrant_clubs)[i] != -1) {
            ((s32 *)this->entrant_clubs)[i] = (s32)&clubs[((s32 *)this->entrant_clubs)[i]];
        } else {
            ((s32 *)this->entrant_clubs)[i] = 0;
        }
    }
    return 1;
}

// fn_00911110 exact
void WcAfricanCup::save_extra_data(char *file)
{
    write_file((s32)&this->format, 1, 1, file);
    write_file((s32)&this->entrant_count, 4, 1, file);
    s32 i = 0;
    if (this->entrant_count > 0) {
        do {
            if (((s32 *)this->entrant_clubs)[i] != 0) {
                ((s32 *)this->entrant_clubs)[i] = *(s32 *)((s32 *)this->entrant_clubs)[i];
            } else {
                ((s32 *)this->entrant_clubs)[i] = -1;
            }
            i++;
        } while (i < this->entrant_count);
    }
    write_file((s32)this->entrant_clubs, 4, this->entrant_count, file);
    s32 j = 0;
    if (this->entrant_count > 0) {
        do {
            if (((s32 *)this->entrant_clubs)[j] != -1) {
                ((s32 *)this->entrant_clubs)[j] = (s32)&clubs[((s32 *)this->entrant_clubs)[j]];
            } else {
                ((s32 *)this->entrant_clubs)[j] = 0;
            }
            j++;
        } while (j < this->entrant_count);
    }
}

// fn_009111d0 plays alone
#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void WcAfricanCup::rank_entrants()
{
    char unused[512];
    s32 sorted;
    s16 i;
    s8 format;
    i = 0;
    if (this->statistics == 0) {
        REPORT_ERROR(wc_african_cup_source, 1366);
        return;
    }
    sorted = allocate(this->entrant_count * 4);
    if (sorted == 0) {
        REPORT_ERROR(wc_african_cup_source, 1374);
        return;
    }
    memcpy((s32 *)sorted, (s32 *)this->entrant_clubs, this->entrant_count * 4);
    here::sort_array(sorted, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    competition_manager->clear_continent_competitions(&continents[AFRICA], 0);
    if (this->entrant_count > 0) {
        do {
            format = this->format;
            if (format == 0) {
                if (i < 5) {
                    this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 1);
                } else if (i < 10) {
                    this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 6);
                } else if (i < 15) {
                    this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 11);
                } else if (i < 20) {
                    this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 16);
                } else if (i < 25) {
                    this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 21);
                } else {
                    this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 26);
                }
            } else {
                if (format == 1) {
                    if (i < 4) {
                        this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 1);
                    } else if (i < 8) {
                        this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 5);
                    } else if (i < 12) {
                        this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 9);
                    } else if (i < 16) {
                        this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 13);
                    } else if (i < 20) {
                        this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 17);
                    } else if (i < 24) {
                        this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 21);
                    } else {
                        this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 25);
                    }
                } else if (format == 2) {
                    if (i < 3) {
                        this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 1);
                    } else if (i < 6) {
                        this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 4);
                    } else if (i < 12) {
                        this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 7);
                    } else if (i < 18) {
                        this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 13);
                    } else if (i < 24) {
                        this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 19);
                    } else {
                        this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 25);
                    }
                } else if (format == 3) {
                    if (i < 2) {
                        this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 1);
                    }
                    if (i < 4) {
                        this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 3);
                    } else {
                        if (i < 8) {
                            this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 5);
                        } else {
                            if (i < 12) {
                                this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 9);
                            } else {
                                if (i < 16) {
                                    this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 13);
                                } else {
                                    if (i < 20) {
                                        this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 17);
                                    } else {
                                        if (i < 24) {
                                            this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 21);
                                        } else {
                                            this->statistics->add_club_result((Club *)((s32 *)sorted)[i], 25);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            competition_manager->set_nation_competition(((Club *)((s32 *)sorted)[i++])->nation, this->competition);
        } while (i < this->entrant_count);
    }
    free_memory(sorted);
}

// fn_009115a0 plays
char *WcAfricanCup::set_club_status(Club *club, s8 stage, u8 group_place, u8 first_place, u8 second_place)
{
    char *entry;
    s8 middle_last;
    s8 bottom_key;
    s32 second_key;
    s8 middle_first;
    s32 closing_first_key;
    s32 closing_second_key;
    s32 mapped_first_place;
    s32 last_first_key;
    s32 final_key;
    s32 alt_first_key;
    s32 first_key;
    s8 fifth_key;
    s8 fourth_key;
    s8 third_key;
    s8 second_round_key;
    u32 group_index;
    u32 second_index_2;
    u32 first_index_2;
    s8 pair_key;
    s8 top_key;
    u32 group_place_index;
    u32 last_second_index;
    u32 last_first_index;
    s8 format;
    u32 alt_place_index;
    u32 alt_second_index;
    u32 alt_first_index;
    u32 place_index;
    u32 second_index;
    u32 first_index;
    entry = this->statistics->find_club_record(club);
    format = this->format;
    if (format == 0) {
        if (stage != -1) {
            if (stage < 5) {
                first_index = first_place - 1;
                switch ((s32)first_index) {
                case 0:
                    first_key = 1;
                    break;
                case 1:
                    first_key = 6;
                    break;
                case 2:
                    first_key = 11;
                    break;
                case 3:
                    first_key = 16;
                    break;
                case 4:
                    first_key = 21;
                    break;
                default:
                    first_key = (s8)first_place;
                    break;
                }
                middle_first = first_key;
                top_key = first_key;
                first_place = first_key;
                second_index = second_place - 1;
                switch ((s32)second_index) {
                case 0:
                    second_key = 1;
                    break;
                case 1:
                    second_key = 6;
                    break;
                case 2:
                    second_key = 11;
                    break;
                case 3:
                    second_key = 16;
                    break;
                case 4:
                    second_key = 21;
                    break;
                default:
                    second_key = second_place;
                    break;
                }
                middle_last = second_key;
                bottom_key = second_key;
                second_place = second_key;
                place_index = group_place - 1;
                switch ((s32)place_index) {
                case 1:
                    entry[116] = first_key;
                    entry[115] = 6;
                    entry[117] = second_key;
                    return entry;
                case 2:
                    entry[116] = first_key;
                    entry[115] = 11;
                    entry[117] = second_key;
                    return entry;
                case 3:
                    entry[116] = first_key;
                    entry[115] = 16;
                    entry[117] = second_key;
                    return entry;
                case 4:
                    {
                        entry[116] = first_place;
                        entry[115] = 21;
                        entry[117] = second_place;
                        return entry;
                    }
                case 0:
                    {
                        entry[116] = top_key;
                        entry[115] = 1;
                        entry[117] = bottom_key;
                        return entry;
                    }
                default:
                    {
                        entry[116] = middle_first;
                        entry[115] = group_place;
                        entry[117] = middle_last;
                        return entry;
                    }
                }
            } else {
                {
                    middle_first = first_place;
                    middle_last = second_place;
                    entry[116] = middle_first;
                    entry[115] = group_place;
                    entry[117] = middle_last;
                    return entry;
                }
            }
        }
    } else {
        if (format == 1) {
            if (stage == -1) {
                goto go_on;
            }
            if (stage < 4) {
                alt_first_index = first_place - 1;
                switch ((s32)alt_first_index) {
                case 0:
                    alt_first_key = 1;
                    break;
                case 1:
                    alt_first_key = 5;
                    break;
                case 2:
                    alt_first_key = 9;
                    break;
                case 3:
                    alt_first_key = 13;
                    break;
                case 4:
                    alt_first_key = 17;
                    break;
                case 5:
                    alt_first_key = 21;
                    break;
                default:
                    alt_first_key = (s8)first_place;
                    break;
                }
                middle_first = alt_first_key;
                fifth_key = alt_first_key;
                fourth_key = alt_first_key;
                third_key = alt_first_key;
                second_round_key = alt_first_key;
                top_key = alt_first_key;
                first_place = alt_first_key;
                alt_second_index = second_place - 1;
                switch ((s32)alt_second_index) {
                case 0:
                    second_place = 1;
                    break;
                case 1:
                    second_place = 5;
                    break;
                case 2:
                    second_place = 9;
                    break;
                case 3:
                    second_place = 13;
                    break;
                case 4:
                    second_place = 17;
                    break;
                case 5:
                    second_place = 21;
                    break;
                default:
                    break;
                }
                alt_place_index = group_place - 1;
                middle_last = second_place;
                if (alt_place_index <= 5) {
                    bottom_key = second_place;
                    switch ((s32)alt_place_index) {
                    case 5:
                        {
                            entry[116] = first_place;
                            entry[115] = 21;
                            entry[117] = second_place;
                            return entry;
                        }
                    case 0:
                        {
                            entry[116] = top_key;
                            entry[115] = 1;
                            entry[117] = bottom_key;
                            return entry;
                        }
                    case 1:
                        break;
                    case 2:
                        {
                            entry[116] = third_key;
                            entry[115] = 9;
                            entry[117] = second_place;
                            return entry;
                        }
                    case 3:
                        {
                            entry[116] = fourth_key;
                            entry[115] = 13;
                            entry[117] = second_place;
                            return entry;
                        }
                    case 4:
                        {
                            entry[116] = fifth_key;
                            entry[115] = 17;
                            entry[117] = second_place;
                            return entry;
                        }
                    }
                } else {
                    {
                        entry[116] = middle_first;
                        entry[115] = group_place;
                        entry[117] = middle_last;
                        return entry;
                    }
                }
            } else {
                {
                    middle_first = first_place;
                    middle_last = second_place;
                    entry[116] = middle_first;
                    entry[115] = group_place;
                    entry[117] = middle_last;
                    return entry;
                }
            }
        } else {
            if (format == 2) {
                if (stage == -1) {
                    switch (first_place) {
                    case 2:
                        final_key = 25;
                        break;
                    case 1:
                        final_key = 1;
                        break;
                    default:
                        final_key = (s8)first_place;
                        break;
                    }
                    middle_first = final_key;
                    pair_key = final_key;
                    switch (second_place) {
                    case 2:
                        second_place = 25;
                        break;
                    case 1:
                        second_place = 19;
                        break;
                    default:
                        break;
                    }
                    if (group_place != 1) {
                        middle_last = second_place;
                        if (group_place == 2) {
                            entry[116] = final_key;
                            entry[115] = 25;
                            entry[117] = second_place;
                            return entry;
                        }
                        {
                            entry[116] = middle_first;
                            entry[115] = group_place;
                            entry[117] = middle_last;
                            return entry;
                        }
                    }
                } else if (stage < 5) {
                    last_first_index = first_place - 1;
                    switch ((s32)last_first_index) {
                    case 0:
                        last_first_key = 1;
                        break;
                    case 1:
                        last_first_key = 7;
                        break;
                    case 2:
                        last_first_key = 13;
                        break;
                    case 3:
                        last_first_key = 19;
                        break;
                    default:
                        last_first_key = (s8)first_place;
                        break;
                    }
                    middle_first = last_first_key;
                    fourth_key = last_first_key;
                    pair_key = last_first_key;
                    top_key = last_first_key;
                    last_second_index = second_place - 1;
                    switch ((s32)last_second_index) {
                    case 0:
                        second_place = 4;
                        break;
                    case 1:
                        second_place = 7;
                        break;
                    case 2:
                        second_place = 13;
                        break;
                    case 3:
                        second_place = 19;
                        break;
                    default:
                        break;
                    }
                    group_place_index = group_place - 1;
                    middle_last = second_place;
                    if (group_place_index <= 3) {
                        bottom_key = second_place;
                        switch ((s32)group_place_index) {
                        case 0:
                            {
                                entry[116] = top_key;
                                entry[115] = 1;
                                entry[117] = bottom_key;
                                return entry;
                            }
                        case 1:
                            entry[116] = last_first_key;
                            entry[115] = 7;
                            entry[117] = second_place;
                            return entry;
                        case 3:
                            break;
                        case 2:
                            {
                                entry[116] = fourth_key;
                                entry[115] = 13;
                                entry[117] = second_place;
                                return entry;
                            }
                        }
                    } else {
                        {
                            entry[116] = middle_first;
                            entry[115] = group_place;
                            entry[117] = middle_last;
                            return entry;
                        }
                    }
                } else {
                    switch (first_place) {
                    case 2:
                        mapped_first_place = 4;
                        break;
                    case 1:
                        mapped_first_place = 1;
                        break;
                    default:
                        mapped_first_place = (s8)first_place;
                        break;
                    }
                    middle_first = mapped_first_place;
                    top_key = mapped_first_place;
                    switch (second_place) {
                    case 2:
                        bottom_key = 4;
                        break;
                    case 1:
                        bottom_key = 1;
                        break;
                    default:
                        bottom_key = second_place;
                        break;
                    }
                    if (group_place != 1) {
                        middle_last = bottom_key;
                        if (group_place == 2) {
                            entry[116] = mapped_first_place;
                            entry[115] = 4;
                            entry[117] = bottom_key;
                            return entry;
                        }
                        {
                            entry[116] = middle_first;
                            entry[115] = group_place;
                            entry[117] = middle_last;
                            return entry;
                        }
                    }
                    {
                        entry[116] = top_key;
                        entry[115] = 1;
                        entry[117] = bottom_key;
                        return entry;
                    }
                }
                entry[116] = pair_key;
                entry[115] = 19;
                entry[117] = second_place;
                return entry;
            }
            if (stage == -1) {
                goto go_on;
            }
            if (stage < 4) {
                first_index_2 = first_place - 1;
                switch ((s32)first_index_2) {
                case 0:
                    closing_second_key = 1;
                    break;
                case 1:
                    closing_second_key = 5;
                    break;
                case 2:
                    closing_second_key = 9;
                    break;
                case 3:
                    closing_second_key = 13;
                    break;
                case 4:
                    closing_second_key = 17;
                    break;
                case 5:
                    closing_second_key = 21;
                    break;
                default:
                    closing_second_key = (s8)first_place;
                    break;
                }
                middle_first = closing_second_key;
                fifth_key = closing_second_key;
                fourth_key = closing_second_key;
                third_key = closing_second_key;
                second_round_key = closing_second_key;
                first_place = closing_second_key;
                second_index_2 = second_place - 1;
                switch ((s32)second_index_2) {
                case 0:
                    second_place = 3;
                    break;
                case 1:
                    second_place = 5;
                    break;
                case 2:
                    second_place = 9;
                    break;
                case 3:
                    second_place = 13;
                    break;
                case 4:
                    second_place = 17;
                    break;
                case 5:
                    second_place = 21;
                    break;
                default:
                    break;
                }
                group_index = group_place - 1;
                middle_last = second_place;
                switch ((s32)group_index) {
                case 5:
                    {
                        entry[116] = first_place;
                        entry[115] = 21;
                        entry[117] = second_place;
                        return entry;
                    }
                case 0:
                    entry[116] = closing_second_key;
                    entry[115] = 3;
                    entry[117] = second_place;
                    return entry;
                case 1:
                    break;
                case 2:
                    {
                        entry[116] = third_key;
                        entry[115] = 9;
                        entry[117] = second_place;
                        return entry;
                    }
                case 3:
                    {
                        entry[116] = fourth_key;
                        entry[115] = 13;
                        entry[117] = second_place;
                        return entry;
                    }
                case 4:
                    {
                        entry[116] = fifth_key;
                        entry[115] = 17;
                        entry[117] = second_place;
                        return entry;
                    }
                default:
                    {
                        entry[116] = middle_first;
                        entry[115] = group_place;
                        entry[117] = middle_last;
                        return entry;
                    }
                }
            } else {
                if (stage == 4) {
                    switch (first_place) {
                    case 2:
                        closing_first_key = 3;
                        break;
                    case 1:
                        closing_first_key = 1;
                        break;
                    default:
                        closing_first_key = (s8)first_place;
                        break;
                    }
                    middle_first = closing_first_key;
                    top_key = closing_first_key;
                    switch (second_place) {
                    case 2:
                        bottom_key = 3;
                        break;
                    case 1:
                        bottom_key = 1;
                        break;
                    default:
                        bottom_key = second_place;
                        break;
                    }
                    if (group_place != 1) {
                        middle_last = bottom_key;
                        if (group_place == 2) {
                            entry[116] = closing_first_key;
                            entry[115] = 3;
                            entry[117] = bottom_key;
                            return entry;
                        }
                        {
                            entry[116] = middle_first;
                            entry[115] = group_place;
                            entry[117] = middle_last;
                            return entry;
                        }
                    }
                    {
                        entry[116] = top_key;
                        entry[115] = 1;
                        entry[117] = bottom_key;
                        return entry;
                    }
                }
                {
                    middle_first = first_place;
                    middle_last = second_place;
                    entry[116] = middle_first;
                    entry[115] = group_place;
                    entry[117] = middle_last;
                    return entry;
                }
            }
        }
        entry[116] = second_round_key;
        entry[115] = 5;
        entry[117] = second_place;
        return entry;
    }
go_on:;
    switch (first_place) {
    case 2:
        first_place = 25;
        break;
    case 1:
        first_place = 1;
        break;
    default:
        break;
    }
    switch (second_place) {
    default:
        break;
    case 2:
        second_place = 25;
        break;
    case 1:
        second_place = 21;
        break;
    }
    if (group_place != 1) {
        middle_last = second_place;
        middle_first = first_place;
        if (group_place == 2) {
            entry[116] = first_place;
            entry[115] = 25;
            entry[117] = second_place;
            return entry;
        }
        {
            entry[116] = middle_first;
            entry[115] = group_place;
            entry[117] = middle_last;
            return entry;
        }
    }
    entry[116] = first_place;
    entry[115] = 21;
    entry[117] = second_place;
    return entry;
}
