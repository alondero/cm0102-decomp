// wc_concacaf_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_009149f0 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct WcConcacafQualifyingObject : CupObject {  // fn_009149f0_00914cc0
    WcConcacafQualifyingObject(s16, s32);
    virtual ~WcConcacafQualifyingObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_00915ff0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_for_date_wc_concacaf_cup();  // fn_00915e40
    virtual void load_from_disk_2();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void load_extra_data();  // fn_00917aa0
    virtual void save_extra_data();  // fn_00917cd0
    virtual void advance_stage();  // fn_00917060
    virtual void reset_draw_flag();  // fn_00915fe0
    virtual void announce_competition_call();  // fn_0090fbe0
    virtual void ignore_value();  // fn_00583470
    virtual void describe_stage();  // fn_00916af0
    virtual void get_round_schedule();  // fn_00914de0
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void award_club_outcome();  // fn_00915710
    virtual void write_outcome_news();  // fn_009159b0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_00917db0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_00918040
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_elimination_code();  // fn_00911b80
    virtual void get_qualification_code();  // fn_00920260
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

WcConcacafQualifyingObject::WcConcacafQualifyingObject(s16 year, s32 id)
    : CupObject()
{
    CompetitionBase *self = (CompetitionBase *)this;
    u8 frame[4];
    self->year = year;
    self->current_round = 0;
    self->group_index = -1;
    self->current_stage = -1;
    self->stage_count = 7;
    self->competition_id = id;
    self->participant_kind = 4;
    self->field_1c = -1;
    self->field_20 = WORLD_CUP_ASIAN_QUALIFYING_SECTION;
    self->substitutes_named = 7;
    self->substitutes_allowed = 3;
    self->discipline_rules_id = 0;
    self->field_51 = 10;
    if (((Cup *)self)->load_from_disk(1) == 0) {
        s16 start_year = self->year;
        if ((start_year - 2000) % 4 == 1) {
            self->year = start_year - 1;
        }
        if ((self->year - 2000) % 4 != 0) {
            do {
                self->year += 1;
            } while ((self->year - 2000) % 4 != 0);
        }
        s32 stage_total = self->stage_count;
        if (stage_total > 0) {
            self->stages = allocate(stage_total * 4);
        } else {
            self->stages = 0;
        }
        self->is_draw_complete = 0;
        if (((WcConcacafCup *)self)->collect_entrants() == 0) {
            REPORT_ERROR(wc_concacaf_cup_source, 94);
            return;
        }
        CompStats *compstats = (CompStats *)new CompetitionStatsObject((s32)self);
        self->statistics = compstats;
        if (compstats == 0) {
            REPORT_ERROR(wc_concacaf_cup_source, 102);
            return;
        }
        ((WcConcacafCup *)self)->rank_entrants();
        if (((WcConcacafCup *)self)->setup_entrant_records() == 0) {
            REPORT_ERROR(wc_concacaf_cup_source, 112);
            return;
        }
        self->rounds = ((V3c_0 *)self)->call(-1, (s32)&self->field_3c, (s32)&self->stage_name_id, 0);
        if (self->year < year) {
            self->field_45 = 0;
        } else {
            ((WcConcacafCup *)self)->build_first_round_groups();
        }
        if (((Cup *)self)->map_fixture_tree() == 0) {
            REPORT_ERROR(wc_concacaf_cup_source, 138);
            return;
        }
    }
}

// fn_00914ca0 exact
WcConcacafCup *WcConcacafCup::delete_this(u32 flags)
{
    WcConcacafCup *self = this;
    self->destroy_wc_concacaf_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00914cc0 exact
struct V0_0 {  virtual void call(s32); };
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct WcConcacafCupBase : CupBase {  // fn_00914cc0
    virtual ~WcConcacafCupBase();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_00915ff0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_for_date_wc_concacaf_cup();  // fn_00915e40
    virtual void load_from_disk();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void load_extra_data();  // fn_00917aa0
    virtual void save_extra_data();  // fn_00917cd0
    virtual void advance_stage();  // fn_00917060
    virtual void reset_draw_flag();  // fn_00915fe0
    virtual void announce_competition_call();  // fn_0090fbe0
    virtual void ignore_value();  // fn_00583470
    virtual void describe_stage();  // fn_00916af0
    virtual void get_round_schedule();  // fn_00914de0
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void award_club_outcome();  // fn_00915710
    virtual void write_outcome_news();  // fn_009159b0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_00917db0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_00918040
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_elimination_code();  // fn_00911b80
    virtual void get_qualification_code();  // fn_00920260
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

WcConcacafCupBase::~WcConcacafCupBase()
{
    WcConcacafCup *self = (WcConcacafCup *)this;
    char frame[12];
    char *compstats;
    s32 draw_block = self->entrant_records;
    if (draw_block != 0) {
        free_memory(draw_block);
    }
    CupRound *round_table = self->round_table;
    if (round_table != 0) {
        free_memory((s32)round_table);
    }
    if (self->rounds != 0) {
        for (s32 i = 0; i < self->field_3c; i++) {
            s32 ties = ((s32 *)self->rounds)[i];
            if (ties != 0) {
                free_memory(ties);
            }
        }
        free_memory(self->rounds);
    }
    for (s32 j = 0; j <= self->current_stage; j++) {
        s32 stage = ((s32 *)self->stages)[j];
        if (stage != 0) {
            ((V0_0 *)stage)->call(1);
        }
    }
    StageList *stages = self->stages;
    if (stages != 0) {
        free_memory((s32)stages);
        self->stages = 0;
    }
    s32 entrant_block = (s32)self->entrant_list;
    if (entrant_block != 0) {
        free_memory(entrant_block);
    }
    compstats = (char *)self->statistics;
    if (compstats != 0) {
        ((T *)compstats)->destroy_competition_stats();
        delete_object((s32)compstats);
    }
}

// fn_00914de0 exact
u32 WcConcacafCup::get_round_schedule(s8 stage, s32 out_rounds, s32 out_name_id, s32 out_is_knockout)
{
    WcConcacafCup *self = this;
    char unused[256];
    char unused_2[256];
    s32 value;
    s32 rounds;
    if (stage == -1) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 0;
        }
        *(s16 *)out_rounds = 3;
        *(s16 *)out_name_id = 1039;
        CupRound *first_stage = (CupRound *)allocate(312);
        if (first_stage == 0) {
            REPORT_ERROR(wc_concacaf_cup_source, 212);
            return 0;
        }
        set_round_day((s32)first_stage, 0, 10, 1, 0, 4, self->year);
        set_round_dates_with_time((s32)first_stage, 0, 4, 2, 0, 5, 1, self->year, 0);
        first_stage->round_name_id = 10;
        first_stage->fixture_round_number = 0;
        first_stage->draw_rule_flags = 0;
        if (self->year == 2000) {
            first_stage->first_match_rule_flags = 512;
        } else {
            first_stage->first_match_rule_flags = 0;
        }
        first_stage->fixture_priority = 10;
        first_stage->team_count = (12 - self->caribbean_host_count) * 2;
        first_stage->tie_count = 12 - self->caribbean_host_count;
        first_stage->new_entrant_count = (12 - self->caribbean_host_count) * 2;
        first_stage->match_rule_flags = 3;
        first_stage->first_new_entrant = 0;
        first_stage->max_replays = 0;
        first_stage->legs_per_tie = 2;
        first_stage->replay_delay_days = 14;
        first_stage->match_prize_money = 0;
        first_stage->winner_prize_money = 0;
        first_stage->loser_prize_money = 0;
        set_round_day((s32)first_stage, 1, 19, 2, 0, 6, self->year);
        set_round_dates_with_time((s32)first_stage, 1, 2, 3, 0, 5, 1, self->year, 0);
        first_stage[1].round_name_id = 20;
        first_stage[1].fixture_round_number = 1;
        first_stage[1].draw_rule_flags = 0;
        if (self->year == 2000) {
            first_stage[1].first_match_rule_flags = 512;
        } else {
            first_stage[1].first_match_rule_flags = 0;
        }
        first_stage[1].match_rule_flags = 3;
        first_stage[1].fixture_priority = 10;
        first_stage[1].team_count = 12;
        first_stage[1].tie_count = 6;
        first_stage[1].new_entrant_count = self->caribbean_host_count;
        s8 guest_count = self->caribbean_host_count;
        first_stage[1].first_new_entrant = (12 - guest_count) * 2;
        first_stage[1].max_replays = 0;
        first_stage[1].legs_per_tie = 2;
        first_stage[1].replay_delay_days = 14;
        first_stage[1].match_prize_money = 0;
        first_stage[1].winner_prize_money = 0;
        first_stage[1].loser_prize_money = 0;
        set_round_day((s32)first_stage, 2, 17, 3, 0, 6, self->year);
        set_round_dates_with_time((s32)first_stage, 2, 7, 4, 0, 6, 1, self->year, 0);
        first_stage[2].round_name_id = 30;
        first_stage[2].fixture_round_number = 2;
        first_stage[2].draw_rule_flags = 0;
        if (self->year == 2000) {
            first_stage[2].first_match_rule_flags = 512;
        } else {
            first_stage[2].first_match_rule_flags = 0;
        }
        first_stage[2].match_rule_flags = 3;
        first_stage[2].fixture_priority = 10;
        first_stage[2].team_count = 6;
        first_stage[2].tie_count = 3;
        first_stage[2].new_entrant_count = 0;
        first_stage[2].first_new_entrant = 0;
        first_stage[2].max_replays = 0;
        first_stage[2].legs_per_tie = 2;
        first_stage[2].replay_delay_days = 14;
        first_stage[2].match_prize_money = 0;
        first_stage[2].winner_prize_money = 0;
        first_stage[2].loser_prize_money = 0;
        return (s32)first_stage;
    }
    if (stage < 2) {
        s8 format = self->central_host_count;
        if (format == 1 && stage == format || format == 2) {
            rounds = 2;
        } else {
            rounds = 6;
        }
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 1;
        }
        *(s16 *)out_rounds = rounds;
        *(s16 *)out_name_id = stage != 0 ? 1140 : 1139;
        s32 central_groups = allocate((s16)rounds * 65);
        if (central_groups == 0) {
            REPORT_ERROR(wc_concacaf_cup_source, 310);
            return 0;
        }
        set_round_date(central_groups, 0, 5, 2, 0, 6, 1, self->year, 0);
        set_round_draw(central_groups, 0, 0, -1, -1, -1, 0);
        set_round_date(central_groups, 1, 19, 2, 0, 6, 1, self->year, 0);
        set_round_draw(central_groups, 1, 0, -1, -1, -1, 0);
        if ((s16)rounds > 2) {
            set_round_date(central_groups, 2, 2, 3, 0, 6, 1, self->year, 0);
            set_round_draw(central_groups, 2, 0, -1, -1, -1, 0);
            set_round_date(central_groups, 3, 16, 3, 0, 6, 1, self->year, 0);
            set_round_draw(central_groups, 3, 0, -1, -1, -1, 0);
            set_round_date(central_groups, 4, 7, 4, 0, 6, 1, self->year, 0);
            set_round_draw(central_groups, 4, 0, -1, -1, -1, 0);
            set_round_date(central_groups, 5, 19, 4, 0, 6, 1, self->year, 0);
            set_round_draw(central_groups, 5, 0, -1, -1, -1, 0);
        }
        return central_groups;
    }
    if (stage == 2) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 0;
        }
        *(s16 *)out_rounds = 1;
        *(s16 *)out_name_id = 0;
        CupRound *playoff = (CupRound *)allocate(104);
        if (playoff == 0) {
            REPORT_ERROR(wc_concacaf_cup_source, 354);
            return 0;
        }
        set_round_day((s32)playoff, 0, 20, 4, 0, 0, self->year);
        set_round_dates_with_time((s32)playoff, 0, 3, 5, 0, 5, 1, self->year, 0);
        playoff->team_count = 6;
        playoff->new_entrant_count = 6;
        playoff->round_name_id = 370;
        playoff->fixture_round_number = 0;
        playoff->draw_rule_flags = 0;
        playoff->first_match_rule_flags = 0;
        playoff->fixture_priority = 10;
        playoff->tie_count = 3;
        playoff->match_rule_flags = 3;
        playoff->first_new_entrant = 0;
        playoff->max_replays = 0;
        playoff->legs_per_tie = 2;
        playoff->replay_delay_days = 14;
        playoff->match_prize_money = 0;
        playoff->winner_prize_money = 0;
        playoff->loser_prize_money = 0;
        return (s32)playoff;
    }
    if (stage < 6) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 1;
        }
        *(s16 *)out_rounds = 6;
        *(s16 *)out_name_id = stage + 1033;
        s32 semi_groups = allocate(390);
        if (semi_groups == 0) {
            REPORT_ERROR(wc_concacaf_cup_source, 396);
            return 0;
        }
        set_round_date(semi_groups, 0, 12, 6, 0, 2, 2, self->year, 0);
        set_round_draw(semi_groups, 0, 0, -1, -1, -1, 0);
        set_round_date(semi_groups, 1, 26, 6, 0, 2, 2, self->year, 0);
        set_round_draw(semi_groups, 1, 0, -1, -1, -1, 0);
        set_round_date(semi_groups, 2, 16, 7, 0, 2, 2, self->year, 0);
        set_round_draw(semi_groups, 2, 0, -1, -1, -1, 0);
        set_round_date(semi_groups, 3, 2, 8, 0, 5, 1, self->year, 0);
        set_round_draw(semi_groups, 3, 0, -1, -1, -1, 0);
        set_round_date(semi_groups, 4, 11, 9, 0, 2, 2, self->year, 0);
        set_round_draw(semi_groups, 4, 0, -1, -1, -1, 0);
        set_round_date(semi_groups, 5, 15, 10, 0, 2, 2, self->year, 0);
        set_round_draw(semi_groups, 5, 0, -1, -1, -1, 0);
        return semi_groups;
    }
    if (stage == 6) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 1;
        }
        *(s16 *)out_rounds = 10;
        *(s16 *)out_name_id = 150;
        s32 final_group = allocate(650);
        if (final_group == 0) {
            REPORT_ERROR(wc_concacaf_cup_source, 437);
            return 0;
        }
        set_round_date(final_group, 0, 2, 2, 1, 6, 1, self->year, 0);
        set_round_draw(final_group, 0, 0, -1, -1, -1, 0);
        set_round_date(final_group, 1, 16, 2, 1, 6, 1, self->year, 0);
        set_round_draw(final_group, 1, 0, -1, -1, -1, 0);
        set_round_date(final_group, 2, 23, 2, 1, 6, 1, self->year, 0);
        set_round_draw(final_group, 2, 0, -1, -1, -1, 0);
        set_round_date(final_group, 3, 20, 3, 1, 6, 1, self->year, 0);
        set_round_draw(final_group, 3, 0, -1, -1, -1, 0);
        set_round_date(final_group, 4, 29, 5, 1, 6, 1, self->year, 0);
        set_round_draw(final_group, 4, 0, -1, -1, -1, 0);
        set_round_date(final_group, 5, 9, 8, 1, 2, 1, self->year, 0);
        set_round_draw(final_group, 5, 0, -1, -1, -1, 0);
        set_round_date(final_group, 6, 1, 9, 1, 2, 2, self->year, 0);
        set_round_draw(final_group, 6, 0, -1, -1, -1, 0);
        set_round_date(final_group, 7, 2, 10, 1, 6, 1, self->year, 0);
        set_round_draw(final_group, 7, 0, -1, -1, -1, 0);
        set_round_date(final_group, 8, 9, 10, 1, 6, 1, self->year, 0);
        set_round_draw(final_group, 8, 0, -1, -1, -1, 0);
        set_round_date(final_group, 9, 16, 10, 1, 6, 1, self->year, 0);
        set_round_draw(final_group, 9, 0, -1, -1, -1, 0);
        return final_group;
    }
    return 0;
}

// fn_00915710 plays

s32 WcConcacafCup::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 out_status, s32 tie, s32 extra)
{
    if (stage == -1) {
        if (outcome == 0) {
            staff_records->add_club_achievement(club, this->competition, *(s16 *)(tie + 50), this->round_table[*(s16 *)(tie + 52) + 1].round_name_id, 20);
            return 0;
        }
        if (outcome != -1) {
            if (outcome == 1) {
                staff_records->add_club_achievement(club, this->competition, 130, 0, 30);
                return 0;
            }
            staff_records->add_club_achievement(club, this->competition, 0, 370, 30);
            return -1;
        }
    } else {
        if (stage < 2) {
            if (outcome == 6) {
                staff_records->add_club_achievement(club, this->competition, 130, 0, 30);
                return -1;
            }
            if (outcome == 1) {
                staff_records->add_club_achievement(club, this->competition, 0, 370, 30);
                return -1;
            }
            if (outcome == -2) {
                competition_manager->activate_next_competition(club->nation);
            }
            return -1;
        }
        if (stage == 2) {
            if (outcome == 1) {
                staff_records->add_club_achievement(club, this->competition, 130, 0, 30);
                return 0;
            }
        } else {
            if (stage < 6) {
                if (outcome == 6) {
                    staff_records->add_club_achievement(club, this->competition, 150, 0, 75);
                    return 0;
                }
                if (outcome == -2) {
                    staff_records->record_yearly_award(club, this->competition, 130, 75);
                    competition_manager->activate_next_competition(club->nation);
                    return 0;
                }
            } else if (stage == 6) {
                if (outcome == 7) {
                    staff_records->add_club_achievement(club, &competitions[FIFA_WORLD_CUP], 0, 0, 100);
                    ((WorldCup *)*(s32 *)((s32)competition_objects + FIFA_WORLD_CUP * 4))->add_qualified_club(club);
                    *(s8 *)out_status = 4;
                    competition_manager->queue_qualification(club, &competitions[FIFA_WORLD_CUP]);
                    return -1;
                }
                if (outcome == -2) {
                    staff_records->record_yearly_award(club, this->competition, 150, 100);
                    competition_manager->activate_next_competition(club->nation);
                }
            }
            return 0;
        }
    }
    staff_records->record_monthly_award(club, this->competition, *(s16 *)(tie + 50), *(s16 *)(tie + 48), 20);
    competition_manager->activate_next_competition(club->nation);
    return 0;
}

// fn_009159b0 plays
s8 WcConcacafCup::write_outcome_news(s32 club_index, char *outcome, s8 stage, s16 name_id, Fixture *match, s32 tie, s32 is_first, s32 leg, s32 is_history, CompText *news)
{
    s32 club_offset;
    s32 offset;
    s32 last_offset;
    if (name_id == 1039) {
        if (is_history != 0) {
            return (s32)format_cup_result_news((Club *)club_index, match, leg, (s32)outcome, tie, news);
        }
        if ((s8)(s32)outcome != 1) {
            return (s32)format_league_result_news((Club *)club_index, match, outcome, news);
        }
    } else if (stage == 2) {
        if (is_history != 0) {
            return (s32)format_cup_result_news((Club *)club_index, match, leg, (s32)outcome, tie, news);
        }
        if ((s8)(s32)outcome != 1) {
            return (s32)format_league_result_news((Club *)club_index, match, outcome, news);
        }
    } else {
        if (name_id >= 1036 && name_id <= 1038) {
            if ((s8)(s32)outcome == 6) {
                if (is_history != 0) {
                    format_text(text_buffer, wc_concacaf_cup_write_outcome_news_text_1, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->name);
                } else {
                    offset = club_index * 581;
                    format_text(text_buffer, wc_concacaf_cup_write_outcome_news_text_2, ((Club *)(offset + (s32)clubs))->short_name_gender, ((Club *)(offset + (s32)clubs))->short_name_gender, &clubs->short_name[offset]);
                    news->set_text(text_buffer);
                    return (s32)news->add_replacement(&clubs->short_name[offset], 2005, (s32)clubs + offset);
                }
            } else {
                if ((s8)(s32)outcome == -2) {
                    return format_qualification_news(club_index, name_id, this->competition, -2, is_history, news);
                }
                return name_id;
            }
        } else if (name_id == 150) {
            if ((s8)(s32)outcome == 7) {
                if (is_history != 0) {
                    format_text(text_buffer, wc_concacaf_cup_write_outcome_news_text_3, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->name);
                } else {
                    club_offset = club_index * 581;
                    format_text(text_buffer, wc_concacaf_cup_write_outcome_news_text_4, ((Club *)(club_offset + (s32)clubs))->short_name_gender, ((Club *)(club_offset + (s32)clubs))->short_name_gender, competitions[FIFA_WORLD_CUP].short_name_gender, competitions[FIFA_WORLD_CUP].short_name_gender, &clubs->short_name[club_offset], competitions[FIFA_WORLD_CUP].short_name);
                    news->set_text(text_buffer);
                    news->add_replacement(&clubs->short_name[club_offset], 2005, club_offset + (s32)clubs);
                    return (s32)news->add_replacement(competitions[FIFA_WORLD_CUP].short_name, 2000, (s32)&competitions[FIFA_WORLD_CUP]);
                }
            } else {
                if ((s8)(s32)outcome == -2) {
                    return format_qualification_news(club_index, 150, this->competition, -2, is_history, news);
                }
                return (s32)outcome;
            }
        } else {
            return name_id;
        }
        news->set_text(text_buffer);
        news->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
        return (s32)news->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
    }
    last_offset = club_index * 581;
    format_text(text_buffer, wc_concacaf_cup_write_outcome_news_text_5, ((Club *)(last_offset + (s32)clubs))->short_name_gender, ((Club *)(last_offset + (s32)clubs))->short_name_gender, &clubs->short_name[last_offset]);
    news->set_text(text_buffer);
    return (s32)news->add_replacement(&clubs->short_name[last_offset], 2005, (s32)clubs + last_offset);
}

// fn_00915d40 exact
s32 WcConcacafCup::setup_entrant_records()
{
    char file_type[256];
    char file_name[256];
    s16 next;
    this->team_count = (s16)(24 - this->caribbean_host_count);
    s32 memory = allocate((s16)(24 - this->caribbean_host_count) * 6);
    this->entrant_records = memory;
    if (memory == 0) {
        split_path(wc_concacaf_cup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 848);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return -1;
    }
    s16 i = 0;
    if (this->team_count > 0) {
        do {
            s32 offset = i * 6;
            next = i + 1;
            *(s32 *)(offset + this->entrant_records) = ((s32 *)this->entrant_list)[i];
            *(s8 *)(this->entrant_records + offset + 4) = 0;
            *(s8 *)(this->entrant_records + offset + 5) = 0;
            i = next;
        } while (next < this->team_count);
    }
    return 1;
}

// fn_00915e40 exact
struct T {
    s32 update_on_date(s32, s32);  // fn_0051f890
};
struct Words2 {
    u32 at[2];
};

u32 Cup::update_for_date_wc_concacaf_cup(s32 date, s32 news)
{
    u8 date_copy[8];
    Date draw_date(10, 0, this->season_year, -1);
    *(Words2 *)date_copy = *(Words2 *)date;
    if (*(s16 *)&date_copy[2] == draw_date.year && (s16)*(s32 *)date_copy == draw_date.day && news != 0) {
        competition_manager->clear_continent_competitions(&continents[NORTH_AMERICA], 0);
        s16 i = 0;
        if (this->field_b6 > 0) {
            s32 entry_index = 0;
            do {
                s32 team = ((s32 *)*(s32 *)((s32)this + 178))[entry_index];
                if (team != 0) {
                    competition_manager->set_nation_competition((Nation *)*(s32 *)(team + 83), this->competition);
                }
                i++;
                entry_index = i;
            } while (entry_index < this->field_b6);
        }
        s8 stage = -1;
        if (this->current_stage >= -1) {
            do {
                if (stage == -1) {
                    for (s16 j = 0; j < this->team_count; j++) {
                        competition_manager->set_nation_competition(((Club *)*(s32 *)((s32)this->entrants + j * 6))->nation, this->competition);
                    }
                } else {
                    s16 k = 0;
                    League *cup = (League *)this->stages[stage];
                    if (cup->team_count > 0) {
                        do {
                            competition_manager->set_nation_competition(cup->table_entries[k].club->nation, this->competition);
                            k++;
                        } while (k < cup->team_count);
                    }
                }
                stage++;
            } while (stage <= this->current_stage);
        }
    }
    return ((T *)this)->update_on_date(date, news);
}

// fn_00915fe0 exact
s32 WcConcacafCup::reset_draw_flag()
{
    this->field_b1 = 0;
    return 1;
}

// fn_00915ff0 exact
struct V0_0 {  virtual void call(s32); };
SLOT(23, V5c_1, void, ());
SLOT(35, V8c_2, s32, ());
SLOT(37, V94_3, s32, ());

void WcConcacafCup::start_new_season()
{
    char unused[256];
    char unused_2[256];
    CompStats *compstats;
    s32 entrant_block = this->entrant_records;
    this->field_4c = 0;
    if (entrant_block != 0) {
        free_memory(entrant_block);
        this->entrant_records = 0;
    }
    if (this->round_table != 0) {
        free_memory((s32)this->round_table);
        this->round_table = 0;
    }
    if (this->rounds != 0) {
        for (s32 i = 0; i < this->field_3c; i++) {
            if (((s32 *)this->rounds)[i] != 0) {
                free_memory(((s32 *)this->rounds)[i]);
                ((s32 *)this->rounds)[i] = 0;
            }
        }
        free_memory(this->rounds);
        this->rounds = 0;
    }
    if (this->entrant_list != 0) {
        free_memory((s32)this->entrant_list);
    }
    for (s32 j = 0; j <= this->current_stage; j++) {
        if (((s32 *)this->stages)[j] != 0) {
            ((V0_0 *)((s32 *)this->stages)[j])->call(1);
        }
    }
    compstats = this->statistics;
    this->field_2c = 7;
    this->current_stage = -1;
    if (compstats != 0) {
        compstats->close_stats_season(1);
    }
    this->field_45 = 1;
    if (this->year < (u16)game_year) {
        do {
            this->year += 4;
        } while (this->year < (u16)game_year);
    }
    this->field_ab = 0;
    this->field_b1 = 0;
    if (collect_entrants() == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1055);
        return;
    }
    ((V5c_1 *)this)->call();
    if (setup_entrant_records() == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1065);
        return;
    }
    if (((V8c_2 *)this)->call() == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1072);
        return;
    }
    if (((V94_3 *)this)->call() == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1079);
        return;
    }
    build_first_round_groups();
}

// fn_00916250 exact
struct Picks { s32 first[25]; s32 second[10]; };
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 WcConcacafCup::collect_entrants()
{
    s32 ids[2];
    char unused[256];
    char unused_2[256];
    Club *nation_team;
    Nation *nation;
    Club *holder;
    char *memory;
    HostCountry *hosts;
    s32 north_count = 0;
    s32 caribbean_count = 0;
    this->host_count = 0;
    this->caribbean_host_count = 0;
    this->central_host_count = 0;
    hosts = host_countries;
    ids[0] = -1;
    ids[1] = -1;
    if (hosts == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1127);
    } else {
        s8 host_total = hosts->get_host_nations((MatchFixture *)FIFA_WORLD_CUP, (s16)(this->year + 2), (u32)&ids[0], (u32)&ids[1], 1);
        for (s8 i = 0; i < host_total; i++) {
            s32 host_id = ids[i];
            if (host_id == -1) {
                break;
            }
            if (nations[host_id].continent != 0 && nations[host_id].continent->id == NORTH_AMERICA) {
                this->host_count++;
                if (nations[host_id].region == 6) {
                    this->caribbean_host_count++;
                } else {
                    this->central_host_count++;
                }
            }
        }
    }
    holder = get_latest_placed_club(&competitions[FIFA_WORLD_CUP], 0);
    if (holder != 0 && holder->nation != 0 && holder->nation->continent != 0 && holder->nation->continent->id == NORTH_AMERICA && holder->nation->id != ids[0] && holder->nation->id != ids[1]) {
        this->host_count++;
        if (holder->nation->region == 6) {
            this->caribbean_host_count++;
        } else {
            this->central_host_count++;
        }
    }
    this->entrant_count = 35;
    memory = (char *)allocate_zeroed(35, 4);
    this->entrant_list = memory;
    if (memory == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1194);
    } else {
        if (this->year == 2000) {
            *(s32 *)this->entrant_list = (s32)get_national_team(&nations[CUBA]);
            *(s32 *)(this->entrant_list + 4) = (s32)get_national_team(&nations[CAYMAN_ISLANDS]);
            *(s32 *)(this->entrant_list + 8) = (s32)get_national_team(&nations[SAINT_LUCIA]);
            *(s32 *)(this->entrant_list + 12) = (s32)get_national_team(&nations[SURINAM]);
            *(s32 *)(this->entrant_list + 16) = (s32)get_national_team(&nations[ARUBA]);
            *(s32 *)(this->entrant_list + 20) = (s32)get_national_team(&nations[PUERTO_RICO]);
            *(s32 *)(this->entrant_list + 24) = (s32)get_national_team(&nations[BARBADOS]);
            *(s32 *)(this->entrant_list + 28) = (s32)get_national_team(&nations[GRENADA]);
            *(s32 *)(this->entrant_list + 32) = (s32)get_national_team(&nations[ST_VINCENT_THE_GRENADINES]);
            *(s32 *)(this->entrant_list + 36) = (s32)get_national_team(&nations[US_VIRGIN_ISLANDS]);
            *(s32 *)(this->entrant_list + 40) = (s32)get_national_team(&nations[ST_KITTS_NEVIS]);
            *(s32 *)(this->entrant_list + 44) = (s32)get_national_team(&nations[TURKS_AND_CAICOS_ISLANDS]);
            *(s32 *)(this->entrant_list + 48) = (s32)get_national_team(&nations[GUYANA]);
            *(s32 *)(this->entrant_list + 52) = (s32)get_national_team(&nations[ANTIGUA_BARBUDA]);
            *(s32 *)(this->entrant_list + 56) = (s32)get_national_team(&nations[BRITISH_VIRGIN_ISLANDS]);
            *(s32 *)(this->entrant_list + 60) = (s32)get_national_team(&nations[BERMUDA]);
            *(s32 *)(this->entrant_list + 64) = (s32)get_national_team(&nations[TRINIDAD_TOBAGO]);
            *(s32 *)(this->entrant_list + 68) = (s32)get_national_team(&nations[NETHERLANDS_ANTILLES]);
            *(s32 *)(this->entrant_list + 72) = (s32)get_national_team(&nations[DOMINICAN_REPUBLIC]);
            *(s32 *)(this->entrant_list + 76) = (s32)get_national_team(&nations[MONTSERRAT]);
            *(s32 *)(this->entrant_list + 80) = (s32)get_national_team(&nations[DOMINICA]);
            *(s32 *)(this->entrant_list + 84) = (s32)get_national_team(&nations[HAITI]);
            *(s32 *)(this->entrant_list + 88) = (s32)get_national_team(&nations[ANGUILLA]);
            *(s32 *)(this->entrant_list + 92) = (s32)get_national_team(&nations[THE_BAHAMAS]);
            *(s32 *)(this->entrant_list + 96) = (s32)get_national_team(&nations[JAMAICA]);
            *(s32 *)(this->entrant_list + 100) = (s32)get_national_team(&nations[HONDURAS]);
            *(s32 *)(this->entrant_list + 104) = (s32)get_national_team(&nations[EL_SALVADOR]);
            *(s32 *)(this->entrant_list + 108) = (s32)get_national_team(&nations[GUATEMALA]);
            *(s32 *)(this->entrant_list + 112) = (s32)get_national_team(&nations[PANAMA]);
            *(s32 *)(this->entrant_list + 116) = (s32)get_national_team(&nations[BELIZE]);
            *(s32 *)(this->entrant_list + 120) = (s32)get_national_team(&nations[NICARAGUA]);
            *(s32 *)(this->entrant_list + 124) = (s32)get_national_team(&nations[CANADA]);
            *(s32 *)(this->entrant_list + 128) = (s32)get_national_team(&nations[COSTA_RICA]);
            *(s32 *)(this->entrant_list + 132) = (s32)get_national_team(&nations[MEXICO]);
            *(s32 *)(this->entrant_list + 136) = (s32)get_national_team(&nations[UNITED_STATES]);
            return 1;
        }
        nation = nations;
        for (s16 j = 0; j < nation_count; j++, nation += 1) {
            if (nation->continent == 0 || nation->continent->id == NORTH_AMERICA) {
                nation_team = get_national_team(nation);
                if (nation->id != ids[0] && nation->id != ids[1] && nation_team != holder) {
                    if (nation->region == 6 && north_count < 25) {
                        north_count++;
                        ((s32 *)this->entrant_list)[north_count - 1] = (s32)nation_team;
                    } else {
                        if (nation->region == 7 && caribbean_count < 10) {
                            ((s32 *)this->entrant_list)[caribbean_count++ + 25] = (s32)nation_team;
                        }
                    }
                    if (north_count == 25 - this->caribbean_host_count && caribbean_count == 10 - this->central_host_count) {
                        break;
                    }
                }
            }
        }
        if (north_count == 25 - this->caribbean_host_count && caribbean_count == 10 - this->central_host_count) {
            here::sort_array((s32)this->entrant_list, north_count, 4, (u32)compare_club_reputation_ascending_nulls);
            here::sort_array((s32)(this->entrant_list + 100), caribbean_count, 4, (u32)compare_club_reputation_ascending_nulls);
            return 1;
        }
    }
    return 0;
}

// fn_00916af0 exact
void WcConcacafCup::describe_stage(char *out_text, s32 size, s16 name_id, s16 round_value, s8 outcome, s32 record)
{
    char unused[256];
    char unused_2[256];
    if (size < 30) {
        REPORT_ERROR(wc_concacaf_cup_source, 1319);
        return;
    }
    if (round_value == 10) {
        format_text(out_text, stage_name_format_6);
    } else {
        if (round_value == 20) {
            format_text(out_text, stage_name_format_5);
            return;
        }
        if (round_value == 30) {
            format_text(out_text, third_round_name);
            return;
        }
        if (name_id >= 1139 && name_id <= 1140) {
            format_text(out_text, wc_concacaf_cup_describe_stage_text_1);
        } else {
            if (round_value == 370) {
                format_text(out_text, stage_name_text_137);
                return;
            }
            if (name_id >= 1036 && name_id <= 1038) {
                if (outcome == 6) {
                    format_text(out_text, wc_african_cup_describe_stage_text_1, *(s8 *)(record + 55), empty_text);
                    return;
                }
                format_text(out_text, wc_concacaf_cup_describe_stage_text_2);
                return;
            }
            if (name_id == 150) {
                if (outcome == 7) {
                    format_text(out_text, stage_name_format_7, *(s8 *)(record + 55), empty_text);
                    return;
                }
                format_text(out_text, wc_concacaf_cup_describe_stage_text_3);
            }
        }
    }
}

// fn_00916cd0 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, s32, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void WcConcacafCup::build_first_round_groups()
{
    u8 frame[4];
    s32 qualifiers;
    s32 places;
    s32 stage_name_id;
    s32 round_count;
    Club **teams;
    *(s8 *)&places = 1;
    *(s8 *)((u8 *)&places + 1) = 2;
    *(s8 *)((u8 *)&places + 2) = 3;
    *(s8 *)((u8 *)&places + 3) = 0;
    *(s8 *)&qualifiers = 1;
    *(s8 *)((u8 *)&qualifiers + 1) = 1;
    *(s8 *)((u8 *)&qualifiers + 2) = 0;
    *(s8 *)((u8 *)&qualifiers + 3) = 0;
    teams = (Club **)allocate(12);
    if (teams == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1394);
        return;
    }
    s16 size = this->central_host_count < 2 ? 3 : 2;
    *teams = (Club *)*(s32 *)(this->entrant_list + 100);
    *(s32 *)(this->entrant_list + 100) = 0;
    teams[1] = (Club *)*(s32 *)(this->entrant_list + 108);
    *(s32 *)(this->entrant_list + 108) = 0;
    if (size == 3) {
        teams[2] = (Club *)*(s32 *)(this->entrant_list + 116);
        *(s32 *)(this->entrant_list + 116) = 0;
    }
    s32 fixtures = ((V3c_0 *)this)->call(0, (u32)&round_count, (u32)&stage_name_id, 0);
    this->stages->first_stage = (s32)new LeagueStageObject((s32)this, size, (s32)teams, 2, (s32)this->competition, fixtures, round_count, 3, 1, 10, (u32)&places, (u32)&qualifiers, this->year, 0, stage_name_id, 15, 4, 0, 40, -1, 0, 2);
    if (this->stages->first_stage == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1425);
        return;
    }
    free_memory(fixtures);
    ((League *)this->stages->first_stage)->send_group_draw_news();
    s16 second_size = this->central_host_count < 1 ? 3 : 2;
    *teams = (Club *)*(s32 *)(this->entrant_list + 104);
    *(s32 *)(this->entrant_list + 104) = 0;
    teams[1] = (Club *)*(s32 *)(this->entrant_list + 112);
    *(s32 *)(this->entrant_list + 112) = 0;
    if (second_size == 3) {
        teams[2] = (Club *)*(s32 *)(this->entrant_list + 120);
        *(s32 *)(this->entrant_list + 120) = 0;
    }
    s32 second_fixtures = ((V3c_0 *)this)->call(1, (u32)&round_count, (u32)&stage_name_id, 0);
    this->stages->second_stage = (s32)new LeagueStageObject((s32)this, second_size, (s32)teams, 2, (s32)this->competition, second_fixtures, round_count, 3, 1, 10, (u32)&places, (u32)&qualifiers, this->year, 1, stage_name_id, 15, 4, 0, 40, -1, 0, 2);
    if (this->stages->second_stage == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1459);
        return;
    }
    free_memory(second_fixtures);
    ((League *)this->stages->second_stage)->send_group_draw_news();
    if (this->stages->second_stage == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1468);
        return;
    }
    free_memory((s32)teams);
    this->current_stage = 1;
    ((League *)this->stages->second_stage)->send_group_draw_news();
}

// fn_00917060 exact
void WcConcacafCup::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current = this->current_stage;
    if (current >= this->field_2c - 1) {
        REPORT_ERROR(wc_concacaf_cup_source, 1495);
        return;
    }
    s32 next_stage = current + 1;
    this->current_stage = next_stage;
    switch (next_stage) {
    case 6:
        build_semi_group();
        return;
    case 3:
        build_central_groups();
        return;
    case 2:
        build_playoff();
        break;
    }
}

// fn_00917110 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

s32 WcConcacafCup::build_playoff()
{
    u8 frame[4];
    s32 round_count;
    s32 stage_name_id;
    s32 result;
    s32 *teams;
    char *entrants;
    s32 *slot;
    Cup *zero = 0;
    s16 count = 0;
    teams = (s32 *)allocate(24);
    if (teams == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(wc_concacaf_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 1535);
            result = show_message(error_title, message_text, 0);
            left_button_down = (s32)zero;
        }
        return result;
    }
    entrants = this->entrant_list;
    s32 i = 25;
    slot = (s32 *)(entrants + 100);
    while (i < 35) {
        if (*slot != 0) {
            count = 1;
            *teams = ((s32 *)entrants)[i];
            ((s32 *)this->entrant_list)[i] = 0;
            break;
        }
        i++;
        slot++;
    }
    s32 j = 0;
    if (this->team_count > 0) {
        do {
            s32 record = this->entrant_records + j * 6;
            if (*(s8 *)(record + 5) == 2) {
                teams[count++] = *(s32 *)record;
            }
            j++;
        } while (j < this->team_count);
        zero = 0;
    }
    teams[count] = *(s32 *)((s32)((League *)this->stages->first_stage)->table_entries + 59);
    teams[(s16)(count + 1)] = *(s32 *)((s32)((League *)this->stages->second_stage)->table_entries + 59);
    s32 fixtures = ((V3c_0 *)this)->call(2, (u32)&round_count, (u32)&stage_name_id, (s32)zero);
    this->stages->third_stage = (Cup *)new CupStageObject((s32)this, 6, (s32)teams, round_count, (s32)this->competition, fixtures, this->year, 2, 4, stage_name_id, this->field_51, (s32)zero, (s32)zero, (s32)zero, (s32)zero);
    free_memory((s32)teams);
    free_memory(fixtures);
    StageList *stages = this->stages;
    if (stages->third_stage == zero) {
        {
            char file_name_2[256];
            char file_type_2[256];
            split_path(wc_concacaf_cup_source, (char *)zero, (char *)zero, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1577);
            result = show_message(error_title, message_text, (s32)zero);
            left_button_down = (s32)zero;
        }
        return result;
    }
    this->current_stage = 2;
    result = stages->third_stage->advance_to_round((s32)zero);
    return result;
    return result;
}

// fn_00917320 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
SLOT(15, V3c_1, s32, (s8, s32, s32, s32));

void WcConcacafCup::build_central_groups()
{
    s32 group_index;
    s32 round_count;
    u8 frame[4];
    s32 stage_name_id;
    s32 winners[3];
    s32 playoff_winners[3];
    s32 *teams;
    s8 first[4] = {1, 2, 3, 0};
    s8 second[4] = {2, 0, 0, 0};
    s8 winner_count = 0;
    s8 runner_count = 0;
    Cup *playoff = this->stages->third_stage;
    *(s8 *)&group_index = *(s8 *)&this->current_stage;
    teams = (s32 *)allocate(16);
    if (teams == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1626);
        return;
    }
    for (s32 i = 0; i < this->team_count; i++) {
        if (*(s8 *)(this->entrant_records + i * 6 + 5) == 1 && winner_count < 3) {
            winners[winner_count++] = *(s32 *)(this->entrant_records + i * 6);
        }
    }
    for (s32 j = 0; j < playoff->team_count; j++) {
        if (*(s8 *)((s32)playoff->entrants + j * 6 + 5) == 1 && runner_count < 3) {
            playoff_winners[runner_count++] = *(s32 *)((s32)playoff->entrants + j * 6);
        }
    }
    for (s32 k = 25; k < 35; k++) {
        if (((s32 *)this->entrant_list)[k] != 0) {
            *teams = ((s32 *)this->entrant_list)[k];
            ((s32 *)this->entrant_list)[k] = 0;
            break;
        }
    }
    teams[1] = winners[0];
    teams[2] = playoff_winners[0];
    teams[3] = (s32)((League *)this->stages->first_stage)->table_entries->club;
    s32 fixtures = ((V3c_0 *)this)->call(group_index, (u32)&round_count, (u32)&stage_name_id, 0);
    ((s32 *)this->stages)[*(s8 *)&group_index] = (u32)new LeagueStageObject((s32)this, 4, (s32)teams, 2, (s32)this->competition, fixtures, round_count, 3, 1, 10, (u32)first, (u32)second, this->year, group_index, stage_name_id, 15, 4, 0, 40, -1, 0, 2);
    s32 group = *(s8 *)&group_index;
    if (((s32 *)this->stages)[group] == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1688);
        return;
    }
    free_memory(fixtures);
    ((League *)((s32 *)this->stages)[group])->send_group_draw_news();
    for (s32 m = 25; m < 35; m++) {
        if (((s32 *)this->entrant_list)[m] != 0) {
            *teams = ((s32 *)this->entrant_list)[m];
            ((s32 *)this->entrant_list)[m] = 0;
            break;
        }
    }
    teams[1] = winners[1];
    teams[2] = playoff_winners[1];
    teams[3] = ((s32 *)this->entrant_list)[this->team_count];
    s32 second_fixtures = ((V3c_1 *)this)->call(*(s8 *)&group_index + 1, (u32)&round_count, (u32)&stage_name_id, 0);
    ((s32 *)this->stages)[group + 1] = (s32)new LeagueStageObject((s32)this, 4, (s32)teams, 2, (s32)this->competition, second_fixtures, round_count, 3, 1, 10, (u32)first, (u32)second, this->year, *(s8 *)&group_index + 1, stage_name_id, 15, 4, 0, 40, -1, 0, 2);
    if (((s32 *)this->stages)[group + 1] == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1732);
        return;
    }
    free_memory(second_fixtures);
    ((League *)((s32 *)this->stages)[group + 1])->send_group_draw_news();
    for (s32 n = 25; n < 35; n++) {
        if (((s32 *)this->entrant_list)[n] != 0) {
            *teams = ((s32 *)this->entrant_list)[n];
            ((s32 *)this->entrant_list)[n] = 0;
            break;
        }
    }
    teams[1] = winners[2];
    teams[2] = playoff_winners[2];
    teams[3] = (s32)((League *)this->stages->second_stage)->table_entries->club;
    s32 third_fixtures = ((V3c_1 *)this)->call(*(s8 *)&group_index + 2, (u32)&round_count, (u32)&stage_name_id, 0);
    ((s32 *)this->stages)[group + 2] = (u32)new LeagueStageObject((s32)this, 4, (s32)teams, 2, (s32)this->competition, third_fixtures, round_count, 3, 1, 10, (u32)first, (u32)second, this->year, *(s8 *)&group_index + 2, stage_name_id, 15, 4, 0, 40, -1, 0, 2);
    free_memory((s32)teams);
    free_memory(third_fixtures);
    if (((s32 *)this->stages)[group + 2] == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1779);
        return;
    }
    this->current_stage = group + 2;
    ((League *)((s32 *)this->stages)[group + 2])->send_group_draw_news();
}

// fn_00917830 plays
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void WcConcacafCup::build_semi_group()
{
    s32 whole_frame[266];
    u8 frame[4];
    s32 *third_slot;
    s32 *second_slot;
    s32 *slot;
    s8 stage = *(s8 *)&this->current_stage;
    s8 place_count = 3 - this->host_count;
    *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[2] + 4) = stage;
    *(s8 *)whole_frame = 1;
    *(s8 *)((u8 *)whole_frame + 1) = 2;
    *(s8 *)((u8 *)whole_frame + 2) = 3;
    *(s8 *)((u8 *)whole_frame + 3) = 0;
    *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[2] + 1) = 0;
    *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[2] + 2) = 0;
    *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[2] + 3) = 0;
    s8 first_group = stage - 3;
    *(s8 *)*(u8 (*)[8])(s32)&whole_frame[2] = place_count;
    s32 teams = allocate(24);
    s32 i = 0;
    if (teams == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1827);
    } else {
        s32 base = first_group;
        slot = (s32 *)teams;
        do {
            TeamEntry *entry = ((WcAsiaLeague *)((s32 *)this->stages)[base])->get_team_entry(i);
            i++;
            *slot = (s32)entry->club;
            slot++;
        } while (i < 2);
        s32 j = 0;
        second_slot = (s32 *)(teams + 8);
        do {
            TeamEntry *second_entry = ((WcAsiaLeague *)((s32 *)this->stages)[base + 1])->get_team_entry(j);
            j++;
            *second_slot = (s32)second_entry->club;
            second_slot++;
        } while (j < 2);
        s32 k = 0;
        third_slot = (s32 *)(teams + 16);
        do {
            TeamEntry *third_entry = ((WcAsiaLeague *)((s32 *)this->stages)[base + 2])->get_team_entry(k);
            k++;
            *third_slot = (s32)third_entry->club;
            third_slot++;
        } while (k < 2);
        s32 next_stage = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[2] + 4);
        s32 fixtures = ((V3c_0 *)this)->call(next_stage, (u32)&whole_frame[4], (u32)&whole_frame[5], 0);
        League *league = (League *)new LeagueStageObject((s32)this, 6, teams, 2, (s32)this->competition, fixtures, whole_frame[4], 3, 1, 10, (u32)whole_frame, (u32)*(u8 (*)[8])(s32)&whole_frame[2], this->year, next_stage, whole_frame[5], 20, 4, 0, 36, -1, 0, 2);
        s32 offset = *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[2] + 4) * 4;
        *(s32 *)((s32)this->stages + offset) = (s32)league;
        free_memory(teams);
        free_memory(fixtures);
        if (*(s32 *)((s32)this->stages + offset) == 0) REPORT_ERROR(wc_concacaf_cup_source, 1858);
    }
}

// fn_00917aa0 exact
s32 WcConcacafCup::load_extra_data(char *file)
{
    char unused[256];
    char unused_2[256];
    char *memory;
    s32 read_count = read_file((s32)&this->host_count, 1, 1, file);
    read_count += read_file((s32)&this->caribbean_host_count, 1, 1, file);
    if (read_file((s32)&this->central_host_count, 1, 1, file) + read_count != 3) {
        REPORT_ERROR(wc_concacaf_cup_source, 1882);
        return 0;
    }
    if (read_file((s32)&this->entrant_count, 4, 1, file) != 1) {
        REPORT_ERROR(wc_concacaf_cup_source, 1890);
        return 0;
    }
    memory = (char *)allocate_zeroed(35, 4);
    this->entrant_list = memory;
    if (memory == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1898);
        return 0;
    }
    s32 team_read = read_file((s32)memory, 4, this->entrant_count, file);
    if (team_read != this->entrant_count) {
        REPORT_ERROR(wc_concacaf_cup_source, 1906);
        return 0;
    }
    for (s32 i = 0; i < this->entrant_count; i++) {
        if (((s32 *)this->entrant_list)[i] != -1) {
            ((s32 *)this->entrant_list)[i] = (s32)&clubs[((s32 *)this->entrant_list)[i]];
        } else {
            ((s32 *)this->entrant_list)[i] = 0;
        }
    }
    return 1;
}

// fn_00917cd0 plays
u32 WcConcacafCup::save_extra_data(char *file)
{
    s32 total;
    char *entrant_base;
    char *list;
    write_file((s32)&this->host_count, 1, 1, file);
    write_file((s32)&this->caribbean_host_count, 1, 1, file);
    write_file((s32)&this->central_host_count, 1, 1, file);
    s32 count_ptr = (s32)&this->entrant_count;
    write_file(count_ptr, 4, 1, file);
    for (s32 i = 0; i < *(s32 *)count_ptr; i++) {
        list = this->entrant_list;
        s32 team = ((s32 *)list)[i];
        s32 slot = (s32)list + i * 4;
        if (team != 0) {
            *(s32 *)slot = *(s32 *)team;
        } else {
            *(s32 *)slot = -1;
        }
    }
    write_file((s32)this->entrant_list, 4, *(s32 *)count_ptr, file);
    s32 count = *(s32 *)count_ptr;
    s32 j = 0;
    if (count > 0) {
        do {
            entrant_base = this->entrant_list;
            s32 team_index = ((s32 *)entrant_base)[j];
            s32 entrant_slot = (s32)entrant_base + j * 4;
            if (team_index != -1) {
                *(s32 *)entrant_slot = (s32)&clubs[team_index];
            } else {
                *(s32 *)entrant_slot = 0;
            }
            total = *(s32 *)count_ptr;
            j++;
        } while (j < total);
        return total;
    }
    return count;
}

// fn_00917db0 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void WcConcacafCup::rank_entrants()
{
    char unused[512];
    Nation *nation;
    Club *club;
    s16 i = 0;
    s16 rank_index = 0;
    if (this->statistics == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1999);
        return;
    }
    s32 sorted = allocate(this->entrant_count * 4);
    if (sorted == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 2007);
        return;
    }
    memcpy((s32 *)sorted, (s32 *)this->entrant_list, this->entrant_count * 4);
    here::sort_array(sorted, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    competition_manager->clear_continent_competitions(&continents[NORTH_AMERICA], 0);
    if (-this->host_count + 3 > 0) {
        do {
            this->statistics->add_club_result((Club *)((s32 *)sorted)[i++], 1);
            rank_index = i;
        } while (i < -this->host_count + 3);
    }
    s16 next_rank = 3 - this->host_count;
    s8 rank = next_rank;
    if (next_rank < 6) {
        while (1) {
            this->statistics->add_club_result((Club *)((s32 *)sorted)[rank_index++], (s8)(rank + 1));
            s16 following = next_rank + 1;
            rank = following;
            if (following >= 6) {
                break;
            }
            next_rank = following;
        }
    }
    for (s32 j = 6; (s16)j < 12; j++) {
        if ((s16)j < 9) {
            this->statistics->add_club_result((Club *)((s32 *)sorted)[rank_index++], 7);
        } else {
            this->statistics->add_club_result((Club *)((s32 *)sorted)[rank_index++], 10);
        }
    }
    for (s32 k = 12; k < this->entrant_count - this->host_count; k++) {
        this->statistics->add_club_result((Club *)((s32 *)sorted)[rank_index++], 13);
    }
    s16 m = 0;
    if (this->entrant_count - this->host_count > 0) {
        s32 entry_index = 0;
        do {
            club = (Club *)((s32 *)sorted)[entry_index];
            if (club != 0) {
                nation = club->nation;
                if (nation != 0) {
                    competition_manager->set_nation_competition(nation, this->competition);
                }
            }
            m++;
            entry_index = m;
        } while (entry_index < this->entrant_count - this->host_count);
    }
    free_memory(sorted);
}
