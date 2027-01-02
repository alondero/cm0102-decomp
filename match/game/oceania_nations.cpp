// oceania_nations.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007987a0 exact
void OceaniaNations::set_club_status(Club *club, s8 stage, u8 first_zone, u8 second_zone, u8 third_zone)
{
    u8 *table_row = (u8 *)this->statistics->find_club_record(club);
    if (stage < 1) {
        switch (second_zone) {
        case 1:
        case 2:
            second_zone = 1;
            break;
        case 3:
            second_zone = 5;
            break;
        case 4:
            second_zone = 7;
            break;
        }
        switch (third_zone) {
        case 1:
        case 2:
            third_zone = 3;
            break;
        case 3:
            third_zone = 5;
            break;
        case 4:
            third_zone = 7;
            break;
        }
        switch (first_zone) {
        case 1:
            first_zone = 1;
            break;
        case 2:
            first_zone = 3;
            break;
        case 3:
            first_zone = 5;
            break;
        case 4:
            first_zone = 7;
            break;
        }
    }
    table_row[116] = second_zone;
    table_row[115] = first_zone;
    table_row[117] = third_zone;
}

// fn_007988b0 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct OceaniaNationsCupObject : LeagueObject {  // fn_007988b0_00798aa0
    OceaniaNationsCupObject(s16, s32);
    virtual ~OceaniaNationsCupObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_oceania_nations();  // fn_007998e0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_oceania_nations();  // fn_0079a100
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage_oceania_nations();  // fn_007999d0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00595160
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00798b60
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00799760
    virtual void write_outcome_news();  // fn_00799300
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0079a320
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status_2();  // fn_0079a490
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_00799690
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

OceaniaNationsCupObject::OceaniaNationsCupObject(s16 year, s32 competition)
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
    if (year < 2002) {
        self->year = 2002;
    }
    if ((self->year - 1996) % 2 != 0) {
        do {
            self->year += 1;
        } while ((self->year - 1996) % 2 != 0);
    }
    self->importance_rating = 15;
    if (self->load_stored_league(1) == 0) {
        self->table_rule_flags = 40;
        self->is_stage_created = 0;
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)2;
        self->child_stages = (char *)allocate(8);
        if (((OceaniaNations *)self)->set_up_rules() == 0) {
            REPORT_ERROR(oceania_nations_source, 87);
        } else {
            stats = (CompStats *)new CompetitionStatsObject((s32)self);
            self->stats = stats;
            if (stats == 0) REPORT_ERROR(oceania_nations_source, 94);
        }
    }
}

// fn_00798a80 exact
OceaniaNations *OceaniaNations::delete_this(u32 flags)
{
    OceaniaNations *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00798aa0 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_00798aa0
    virtual ~AfricanNationsBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_oceania_nations();  // fn_007998e0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_oceania_nations();  // fn_0079a100
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage_oceania_nations();  // fn_007999d0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00595160
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00798b60
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00799760
    virtual void write_outcome_news();  // fn_00799300
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0079a320
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status_2();  // fn_0079a490
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00799690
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

AfricanNationsBase::~AfricanNationsBase()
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

// fn_00798b60 exact
ScheduledRound2 *OceaniaNations::get_round_schedule(s8 stage, s32 round_count, s32 stage_id, s32 is_league)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (this->year % 4 == 2) {
        if (stage < 1) {
            value = 0;
            if (is_league != 0) {
                *(s32 *)is_league = 1;
            }
            *(s16 *)round_count = 3;
            *(s16 *)stage_id = stage + 1001;
            ScheduledRound2 *group_rounds = (ScheduledRound2 *)allocate(195);
            if (group_rounds == 0) {
                REPORT_ERROR(oceania_nations_source, 160);
                return 0;
            }
            set_round_date((s32)group_rounds, 0, 10, 10, 0, 4, 1, this->year, 1);
            set_round_draw((s32)group_rounds, 0, 1, -1, -1, -1, 0);
            set_round_date((s32)group_rounds, 1, 13, 10, 0, 0, 1, this->year, 1);
            set_round_draw((s32)group_rounds, 1, 1, -1, -1, -1, 0);
            set_round_date((s32)group_rounds, 2, 15, 10, 0, 2, 1, this->year, 1);
            set_round_draw((s32)group_rounds, 2, 1, -1, -1, -1, 0);
            if (stage != -1) {
                if (stage == 0) {
                    set_round_draw((s32)group_rounds, 0, 0, 4, 2, 3, 64);
                    set_round_draw((s32)group_rounds, 1, 0, 0, 2, 3, 4);
                    set_round_draw((s32)group_rounds, 2, 0, 2, 2, 3, 64);
                }
                return group_rounds;
            }
            set_round_draw((s32)group_rounds, 0, 0, 4, 1, 3, 4);
            set_round_draw((s32)group_rounds, 1, 0, 0, 1, 3, 64);
            set_round_draw((s32)group_rounds, 2, 0, 2, 1, 3, 4);
            return group_rounds;
        }
        if (stage != 1) {
            return 0;
        }
        value = 0;
        if (is_league != 0) {
            *(s32 *)is_league = 0;
        }
        *(s16 *)round_count = 3;
        *(s16 *)stage_id = 0;
        ScheduledRound2 *knockout_rounds = (ScheduledRound2 *)allocate(312);
        if (knockout_rounds == 0) {
            REPORT_ERROR(oceania_nations_source, 204);
            return 0;
        }
        set_round_day((s32)knockout_rounds, 0, 16, 10, 0, 3, this->year);
        set_round_dates_with_time((s32)knockout_rounds, 0, 17, 10, 0, 4, 1, this->year, 1);
        set_round_broadcast_slot(knockout_rounds, 0, 0, 4, 2, 3, 64);
        set_round_broadcast_slot(knockout_rounds, 0, 1, 4, 1, 3, 4);
        set_round_broadcast_slot(knockout_rounds, 0, 2, -1, -1, -1, 0);
        knockout_rounds->round_name_id = 130;
        knockout_rounds->fixture_round_number = 0;
        knockout_rounds->draw_rule_flags = 0;
        knockout_rounds->first_match_rule_flags = 771;
        knockout_rounds->fixture_priority = 10;
        knockout_rounds->team_count = 4;
        knockout_rounds->tie_count = 2;
        knockout_rounds->new_entrant_count = 4;
        knockout_rounds->match_rule_flags = 0;
        knockout_rounds->first_new_entrant = 0;
        knockout_rounds->max_replays = 0;
        knockout_rounds->legs_per_tie = 1;
        knockout_rounds->replay_delay_days = 0;
        knockout_rounds->match_prize_money = 0;
        knockout_rounds->winner_prize_money = 0;
        knockout_rounds->loser_prize_money = 0;
        set_round_day((s32)knockout_rounds, 1, 18, 10, 0, 5, this->year);
        set_round_dates_with_time((s32)knockout_rounds, 1, 19, 10, 0, 6, 2, this->year, 4);
        *(s16 *)((s32)knockout_rounds + 111) = 150;
        *(s16 *)((s32)knockout_rounds + 113) = 1;
        *(s16 *)((s32)knockout_rounds + 115) = 0;
        *(s16 *)((s32)knockout_rounds + 117) = 3;
        *(s8 *)((s32)knockout_rounds + 127) = 10;
        *(s16 *)((s32)knockout_rounds + 128) = 2;
        *(s16 *)((s32)knockout_rounds + 130) = 1;
        *(s16 *)((s32)knockout_rounds + 132) = 0;
        *(s16 *)((s32)knockout_rounds + 119) = 0;
        *(s16 *)((s32)knockout_rounds + 134) = 0;
        *(s8 *)((s32)knockout_rounds + 136) = 0;
        *(s8 *)((s32)knockout_rounds + 137) = 1;
        *(s8 *)((s32)knockout_rounds + 138) = 0;
        *(s32 *)((s32)knockout_rounds + 196) = 0;
        *(s32 *)((s32)knockout_rounds + 200) = 0;
        *(s32 *)((s32)knockout_rounds + 204) = 0;
        set_round_day((s32)knockout_rounds, 2, 18, 10, 0, 5, this->year);
        s16 year = this->year;
        set_round_dates_with_time((s32)knockout_rounds, 2, 19, 10, 0, 6, 1, year, 64);
        *(s16 *)((s32)knockout_rounds + 215) = 140;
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
        return knockout_rounds;
    }
    if (stage < 1) {
        value = 0;
        if (is_league != 0) {
            *(s32 *)is_league = 1;
        }
        *(s16 *)round_count = 3;
        *(s16 *)stage_id = stage + 1001;
        ScheduledRound2 *june_groups = (ScheduledRound2 *)allocate(195);
        if (june_groups == 0) {
            REPORT_ERROR(oceania_nations_source, 287);
            return 0;
        }
        set_round_date((s32)june_groups, 0, 19, 5, 0, 0, 1, this->year, 1);
        set_round_draw((s32)june_groups, 0, 1, -1, -1, -1, 0);
        set_round_date((s32)june_groups, 1, 21, 5, 0, 2, 1, this->year, 1);
        set_round_draw((s32)june_groups, 1, 1, -1, -1, -1, 0);
        set_round_date((s32)june_groups, 2, 23, 5, 0, 4, 1, this->year, 1);
        set_round_draw((s32)june_groups, 2, 1, -1, -1, -1, 0);
        if (stage != -1) {
            if (stage == 0) {
                set_round_draw((s32)june_groups, 0, 0, 0, 2, 3, 64);
                set_round_draw((s32)june_groups, 1, 0, 2, 2, 3, 4);
                set_round_draw((s32)june_groups, 2, 0, 4, 2, 3, 64);
                return june_groups;
            }
        } else {
            set_round_draw((s32)june_groups, 0, 0, 0, 1, 3, 4);
            set_round_draw((s32)june_groups, 1, 0, 2, 1, 3, 64);
            set_round_draw((s32)june_groups, 2, 0, 4, 1, 3, 4);
        }
        return june_groups;
    }
    if (stage == 1) {
        value = 0;
        if (is_league != 0) {
            *(s32 *)is_league = 0;
        }
        *(s16 *)round_count = 3;
        *(s16 *)stage_id = 0;
        ScheduledRound2 *june_knockout = (ScheduledRound2 *)allocate(312);
        if (june_knockout == 0) {
            REPORT_ERROR(oceania_nations_source, 331);
            return 0;
        }
        set_round_day((s32)june_knockout, 0, 24, 5, 0, 5, this->year);
        set_round_dates_with_time((s32)june_knockout, 0, 25, 5, 0, 6, 1, this->year, 1);
        set_round_broadcast_slot(june_knockout, 0, 0, 6, 2, 3, 64);
        set_round_broadcast_slot(june_knockout, 0, 1, 6, 1, 3, 4);
        set_round_broadcast_slot(june_knockout, 0, 2, -1, -1, -1, 0);
        june_knockout->round_name_id = 130;
        june_knockout->fixture_round_number = 0;
        june_knockout->draw_rule_flags = 0;
        june_knockout->first_match_rule_flags = 771;
        june_knockout->fixture_priority = 10;
        june_knockout->team_count = 4;
        june_knockout->tie_count = 2;
        june_knockout->new_entrant_count = 4;
        june_knockout->match_rule_flags = 0;
        june_knockout->first_new_entrant = 0;
        june_knockout->max_replays = 0;
        june_knockout->legs_per_tie = 1;
        june_knockout->replay_delay_days = 0;
        june_knockout->match_prize_money = 0;
        june_knockout->winner_prize_money = 0;
        june_knockout->loser_prize_money = 0;
        set_round_day((s32)june_knockout, 1, 26, 5, 0, 0, this->year);
        set_round_dates_with_time((s32)june_knockout, 1, 28, 5, 0, 2, 2, this->year, 4);
        *(s16 *)((s32)june_knockout + 111) = 150;
        *(s16 *)((s32)june_knockout + 113) = 1;
        *(s16 *)((s32)june_knockout + 115) = 0;
        *(s16 *)((s32)june_knockout + 117) = 3;
        *(s8 *)((s32)june_knockout + 127) = 10;
        *(s16 *)((s32)june_knockout + 128) = 2;
        *(s16 *)((s32)june_knockout + 130) = 1;
        *(s16 *)((s32)june_knockout + 132) = 0;
        *(s16 *)((s32)june_knockout + 119) = 0;
        *(s16 *)((s32)june_knockout + 134) = 0;
        *(s8 *)((s32)june_knockout + 136) = 0;
        *(s8 *)((s32)june_knockout + 137) = 1;
        *(s8 *)((s32)june_knockout + 138) = 0;
        *(s32 *)((s32)june_knockout + 196) = 0;
        *(s32 *)((s32)june_knockout + 200) = 0;
        *(s32 *)((s32)june_knockout + 204) = 0;
        set_round_day((s32)june_knockout, 2, 26, 5, 0, 0, this->year);
        s16 year_2 = this->year;
        set_round_dates_with_time((s32)june_knockout, 2, 28, 5, 0, 2, 1, year_2, 64);
        *(s16 *)((s32)june_knockout + 215) = 140;
        *(s16 *)((s32)june_knockout + 217) = 2;
        *(s16 *)((s32)june_knockout + 219) = 0;
        *(s16 *)((s32)june_knockout + 221) = 3;
        *(s8 *)((s32)june_knockout + 231) = 10;
        *(s16 *)((s32)june_knockout + 232) = 2;
        *(s16 *)((s32)june_knockout + 234) = 1;
        *(s16 *)((s32)june_knockout + 236) = 0;
        *(s16 *)((s32)june_knockout + 223) = 0;
        *(s16 *)((s32)june_knockout + 238) = 0;
        *(s8 *)((s32)june_knockout + 240) = 0;
        *(s8 *)((s32)june_knockout + 241) = 1;
        *(s8 *)((s32)june_knockout + 242) = 0;
        *(s32 *)((s32)june_knockout + 300) = 0;
        *(s32 *)((s32)june_knockout + 304) = 0;
        *(s32 *)((s32)june_knockout + 308) = 0;
        return june_knockout;
    }
    return 0;
}

// fn_00799300 exact
void before() {}

void OceaniaNations::write_outcome_news(Club *club_index, s32 round, s8 stage, s32 place, Fixture *match, s32 extra, s32 other, s32 value, s32 is_board, CompText *text_out)
{
    if (stage < 1) {
        if ((s8)round == 6) {
            if (is_board != 0) {
                format_qualification_news((s32)club_index, place, this->competition, 6, is_board, text_out);
            } else {
                format_text(text_buffer, oceania_nations_write_outcome_news_text_1, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name);
                text_out->set_text(text_buffer);
                text_out->add_replacement(clubs[(s32)club_index].short_name, 2005, (s32)&clubs[(s32)club_index]);
            }
        } else if ((s8)round == -2) {
            format_qualification_news((s32)club_index, place, this->competition, -2, is_board, text_out);
        }
    } else {
        if (stage == 1) {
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

// fn_007995a0 exact
u32 League::create_table_entries_oceania_nations()
{
    char file_extension[256];
    char file_name[256];
    char *allocate_2;
    this->team_count = 3;
    allocate_2 = (char *)allocate(177);
    this->table_entries = (LeagueTableEntry4 *)allocate_2;
    if (allocate_2 == 0) {
        split_path(oceania_nations_source, 0, 0, file_name, file_extension);
        print_to_text(message_text, error_format, version_text(), file_name, file_extension, 582);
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

// fn_00799690 exact
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 OceaniaNations::set_up_rules()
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
    Date start_date(5, 2, this->year, 5);
    this->field_b6 = start_date.day;
    this->field_b8 = 0;
    this->rounds = ((V3c_0 *)this)->call(-1, (s32)this + 169, (s32)this + 58, 0);
    return 1;
}

// fn_00799760 exact
namespace here {
    s32 interpolate_percentage(s8, s8, s16, s16);  // fn_004bf850
}

s32 OceaniaNations::award_club_outcome(Club *club, s8 round, s8 stage, s32 value, Fixture *match, Row1573_418 *extra)
{
    if (stage < 1) {
        if (round == 6) {
            staff_records->add_club_achievement(club, this->competition, 0, 130, 25);
            return 0;
        }
        if (round == -2) {
            staff_records->record_yearly_award(club, this->competition, 1052, 25);
            return 0;
        }
    } else {
        if (stage == 1) {
            if (round == 0) {
                staff_records->add_club_achievement(club, this->competition, match->stage_name_id, *(s16 *)(*(s32 *)(*(s32 *)(this->stages + 4) + 163) + match->round_index * 104 + 111), (s8)here::interpolate_percentage(40, 100, match->round_index, 1));
                return 0;
            }
            if (round == -1) {
                staff_records->record_monthly_award(club, this->competition, match->stage_name_id, match->round_name_id, here::interpolate_percentage(40, 100, match->round_index, 1));
                return 0;
            }
            if (round != 4) {
                if (round == 1) {
                    staff_records->record_cup_win(club, (MatchFixture *)match, extra);
                    return 0;
                }
                if (round == 2) {
                    staff_records->record_cup_runner_up(club, (MatchFixture *)match, extra);
                    return 0;
                }
                if (round == 3) {
                    staff_records->record_cup_third_place(club, (MatchFixture *)match, extra);
                }
            }
        }
    }
    return 0;
}

// fn_007998e0 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());

void League::start_new_season_oceania_nations()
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
        League *child = (League *)((s32 *)this->child_stages)[index];
        if (child != 0) {
            ((V0_0 *)child)->call(1);
        }
    }
    this->year += 2;
    this->current_stage = (Club *)-1;
    this->is_stage_created = 0;
    if (((V8c_1 *)this)->call() == 0) REPORT_ERROR(oceania_nations_source, 765);
}

// fn_007999d0 exact
void WcAsiaLeague::advance_stage_oceania_nations()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->stage_count - 1) {
        REPORT_ERROR(oceania_nations_source, 783);
        return;
    }
    s32 current_stage_2 = current_stage + 1;
    this->current_stage = current_stage_2;
    switch (current_stage_2) {
    case 1:
        create_second_knockout();
        break;
    }
}

// fn_00799a60 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::create_small_group(s32 group)
{
    League *self = this;
    u8 frame[4];
    s32 round_count;
    s32 stage_id;
    s32 result;
    s32 *out_entry;
    s32 group_teams = allocate(12);
    if (group_teams == 0) {
        REPORT_ERROR(oceania_nations_source, 817);
        result = 0;
        return result;
    }
    s32 left = 3;
    out_entry = (s32 *)group_teams;
    s32 entry_offset = -group_teams + 12;
    do {
        left--;
        *out_entry = *(s32 *)((s32)self->entry_list + entry_offset + (s32)(out_entry + 1) - 4);
        out_entry++;
    } while (left != 0);
    s32 rounds = ((V3c_0 *)self)->call(group, (u32)&round_count, (u32)&stage_id, 0);
    ((s32 *)self->child_stages)[group] = (s32)new LeagueStageObject((s32)self, 3, group_teams, 1, (s32)self->competition, rounds, round_count, self->points_for_win, self->points_for_draw, self->fixture_priority, (s32)&self->sort_rules, (s32)&self->top_zone_places, self->year, group, stage_id, self->importance_rating, 4, 0, self->table_rule_flags, -1, 0, 2);
    free_memory(group_teams);
    free_memory(rounds);
    s32 group_slot = (s32)self->child_stages + group * 4;
    if (((s32 *)self->child_stages)[group] == 0) {
        REPORT_ERROR(oceania_nations_source, 839);
        result = 0;
        return result;
    }
    self->current_stage = (Club *)group;
    ((League *)*(s32 *)group_slot)->send_group_draw_news();
    result = 1;
    return result;
    return result;
}

// fn_00799c50 exact
struct seh_frame {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupStageObject { u8 body[0xb2]; CupStageObject(u32, s16, u32, s16, u32, u32, u16, u8, u8, u16, u8, u32, u32, u32, u32); };  // fn_00522e00
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));

void WcAsiaLeague::create_second_knockout()
{
    s32 *words = (s32 *)this;
    u32 scratch[2];
    Cup *field;
    u32 *obj;
    WcAsiaLeague *self = (WcAsiaLeague *)words;
    u32 edi = allocate(0x10);
    if (edi == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(oceania_nations_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x366);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    } else {
        obj = (u32 *)edi;
        obj[0] = (u32)self->get_team_entry(0)->club;
        obj[1] = (u32)((WcAsiaLeague *)self->stages->first_stage)->get_team_entry(1)->club;
        obj[2] = (u32)self->get_team_entry(1)->club;
        obj[3] = (u32)((WcAsiaLeague *)self->stages->first_stage)->get_team_entry(0)->club;
        u32 indirect_result = ((V3c_0 *)self)->call(1, (u32)&scratch[0], (u32)&scratch[1], 0);
        self->stages->second_stage = (u32)new CupStageObject((u32)self, (s16)4, edi, (s16)scratch[0], (u32)self->competition, indirect_result, (u16)self->year, (u8)1, (u8)4, (u16)scratch[1], (u8)0x14, 0, 0, 0, 0);
        free_memory(edi);
        free_memory(indirect_result);
        field = (Cup *)self->stages->second_stage;
        if (field == 0) {
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(oceania_nations_source, 0, 0, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x37d);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return;
        } else {
            field->advance_to_round(0);
            self->current_stage = 1;
            return;
        }
    }
}

// fn_00799e30 exact
namespace here {
    void shuffle_top_clubs(s32, s16, s32);  // fn_004afbd0
}

u32 League::choose_oceania_nations_entrants()
{
    Club *club[10];
    Club *club_2[10];
    char unused[256];
    char unused_2[256];
    char *slots;
    s8 strong_count = 0;
    *(s16 *)&this->entrant_count = 6;
    s8 weak_count = 0;
    slots = (char *)allocate(24);
    s16 i = 0;
    this->entry_list = (EntrantTrio *)slots;
    if (slots == 0) {
        REPORT_ERROR(oceania_nations_source, 926);
        return 0;
    }
    if (nation_count > 0) {
        s32 nation_index = 0;
        do {
            if (nations[nation_index].continent != 0 && nations[nation_index].continent->id == OCEANIA && nation_index != AUSTRALIA && nation_index != NEW_ZEALAND) {
                if (is_in_nation_group(&nations[nation_index]) != 0 && strong_count < 10) {
                    club_2[strong_count++] = get_national_team(&nations[nation_index]);
                } else {
                    if (is_in_nation_group_database(&nations[nation_index]) != 0 && weak_count < 10) {
                        club[weak_count++] = get_national_team(&nations[nation_index]);
                    }
                }
            }
            i++;
            nation_index = i;
        } while (nation_index < nation_count);
    }
    if (random_below(2) != 0) {
        this->entry_list->first_entrant = get_national_team(&nations[AUSTRALIA]);
        *(s32 *)((char *)this->entry_list + 12) = (s32)get_national_team(&nations[NEW_ZEALAND]);
    } else {
        *(s32 *)((char *)this->entry_list + 12) = (s32)get_national_team(&nations[AUSTRALIA]);
        this->entry_list->first_entrant = get_national_team(&nations[NEW_ZEALAND]);
    }
    here::shuffle_top_clubs((u32)club_2, strong_count, 2);
    here::shuffle_top_clubs((u32)club, weak_count, 2);
    if (random_below(2) != 0) {
        this->entry_list->second_entrant = (Club *)(s32)club_2[0];
        *(s32 *)((char *)this->entry_list + 16) = (s32)club_2[1];
    } else {
        *(s32 *)((char *)this->entry_list + 16) = (s32)club_2[0];
        this->entry_list->second_entrant = (Club *)(s32)club_2[1];
    }
    if (random_below(2) != 0) {
        this->entry_list->third_entrant = (Club *)(s32)club[0];
        *(s32 *)((char *)this->entry_list + 20) = (s32)club[1];
        return 1;
    }
    *(s32 *)((char *)this->entry_list + 20) = (s32)club[0];
    this->entry_list->third_entrant = (Club *)(s32)club[1];
    return 1;
}

// fn_0079a100 exact
struct Words2 {
    u32 at[2];
};
SLOT(23, V5c_0, void, ());

s8 League::update_for_date_oceania_nations(s32 date, NewsObject2 *fixture)
{
    s32 packed_date;
    s32 unused = *(s32 *)(date + 4);
    Date unused_2 = *(Date *)date;
    if (fixture == 0) {
        return update_league_for_date((Date *)date, 0);
    }
    Date draw_date(this->draw_day, (s16)(this->draw_year_offset + this->year));
    s16 draw_year = draw_date.year;
    *(Words2 *)&packed_date = *(Words2 *)date;
    s32 draw_day = *(s32 *)&draw_date;
    if (date_earlier((u32)&packed_date, (u32)&draw_date) != 0) {
        return (s8)0;
    }
    *(Words2 *)&packed_date = *(Words2 *)date;
    if (*(s16 *)((u8 *)&packed_date + 2) == draw_year && (s16)packed_date == (s16)draw_day && this->is_stage_created == 0) {
        choose_oceania_nations_entrants();
        ((V5c_0 *)this)->call();
        if (create_table_entries_oceania_nations() == 0) {
            REPORT_ERROR(oceania_nations_source, 1029);
            return (s8)0;
        }
        if (make_fixture_list() == 0) {
            REPORT_ERROR(oceania_nations_source, 1035);
            return (s8)0;
        }
        if (sort_table(0) == 0) {
            REPORT_ERROR(oceania_nations_source, 1042);
            return (s8)0;
        }
        create_small_group(0);
        free_memory((s32)this->entry_list);
        this->entry_list = 0;
        *(s16 *)&this->entrant_count = 0;
        this->is_stage_created = (NewsObject2 *)1;
    }
    return update_league_for_date((Date *)date, fixture);
}

// fn_0079a320 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void OceaniaNations::rank_entrants()
{
    char unused[512];
    Preferences *sorted_clubs;
    if (this->statistics == 0) {
        REPORT_ERROR(oceania_nations_source, 1078);
        return;
    }
    sorted_clubs = (Preferences *)allocate(this->club_count * 4);
    if (sorted_clubs == 0) {
        REPORT_ERROR(oceania_nations_source, 1086);
        return;
    }
    memcpy((s32 *)sorted_clubs, (s32 *)this->field_ee, this->club_count * 4);
    here::sort_array((s32)sorted_clubs, this->club_count, 4, (u32)compare_club_reputation_nulls_last);
    this->statistics->add_club_result((Club *)sorted_clubs->id, 1);
    this->statistics->add_club_result(sorted_clubs->favourite_clubs[0], 2);
    this->statistics->add_club_result(sorted_clubs->favourite_clubs[1], 3);
    this->statistics->add_club_result(sorted_clubs->favourite_clubs[2], 3);
    this->statistics->add_club_result(sorted_clubs->disliked_clubs[0], 5);
    this->statistics->add_club_result(sorted_clubs->disliked_clubs[1], 5);
    free_memory((s32)sorted_clubs);
}

// fn_0079a490 plays
char *OceaniaNations::set_club_status_2(Club *club, s8 stage, u8 first_zone, u8 second_zone, u8 third_zone)
{
    char *table_row;
    table_row = this->statistics->find_club_record(club);
    if (stage < 1) {
        if (second_zone > 0) {
            if (second_zone > 2) {
                if (second_zone == 3) {
                    second_zone = 5;
                }
            } else {
                second_zone = 1;
            }
        }
        if (third_zone > 0) {
            if (third_zone > 2) {
                if (third_zone == 3) {
                    third_zone = 5;
                }
            } else {
                third_zone = 3;
            }
        }
        switch (first_zone) {
        case 3:
            table_row[116] = second_zone;
            table_row[115] = 5;
            table_row[117] = third_zone;
            return table_row;
        case 2:
            table_row[116] = second_zone;
            table_row[115] = 3;
            table_row[117] = third_zone;
            return table_row;
        case 1:
            table_row[116] = second_zone;
            table_row[115] = 1;
            table_row[117] = third_zone;
            return table_row;
        }
    }
    table_row[116] = second_zone;
    table_row[115] = first_zone;
    table_row[117] = third_zone;
    return table_row;
}

// fn_0079a530 exact
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, s8, s32, s32, u16, s16);  // fn_0055fba0
};
#pragma pack(push, 1)
struct R107 { u8 b[107]; };
#pragma pack(pop)
namespace here {
    s32 get_font_height(s16);  // fn_005e5cd0
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void draw_official_stats_page(Competition *competition, s32 top, s32 bottom)
{
    u8 row_data[16];
    s32 *official;
    s8 *first_name;
    s32 competition_id = competition->id;
    *(s8 *)row_data = 3;
    *(s8 *)&row_data[1] = 10;
    *(s8 *)&row_data[2] = 4;
    *(s8 *)&row_data[3] = 4;
    *(s8 *)&row_data[4] = 4;
    *(s8 *)&row_data[5] = 5;
    *(s8 *)&row_data[6] = 3;
    screens.get_page_value(44);
    s32 officials_list = screens.get_page_value(46);
    s16 official_count_2 = screens.get_page_value(47);
    show_random_background();
    draw_menubar(4, 0);
    format_text(text_buffer, official_stats_page_text_1);
    screens.draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, text_buffer, 1);
    s32 list_top = top + 40;
    if (officials_list == 0) {
        official_count_2 = officials_2->count_competition_officials((Competition *)&((R107 *)competitions)[competition_id]);
        if (official_count_2 != 0) {
            officials_list = allocate(official_count_2 * 17);
            officials_2->copy_competition_officials((Competition *)&((R107 *)competitions)[competition_id], officials_list);
            here::sort_array(officials_list, official_count_2, 17, (u32)compare_officials_most_games);
        } else {
            officials_list = 0;
        }
        screens.set_page_value(46, officials_list, 0);
        screens.set_page_value(47, official_count_2, 0);
    }
    if (officials_list != 0 && official_count_2 != 0) {
        s8 rows = (bottom - list_top - 16) / here::get_font_height(3);
        s32 list_area = ((T *)page_displays[current_page].display)->create_area(110, list_top, 780, bottom, 7, (u32)row_data, rows, 0, 2, 0, -1);
        s32 row = 1;
        format_text(text_buffer, official_stats_page_text_2);
        ((SearchEditSession *)&screens)->add_button(list_area, 1, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 0x1389, 0);
        format_text(text_buffer, official_stats_page_text_3);
        ((SearchEditSession *)&screens)->add_button(list_area, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 0x138a, 0);
        format_text(text_buffer, official_stats_page_text_4);
        ((SearchEditSession *)&screens)->add_button(list_area, 3, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 0x138b, 0);
        format_text(text_buffer, official_stats_page_text_5);
        ((SearchEditSession *)&screens)->add_button(list_area, 4, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 0x138c, 0);
        format_text(text_buffer, official_stats_page_text_6);
        ((SearchEditSession *)&screens)->add_button(list_area, 5, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 0x138e, 0);
        format_text(text_buffer, official_stats_page_text_7);
        ((SearchEditSession *)&screens)->add_button(list_area, 6, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 0x138d, 0);
        s32 n = official_count_2;
        if (n > 0) {
            officials_list += 15;
            s32 left = n;
            do
            {
                official = (s32 *)((s32)officials + *(s32 *)(officials_list - 15) * 43);
                ((SearchEditSession *)&screens)->add_label(list_area, 0, row, 48, navy_colour, 12, 1, light_grey_colour, (char *)((s32)format_ordinal(row, -1)));
                first_name = (s8 *)official[1];
                s8 arguments = *first_name;
                if (arguments == 0) {
                    print_to_text(text_buffer, text_format, official[2]);
                } else {
                    if (first_name[1] == 0) {
                        s32 tally_for_surname_only = official[2];
                        print_to_text(text_buffer, official_stats_page_text_8, arguments, tally_for_surname_only);
                    } else {
                        s32 tally_with_first_name = official[2];
                        print_to_text(text_buffer, official_stats_page_text_9, first_name, tally_with_first_name);
                    }
                }
                ((SearchEditSession *)&screens)->add_label(list_area, 1, row, 1, 0, 1, 2, light_grey_colour, text_buffer);
                print_to_text(text_buffer, padded_number_format, *(s16 *)(officials_list - 3));
                ((SearchEditSession *)&screens)->add_label(list_area, 2, row, 1, 0, 1, 2, light_grey_colour, text_buffer);
                print_to_text(text_buffer, padded_number_format, *(u8 *)officials_list);
                ((SearchEditSession *)&screens)->add_label(list_area, 3, row, 1, 0, 1, 2, light_grey_colour, text_buffer);
                print_to_text(text_buffer, padded_number_format, *(s16 *)(officials_list - 7));
                ((SearchEditSession *)&screens)->add_label(list_area, 4, row, 1, 0, 1, 2, light_grey_colour, text_buffer);
                s32 official_role = *(s8 *)(officials_list - 1);
                switch (official_role) {
                default:
                    format_text(text_buffer, official_stats_page_text_10);
                    break;
                case 4:
                    format_text(text_buffer, official_stats_page_text_11);
                    break;
                case 2:
                    format_text(text_buffer, official_stats_page_text_12);
                    break;
                case 1:
                    format_text(text_buffer, official_stats_page_text_13);
                    break;
                }
                ((SearchEditSession *)&screens)->add_label(list_area, 5, row, 1, 0, 1, 2, light_grey_colour, text_buffer);
                float rating = *(float *)(officials_list - 11);
                *(double *)&row_data[8] = rating;
                if (rating != 0.0) {
                    print_to_text(text_buffer, official_stats_page_text_14, *(s32 *)&row_data[8], *(s32 *)&row_data[12]);
                } else {
                    print_to_text(text_buffer, official_stats_page_text_15);
                }
                ((SearchEditSession *)&screens)->add_label(list_area, 6, row, 48, dark_purple_colour, 12, 1, yellow_colour, text_buffer);
                row++;
                officials_list += 17;
                left--;
            } while (left != 0);
        }
        s32 sort_widget = screens.get_page_value(44);
        if ((s16)list_area != -1) {
            ((Area *)(page_displays[current_page].display + (s16)list_area * 3057 + 4))->set_scroll_line(sort_widget);
        }
        screens.set_page_value(48, (s16)list_area, 0);
        add_back_next_buttons(screens.is_first_page(0) ? 0 : 1, screens.is_newest_page() ? 0 : 1);
        return;
    }
    {
        u8 lines = (bottom - list_top - 16) / here::get_font_height(3);
        format_text(text_buffer, official_stats_page_text_16);
        draw_formatted_cell(110, list_top, 780, bottom, 2, 0, lines, 3, light_grey_colour, text_buffer, 0);
    }
    ;
    add_back_next_buttons(screens.is_first_page(0) ? 0 : 1, screens.is_newest_page() ? 0 : 1);
}

// fn_0079aba0 plays alone
#include "game.h"
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

s32 on_official_stats_click(s32 widget)
{
    s32 result;
    s16 official_count_2;
    s32 officials_list;
    s8 is_reversed;
    s16 sort_column;
    s16 clicked_command;
    s32 first_row;
    s16 widget_id;
    s32 row_2;
    s16 widget_id_2;
    s32 row_3;
    s16 widget_id_3;
    s32 row_4;
    s16 widget_id_4;
    s32 row;
    s32 row_kind;
    sort_column = screens.get_page_value(45);
    officials_list = screens.get_page_value(46);
    official_count_2 = screens.get_page_value(47);
    is_reversed = screens.get_page_value(49);
    if (officials_list != 0) {
        if ((s16)widget != -1) {
            screens.set_page_value(44, screens.get_list_first_line(screens.get_page_value(48)), 0);
        }
        row_kind = row_first_or_usual((u32)&screens, (s16)widget);
        if (row_kind == 0x1389) {
            if (sort_column == 5 && is_reversed == 0) {
                here::sort_array(officials_list, official_count_2, 17, (u32)compare_officials_by_name_reversed);
                screens.set_page_value(49, 1, 0);
            } else {
                here::sort_array(officials_list, official_count_2, 17, (u32)compare_officials_by_name);
                screens.set_page_value(49, 0, 0);
            }
            screens.set_page_value(45, 5, 0);
            return -11;
        }
        row = row_first((u32)&screens, (s16)widget);
        widget_id_4 = row;
        if ((s16)row == 0) {
            widget_id_4 = fallback_widget_id;
        }
        if (widget_id_4 == 0x138a) {
            if (sort_column == 6 && is_reversed == 0) {
                here::sort_array(officials_list, official_count_2, 17, (u32)compare_officials_fewest_games);
                screens.set_page_value(49, 1, 0);
            } else {
                here::sort_array(officials_list, official_count_2, 17, (u32)compare_officials_most_games);
                screens.set_page_value(49, 0, 0);
            }
            screens.set_page_value(45, 6, 0);
            return -11;
        }
        row_4 = row_first((u32)&screens, (s16)widget);
        widget_id_3 = row_4;
        if ((s16)row_4 == 0) {
            widget_id_3 = fallback_widget_id;
        }
        if (widget_id_3 == 0x138b) {
            if (sort_column == 3 && is_reversed == 0) {
                here::sort_array(officials_list, official_count_2, 17, (u32)compare_officials_fewest_reds);
                screens.set_page_value(49, 1, 0);
            } else {
                here::sort_array(officials_list, official_count_2, 17, (u32)compare_officials_fewest_reds_officials_manager);
                screens.set_page_value(49, 0, 0);
            }
            screens.set_page_value(45, 3, 0);
            return -11;
        }
        row_3 = row_first((u32)&screens, (s16)widget);
        widget_id_2 = row_3;
        if ((s16)row_3 == 0) {
            widget_id_2 = fallback_widget_id;
        }
        if (widget_id_2 == 0x138c) {
            if (sort_column == 2 && is_reversed == 0) {
                here::sort_array(officials_list, official_count_2, 17, (u32)compare_officials_fewest_games_officials_manager);
                screens.set_page_value(49, 1, 0);
            } else {
                here::sort_array(officials_list, official_count_2, 17, (u32)compare_officials_most_games_officials_manager);
                screens.set_page_value(49, 0, 0);
            }
            screens.set_page_value(45, 2, 0);
            return -11;
        }
        row_2 = row_first((u32)&screens, (s16)widget);
        widget_id = row_2;
        if ((s16)row_2 == 0) {
            widget_id = fallback_widget_id;
        }
        if (widget_id == 0x138d) {
            if (sort_column == 4 && is_reversed == 0) {
                here::sort_array(officials_list, official_count_2, 17, (u32)compare_officials_worst_rating);
                screens.set_page_value(49, 1, 0);
            } else {
                here::sort_array(officials_list, official_count_2, 17, (u32)compare_officials_best_rating);
                screens.set_page_value(49, 0, 0);
            }
            screens.set_page_value(45, 4, 0);
            return -11;
        }
        first_row = row_first((u32)&screens, (s16)widget);
        clicked_command = first_row;
        if ((s16)first_row == 0) {
            clicked_command = fallback_widget_id;
        }
        if (clicked_command == 0x138e) {
            if (sort_column == 1 && is_reversed == 0) {
                here::sort_array(officials_list, official_count_2, 17, (u32)compare_officials_harshest_first);
                screens.set_page_value(49, 1, 0);
            } else {
                here::sort_array(officials_list, official_count_2, 17, (u32)compare_officials_lenient_first);
                screens.set_page_value(49, 0, 0);
            }
            screens.set_page_value(45, 1, 0);
            return -11;
        }
    }
    result = run_menubar_action(widget);
    if (result == 0) {
        return follow_screen_link(widget);
    }
    return result;
}
