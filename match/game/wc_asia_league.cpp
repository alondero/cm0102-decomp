// wc_asia_league.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00911b80 exact
s32 WcAsiaLeague::get_elimination_code(Club *club)
{
    return (s8)((s32)this->statistics->get_club_stat(club, 18) - 1) != 0 ? -3 : -2;
}

// fn_00911ba0 plays
#pragma optimize("p", on)

u32 WcAsiaLeague::get_qualification_code(Club *club)
{
    s8 finished_third = (s8)(s32)this->statistics->get_club_stat(club, 19);
    if ((s8)(s32)this->statistics->get_club_stat(club, 18) != 1) {
        return (u8)(finished_third == 1);
    }
    return 255;
}

// fn_00911bf0 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct WcAsianQualifyingObject : LeagueObject {  // fn_00911bf0_00911e10
    WcAsianQualifyingObject(s16, s32);
    virtual ~WcAsianQualifyingObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_wc_asia_league();  // fn_00913360
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_wc_asia_league();  // fn_00913140
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_00914200
    virtual void save_extra_data();  // fn_00914410
    virtual void advance_wc_asia_stage();  // fn_00913490
    virtual void return_zero();  // fn_0048ce70
    virtual void announce_competition_call();  // fn_0090fbe0
    virtual void ignore_value();  // fn_00583470
    virtual void describe_stage();  // fn_00912f80
    virtual void get_round_schedule();  // fn_00911f00
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00912500
    virtual void write_outcome_news();  // fn_00912780
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_009144d0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_00914730
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_elimination_code();  // fn_00911b80
    virtual void get_qualification_code();  // fn_00920260
    virtual void get_finals_competition_wc_oceania_league();  // fn_0091e1c0
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_up_rules_2();  // fn_00912eb0
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void run_promotion_chain();  // fn_00689c20
};
#pragma pack(pop)

WcAsianQualifyingObject::WcAsianQualifyingObject(s16 year, s32 id)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *compstats;
    self->year = year;
    self->competition = (Competition *)id;
    self->team_label_kind = 4;
    self->higher_division_id = (s32)WORLD_CUP_CONCACAF_QUALIFYING_SECTION;
    self->lower_division_id = (s32)WORLD_CUP_OCEANIA_QUALIFYING_SECTION;
    self->substitutes_named = 7;
    self->substitutes_allowed = 3;
    self->group_slots = 0;
    self->rule_book_index = 0;
    if ((year - 2000) % 4 == 1) {
        self->year = year - 1;
    }
    if ((self->year - 2000) % 4 != 0) {
        do {
            self->year += 1;
        } while ((self->year - 2000) % 4 != 0);
    }
    if (self->year < 2004) {
        self->year = 2004;
    }
    self->importance_rating = 10;
    if (self->load_stored_league(1) == 0) {
        self->table_rule_flags = 40;
        self->is_stage_created = 0;
        self->collect_entrants();
        self->group_index = -1;
        self->stage = (char *)13;
        self->current_stage = (Club *)-1;
        self->child_stages = (char *)allocate(52);
        if (((WcAsiaLeague *)self)->set_up_rules() == 0) {
            REPORT_ERROR(wc_asia_league_source, 111);
        } else {
            compstats = (CompStats *)new CompetitionStatsObject((s32)self);
            self->stats = compstats;
            if (compstats == 0) REPORT_ERROR(wc_asia_league_source, 119);
        }
    }
}

// fn_00911df0 exact
WcAsiaLeague *WcAsiaLeague::delete_this(u32 flags)
{
    WcAsiaLeague *self = this;
    self->destroy_wc_asia_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00911e10 exact
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct WcAsiaLeagueBase : LeagueBase {  // fn_00911e10
    virtual ~WcAsiaLeagueBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_wc_asia_league();  // fn_00913360
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_wc_asia_league();  // fn_00913140
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_00914200
    virtual void save_extra_data();  // fn_00914410
    virtual void advance_wc_asia_stage();  // fn_00913490
    virtual void return_zero();  // fn_0048ce70
    virtual void announce_competition_call();  // fn_0090fbe0
    virtual void ignore_value();  // fn_00583470
    virtual void describe_stage();  // fn_00912f80
    virtual void get_round_schedule();  // fn_00911f00
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00912500
    virtual void write_outcome_news();  // fn_00912780
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_009144d0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_00914730
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_elimination_code();  // fn_00911b80
    virtual void get_qualification_code();  // fn_00920260
    virtual void get_finals_competition_wc_oceania_league();  // fn_0091e1c0
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_up_rules();  // fn_00912eb0
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void run_promotion_chain();  // fn_00689c20
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

WcAsiaLeagueBase::~WcAsiaLeagueBase()
{
    u8 *self = (u8 *)this;
    char *value;
    CompStats *object;
    ((League *)self)->free_table(0);
    value = (char *)*(u32 *)(self + 186);
    if (value != 0) {
        free_memory((s32)value);
        *(u32 *)(self + 186) = 0;
    }
    value = (char *)*(u32 *)(self + 239);
    if (value != 0) {
        free_memory((s32)value);
    }
    s32 index = 0;
    s32 limit = *(s32 *)(self + 48);
    if (limit >= 0) {
        do {
            u32 element = ((u32 *)*(u32 *)(self + 12))[(u32)index];
            if (element != 0) {
                ((V0_0 *)element)->call(1);
            }
            limit = *(s32 *)(self + 48);
            index = (s32)((u32)index + 1u);
        } while (index <= limit);
    }
    value = (char *)*(u32 *)(self + 12);
    if (value != 0) {
        free_memory((s32)value);
        *(u32 *)(self + 12) = 0;
    }
    object = (CompStats *)*(u32 *)(self + 8);
    if (object != 0) {
        ((T *)object)->destroy_competition_stats();
        delete_object((s32)object);
    }
    value = (char *)*(u32 *)(self + 247);
    if (value != 0) {
        free_memory((s32)value);
    }
}

// fn_00911f00 exact
s32 WcAsiaLeague::get_round_schedule(s8 stage, s32 out_rounds, s32 out_name_id, s32 out_is_knockout)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage < 9) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 1;
        }
        *(s16 *)out_rounds = 6;
        *(s16 *)out_name_id = stage + 1022;
        s32 second_round = allocate(390);
        if (second_round == 0) {
            REPORT_ERROR(wc_asia_league_source, 192);
            return 0;
        }
        set_round_date(second_round, 0, 30, 3, 1, 0, 2, this->year, 0);
        set_round_draw(second_round, 0, 0, -1, -1, -1, 0);
        set_round_date(second_round, 1, 4, 4, 1, 4, 2, this->year, 0);
        set_round_draw(second_round, 1, 0, -1, -1, -1, 0);
        set_round_date(second_round, 2, 7, 4, 1, 0, 2, this->year, 0);
        set_round_draw(second_round, 2, 0, -1, -1, -1, 0);
        set_round_date(second_round, 3, 11, 4, 1, 4, 2, this->year, 0);
        set_round_draw(second_round, 3, 0, -1, -1, -1, 0);
        set_round_date(second_round, 4, 18, 4, 1, 4, 2, this->year, 0);
        set_round_draw(second_round, 4, 0, -1, -1, -1, 0);
        set_round_date(second_round, 5, 25, 4, 1, 4, 2, this->year, 0);
        set_round_draw(second_round, 5, 0, -1, -1, -1, 0);
        return second_round;
    }
    if (stage < 11) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 1;
        }
        *(s16 *)out_rounds = 10;
        if (stage == 9) {
            *(s16 *)out_name_id = 1031;
        } else {
            if (stage == 10) {
                *(s16 *)out_name_id = 1032;
            }
        }
        s32 first_round = allocate(650);
        if (first_round == 0) {
            REPORT_ERROR(wc_asia_league_source, 234);
            return 0;
        }
        set_round_date(first_round, 0, 17, 7, 1, 4, 2, this->year, 0);
        set_round_draw(first_round, 0, 0, -1, -1, -1, 0);
        set_round_date(first_round, 1, 24, 7, 1, 4, 2, this->year, 0);
        set_round_draw(first_round, 1, 0, -1, -1, -1, 0);
        set_round_date(first_round, 2, 31, 7, 1, 4, 2, this->year, 0);
        set_round_draw(first_round, 2, 0, -1, -1, -1, 0);
        set_round_date(first_round, 3, 7, 8, 1, 4, 2, this->year, 0);
        set_round_draw(first_round, 3, 0, -1, -1, -1, 0);
        set_round_date(first_round, 4, 14, 8, 1, 4, 2, this->year, 0);
        set_round_draw(first_round, 4, 0, -1, -1, -1, 0);
        set_round_date(first_round, 5, 21, 8, 1, 4, 2, this->year, 0);
        set_round_draw(first_round, 5, 0, -1, -1, -1, 0);
        set_round_date(first_round, 6, 28, 8, 1, 4, 2, this->year, 0);
        set_round_draw(first_round, 6, 0, -1, -1, -1, 0);
        set_round_date(first_round, 7, 5, 9, 1, 4, 2, this->year, 0);
        set_round_draw(first_round, 7, 0, -1, -1, -1, 0);
        set_round_date(first_round, 8, 12, 9, 1, 4, 2, this->year, 0);
        set_round_draw(first_round, 8, 0, -1, -1, -1, 0);
        set_round_date(first_round, 9, 19, 9, 1, 4, 2, this->year, 0);
        set_round_draw(first_round, 9, 0, -1, -1, -1, 0);
        return first_round;
    }
    if (stage == 11) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 0;
        }
        *(s16 *)out_rounds = 1;
        *(s16 *)out_name_id = 30;
        CupRound *third_round = (CupRound *)allocate(104);
        if (third_round == 0) {
            REPORT_ERROR(wc_asia_league_source, 288);
            return 0;
        }
        set_round_day((s32)third_round, 0, 20, 9, 1, 5, this->year);
        set_round_dates_with_time((s32)third_round, 0, 26, 9, 1, 4, 2, this->year, 0);
        third_round->team_count = 2;
        third_round->new_entrant_count = 2;
        third_round->round_name_id = 150;
        third_round->fixture_round_number = 0;
        third_round->draw_rule_flags = 0;
        third_round->first_match_rule_flags = 3;
        third_round->fixture_priority = 10;
        third_round->tie_count = 1;
        third_round->match_rule_flags = 0;
        third_round->first_new_entrant = 0;
        third_round->max_replays = 0;
        third_round->legs_per_tie = 1;
        third_round->replay_delay_days = 0;
        third_round->match_prize_money = 0;
        third_round->winner_prize_money = 0;
        third_round->loser_prize_money = 0;
        return (s32)third_round;
    }
    if (stage == 12) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 0;
        }
        *(s16 *)out_rounds = 1;
        *(s16 *)out_name_id = 160;
        CupRound *playoff = (CupRound *)allocate(104);
        if (playoff == 0) {
            REPORT_ERROR(wc_asia_league_source, 331);
            return 0;
        }
        set_round_day((s32)playoff, 0, 27, 9, 1, 5, this->year);
        set_round_dates_with_time((s32)playoff, 0, 11, 10, 1, 5, 1, this->year, 0);
        playoff->team_count = 2;
        playoff->new_entrant_count = 2;
        playoff->legs_per_tie = 2;
        playoff->round_name_id = 0;
        playoff->fixture_round_number = 0;
        playoff->draw_rule_flags = 0;
        playoff->first_match_rule_flags = 0;
        playoff->fixture_priority = 10;
        playoff->tie_count = 1;
        playoff->match_rule_flags = 3;
        playoff->first_new_entrant = 0;
        playoff->max_replays = 0;
        playoff->replay_delay_days = 4;
        playoff->match_prize_money = 0;
        playoff->winner_prize_money = 0;
        playoff->loser_prize_money = 0;
        return (s32)playoff;
    }
    return 0;
}

// fn_00912500 plays
s32 WcAsiaLeague::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 out_status, s32 tie, s32 extra)
{
    s8 host_count;
    if (stage < 9) {
        if (outcome == 6) {
            staff_records->add_club_achievement(club, this->competition, 20, 0, 30);
            return this->host_count;
        }
        if (outcome == -2) {
            staff_records->record_yearly_award(club, this->competition, 10, 30);
            competition_manager->activate_next_competition(club->nation);
        }
    } else if (stage < 11) {
        if (outcome == 7) {
            staff_records->add_club_achievement(club, &competitions[FIFA_WORLD_CUP], 0, 0, 100);
            ((WorldCup *)*(s32 *)((s32)competition_objects + FIFA_WORLD_CUP * 4))->add_qualified_club(club);
            *(s8 *)out_status = 4;
            competition_manager->queue_qualification(club, &competitions[FIFA_WORLD_CUP]);
            return -1;
        }
        if (outcome == 1) {
            staff_records->add_club_achievement(club, this->competition, 30, 150, 60);
            return this->host_count;
        }
        if (outcome == -2) {
            staff_records->record_yearly_award(club, this->competition, 20, 60);
            competition_manager->activate_next_competition(club->nation);
        }
    } else {
        if (stage == 11) {
            host_count = this->host_count;
            if (host_count != 0 && host_count != 2) {
                if (outcome == 2) {
                    staff_records->add_club_achievement(club, this->competition, 160, 0, 70);
                    return this->host_count;
                }
            } else {
                if (outcome == 2) {
                    staff_records->record_yearly_award(club, this->competition, 30, 60);
                    competition_manager->activate_next_competition(club->nation);
                    return this->host_count;
                }
                staff_records->add_club_achievement(club, this->competition, 160, 0, 70);
                return this->host_count;
            }
        } else if (stage == 12) {
            if (outcome != 1) {
                staff_records->record_yearly_award(club, this->competition, 160, 60);
                competition_manager->activate_next_competition(club->nation);
                return this->host_count;
            }
        } else {
            return this->host_count;
        }
        staff_records->add_club_achievement(club, &competitions[FIFA_WORLD_CUP], 0, 0, 100);
        ((WorldCup *)*(s32 *)((s32)competition_objects + FIFA_WORLD_CUP * 4))->add_qualified_club(club);
        *(s8 *)out_status = 4;
        competition_manager->queue_qualification(club, &competitions[FIFA_WORLD_CUP]);
        return -1;
    }
    return this->host_count;
}

// fn_00912780 plays
s8 WcAsiaLeague::write_outcome_news(Club *club_index, s32 outcome, s8 stage, s16 round_name, Fixture *match, s32 tie, s8 is_first, s32 leg, s32 is_history, CompText *news)
{
    s8 result;
    if (stage < 9) {
        if (is_history != 0) {
            return format_qualification_news((s32)club_index, round_name, this->competition, outcome, is_history, news);
        }
        result = outcome;
        if (result == 6) {
            format_text(text_buffer, wc_asia_league_write_outcome_news_text_1, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name);
            news->set_text(text_buffer);
            return (s32)news->add_replacement(clubs[(s32)club_index].short_name, 2005, (s32)&clubs[(s32)club_index]);
        }
    } else {
        if (stage < 11) {
            if (is_history != 0) {
                return format_qualification_news((s32)club_index, round_name, this->competition, outcome, is_history, news);
            }
            result = outcome;
            if (result == 1) {
                format_text(text_buffer, wc_asia_league_write_outcome_news_text_2, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name);
                news->set_text(text_buffer);
                return (s32)news->add_replacement(clubs[(s32)club_index].short_name, 2005, (s32)&clubs[(s32)club_index]);
            }
            if (result == 7) {
                format_text(text_buffer, wc_asia_league_write_outcome_news_text_3, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, competitions[FIFA_WORLD_CUP].short_name_gender, competitions[FIFA_WORLD_CUP].short_name_gender, clubs[(s32)club_index].short_name, competitions[FIFA_WORLD_CUP].short_name);
                news->set_text(text_buffer);
                news->add_replacement(clubs[(s32)club_index].short_name, 2005, (s32)&clubs[(s32)club_index]);
                return (s32)news->add_replacement(competitions[FIFA_WORLD_CUP].short_name, 2000, (s32)&competitions[FIFA_WORLD_CUP]);
            }
        } else {
            if (stage == 11) {
                if (is_history != 0) {
                    return (s32)format_cup_result_news(club_index, match, leg, outcome, tie, news);
                }
                if (is_first == 1) {
                    if ((s8)outcome == 1) {
                        format_text(text_buffer, wc_asia_league_write_outcome_news_text_3, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, competitions[FIFA_WORLD_CUP].short_name_gender, competitions[FIFA_WORLD_CUP].short_name_gender, clubs[(s32)club_index].short_name, competitions[FIFA_WORLD_CUP].short_name);
                        news->set_text(text_buffer);
                        news->add_replacement(clubs[(s32)club_index].short_name, 2005, (s32)&clubs[(s32)club_index]);
                        return (s32)news->add_replacement(competitions[FIFA_WORLD_CUP].short_name, 2000, (s32)&competitions[FIFA_WORLD_CUP]);
                    }
                } else if ((s8)outcome == 1) {
                    format_text(text_buffer, wc_asia_league_write_outcome_news_text_4, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name);
                    news->set_text(text_buffer);
                    return (s32)news->add_replacement(clubs[(s32)club_index].short_name, 2005, (s32)&clubs[(s32)club_index]);
                }
            } else if (stage == 12) {
                if (is_history != 0) {
                    return (s32)format_cup_result_news(club_index, match, leg, outcome, tie, news);
                }
                if ((s8)outcome == 1) {
                    format_text(text_buffer, wc_asia_league_write_outcome_news_text_3, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, competitions[FIFA_WORLD_CUP].short_name_gender, competitions[FIFA_WORLD_CUP].short_name_gender, clubs[(s32)club_index].short_name, competitions[FIFA_WORLD_CUP].short_name);
                    news->set_text(text_buffer);
                    news->add_replacement(clubs[(s32)club_index].short_name, 2005, (s32)&clubs[(s32)club_index]);
                    return (s32)news->add_replacement(competitions[FIFA_WORLD_CUP].short_name, 2000, (s32)&competitions[FIFA_WORLD_CUP]);
                }
            } else {
                return stage;
            }
            format_text(text_buffer, wc_asia_league_write_outcome_news_text_5, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, competitions[FIFA_WORLD_CUP].short_name_gender, competitions[FIFA_WORLD_CUP].short_name_gender, clubs[(s32)club_index].short_name, competitions[FIFA_WORLD_CUP].short_name);
            news->set_text(text_buffer);
            news->add_replacement(clubs[(s32)club_index].short_name, 2005, (s32)&clubs[(s32)club_index]);
            return (s32)news->add_replacement(competitions[FIFA_WORLD_CUP].short_name, 2000, (s32)&competitions[FIFA_WORLD_CUP]);
        }
    }
    if (result == -2) {
        return format_qualification_news((s32)club_index, round_name, this->competition, -2, 0, news);
    }
    return result;
}

// fn_00912ad0 exact
s32 League::setup_league_table()
{
    char file_type[256];
    char file_name[256];
    char *memory;
    s16 count = get_group_size_wc_asia_league(-1);
    this->team_count = count;
    memory = (char *)allocate(count * 59);
    this->table_entries = (LeagueTableEntry *)memory;
    if (memory == 0) {
        split_path(wc_asia_league_source, memory, memory, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 781);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s8 i = 0;
    if (this->team_count > 0) {
        do {
            set_table_entry(i, (Club *)((s32 *)this->group_slots)[i], 0, 0);
            i++;
        } while (i < this->team_count);
    }
    send_group_draw_news();
    return 1;
}

// fn_00912bd0 exact
void League::draw_groups_wc_asia_league()
{
    char order[12];
    char group_sizes[12];
    char unused[256];
    char unused_2[256];
    char *allocate_2;
    group_sizes[0] = 0;
    group_sizes[1] = 0;
    group_sizes[2] = 0;
    group_sizes[3] = 0;
    group_sizes[4] = 0;
    group_sizes[5] = 0;
    group_sizes[6] = 0;
    group_sizes[7] = 0;
    group_sizes[8] = 0;
    group_sizes[9] = 0;
    order[0] = 0;
    order[1] = 1;
    order[2] = 2;
    order[3] = 3;
    order[4] = 4;
    order[5] = 5;
    order[6] = 6;
    order[7] = 7;
    order[8] = 8;
    order[9] = 9;
    s8 placed = 0;
    s32 shuffles = 20;
    do {
        s8 first = random_below(10);
        s8 second = random_below(10);
        s8 swap = *(s8 *)((u32)order + first);
        shuffles--;
        *(s8 *)((u32)order + first) = *(s8 *)((u32)order + second);
        *(s8 *)((u32)order + second) = swap;
    } while (shuffles != 0);
    allocate_2 = (char *)allocate(160);
    this->group_slots = (GroupClubSlots *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(wc_asia_league_source, 832);
        return;
    }
    s8 pot = 0;
    while (pot < 4) {
        if (placed >= *(s32 *)((s32)this + 243)) {
            break;
        }
        s8 i = 0;
        while (i < 10) {
            if (placed >= *(s32 *)((s32)this + 243)) {
                break;
            }
            s8 group = *(s8 *)((u32)order + i);
            if (group < 10) {
                s8 slot = *(s8 *)((u32)group_sizes + group);
                if (slot < get_group_size_wc_asia_league((s8)(group - 1))) {
                    *(s32 *)((s32)this->group_slots + slot * 4 + group * 16) = ((s32 *)*(s32 *)((s32)this + 239))[placed];
                    placed++;
                    *(s8 *)((u32)group_sizes + group) = slot + 1;
                }
            }
            i++;
        }
        pot++;
    }
}

// fn_00912db0 exact
s16 League::get_group_size_wc_asia_league(s8 group)
{
    char file_type[256];
    char file_name[256];
    s8 host_count = *(s8 *)&this->entry_list;
    switch (host_count) {
    case 1:
        return group != 1 ? 4 : 3;
    case 2:
        if (group == 3 || group == 6) {
            return 3;
        }
        break;
    case 3:
        if (group == 1 || group == 3 || group == 5) {
            return 3;
        }
        break;
    default:
        split_path(wc_asia_league_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 895);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        break;
    case 0:
        break;
    }
    return 4;
}

// fn_00912eb0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));

u32 WcAsiaLeague::set_up_rules()
{
    void *self = (void *)this;
    u8 *p;
    u8 *vtable;
    u32 (__fastcall *slot)(void *, u32, u32, u32, u32);
    p = (u8 *)self;
    p[0xc2] = 3;
    ((League *)p)->times_played = 2;
    p[0xc7] = 3;
    p[0xc3] = 1;
    p[0xc4] = 0x0a;
    p[0x43] = 2;
    p[0xc5] = 1;
    p[0xc6] = 2;
    p[0xbe] = 1;
    p[0xbf] = 0;
    p[0xc0] = 0;
    p[0xc1] = 0;
    Date o_local_result(0x19, 2, (u16)((League *)p)->year, 5);
    u16 result_value = *(u16 *)&o_local_result;
    vtable = (u8 *)((League *)p)->vtable;
    ((League *)p)->draw_day = result_value;
    ((League *)p)->draw_year_offset = 1;
    slot = *(u32 (__fastcall **)(void *, u32, u32, u32, u32))(s32)(vtable + 60);
    LeagueRound *result = (LeagueRound *)((V3c_0 *)self)->call(0xffffffffu, (u32)&((League *)p)->round_count, (u32)&((League *)p)->competition_name_id, 0);
    ((League *)p)->fixture_list = result;
    return 1;
}

// fn_00912f80 exact
void WcAsiaLeague::describe_stage(char *out_text, s32 size, s16 name_id, s32 stage_id, s8 outcome, s32 record)
{
    char unused[256];
    char unused_2[256];
    if (size < 30) {
        REPORT_ERROR(wc_asia_league_source, 950);
        return;
    }
    if (name_id >= 1021 && name_id <= 1030) {
        if (outcome == 6) {
            format_text(out_text, wc_asia_league_describe_stage_text_1, *(s8 *)(record + 55), empty_text);
            return;
        }
        format_text(out_text, stage_name_format_6);
    } else {
        if (name_id >= 1031 && name_id <= 1032) {
            if (outcome == 7) {
                format_text(out_text, stage_name_format_7, *(s8 *)(record + 55), empty_text);
                return;
            }
            if (outcome == 1) {
                format_text(out_text, wc_asia_league_describe_stage_text_2, *(s8 *)(record + 55), empty_text);
                return;
            }
            format_text(out_text, stage_name_format_5);
            return;
        }
        if (name_id == 30) {
            format_text(out_text, third_round_name);
            return;
        }
        if (name_id == 160) {
            format_text(out_text, playoff_label);
        }
    }
}

// fn_00913140 exact
struct Words2 {
    u32 at[2];
};
SLOT(23, V5c_0, void, ());

s8 League::update_for_date_wc_asia_league(s32 date, NewsObject2 *news)
{
    s32 packed_date;
    s32 date_tail = *(s32 *)(date + 4);
    Date today = *(Date *)date;
    Date draw_date(this->draw_day, (s16)(this->draw_year_offset + this->year));
    s16 draw_year = draw_date.year;
    *(Words2 *)&packed_date = *(Words2 *)date;
    s32 draw_day = *(s32 *)&draw_date;
    if (date_earlier((u32)&packed_date, (u32)&draw_date) != 0) {
        return (s8)0;
    }
    *(Words2 *)&packed_date = *(Words2 *)date;
    if (*(s16 *)((u8 *)&packed_date + 2) == draw_year && (s16)packed_date == (s16)draw_day && this->is_stage_created == 0 && news != 0) {
        draw_groups_wc_asia_league();
        if (setup_league_table() == 0) {
            REPORT_ERROR(wc_asia_league_source, 1036);
            return (s8)0;
        }
        if (make_fixture_list() == 0) {
            REPORT_ERROR(wc_asia_league_source, 1042);
            return (s8)0;
        }
        if (sort_table(0) == 0) {
            REPORT_ERROR(wc_asia_league_source, 1049);
            return (s8)0;
        }
        for (s32 i = 0; i < 9; i++) {
            build_group_stage_wc_asia_league(i);
        }
        ((V5c_0 *)this)->call();
        free_memory((s32)this->group_slots);
        this->group_slots = 0;
        this->is_stage_created = (NewsObject2 *)1;
    }
    return update_league_for_date((Date *)date, news);
}

// fn_00913360 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, GetSlot34Value, s32, ());

void League::start_new_season_wc_asia_league()
{
    char unused[256];
    char unused_2[256];
    CompStats *compstats;
    char *clubs_block;
    char *fixtures;
    this->season_recorded = 0;
    free_table(0);
    fixtures = (char *)this->fixture_list;
    if (fixtures != 0) {
        free_memory((s32)fixtures);
        this->fixture_list = 0;
    }
    clubs_block = (char *)*(s32 *)((s32)this + 239);
    if (clubs_block != 0) {
        free_memory((s32)clubs_block);
    }
    for (s32 i = 0; i <= (s32)this->current_stage; i++) {
        League *stage = (League *)((s32 *)this->child_stages)[i];
        if (stage != 0) {
            ((V0_0 *)stage)->call(1);
        }
    }
    compstats = this->stats;
    this->current_stage = (Club *)-1;
    if (compstats != 0) {
        compstats->close_stats_season(1);
    }
    while (this->year < (u16)game_year) {
        this->year += 4;
    }
    this->is_stage_created = 0;
    this->current_stage = (Club *)-1;
    collect_entrants();
    if (((GetSlot34Value *)this)->call() == 0) REPORT_ERROR(wc_asia_league_source, 1118);
}

// fn_00913490 exact
void WcAsiaLeague::advance_wc_asia_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current = this->current_stage;
    if (current >= this->stage_count - 1) {
        REPORT_ERROR(wc_asia_league_source, 1137);
        return;
    }
    s32 next_stage = current + 1;
    this->current_stage = next_stage;
    switch (next_stage) {
    case 12:
        build_playoff();
        return;
    case 11:
        build_third_round();
        return;
    case 9:
        build_second_round();
        break;
    }
}

// fn_00913540 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
struct Row { s32 at[4]; };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::build_group_stage_wc_asia_league(s32 group)
{
    s32 round_count;
    s32 stage_name_id;
    s16 size = get_group_size_wc_asia_league(group);
    s32 count = size;
    s32 teams = allocate(count * 4);
    if (teams == 0) {
        REPORT_ERROR(wc_asia_league_source, 1178);
        return 0;
    }
    for (s32 i = 0; i < count; i++) {
        ((s32 *)teams)[i] = *(s32 *)((s32)this->group_slots + group * 16 + 16 + i * 4);
    }
    s32 fixtures = ((V3c_0 *)this)->call(group, (u32)&round_count, (u32)&stage_name_id, 0);
    ((s32 *)this->child_stages)[group] = (s32)new LeagueStageObject((s32)this, size, teams, 2, (s32)this->competition, fixtures, round_count, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (s32)&this->top_zone_places, this->year, group, stage_name_id, this->importance_rating, 4, 0, this->table_rule_flags, -1, 0, 2);
    free_memory(teams);
    free_memory(fixtures);
    if (((s32 *)this->child_stages)[group] == 0) {
        REPORT_ERROR(wc_asia_league_source, 1200);
        return 0;
    }
    this->current_stage = (Club *)group;
    ((League *)((s32 *)this->child_stages)[group])->send_group_draw_news();
    return 1;
}

// fn_00913740 plays
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

s32 WcAsiaLeague::build_second_round()
{
    u8 frame[4];
    s32 round_flags;
    s32 schedule_type;
    s32 round_count;
    u8 taken[10];
    s32 *other_slot;
    League *league;
    s32 *slot;
    *(s8 *)&round_flags = 1;
    s8 host_count = this->host_count;
    *(s8 *)((u8 *)&round_flags + 1) = 1;
    *(s8 *)((u8 *)&round_flags + 2) = 0;
    *(s8 *)((u8 *)&round_flags + 3) = 0;
    if (host_count == 0) {
        *(s8 *)&round_flags = 2;
    }
    *(s32 *)taken = 0;
    *(s32 *)&taken[4] = 0;
    *(s16 *)&taken[8] = 0;
    s32 teams = allocate(20);
    s32 picked = 0;
    if (teams == 0) {
        REPORT_ERROR(wc_asia_league_source, 1241);
    } else {
        slot = (s32 *)teams;
        do {
            s32 group = random_below(10);
            s32 flag = (u32)taken + group;
            s32 stage_index = group - 1;
            if (*(s8 *)flag == 0) {
                if (stage_index > -1) {
                    *slot = (s32)((WcAsiaLeague *)((s32 *)this->stages)[stage_index])->get_team_entry(0)->club;
                } else {
                    *slot = (s32)get_team_entry(0)->club;
                }
                picked++;
                slot++;
                *(s8 *)flag = 1;
            }
        } while (picked < 5);
        s32 fixtures = ((V3c_0 *)this)->call(9, (u32)&round_count, (u32)&schedule_type, 0);
        League *stage = (League *)new LeagueStageObject((s32)this, 5, teams, 2, (s32)this->competition, fixtures, round_count, this->points_for_win, this->points_for_draw, this->field_c4, (s32)this + 197, (u32)&round_flags, this->year, 9, schedule_type, 15, 4, 0, 4, -1, 0, 2);
        this->stages->tenth_stage = (s32)stage;
        free_memory(teams);
        free_memory(fixtures);
        league = (League *)this->stages->tenth_stage;
        if (league == 0) {
            REPORT_ERROR(wc_asia_league_source, 1282);
        } else {
            league->send_group_draw_news();
            this->current_stage = 9;
            s32 other_teams = allocate(20);
            if (other_teams == 0) {
                REPORT_ERROR(wc_asia_league_source, 1296);
                return 0;
            }
            s32 entry_index = -1;
            other_slot = (s32 *)other_teams;
            do {
                if ((s8)taken[entry_index + 1] == 0) {
                    if (entry_index > -1) {
                        *other_slot = (s32)((WcAsiaLeague *)((s32 *)this->stages)[entry_index])->get_team_entry(0)->club;
                    } else {
                        *other_slot = (s32)get_team_entry(0)->club;
                    }
                    other_slot++;
                }
                entry_index++;
            } while (entry_index * 4 < 36);
            s32 other_fixtures = ((V3c_0 *)this)->call(10, (u32)&round_count, (u32)&schedule_type, 0);
            League *other_stage = (League *)new LeagueStageObject((s32)this, 5, other_teams, 2, (s32)this->competition, other_fixtures, round_count, this->points_for_win, this->points_for_draw, this->field_c4, (s32)this + 197, (u32)&round_flags, this->year, 10, schedule_type, 15, 4, 0, 4, -1, 0, 2);
            this->stages->eleventh_stage = (s32)other_stage;
            free_memory(other_teams);
            free_memory(other_fixtures);
            StageList *stages = this->stages;
            if (stages->eleventh_stage == 0) {
                REPORT_ERROR(wc_asia_league_source, 1332);
                return 0;
            }
            this->current_stage = 10;
            ((League *)stages->eleventh_stage)->send_group_draw_news();
            return 1;
        }
    }
    return 0;
}

// fn_00913b60 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void WcAsiaLeague::build_third_round()
{
    u8 frame__4[4];
    u8 frame__0[4];
    Cup *cup;
    s32 *teams;
    teams = (s32 *)allocate(8);
    if (teams == 0) {
        REPORT_ERROR(wc_asia_league_source, 1362);
        return;
    }
    if (this->host_count == 0) {
        *teams = (s32)((WcAsiaLeague *)this->stages->tenth_stage)->get_team_entry(2)->club;
        teams[1] = (s32)((WcAsiaLeague *)this->stages->eleventh_stage)->get_team_entry(2)->club;
    } else {
        *teams = (s32)((WcAsiaLeague *)this->stages->tenth_stage)->get_team_entry(1)->club;
        teams[1] = (s32)((WcAsiaLeague *)this->stages->eleventh_stage)->get_team_entry(1)->club;
    }
    s32 fixtures = ((V3c_0 *)this)->call(11, (u32)&frame__0, (u32)&frame__4, 0);
    this->stages->twelfth_stage = (Cup *)new CupStageObject((s32)this, 2, (s32)teams, *(s32 *)&frame__0, (s32)this->competition, fixtures, this->year, 11, 4, *(s32 *)&frame__4, 20, 0, 0, 0, 0);
    free_memory((s32)teams);
    free_memory(fixtures);
    cup = this->stages->twelfth_stage;
    if (cup == 0) {
        REPORT_ERROR(wc_asia_league_source, 1394);
        return;
    }
    cup->advance_to_round(0);
    this->current_stage = 11;
}

// fn_00913d50 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void WcAsiaLeague::build_playoff()
{
    u8 frame__4[4];
    u8 frame__0[4];
    s32 fixtures;
    s32 *teams;
    s16 i;
    Cup *cup;
    cup = this->stages->twelfth_stage;
    teams = (s32 *)allocate(8);
    if (teams == 0) {
        REPORT_ERROR(wc_asia_league_source, 1425);
    } else {
        i = 0;
        if (cup->team_count > 0) {
            while (i < cup->team_count) {
                if (this->host_count == 1) {
                    if (*(s8 *)((s32)cup->entrants + i * 6 + 5) == 2) {
                        *teams = *(s32 *)((s32)cup->entrants + i * 6);
                        break;
                    }
                } else {
                    if (*(s8 *)((s32)cup->entrants + i * 6 + 5) == 1) {
                        *teams = *(s32 *)((s32)cup->entrants + i * 6);
                        break;
                    }
                }
                i++;
            }
        }
        teams[1] = ((WcOceaniaLeague *)((s32 *)competition_objects)[(s32)WORLD_CUP_EUROPEAN_QUALIFYING_SECTION])->find_unqualified_club();
        fixtures = ((V3c_0 *)this)->call(12, (u32)&frame__0, (u32)&frame__4, 0);
        this->stages->thirteenth_stage = (Cup *)new CupStageObject((s32)this, 2, (s32)teams, *(s32 *)&frame__0, (s32)this->competition, fixtures, this->year, 12, 4, *(s32 *)&frame__4, 20, 0, 0, 0, 0);
        free_memory((s32)teams);
        free_memory(fixtures);
        if (this->stages->thirteenth_stage == 0) {
            REPORT_ERROR(wc_asia_league_source, 1470);
        } else {
            this->stages->thirteenth_stage->advance_to_round(0);
            this->current_stage = 12;
        }
    }
}

// fn_00913f60 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 League::collect_entrants()
{
    char unused[256];
    char unused_2[256];
    Club *nation_team;
    Club *holder;
    Nation *nation;
    Continent *nation_continent;
    char *memory;
    Nation *holder_nation;
    Continent *holder_continent;
    Continent *continent;
    HostCountry *hosts;
    s32 count = 0;
    *(s32 *)((s32)this + 243) = 44;
    *(s8 *)&this->entry_list = 0;
    this->matches_per_team = -1;
    hosts = host_countries;
    s32 host_nations = -1;
    s32 second_host_nation = -1;
    if (hosts == 0) {
        REPORT_ERROR(wc_asia_league_source, 1505);
    } else {
        s8 host_total = hosts->get_host_nations((MatchFixture *)FIFA_WORLD_CUP, (s16)(this->year + 2), (u32)&host_nations, (u32)&second_host_nation, 1);
        s8 i = 0;
        if (host_total > 0) {
            while (1) {
                s32 host_id = (&host_nations)[i];
                if (host_id != -1) {
                    continent = nations[host_id].continent;
                    if (continent != 0 && continent->id == ASIA) {
                        *(s8 *)&this->entry_list += 1;
                    }
                    i++;
                    if (i >= host_total) {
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
            if (holder_continent != 0 && holder_continent->id == ASIA) {
                s32 holder_nation_id = holder_nation->id;
                if (holder_nation_id != host_nations && holder_nation_id != second_host_nation) {
                    *(s8 *)&this->entry_list += 1;
                }
            }
        }
    }
    s32 entry_total = -*(s8 *)&this->entry_list + 44;
    *(s32 *)((s32)this + 243) = entry_total;
    memory = (char *)allocate(entry_total * 4);
    *(s32 *)((s32)this + 239) = (s32)memory;
    if (memory == 0) {
        REPORT_ERROR(wc_asia_league_source, 1552);
        return 0;
    }
    nation = nations;
    for (s16 j = 0; j < nation_count; j = j + 1, nation = nation + 1) {
        nation_continent = nation->continent;
        if (nation_continent != 0 && nation_continent->id == ASIA && count < *(s32 *)((s32)this + 243)) {
            nation_team = get_national_team(nation);
            s32 nation_id = nation->id;
            if (nation_id != host_nations && nation_id != second_host_nation && nation_team != holder) {
                count++;
                ((s32 *)*(s32 *)((s32)this + 239))[count - 1] = (s32)nation_team;
            }
        }
    }
    if (count != *(s32 *)((s32)this + 243)) {
        return 0;
    }
    here::sort_array(*(s32 *)((s32)this + 239), count, 4, (u32)compare_club_reputation_nulls_last);
    s32 limit = *(s32 *)((s32)this + 243);
    if (limit > 40) {
        limit = 40;
    }
    *(s32 *)((s32)this + 243) = (s16)limit;
    return 1;
}

// fn_00914200 exact
s32 WcAsiaLeague::load_extra_data(char *file)
{
    char unused[256];
    char unused_2[256];
    char *memory;
    if (read_file((s32)&this->host_count, 1, 1, file) != 1) {
        REPORT_ERROR(wc_asia_league_source, 1606);
        return 0;
    }
    if (read_file((s32)&this->entrant_count, 4, 1, file) != 1) {
        REPORT_ERROR(wc_asia_league_source, 1614);
        return 0;
    }
    if (this->entrant_count != 0) {
        memory = (char *)allocate(this->entrant_count * 4);
        this->entrants = memory;
        if (memory == 0) {
            REPORT_ERROR(wc_asia_league_source, 1625);
            return 0;
        }
        s32 read_count = read_file((s32)memory, 4, this->entrant_count, file);
        if (read_count != this->entrant_count) {
            REPORT_ERROR(wc_asia_league_source, 1633);
            return 0;
        }
        s32 i = 0;
        if (this->entrant_count > 0) {
            do {
                if (((s32 *)this->entrants)[i] != -1) {
                    ((s32 *)this->entrants)[i] = (s32)&clubs[((s32 *)this->entrants)[i]];
                } else {
                    ((s32 *)this->entrants)[i] = 0;
                }
                i++;
            } while (i < this->entrant_count);
        }
    }
    return 1;
}

// fn_00914410 exact
void WcAsiaLeague::save_extra_data(char *file)
{
    write_file((s32)&this->host_count, 1, 1, file);
    write_file((s32)&this->entrant_count, 4, 1, file);
    s32 i = 0;
    if (this->entrant_count > 0) {
        do {
            if (((s32 *)this->entrants)[i] != 0) {
                ((s32 *)this->entrants)[i] = *(s32 *)((s32 *)this->entrants)[i];
            } else {
                ((s32 *)this->entrants)[i] = -1;
            }
            i++;
        } while (i < this->entrant_count);
    }
    write_file((s32)this->entrants, 4, this->entrant_count, file);
    s32 j = 0;
    if (this->entrant_count > 0) {
        do {
            if (((s32 *)this->entrants)[j] != -1) {
                ((s32 *)this->entrants)[j] = (s32)&clubs[((s32 *)this->entrants)[j]];
            } else {
                ((s32 *)this->entrants)[j] = 0;
            }
            j++;
        } while (j < this->entrant_count);
    }
}

// fn_009144d0 plays alone
#include "game.h"
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void WcAsiaLeague::rank_entrants()
{
    char unused[512];
    s16 i;
    s8 host_count;
    i = 0;
    if (this->statistics == 0) {
        REPORT_ERROR(wc_asia_league_source, 1723);
        return;
    }
    here::sort_array((s32)this->entrants, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    competition_manager->clear_continent_competitions(&continents[ASIA], 0);
    if (this->entrant_count > 0) {
        do {
            host_count = this->host_count;
            if (host_count == 0) {
                if (i < 4) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 1);
                } else if (i < 5) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 5);
                } else if (i < 6) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 6);
                } else if (i < 8) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 7);
                } else if (i < 10) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 9);
                } else if (i < 20) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 11);
                } else if (i < 30) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 21);
                } else {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 31);
                }
            } else if (host_count == 1) {
                if (i < 2) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 1);
                } else if (i < 3) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 3);
                } else if (i < 4) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 4);
                } else if (i < 6) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 5);
                } else if (i < 8) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 7);
                } else if (i < 10) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 9);
                } else if (i < 20) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 11);
                } else if (i < 30) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 21);
                } else {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 31);
                }
            } else if (host_count == 2) {
                if (i < 2) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 1);
                } else if (i < 3) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 3);
                } else if (i < 4) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 4);
                } else if (i < 6) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 5);
                } else if (i < 8) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 7);
                } else if (i < 10) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 9);
                } else if (i < 20) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 11);
                } else if (i < 30) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 21);
                } else {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 31);
                }
            } else if (host_count == 3) {
                if (i < 1) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 1);
                } else if (i < 2) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 2);
                } else if (i < 4) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 3);
                } else if (i < 6) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 5);
                } else if (i < 8) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 7);
                } else if (i < 10) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 9);
                } else if (i < 20) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 11);
                } else if (i < 30) {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 21);
                } else {
                    this->statistics->add_club_result((Club *)((s32 *)this->entrants)[i], 31);
                }
            }
            competition_manager->set_nation_competition((Nation *)*(s32 *)(((s32 *)this->entrants)[i++] + 83), this->competition);
        } while (i < this->entrant_count);
    }
}

// fn_00914730 plays
char *WcAsiaLeague::set_club_status(Club *club, s8 stage, u8 top_place, u8 second_place, u8 last_place)
{
    char *record;
    s8 last_value;
    s32 last;
    s32 second_zone;
    s32 second;
    s8 eleventh_stage;
    s8 second_zone_2;
    record = this->statistics->find_club_record(club);
    if (stage >= -1) {
        if (stage < 9) {
            u32 second_place_index = second_place - 1;
            switch ((s32)second_place_index) {
            case 0:
                second = 1;
                break;
            case 1:
                second = 11;
                break;
            case 2:
                second = 21;
                break;
            case 3:
                second = 31;
                break;
            default:
                second = (s8)second_place;
                break;
            }
            second_place = second;
            second_zone_2 = second;
            u32 last_place_index = last_place - 1;
            switch ((s32)last_place_index) {
            case 0:
                last = 9;
                break;
            case 1:
                last = 11;
                break;
            case 2:
                last = 21;
                break;
            case 3:
                last = 31;
                break;
            default:
                last = last_place;
                break;
            }
            last_value = last;
            last_place = last;
            u32 top_place_index = top_place - 1;
            switch ((s32)top_place_index) {
            case 0:
                record[116] = second_zone_2;
                record[115] = 9;
                record[117] = last_place;
                return record;
            case 1:
                record[116] = second;
                record[115] = 11;
                record[117] = last;
                return record;
            case 2:
                record[116] = second;
                record[115] = 21;
                record[117] = last;
                return record;
            case 3:
                record[116] = second;
                record[115] = 31;
                record[117] = last;
                return record;
            default:
                record[116] = second_place;
                record[115] = top_place;
                record[117] = last_place;
                return record;
            }
        } else {
            eleventh_stage = 11;
            if (stage < 11) {
                u32 second_index = second_place - 1;
                switch ((s32)second_index) {
                case 0:
                case 1:
                    second_zone = 1;
                    break;
                case 2:
                    second_zone = 5;
                    break;
                case 3:
                    second_zone = 7;
                    break;
                case 4:
                    second_zone = 9;
                    break;
                default:
                    second_zone = (s8)second_place;
                    break;
                }
                second_place = second_zone;
                second_zone_2 = second_zone;
                u32 last_index = last_place - 1;
                switch ((s32)last_index) {
                case 0:
                case 1:
                    last_place = 4;
                    break;
                case 2:
                    last_place = 5;
                    break;
                case 3:
                    last_place = 7;
                    break;
                case 4:
                    last_place = 9;
                    break;
                default:
                    break;
                }
                u32 top_index = top_place - 1;
                last_value = last_place;
                switch ((s32)top_index) {
                case 4:
                    record[116] = second_zone_2;
                    record[115] = 9;
                    record[117] = last_place;
                    return record;
                case 0:
                case 1:
                    record[116] = second_zone;
                    record[115] = 4;
                    record[117] = last_place;
                    return record;
                case 2:
                    record[116] = second_zone;
                    record[115] = 5;
                    record[117] = last_place;
                    return record;
                case 3:
                    record[116] = second_zone;
                    record[115] = 7;
                    record[117] = last_place;
                    return record;
                default:
                    record[116] = second_place;
                    record[115] = top_place;
                    record[117] = last_place;
                    return record;
                }
            }
        }
    }
    eleventh_stage = 11;
    if (stage == eleventh_stage) {
        s8 host_count = this->host_count;
        if (host_count == 0) {
            second_place = 1;
            if (last_place < 4) {
                last_place = 1;
            }
            if (top_place < 4) {
                record[116] = 1;
                record[115] = 1;
                record[117] = last_place;
                return record;
            }
            record[116] = second_place;
            record[115] = top_place;
            record[117] = last_place;
            return record;
        }
        if (host_count == 1) {
            if (second_place < 4) {
                second_place = host_count;
            }
            if (last_place < 3) {
                last_place = 1;
            }
            if (top_place < 3) {
                record[116] = second_place;
                record[115] = 1;
                record[117] = last_place;
                return record;
            }
            record[116] = second_place;
            record[115] = top_place;
            record[117] = last_place;
            return record;
        }
        if (host_count == 2) {
            if (second_place < 3) {
                second_place = 1;
            }
            if (last_place < 2) {
                last_place = 1;
            }
            if (top_place < 2) {
                record[116] = second_place;
                record[115] = 1;
                record[117] = last_place;
                return record;
            }
            record[116] = second_place;
            record[115] = top_place;
            record[117] = last_place;
            return record;
        }
        if (second_place < 2) {
            second_place = 1;
        }
    }
    record[116] = second_place;
    record[115] = top_place;
    record[117] = last_place;
    return record;
}
