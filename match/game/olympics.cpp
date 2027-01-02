// olympics.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0079f250 exact
struct Words2 {
    u32 at[2];
};
namespace here {
    s8 find_nation_slot_key_nation(s32);  // fn_00669340
}

void NationAwards::give_olympic_awards_on_date(Date *date)
{
    char text[8];
    char unused[8];
    *(Words2 *)text = *(Words2 *)&Date(1, 4, year_of(date), -1);
    if (*(Date *)text == *date) {
        YearRatings2 *rating_list = (YearRatings2 *)award_manager->recent_ratings;
        award_top_three_scorers(date, (Club *)*(s32 *)this->awards, rating_list, REPUBLIC_OF_IRELAND, -1, -1, -1, -1, 0, -1);
        award_top_three_scorers(date, (Club *)*(s32 *)(this->awards + 4), rating_list, REPUBLIC_OF_IRELAND, -1, -1, -1, -1, 0, 23);
        award_top_three_scorers(date, (Club *)*(s32 *)(this->awards + 8), rating_list, -1, REPUBLIC_OF_IRELAND, -1, -1, -1, 5, -1);
        award_best_competition_players(IRISH_PREMIER_DIVISION, date, (Club *)*(s32 *)(this->awards + 16), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(IRISH_PREMIER_DIVISION, date, (Club *)*(s32 *)(this->awards + 20), 23, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(IRISH_PREMIER_DIVISION, date, (Club *)*(s32 *)(this->awards + 24), -1, 0, 2, -1, -1, -1, -1);
        award_league_team(IRISH_PREMIER_DIVISION, (Club *)*(s32 *)(this->awards + 28));
        award_top_three_managers(date, (MonthAward *)*(s32 *)(this->awards + 32), IRISH_PREMIER_DIVISION);
        award_best_competition_players(IRISH_FIRST_DIVISION, date, (Club *)*(s32 *)(this->awards + 44), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(IRISH_FIRST_DIVISION, date, (Club *)*(s32 *)(this->awards + 48), 23, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(IRISH_FIRST_DIVISION, date, (Club *)*(s32 *)(this->awards + 52), -1, 0, 2, -1, -1, -1, -1);
        award_league_team(IRISH_FIRST_DIVISION, (Club *)*(s32 *)(this->awards + 56));
        award_top_three_managers(date, (MonthAward *)*(s32 *)(this->awards + 60), IRISH_PREMIER_DIVISION);
    }
    s16 day = (*date).day;
    if (day == nation_award_days[here::find_nation_slot_key_nation((s32)this->nation)].award_day) {
        ((MonthAward *)*(s32 *)(this->awards + 36))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 64))->start_new_year(date->year);
    }
    update_month_ratings(date);
}

// fn_0079f490 exact
void Olympics::give_olympic_monthly_awards()
{
    Person *first_record = (Person *)staff_records->find_manager_of_month(IRISH_PREMIER_DIVISION);
    if (first_record != 0) {
        ((MonthAward *)*(s32 *)&this->competition->name[32])->record_winner(first_record->id, first_record->club->id, staff_records->current_month, staff_records->current_year);
    }
    Person *second_record = (Person *)staff_records->find_manager_of_month(IRISH_FIRST_DIVISION);
    if (second_record != 0) {
        ((MonthAward *)*(s32 *)&this->competition->short_name[8])->record_winner(second_record->id, second_record->club->id, staff_records->current_month, staff_records->current_year);
    }
}

// fn_0079f510 exact
void ArgentinaRules::award_team_if_listed_olympics(TeamAward *award)
{
    s32 *list;
    list = this->windows;
    if ((s32)award == list[3] || (s32)award == list[10]) {
        pick_team_of_week(award->division->id, award);
    }
}

// fn_0079f530 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct OlympicFootballTournamentObject : LeagueObject {  // fn_0079f530_0079f710
    OlympicFootballTournamentObject(s16, s32);
    virtual ~OlympicFootballTournamentObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_olympics();  // fn_007a0450
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_olympics();  // fn_007a11c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_007a0540
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00401b90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0079f7d0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_007a0300
    virtual void write_outcome_news();  // fn_0079fea0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void get_slot20_value();  // fn_004110b0
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_007a13e0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_007a15d0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void get_slot34_value();  // fn_00404480
    virtual void set_up_rules_2();  // fn_007a0230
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

OlympicFootballTournamentObject::OlympicFootballTournamentObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->team_label_kind = 4;
    self->higher_division_id = -1;
    self->lower_division_id = -1;
    self->rule_book_index = 0;
    if ((year - 1996) % 4 != 0) {
        do {
            self->year += 1;
        } while ((self->year - 1996) % 4 != 0);
    }
    self->importance_rating = 15;
    if (self->load_stored_league(1) == 0) {
        self->table_rule_flags = 40;
        self->is_stage_created = 0;
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)4;
        self->child_stages = (char *)allocate(16);
        if (((Olympics *)self)->set_up_rules() == 0) {
            REPORT_ERROR(olympics_source, 86);
        } else {
            stats = (CompStats *)new CompetitionStatsObject((s32)self);
            self->stats = stats;
            if (stats == 0) REPORT_ERROR(olympics_source, 93);
        }
    }
}

// fn_0079f6f0 exact
struct T {
    void destroy_olympic_football_tournament();  // fn_0079f710
};

char *Olympics::delete_this(u8 delete_flags)
{
    char *result = (char *)this;
    ((T *)result)->destroy_olympic_football_tournament();
    if ((delete_flags & 1) != 0) {
        delete_object((s32)result);
    }
    return result;
}

// fn_0079f710 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct OlympicFootballTournamentBase : LeagueBase {  // fn_0079f710
    virtual ~OlympicFootballTournamentBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_olympics();  // fn_007a0450
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_olympics();  // fn_007a11c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_007a0540
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00401b90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0079f7d0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_007a0300
    virtual void write_outcome_news();  // fn_0079fea0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void get_slot20_value();  // fn_004110b0
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_007a13e0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_007a15d0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void get_slot34_value();  // fn_00404480
    virtual void set_up_rules();  // fn_007a0230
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

OlympicFootballTournamentBase::~OlympicFootballTournamentBase()
{
    League *self = (League *)this;
    char *released;
    char *array;
    CompStats *extra;
    void(__fastcall *slot)(u32, u32);
    self->free_table((NewsObject2 *)0u);
    released = (char *)self->fixture_list;
    if (released != 0) {
        free_memory((s32)released);
        self->fixture_list = 0;
    }
    for (s32 index = 0; index <= (s32)self->current_stage; index++) {
        League *element = (League *)((u32 *)self->child_stages)[(u32)index];
        if (element != 0) {
            VirtualTable *vtable = element->vtable;
            slot = (void (__fastcall *)(u32, u32))vtable->deleting_destructor;
            ((V0_0 *)element)->call(1u);
        }
    }
    array = self->child_stages;
    if (array != 0) {
        free_memory((s32)array);
        self->child_stages = 0;
    }
    extra = self->stats;
    if (extra != 0) {
        ((T *)extra)->destroy_competition_stats();
        delete_object((s32)extra);
    }
}

// fn_0079f7d0 exact
ScheduledRound2 *Olympics::get_round_schedule(s8 stage, s32 round_count, s32 stage_id, s32 is_league)
{
    char unused[256];
    char unused_2[256];
    s32 left_button_down_2;
    if (stage < 3) {
        left_button_down_2 = 0;
        if (is_league != 0) {
            *(s32 *)is_league = 1;
        }
        *(s16 *)round_count = 3;
        *(s16 *)stage_id = stage + 1001;
        ScheduledRound2 *group_rounds = (ScheduledRound2 *)allocate(195);
        if (group_rounds == 0) {
            REPORT_ERROR(olympics_source, 156);
            return 0;
        }
        set_round_date((s32)group_rounds, 0, 13, 8, 0, 2, 1, this->year, 1);
        set_round_draw((s32)group_rounds, 0, 2, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 1, 16, 8, 0, 5, 1, this->year, 1);
        set_round_draw((s32)group_rounds, 1, 2, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 2, 19, 8, 0, 1, 1, this->year, 1);
        set_round_draw((s32)group_rounds, 2, 2, -1, -1, -1, 0);
        u32 group_case = stage + 1;
        switch ((s32)group_case) {
        case 0:
            set_round_draw((s32)group_rounds, 0, 0, 2, 1, 3, 4);
            set_round_draw((s32)group_rounds, 0, 1, 2, 1, 3, 128);
            set_round_draw((s32)group_rounds, 1, 0, 5, 1, 3, 4);
            set_round_draw((s32)group_rounds, 1, 1, 5, 1, 3, 128);
            set_round_draw((s32)group_rounds, 2, 0, 1, 1, 3, 4);
            set_round_draw((s32)group_rounds, 2, 1, 1, 1, 3, 128);
            break;
        case 1:
            set_round_draw((s32)group_rounds, 0, 0, 2, 1, 3, 64);
            set_round_draw((s32)group_rounds, 0, 1, 2, 1, 3, 256);
            set_round_draw((s32)group_rounds, 1, 0, 5, 1, 3, 64);
            set_round_draw((s32)group_rounds, 1, 1, 5, 1, 3, 256);
            set_round_draw((s32)group_rounds, 2, 0, 1, 1, 3, 64);
            set_round_draw((s32)group_rounds, 2, 1, 1, 1, 3, 256);
            break;
        case 2:
            set_round_draw((s32)group_rounds, 0, 0, 3, 1, 3, 64);
            set_round_draw((s32)group_rounds, 0, 1, 3, 1, 3, 256);
            set_round_draw((s32)group_rounds, 1, 0, 6, 1, 3, 64);
            set_round_draw((s32)group_rounds, 1, 1, 6, 1, 3, 256);
            set_round_draw((s32)group_rounds, 2, 0, 2, 1, 3, 64);
            set_round_draw((s32)group_rounds, 2, 1, 2, 1, 3, 256);
            break;
        case 3:
            set_round_draw((s32)group_rounds, 0, 0, 3, 1, 3, 4);
            set_round_draw((s32)group_rounds, 0, 1, 3, 1, 3, 128);
            set_round_draw((s32)group_rounds, 1, 0, 6, 1, 3, 4);
            set_round_draw((s32)group_rounds, 1, 1, 6, 1, 3, 128);
            set_round_draw((s32)group_rounds, 2, 0, 2, 1, 3, 4);
            set_round_draw((s32)group_rounds, 2, 1, 2, 1, 3, 128);
            break;
        }
        return group_rounds;
    } else {
        if (stage == 3) {
            left_button_down_2 = 0;
            if (is_league != 0) {
                *(s32 *)is_league = 0;
            }
            *(s16 *)round_count = 4;
            *(s16 *)stage_id = 0;
            ScheduledRound2 *knockout_rounds = (ScheduledRound2 *)allocate(416);
            if (knockout_rounds == 0) {
                REPORT_ERROR(olympics_source, 222);
                return 0;
            }
            set_round_day((s32)knockout_rounds, 0, 21, 8, 0, 3, this->year);
            set_round_dates_with_time((s32)knockout_rounds, 0, 23, 8, 0, 5, 1, this->year, 0);
            set_round_broadcast_slot(knockout_rounds, 0, 0, 5, 2, 3, 256);
            set_round_broadcast_slot(knockout_rounds, 0, 1, 5, 2, 3, 128);
            set_round_broadcast_slot(knockout_rounds, 0, 2, 5, 2, 3, 64);
            set_round_broadcast_slot(knockout_rounds, 0, 3, 5, 2, 3, 4);
            set_round_broadcast_slot(knockout_rounds, 0, 4, -1, -1, -1, 0);
            knockout_rounds->round_name_id = 120;
            knockout_rounds->fixture_round_number = 0;
            knockout_rounds->draw_rule_flags = 0;
            knockout_rounds->first_match_rule_flags = 771;
            knockout_rounds->fixture_priority = 10;
            knockout_rounds->team_count = 8;
            knockout_rounds->tie_count = 4;
            knockout_rounds->new_entrant_count = 8;
            knockout_rounds->match_rule_flags = 0;
            knockout_rounds->first_new_entrant = 0;
            knockout_rounds->max_replays = 0;
            knockout_rounds->legs_per_tie = 1;
            knockout_rounds->replay_delay_days = 0;
            knockout_rounds->match_prize_money = 0;
            knockout_rounds->winner_prize_money = 0;
            knockout_rounds->loser_prize_money = 0;
            set_round_day((s32)knockout_rounds, 1, 24, 8, 0, 6, this->year);
            set_round_dates_with_time((s32)knockout_rounds, 1, 26, 8, 0, 1, 1, this->year, 0);
            set_round_broadcast_slot(knockout_rounds, 1, 0, 2, 2, 3, 64);
            set_round_broadcast_slot(knockout_rounds, 1, 1, 2, 1, 3, 4);
            set_round_broadcast_slot(knockout_rounds, 1, 2, -1, -1, -1, 0);
            *(s16 *)((s32)knockout_rounds + 111) = 130;
            *(s16 *)((s32)knockout_rounds + 113) = 1;
            *(s16 *)((s32)knockout_rounds + 115) = 0;
            *(s16 *)((s32)knockout_rounds + 117) = 771;
            *(s8 *)((s32)knockout_rounds + 127) = 10;
            *(s16 *)((s32)knockout_rounds + 128) = 4;
            *(s16 *)((s32)knockout_rounds + 130) = 2;
            *(s16 *)((s32)knockout_rounds + 132) = 0;
            *(s16 *)((s32)knockout_rounds + 119) = 0;
            *(s16 *)((s32)knockout_rounds + 134) = 0;
            *(s8 *)((s32)knockout_rounds + 136) = 0;
            *(s8 *)((s32)knockout_rounds + 137) = 1;
            *(s8 *)((s32)knockout_rounds + 138) = 0;
            *(s32 *)((s32)knockout_rounds + 196) = 0;
            *(s32 *)((s32)knockout_rounds + 200) = 0;
            *(s32 *)((s32)knockout_rounds + 204) = 0;
            set_round_day((s32)knockout_rounds, 2, 28, 8, 0, 3, this->year);
            set_round_dates_with_time((s32)knockout_rounds, 2, 30, 8, 0, 5, 1, this->year, 4);
            *(s16 *)((s32)knockout_rounds + 215) = 150;
            *(s16 *)((s32)knockout_rounds + 217) = 2;
            *(s16 *)((s32)knockout_rounds + 219) = 0;
            *(s16 *)((s32)knockout_rounds + 221) = 3;
            *(s8 *)((s32)knockout_rounds + 231) = 10;
            *(s16 *)((s32)knockout_rounds + 232) = 2;
            *(s16 *)((s32)knockout_rounds + 234) = 1;
            *(s16 *)((s32)knockout_rounds + 236) = 0;
            *(s16 *)((s32)knockout_rounds + 223) = 0;
            *(s16 *)((s32)knockout_rounds + 238) = 0;
            *(s8 *)((s32)knockout_rounds + 240) = 0;
            *(s8 *)((s32)knockout_rounds + 241) = 1;
            *(s8 *)((s32)knockout_rounds + 242) = 0;
            *(s32 *)((s32)knockout_rounds + 300) = 0;
            *(s32 *)((s32)knockout_rounds + 304) = 0;
            *(s32 *)((s32)knockout_rounds + 308) = 0;
            set_round_day((s32)knockout_rounds, 3, 28, 8, 0, 3, this->year);
            set_round_dates_with_time((s32)knockout_rounds, 3, 29, 8, 0, 4, 1, this->year, 64);
            *(s16 *)((s32)knockout_rounds + 321) = 3;
            *(s16 *)((s32)knockout_rounds + 325) = 3;
            *(s16 *)((s32)knockout_rounds + 319) = 140;
            *(s16 *)((s32)knockout_rounds + 323) = 0;
            *(s8 *)((s32)knockout_rounds + 335) = 10;
            *(s16 *)((s32)knockout_rounds + 336) = 2;
            *(s16 *)((s32)knockout_rounds + 338) = 1;
            *(s16 *)((s32)knockout_rounds + 340) = 0;
            *(s16 *)((s32)knockout_rounds + 327) = 0;
            *(s16 *)((s32)knockout_rounds + 342) = 0;
            *(s8 *)((s32)knockout_rounds + 344) = 0;
            *(s8 *)((s32)knockout_rounds + 345) = 1;
            *(s8 *)((s32)knockout_rounds + 346) = 0;
            *(s32 *)((s32)knockout_rounds + 404) = 0;
            *(s32 *)((s32)knockout_rounds + 408) = 0;
            *(s32 *)((s32)knockout_rounds + 412) = 0;
            return knockout_rounds;
        }
        return 0;
    }
    left_button_down = left_button_down_2;
    return 0;
}

// fn_0079fea0 exact
void before() {}

void Olympics::write_outcome_news(Club *club_index, s32 round, s8 stage, s32 place, Fixture *match, s32 extra, s32 other, s32 value, s32 is_board, CompText *text_out)
{
    if (stage < 3) {
        if ((s8)round == 6) {
            if (is_board != 0) {
                format_qualification_news((s32)club_index, place, this->competition, 6, is_board, text_out);
            } else {
                format_text(text_buffer, quarter_final_news_format, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name);
                text_out->set_text(text_buffer);
                text_out->add_replacement(clubs[(s32)club_index].short_name, 2005, (s32)&clubs[(s32)club_index]);
            }
        } else if ((s8)round == -2) {
            format_qualification_news((s32)club_index, place, this->competition, -2, is_board, text_out);
        }
    } else {
        if (stage == 3) {
            if (is_board != 0) {
                format_cup_result_news(club_index, match, value, round, extra, text_out);
                return;
            }
            if ((s8)round == 1) {
                format_text(text_buffer, outcome_news_format_6, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club_index].short_name, this->competition->short_name);
            } else {
                if ((s8)round == 2) {
                    format_text(text_buffer, outcome_news_format_5, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club_index].short_name, this->competition->short_name);
                } else {
                    if ((s8)round == 3) {
                        format_text(text_buffer, outcome_news_format_4, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club_index].short_name, this->competition->short_name);
                    } else {
                        if ((s8)round == 4) {
                            format_text(text_buffer, outcome_news_format_3, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club_index].short_name, this->competition->short_name);
                        } else {
                            if ((s8)round != -1) {
                                format_text(text_buffer, outcome_news_format_2, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club_index].short_name, this->competition->short_name);
                            } else {
                                format_text(text_buffer, outcome_news_format, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club_index].short_name, this->competition->short_name);
                            }
                        }
                    }
                }
            }
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[(s32)club_index].short_name, 2005, (s32)&clubs[(s32)club_index]);
            text_out->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
        }
    }
}

// fn_007a0140 exact
u32 League::create_table_entries_olympics()
{
    char file_extension[256];
    char file_name[256];
    char *allocate_2;
    this->team_count = 4;
    allocate_2 = (char *)allocate(236);
    this->table_entries = (LeagueTableEntry4 *)allocate_2;
    if (allocate_2 == 0) {
        split_path(olympics_source, 0, 0, file_name, file_extension);
        print_to_text(message_text, error_format, version_text(), file_name, file_extension, 483);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s8 index = 0;
    if (this->team_count > 0) {
        do {
            set_table_entry(index, (Club *)((s32 *)this->entry_list)[index], 0, 0);
            index++;
        } while (index < this->team_count);
    }
    send_group_draw_news();
    return 1;
}

// fn_007a0230 exact
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 Olympics::set_up_rules()
{
    this->points_for_win = 3;
    this->field_c7 = 3;
    this->field_3c = 1;
    this->points_for_draw = 1;
    this->field_c4 = 10;
    this->field_43 = 2;
    this->field_4a = 3;
    this->sort_rules = 1;
    this->field_c6 = 2;
    this->field_be = 2;
    this->field_bf = 0;
    this->field_c0 = 0;
    this->field_c1 = 0;
    this->field_49 = 7;
    Date start_date(20, 2, this->year, 5);
    this->field_b6 = start_date.day;
    this->field_b8 = 0;
    this->rounds = ((V3c_0 *)this)->call(-1, (s32)this + 169, (s32)this + 58, 0);
    return 1;
}

// fn_007a0300 exact
namespace here {
    s32 interpolate_percentage(s8, s8, s16, s16);  // fn_004bf850
}

s32 Olympics::award_club_outcome(Club *club, s8 place, s8 stage, s32 unused_value, Fixture *preferences_2, Row1573_418 *extra)
{
    if (stage < 3) {
        if (place == 6) {
            staff_records->add_club_achievement(club, this->competition, 0, 120, 25);
            return 0;
        }
        if (place == -2) {
            staff_records->record_yearly_award(club, this->competition, 1052, 25);
            return 0;
        }
    } else {
        if (stage == 3) {
            if (place == 0) {
                staff_records->add_club_achievement(club, this->competition, preferences_2->stage_name_id, ((Cup *)this->stages[3])->round_table[preferences_2->round_index + 1].round_name_id, (s8)here::interpolate_percentage(40, 100, preferences_2->round_index, 3));
                return 0;
            }
            if (place == -1) {
                staff_records->record_monthly_award(club, this->competition, preferences_2->stage_name_id, preferences_2->round_name_id, here::interpolate_percentage(40, 100, preferences_2->round_index, 3));
                return 0;
            }
            if (place == 1) {
                staff_records->record_cup_win(club, (MatchFixture *)preferences_2, extra);
                return 0;
            }
            if (place == 2) {
                staff_records->record_cup_runner_up(club, (MatchFixture *)preferences_2, extra);
            }
        }
    }
    return 0;
}

// fn_007a0450 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());

void League::start_new_season_olympics()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixture_list;
    this->season_recorded = 0;
    free_table(0);
    fixture_list = (char *)this->fixture_list;
    if (fixture_list != 0) {
        free_memory((s32)fixture_list);
        this->fixture_list = 0;
    }
    stats = this->stats;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    for (s32 index = 0; index <= (s32)this->current_stage; index++) {
        League *stage = (League *)((s32 *)this->child_stages)[index];
        if (stage != 0) {
            ((V0_0 *)stage)->call(1);
        }
    }
    this->year += 4;
    this->is_stage_created = 0;
    this->current_stage = (Club *)-1;
    if (((V8c_1 *)this)->call() == 0) REPORT_ERROR(olympics_source, 657);
}

// fn_007a0540 exact
void Olympics::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(olympics_source, 675);
        return;
    }
    s32 next_stage = current_stage + 1;
    this->current_stage = next_stage;
    if (next_stage == 3) {
        create_olympic_knockout();
    }
}

// fn_007a05d0 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::create_olympic_group(s32 group)
{
    League *self = this;
    u8 frame[4];
    s32 round_count;
    s32 stage_id;
    s32 result;
    s32 *out_entry;
    s32 group_teams = allocate(16);
    if (group_teams == 0) {
        REPORT_ERROR(olympics_source, 709);
        result = 0;
        return result;
    }
    s32 left = 4;
    s32 entry_offset = group * 16 + 16;
    out_entry = (s32 *)group_teams;
    do {
        entry_offset += 4;
        left--;
        *out_entry = *(s32 *)(entry_offset + (s32)self->entry_list - 4);
        out_entry++;
    } while (left != 0);
    s32 rounds = ((V3c_0 *)self)->call(group, (u32)&round_count, (u32)&stage_id, 0);
    ((s32 *)self->child_stages)[group] = (s32)new LeagueStageObject((s32)self, 4, group_teams, 1, (s32)self->competition, rounds, round_count, self->points_for_win, self->points_for_draw, self->fixture_priority, (s32)&self->sort_rules, (s32)&self->top_zone_places, self->year, group, stage_id, self->importance_rating, 4, 0, self->table_rule_flags, -1, 0, 2);
    free_memory(group_teams);
    free_memory(rounds);
    if (((s32 *)self->child_stages)[group] == 0) {
        REPORT_ERROR(olympics_source, 732);
        result = 0;
        return result;
    }
    self->current_stage = (Club *)group;
    ((League *)((s32 *)self->child_stages)[group])->send_group_draw_news();
    return 1;
}

// fn_007a07c0 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void Olympics::create_olympic_knockout()
{
    u8 frame__4[4];
    u8 frame__0[4];
    Cup *cup;
    Preferences *qualifiers;
    qualifiers = (Preferences *)allocate(32);
    if (qualifiers == 0) {
        REPORT_ERROR(olympics_source, 763);
        return;
    }
    qualifiers->id = *(s32 *)this->table;
    qualifiers->favourite_clubs[0] = (Club *)*(s32 *)(*(s32 *)(this->stages[0] + 177) + 59);
    qualifiers->favourite_clubs[1] = (Club *)*(s32 *)*(s32 *)(this->stages[1] + 177);
    qualifiers->favourite_clubs[2] = (Club *)*(s32 *)(*(s32 *)(this->stages[2] + 177) + 59);
    qualifiers->disliked_clubs[0] = (Club *)*(s32 *)(this->table + 59);
    qualifiers->disliked_clubs[1] = (Club *)*(s32 *)*(s32 *)(this->stages[0] + 177);
    qualifiers->disliked_clubs[2] = (Club *)*(s32 *)(*(s32 *)(this->stages[1] + 177) + 59);
    qualifiers->favourite_staff[0] = (Person *)*(s32 *)*(s32 *)(this->stages[2] + 177);
    s32 rounds = ((V3c_0 *)this)->call(3, (u32)&frame__0, (u32)&frame__4, 0);
    this->stages[3] = (s32)new CupStageObject((s32)this, 8, (s32)qualifiers, *(s32 *)&frame__0, (s32)this->competition, rounds, this->year, 3, 4, *(s32 *)&frame__4, 20, 0, 0, 0, 0);
    free_memory((s32)qualifiers);
    free_memory(rounds);
    cup = (Cup *)this->stages[3];
    if (cup == 0) {
        REPORT_ERROR(olympics_source, 790);
        return;
    }
    cup->advance_to_round(0);
    this->current_stage = 3;
}

// fn_007a09e0 plays
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 League::choose_olympic_entrants()
{
    struct Frame {
        s32 first_host_nation_id;
        s32 second_host_nation_id;
        u8 unused[512];
    } frame;
    Club **drawn_order;
    s32 team_list;
    s16 team_count;
    s16 i;
    Club *oceanian_team;
    s16 chosen_count;
    Continent *oceanian_continent;
    Nation *oceanian_nation;
    s16 j;
    Club *asian_team;
    Continent *asian_continent;
    Nation *asian_nation;
    s16 k;
    Club *south_american_team;
    Continent *south_american_continent;
    Nation *south_american_nation;
    s16 m;
    Club *north_american_team;
    Continent *north_american_continent;
    Nation *north_american_nation;
    s16 n;
    Club *african_team;
    Continent *african_continent;
    Nation *african_nation;
    s16 european_index;
    Club *european_team;
    Continent *european_continent;
    Nation *european_nation;
    s32 value_3;
    char *entry_memory;
    s16 nation_index;
    Nation *candidate_nation;
    s32 already_host;
    s32 hosts_left;
    s8 host_nations;
    s32 *host_team_cursor;
    s32 nation_id;
    Club *host_team;
    s32 *host_id_cursor;
    char *olympic_memory;
    value_3 = 0;
    nation_index = 0;
    team_count = 0;
    this->entrant_count = (char *)16;
    if (this->year == 2000) {
        olympic_memory = (char *)allocate(64);
        this->entry_list = (EntrantTrio *)olympic_memory;
        if (olympic_memory == 0) {
            REPORT_ERROR(olympics_source, 823);
            return 0;
        }
        this->entry_list->first_entrant = get_youth_national_team(&nations[AUSTRALIA]);
        this->entry_list->second_entrant = get_youth_national_team(&nations[ITALY]);
        this->entry_list->third_entrant = get_youth_national_team(&nations[NIGERIA]);
        *(s32 *)((char *)this->entry_list + 12) = (s32)get_youth_national_team(&nations[HONDURAS]);
        *(s32 *)((char *)this->entry_list + 16) = (s32)get_youth_national_team(&nations[UNITED_STATES]);
        *(s32 *)((char *)this->entry_list + 20) = (s32)get_youth_national_team(&nations[CZECH_REPUBLIC]);
        *(s32 *)((char *)this->entry_list + 24) = (s32)get_youth_national_team(&nations[CAMEROON]);
        *(s32 *)((char *)this->entry_list + 28) = (s32)get_youth_national_team(&nations[KUWAIT]);
        *(s32 *)((char *)this->entry_list + 32) = (s32)get_youth_national_team(&nations[SOUTH_AFRICA]);
        *(s32 *)((char *)this->entry_list + 36) = (s32)get_youth_national_team(&nations[JAPAN]);
        *(s32 *)((char *)this->entry_list + 40) = (s32)get_youth_national_team(&nations[BRAZIL]);
        *(s32 *)((char *)this->entry_list + 44) = (s32)get_youth_national_team(&nations[SLOVAKIA]);
        *(s32 *)((char *)this->entry_list + 48) = (s32)get_youth_national_team(&nations[CHILE]);
        *(s32 *)((char *)this->entry_list + 52) = (s32)get_youth_national_team(&nations[MOROCCO]);
        *(s32 *)((char *)this->entry_list + 56) = (s32)get_youth_national_team(&nations[SOUTH_KOREA]);
        *(s32 *)((char *)this->entry_list + 60) = (s32)get_youth_national_team(&nations[SPAIN]);
        return 1;
    }
    team_list = allocate(nation_count * 4);
    if (team_list == 0) {
        REPORT_ERROR(olympics_source, 854);
        return 0;
    }
    host_nations = host_countries->get_host_nations((MatchFixture *)FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES, this->year, (u32)&frame.first_host_nation_id, (u32)&frame.second_host_nation_id, 1);
    if (host_nations > 0) {
        host_id_cursor = &frame.first_host_nation_id;
        do {
            host_team = get_youth_national_team(&nations[*host_id_cursor]);
            host_id_cursor++;
            ((s32 *)team_list)[team_count++] = (s32)host_team;
        } while (team_count < host_nations);
        nation_index = 0;
    }
    candidate_nation = nations;
    if (nation_count > 0) {
        do {
            nation_id = candidate_nation->id;
            if (nation_id != SCOTLAND && nation_id != ENGLAND && nation_id != WALES && nation_id != REPUBLIC_OF_IRELAND && nation_id != NORTHERN_IRELAND && candidate_nation->region != 6 && nation_id != NORWAY && nation_id != SWEDEN) {
                already_host = 0;
                if (host_nations > 0) {
                    hosts_left = host_nations;
                    host_team_cursor = (s32 *)team_list;
                    do {
                        if (*(s32 *)(*host_team_cursor + 83) == (s32)candidate_nation) {
                            already_host = 1;
                        }
                        host_team_cursor++;
                        hosts_left--;
                    } while (hosts_left != 0);
                }
                if (already_host == 0) {
                    ((s32 *)team_list)[team_count++] = (s32)get_youth_national_team(candidate_nation);
                }
            }
            nation_index++;
            candidate_nation++;
        } while (nation_index < nation_count);
    }
    here::sort_array(team_list + 4, team_count - 1, 4, (u32)compare_club_reputation_nulls_last);
    entry_memory = (char *)allocate((s32)this->entrant_count * 4);
    value_3 = 0;
    european_index = 0;
    this->entry_list = (EntrantTrio *)entry_memory;
    if (entry_memory == 0) {
        REPORT_ERROR(olympics_source, 911);
        return 0;
    }
    if (team_count > 0) {
        chosen_count = 0;
        do {
            if (chosen_count >= 5) {
                break;
            }
            european_team = (Club *)((s32 *)team_list)[european_index];
            european_nation = european_team->nation;
            if (european_nation != 0) {
                european_continent = european_nation->continent;
                if (european_continent != 0 && european_continent->id == EUROPE) {
                    ((s32 *)this->entry_list)[chosen_count++] = (s32)european_team;
                }
            }
            european_index++;
        } while (european_index < team_count);
    } else {
        chosen_count = 0;
    }
    for (n = 0; n < team_count; n++) {
        if (chosen_count >= 8) {
            break;
        }
        african_team = (Club *)((s32 *)team_list)[n];
        african_nation = african_team->nation;
        if (african_nation != 0) {
            african_continent = african_nation->continent;
            if (african_continent != 0 && african_continent->id == AFRICA) {
                ((s32 *)this->entry_list)[chosen_count++] = (s32)african_team;
            }
        }
    }
    for (m = 0; m < team_count; m++) {
        if (chosen_count >= 10) {
            break;
        }
        north_american_team = (Club *)((s32 *)team_list)[m];
        north_american_nation = north_american_team->nation;
        if (north_american_nation != 0) {
            north_american_continent = north_american_nation->continent;
            if (north_american_continent != 0 && north_american_continent->id == NORTH_AMERICA) {
                ((s32 *)this->entry_list)[chosen_count++] = (s32)north_american_team;
            }
        }
    }
    for (k = 0; k < team_count; k++) {
        if (chosen_count >= 12) {
            break;
        }
        south_american_team = (Club *)((s32 *)team_list)[k];
        south_american_nation = south_american_team->nation;
        if (south_american_nation != 0) {
            south_american_continent = south_american_nation->continent;
            if (south_american_continent != 0 && south_american_continent->id == SOUTH_AMERICA) {
                ((s32 *)this->entry_list)[chosen_count++] = (s32)south_american_team;
            }
        }
    }
    for (j = 0; j < team_count; j++) {
        if (chosen_count >= 15) {
            break;
        }
        asian_team = (Club *)((s32 *)team_list)[j];
        asian_nation = asian_team->nation;
        if (asian_nation != 0) {
            asian_continent = asian_nation->continent;
            if (asian_continent != 0 && asian_continent->id == ASIA) {
                ((s32 *)this->entry_list)[chosen_count++] = (s32)asian_team;
            }
        }
    }
    for (i = 0; i < team_count; i++) {
        if (chosen_count >= 16) {
            break;
        }
        oceanian_team = (Club *)((s32 *)team_list)[i];
        oceanian_nation = oceanian_team->nation;
        if (oceanian_nation != 0) {
            oceanian_continent = oceanian_nation->continent;
            if (oceanian_continent != 0 && oceanian_continent->id == OCEANIA) {
                ((s32 *)this->entry_list)[chosen_count++] = (s32)oceanian_team;
            }
        }
    }
    free_memory(team_list);
    drawn_order = (Club **)allocate((s32)this->entrant_count * 4);
    if (drawn_order == 0) {
        REPORT_ERROR(olympics_source, 989);
        return 0;
    }
    *drawn_order = this->entry_list->first_entrant;
    drawn_order[1] = (Club *)*(s32 *)((char *)this->entry_list + 20);
    drawn_order[2] = (Club *)*(s32 *)((char *)this->entry_list + 36);
    drawn_order[3] = (Club *)*(s32 *)((char *)this->entry_list + 52);
    drawn_order[4] = this->entry_list->second_entrant;
    drawn_order[5] = (Club *)*(s32 *)((char *)this->entry_list + 24);
    drawn_order[6] = (Club *)*(s32 *)((char *)this->entry_list + 40);
    drawn_order[7] = (Club *)*(s32 *)((char *)this->entry_list + 56);
    drawn_order[8] = this->entry_list->third_entrant;
    drawn_order[9] = (Club *)*(s32 *)((char *)this->entry_list + 28);
    drawn_order[10] = (Club *)*(s32 *)((char *)this->entry_list + 44);
    drawn_order[11] = (Club *)*(s32 *)((char *)this->entry_list + 60);
    drawn_order[12] = (Club *)*(s32 *)((char *)this->entry_list + 12);
    drawn_order[13] = (Club *)*(s32 *)((char *)this->entry_list + 32);
    drawn_order[14] = (Club *)*(s32 *)((char *)this->entry_list + 48);
    drawn_order[15] = (Club *)*(s32 *)((char *)this->entry_list + 16);
    free_memory((s32)this->entry_list);
    this->entry_list = (EntrantTrio *)(char *)drawn_order;
    return 1;
}

// fn_007a11c0 exact
struct Words2 {
    u32 at[2];
};
SLOT(23, V5c_0, void, ());

u8 League::update_for_date_olympics(s32 date, NewsObject2 *fixture)
{
    s32 date_value;
    s32 unused = *(s32 *)(date + 4);
    Date unused_2 = *(Date *)date;
    Date draw_date(this->draw_day, (s16)(this->draw_year_offset + this->year));
    s16 draw_year = draw_date.year;
    *(Words2 *)&date_value = *(Words2 *)date;
    s32 draw_day = *(s32 *)&draw_date;
    if (date_earlier((u32)&date_value, (u32)&draw_date) != 0) {
        return (s8)0;
    }
    *(Words2 *)&date_value = *(Words2 *)date;
    if (*(s16 *)((u8 *)&date_value + 2) == draw_year && (s16)date_value == (s16)draw_day && this->is_stage_created == 0 && fixture == 0) {
        choose_olympic_entrants();
        ((V5c_0 *)this)->call();
        if (create_table_entries_olympics() == 0) {
            REPORT_ERROR(olympics_source, 1051);
            return (s8)0;
        }
        if (make_fixture_list() == 0) {
            REPORT_ERROR(olympics_source, 1057);
            return (s8)0;
        }
        if (sort_table(0) == 0) {
            REPORT_ERROR(olympics_source, 1064);
            return (s8)0;
        }
        for (s32 group = 0; group < 3; group++) {
            create_olympic_group(group);
        }
        free_memory((s32)this->entry_list);
        this->entry_list = 0;
        this->entrant_count = 0;
        this->is_stage_created = (NewsObject2 *)1;
    }
    return update_league_for_date((Date *)date, fixture);
}

// fn_007a13e0 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void Olympics::rank_entrants()
{
    char unused[512];
    Club **sorted_clubs;
    if (this->statistics == 0) {
        REPORT_ERROR(olympics_source, 1101);
        return;
    }
    sorted_clubs = (Club **)allocate(this->entrant_count * 4);
    if (sorted_clubs == 0) {
        REPORT_ERROR(olympics_source, 1109);
        return;
    }
    memcpy((s32 *)sorted_clubs, (s32 *)this->field_ee, this->entrant_count * 4);
    here::sort_array((s32)sorted_clubs, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    this->statistics->add_club_result(*sorted_clubs, 1);
    this->statistics->add_club_result(sorted_clubs[1], 2);
    this->statistics->add_club_result(sorted_clubs[2], 3);
    this->statistics->add_club_result(sorted_clubs[3], 3);
    this->statistics->add_club_result(sorted_clubs[4], 5);
    this->statistics->add_club_result(sorted_clubs[5], 5);
    this->statistics->add_club_result(sorted_clubs[6], 5);
    this->statistics->add_club_result(sorted_clubs[7], 5);
    this->statistics->add_club_result(sorted_clubs[8], 9);
    this->statistics->add_club_result(sorted_clubs[9], 9);
    this->statistics->add_club_result(sorted_clubs[10], 9);
    this->statistics->add_club_result(sorted_clubs[11], 9);
    this->statistics->add_club_result(sorted_clubs[12], 13);
    this->statistics->add_club_result(sorted_clubs[13], 13);
    this->statistics->add_club_result(sorted_clubs[14], 13);
    this->statistics->add_club_result(sorted_clubs[15], 13);
    free_memory((s32)sorted_clubs);
}

// fn_007a15d0 exact
void Olympics::set_club_status(Club *club, s8 stage, u8 group_place, u8 cup_place, u8 final_place)
{
    u8 *stats_entry = (u8 *)this->statistics->find_club_record(club);
    if (stage < 3) {
        switch (cup_place) {
        case 1:
        case 2:
            cup_place = 1;
            break;
        case 3:
            cup_place = 9;
            break;
        case 4:
            cup_place = 13;
            break;
        }
        switch (final_place) {
        case 1:
            final_place = 5;
            break;
        case 2:
        case 3:
            final_place = 9;
            break;
        case 4:
            final_place = 13;
            break;
        }
        switch (group_place) {
        case 1:
            group_place = 5;
            break;
        case 2:
        case 3:
            group_place = 9;
            break;
        case 4:
            group_place = 13;
            break;
        }
    }
    stats_entry[116] = cup_place;
    stats_entry[115] = group_place;
    stats_entry[117] = final_place;
}
