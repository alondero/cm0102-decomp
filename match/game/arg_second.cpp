// arg_second.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00406aa0 exact
void ArgSecond::describe_placing_news(s32 club_index, s32 round, s32 stage, s32 place, s32 match, s32 extra, s32 other, s32 leg, s32 is_board, CompText *comp_text)
{
    if ((s8)stage == -1 && (s8)round == 3 && is_board != 0) {
        format_text(text_buffer, arg_second_describe_placing_news_text_1, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
        comp_text->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
        return;
    }
    format_league_fate_news(club_index, round, stage, place, match, extra, 0, leg, is_board, comp_text);
}

// fn_00406b80 plays
char *ArgSecond::record_club_placings(Club *club, s8 stage, u8 group_place, u8 cup_place, u8 final_place)
{
    char *stats_entry;
    stats_entry = this->statistics->find_club_record(club);
    if (stage == -1 || stage == 0 || stage == 1) {
        if (cup_place >= 18) {
            cup_place = 18;
        }
        if (final_place >= 18) {
            final_place = 18;
        }
        if (group_place >= 18) {
            stats_entry[116] = cup_place;
            stats_entry[115] = 18;
            stats_entry[117] = final_place;
            return stats_entry;
        }
    }
    stats_entry[116] = cup_place;
    stats_entry[115] = group_place;
    stats_entry[117] = final_place;
    return stats_entry;
}

// fn_00406bf0 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct ArgentineSecondDivisionObject : LeagueObject {  // fn_00406bf0_00406e40
    ArgentineSecondDivisionObject(s16, s32);
    virtual ~ArgentineSecondDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_arg_second();  // fn_00407f00
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_004080c0
    virtual void return_zero();  // fn_0048ce70
    virtual void notify_link_target();  // fn_00408eb0
    virtual void update_average_table();  // fn_00409c20
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_00406f00
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_placing_news();  // fn_00408cd0
    virtual void describe_stage_placing_news();  // fn_00408ec0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void record_final_placings_2();  // fn_00409fe0
    virtual void return_zero_for_pair();  // fn_005839d0
    virtual void always_true_b();  // fn_005bb550
    virtual void record_club_placings();  // fn_0040a240
    virtual void ignore_value_2();  // fn_00583470
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_00407e50
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void get_slot34_value();  // fn_00404480
    virtual void get_slot34_value_39();  // fn_00404480_39
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void run_promotion_chain();  // fn_00689c20
};
#pragma pack(pop)

ArgentineSecondDivisionObject::ArgentineSecondDivisionObject(s16 year, s32 id)
    : LeagueObject()
{
    League *self = (League *)this;
    self->year = year;
    self->competition = (Competition *)id;
    self->rule_book_index = 3;
    if (self->load_stored_league(1) == 0) {
        self->importance_rating = 15;
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)6;
        self->child_stages = (char *)allocate(24);
        if (((ArgSecond *)self)->set_up_rules() == 0) {
            REPORT_ERROR(arg_second_source, 78);
        } else {
            if (self->pick_league_clubs_arg_second() == 0) {
                REPORT_ERROR(arg_second_source, 85);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(arg_second_source, 91);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(arg_second_source, 98);
                    } else {
                        CompStats *compstats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = compstats;
                        if (compstats == 0) {
                            REPORT_ERROR(arg_second_source, 105);
                        } else {
                            ((ArgSecond *)self)->build_average_table();
                            ((ArgSecond *)self)->record_final_placings();
                        }
                    }
                }
            }
        }
    }
}

// fn_00406e20 exact
struct T {
    void destroy_argentine_second_division();  // fn_00406e40
};

char *ArgSecond::scalar_delete(u32 value)
{
    char *result = (char *)this;
    ((T *)result)->destroy_argentine_second_division();
    if ((value & 1) != 0) {
        delete_object((s32)result);
    }
    return result;
}

// fn_00406e40 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(s32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct ArgentineSecondDivisionBase : LeagueBase {  // fn_00406e40
    virtual ~ArgentineSecondDivisionBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_arg_second();  // fn_00407f00
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_004080c0
    virtual void return_zero();  // fn_0048ce70
    virtual void notify_link_target();  // fn_00408eb0
    virtual void update_average_table();  // fn_00409c20
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_00406f00
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_placing_news();  // fn_00408cd0
    virtual void describe_stage_placing_news();  // fn_00408ec0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void record_final_placings();  // fn_00409fe0
    virtual void return_zero_for_pair();  // fn_005839d0
    virtual void always_true_b();  // fn_005bb550
    virtual void record_club_placings();  // fn_0040a240
    virtual void ignore_value_2();  // fn_00583470
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00407e50
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void get_slot34_value();  // fn_00404480
    virtual void get_slot34_value_39();  // fn_00404480_39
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

ArgentineSecondDivisionBase::~ArgentineSecondDivisionBase()
{
    u8 *pointer = (u8 *)this;
    ((League *)pointer)->free_table((NewsObject2 *)0);
    u32 block = *(u32 *)(pointer + 186);
    if (block != 0) {
        free_memory(block);
        *(u32 *)(pointer + 186) = 0;
    }
    s32 count = *(s32 *)(pointer + 48);
    s32 index = 0;
    if (count >= 0) {
        do {
            u32 element = ((u32 *)*(u32 *)(pointer + 12))[(u32)index];
            if (element != 0) {
                ((V0_0 *)element)->call(1);
            }
            count = *(s32 *)(pointer + 48);
            index++;
        } while (index <= count);
    }
    block = *(u32 *)(pointer + 12);
    *(s32 *)(pointer + 48) = -1;
    free_memory(block);
    block = *(u32 *)(pointer + 8);
    if (block != 0) {
        ((T *)block)->destroy_competition_stats();
        delete_object((s32)block);
    }
}

// fn_00406f00 exact
RoundSchedule3 *ArgSecond::build_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
{
    char unused[256];
    char unused_2[256];
    s32 zero_fill;
    if (stage == -1) {
        zero_fill = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 1;
        }
        *(s16 *)team_total = 25;
        RoundSchedule3 *rounds = (RoundSchedule3 *)allocate(1625);
        if (rounds == 0) {
            REPORT_ERROR(arg_second_source, 177);
            return 0;
        }
        set_round_date((s32)rounds, 0, 7, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 0, 0, 6, 1, 1, 0);
        set_round_draw((s32)rounds, 0, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 14, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 1, 0, 6, 1, 1, 0);
        set_round_draw((s32)rounds, 1, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 21, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 2, 0, 6, 1, 1, 0);
        set_round_draw((s32)rounds, 2, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 3, 24, 7, 0, 1, 2, this->year, 0);
        set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 4, 28, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 4, 0, 6, 1, 1, 0);
        set_round_draw((s32)rounds, 4, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 5, 4, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 5, 0, 6, 1, 1, 0);
        set_round_draw((s32)rounds, 5, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 6, 11, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 6, 0, 6, 1, 1, 0);
        set_round_draw((s32)rounds, 6, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 7, 14, 8, 0, 1, 2, this->year, 0);
        set_round_draw((s32)rounds, 7, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 8, 18, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 8, 0, 6, 1, 1, 0);
        set_round_draw((s32)rounds, 8, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 9, 25, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 9, 0, 6, 1, 1, 0);
        set_round_draw((s32)rounds, 9, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 10, 29, 8, 0, 1, 2, this->year, 0);
        set_round_draw((s32)rounds, 10, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 11, 2, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 11, 0, 6, 1, 1, 0);
        set_round_draw((s32)rounds, 11, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 12, 9, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 12, 0, 6, 1, 1, 0);
        set_round_draw((s32)rounds, 12, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 13, 12, 9, 0, 1, 2, this->year, 0);
        set_round_draw((s32)rounds, 13, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 14, 16, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 14, 0, 6, 1, 1, 0);
        set_round_draw((s32)rounds, 14, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 15, 23, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 15, 0, 6, 1, 1, 0);
        set_round_draw((s32)rounds, 15, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 16, 26, 9, 0, 1, 2, this->year, 0);
        set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 17, 30, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 17, 0, 6, 1, 1, 0);
        set_round_draw((s32)rounds, 17, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 18, 6, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 18, 0, 6, 1, 1, 0);
        set_round_draw((s32)rounds, 18, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 19, 13, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 19, 0, 6, 1, 1, 0);
        set_round_draw((s32)rounds, 19, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 20, 20, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 20, 0, 6, 1, 1, 0);
        set_round_draw((s32)rounds, 20, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 21, 27, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 21, 0, 6, 1, 1, 0);
        set_round_draw((s32)rounds, 21, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 22, 4, 11, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 22, 0, 6, 1, 1, 0);
        set_round_draw((s32)rounds, 22, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 23, 11, 11, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 23, 0, 6, 1, 1, 0);
        set_round_draw((s32)rounds, 23, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 24, 18, 11, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 24, 0, 6, 1, 1, 0);
        set_round_draw((s32)rounds, 24, 1, -1, -1, -1, 0);
        return rounds;
    }
    if (stage < 3) {
        zero_fill = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 1;
        }
        *(s16 *)team_total = 14;
        *(s16 *)name_id = stage + 1000;
        RoundSchedule3 *rounds_2 = (RoundSchedule3 *)allocate(910);
        if (rounds_2 == 0) {
            REPORT_ERROR(arg_second_source, 328);
            return 0;
        }
        set_round_date((s32)rounds_2, 0, 2, 1, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds_2, 0, 0, 6, 1, 1, 0);
        set_round_draw((s32)rounds_2, 0, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 1, 9, 1, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds_2, 1, 0, 6, 1, 1, 0);
        set_round_draw((s32)rounds_2, 1, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 2, 12, 1, 1, 1, 2, this->year, 0);
        set_round_draw((s32)rounds_2, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 3, 16, 1, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds_2, 3, 0, 6, 1, 1, 0);
        set_round_draw((s32)rounds_2, 3, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 4, 23, 1, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds_2, 4, 0, 6, 1, 1, 0);
        set_round_draw((s32)rounds_2, 4, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 5, 2, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds_2, 5, 0, 6, 1, 1, 0);
        set_round_draw((s32)rounds_2, 5, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 6, 9, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds_2, 6, 0, 6, 1, 1, 0);
        set_round_draw((s32)rounds_2, 6, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 7, 12, 2, 1, 1, 2, this->year, 0);
        set_round_draw((s32)rounds_2, 7, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 8, 16, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds_2, 8, 0, 6, 1, 1, 0);
        set_round_draw((s32)rounds_2, 8, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 9, 23, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds_2, 9, 0, 6, 1, 1, 0);
        set_round_draw((s32)rounds_2, 9, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 10, 30, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds_2, 10, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 11, 2, 3, 1, 1, 2, this->year, 0);
        set_round_draw((s32)rounds_2, 11, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 12, 6, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds_2, 12, 0, 6, 1, 1, 0);
        set_round_draw((s32)rounds_2, 12, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 13, 13, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds_2, 13, 0, -1, -1, -1, 0);
        return rounds_2;
    }
    if (stage == 3) {
        zero_fill = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 0;
        }
        *(s16 *)team_total = 3;
        *(s16 *)name_id = 1114;
        RoundSchedule3 *final_rounds = (RoundSchedule3 *)allocate(312);
        if (final_rounds == 0) {
            REPORT_ERROR(arg_second_source, 419);
            return 0;
        }
        set_round_day((s32)final_rounds, 0, 14, 3, 1, 6, this->year);
        set_round_dates_with_time((s32)final_rounds, 0, 20, 3, 1, 5, 1, this->year, 0);
        final_rounds->field_7 = 120;
        final_rounds->field_9 = 0;
        final_rounds->field_b = 0;
        final_rounds->field_d = 2560;
        final_rounds->field_17 = 8;
        final_rounds->team_count = 8;
        final_rounds->tie_count = 4;
        final_rounds->field_1c = 8;
        final_rounds->field_f = 2052;
        final_rounds->field_1e = 0;
        final_rounds->field_20 = 0;
        final_rounds->field_21 = 2;
        final_rounds->field_22 = 3;
        *(s32 *)((s32)final_rounds + 92) = 0;
        *(s32 *)((s32)final_rounds + 96) = 0;
        *(s32 *)((s32)final_rounds + 100) = 0;
        set_round_day((s32)final_rounds, 1, 24, 3, 1, 2, this->year);
        set_round_dates_with_time((s32)final_rounds, 1, 27, 3, 1, 5, 1, this->year, 0);
        *(s16 *)((s32)final_rounds + 111) = 130;
        *(s16 *)((s32)final_rounds + 113) = 1;
        *(s16 *)((s32)final_rounds + 115) = 0;
        *(s16 *)((s32)final_rounds + 117) = 0;
        *(s8 *)((s32)final_rounds + 127) = 8;
        *(s16 *)((s32)final_rounds + 128) = 4;
        *(s16 *)((s32)final_rounds + 130) = 2;
        *(s16 *)((s32)final_rounds + 132) = 0;
        *(s16 *)((s32)final_rounds + 119) = 2052;
        *(s16 *)((s32)final_rounds + 134) = 0;
        *(s8 *)((s32)final_rounds + 136) = 0;
        *(s8 *)((s32)final_rounds + 137) = 2;
        *(s8 *)((s32)final_rounds + 138) = 3;
        *(s32 *)((s32)final_rounds + 196) = 0;
        *(s32 *)((s32)final_rounds + 200) = 0;
        *(s32 *)((s32)final_rounds + 204) = 0;
        set_round_day((s32)final_rounds, 2, 1, 4, 1, 2, this->year);
        set_round_dates_with_time((s32)final_rounds, 2, 4, 4, 1, 5, 1, this->year, 0);
        *(s16 *)((s32)final_rounds + 215) = 150;
        *(s16 *)((s32)final_rounds + 217) = 2;
        *(s16 *)((s32)final_rounds + 219) = 0;
        *(s16 *)((s32)final_rounds + 221) = 0;
        *(s8 *)((s32)final_rounds + 231) = 8;
        *(s16 *)((s32)final_rounds + 232) = 2;
        *(s16 *)((s32)final_rounds + 234) = 1;
        *(s16 *)((s32)final_rounds + 236) = 0;
        *(s16 *)((s32)final_rounds + 223) = 2052;
        *(s16 *)((s32)final_rounds + 238) = 0;
        *(s8 *)((s32)final_rounds + 240) = 0;
        *(s8 *)((s32)final_rounds + 241) = 2;
        *(s8 *)((s32)final_rounds + 242) = 7;
        *(s32 *)((s32)final_rounds + 300) = 0;
        *(s32 *)((s32)final_rounds + 304) = 0;
        *(s32 *)((s32)final_rounds + 308) = 0;
        return final_rounds;
    }
    if (stage == 4) {
        zero_fill = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 0;
        }
        *(s16 *)team_total = 1;
        *(s16 *)name_id = 1115;
        RoundSchedule3 *rounds_c = (RoundSchedule3 *)allocate(104);
        if (rounds_c == 0) {
            REPORT_ERROR(arg_second_source, 497);
            return 0;
        }
        set_round_day((s32)rounds_c, 0, 12, 4, 1, 6, this->year);
        set_round_dates_with_time((s32)rounds_c, 0, 15, 4, 1, 2, 2, this->year, 0);
        rounds_c->team_count = 2;
        rounds_c->field_1c = 2;
        rounds_c->field_7 = 0;
        rounds_c->field_9 = 0;
        rounds_c->field_b = 0;
        rounds_c->field_d = 512;
        rounds_c->field_17 = 6;
        rounds_c->tie_count = 1;
        rounds_c->field_f = 2052;
        rounds_c->field_1e = 0;
        rounds_c->field_20 = 0;
        rounds_c->field_21 = 2;
        rounds_c->field_22 = 4;
        *(s32 *)((s32)rounds_c + 92) = 0;
        *(s32 *)((s32)rounds_c + 96) = 0;
        *(s32 *)((s32)rounds_c + 100) = 0;
        return rounds_c;
    }
    if (stage == 5) {
        zero_fill = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 0;
        }
        *(s16 *)team_total = 1;
        *(s16 *)name_id = 1116;
        RoundSchedule3 *rounds_d = (RoundSchedule3 *)allocate(104);
        if (rounds_d == 0) {
            REPORT_ERROR(arg_second_source, 537);
            return 0;
        }
        set_round_day((s32)rounds_d, 0, 12, 4, 1, 6, this->year);
        set_round_dates_with_time((s32)rounds_d, 0, 15, 4, 1, 2, 2, this->year, 0);
        rounds_d->team_count = 2;
        rounds_d->field_1c = 2;
        rounds_d->field_7 = 0;
        rounds_d->field_9 = 0;
        rounds_d->field_b = 0;
        rounds_d->field_d = 512;
        rounds_d->field_17 = 6;
        rounds_d->tie_count = 1;
        rounds_d->field_f = 2052;
        rounds_d->field_1e = 0;
        rounds_d->field_20 = 0;
        rounds_d->field_21 = 2;
        rounds_d->field_22 = 4;
        *(s32 *)((s32)rounds_d + 92) = 0;
        *(s32 *)((s32)rounds_d + 96) = 0;
        *(s32 *)((s32)rounds_d + 100) = 0;
        return rounds_d;
    }
    return 0;
}

// fn_00407cd0 exact
u32 League::pick_league_clubs_arg_second()
{
    League *self = this;
    char work[512];
    char *allocation;
    Club *club;
    Competition *nation;
    Competition *pointer;
    u32 id;
    Club *holder;
    Competition *competition;
    u8 count = 0;
    self->team_count = 25;
    allocation = (char *)allocate(0x5c3);
    u32 scanned = 0;
    self->table_entries = (LeagueTableEntry4 *)allocation;
    if (allocation == 0) {
        split_path(arg_second_source, 0, 0, &work[256], work);
        print_to_text(message_text, error_format, version_text(), &work[256], work, 0x247);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    u32 total = club_count;
    club = clubs;
    if ((s32)total > 0) {
        do {
            nation = club->division;
            if (nation != 0) {
                pointer = club->reserve_division;
                if (pointer != 0) {
                    id = nation->id;
                    u32 selected = ARGENTINE_SECOND_DIVISION;
                    if (id == selected) {
                        self->set_table_entry(count++, club, 0, 0);
                        if ((u16)(s16)(s8)count == (u16)self->team_count) {
                            break;
                        }
                    }
                }
            }
            total = club_count;
            scanned++;
            club++;
        } while ((s32)(s16)scanned < (s32)total);
        if (count == 24) {
            id = HURACAN_DE_TRES_ARROYOS;
            holder = clubs;
            pointer = (Competition *)&holder[id].division;
            competition = self->competition;
            if ((u32)pointer->id != (u32)competition) {
                pointer->id = (u32)competition;
                id = HURACAN_DE_TRES_ARROYOS;
                holder = clubs;
                club = &holder[id];
                self->set_table_entry(24, club, 0, 0);
                count = 25;
            }
        }
    }
    if ((u16)(s16)(s8)count != (u16)self->team_count) {
        return 0;
    }
    self->prize_pool = 0;
    self->prize_payout_mode = 2;
    return 1;
}

// fn_00407e50 exact
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));

u32 ArgSecond::set_up_rules()
{
    void *self = (void *)this;
    u8 *p;
    u8 *vtable;
    u32 (__fastcall *slot)(void *, u32, u32, u32, u32);
    p = (u8 *)self;
    ((League *)p)->times_played = 1;
    p[0xc2] = 3;
    p[0xc3] = 1;
    p[0xc4] = 2;
    ((League *)p)->match_rule_flags = 0;
    ((League *)p)->field_db = 0;
    p[0x42] = 1;
    p[0xc5] = 1;
    p[0xc6] = 2;
    p[0xc7] = 3;
    p[0xc8] = 0;
    p[0xbe] = 1;
    p[0xbf] = 0;
    p[0xc0] = 0;
    p[0xc1] = 0;
    ((League *)p)->higher_division_id = (u32)ARGENTINE_PREMIER_DIVISION;
    ((League *)p)->table_rule_flags = 3;
    p[0x4a] = 3;
    vtable = (u8 *)((League *)p)->vtable;
    ((League *)p)->lower_division_id = 0xffffffffu;
    p[0x49] = 5;
    slot = *(u32 (__fastcall **)(void *, u32, u32, u32, u32))(s32)(vtable + 60);
    LeagueFixtureDate *result = (LeagueFixtureDate *)((V3c_0 *)self)->call(0xffffffffu, (u32)&((League *)p)->round_count, (u32)&((League *)p)->competition_name_id, 0);
    ((League *)p)->fixture_list = result;
    return 1;
}

// fn_00407f00 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_arg_second()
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
    this->year++;
    this->current_stage = (Club *)-1;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(arg_second_source, 698);
        return;
    }
    if (pick_league_clubs_arg_second() == 0) {
        REPORT_ERROR(arg_second_source, 705);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(arg_second_source, 711);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(arg_second_source, 718);
        return;
    }
    ((V5c_2 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_004080c0 exact alone
#include "match.h"
#include "records.h"

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 arg_second_source[];
extern "C" u8 ARGENTINE_PREMIER_DIVISION[];
extern "C" u8 competition_objects[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct T {
    void advance_stage();  // fn_004080c0
    void create_group_stages();  // fn_004081b0
    void create_knockout_stage();  // fn_00408630
    void create_playoff_cups();  // fn_00408910
};
struct Vc_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s8 call(); };

void T::advance_stage()  // fn_004080c0
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    s32 current_stage_number = (s32)((League *)self)->current_stage;
    if (current_stage_number >= (s32)((League *)self)->stage - 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)arg_second_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 747);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    if (current_stage_number != 3 || ((Vc_0 *)*(s32 *)*(s32 *)(*(s32 *)(*(s32 *)competition_objects + *(s32 *)ARGENTINE_PREMIER_DIVISION * 4) + 12))->call() != 0) {
        switch (++*(s32 *)(self + 48)) {
        case 0:
            ((T *)self)->create_group_stages();
            break;
        case 3:
            ((T *)self)->create_knockout_stage();
            return;
        case 4:
            ((T *)self)->create_playoff_cups();
            return;
        }
    }
}

// fn_004081b0 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void League::create_group_stages()
{
    u8 frame[4];
    s32 group_flags;
    s32 schedule_id;
    s32 round_count;
    s32 *child_stages;
    Finance *groups;
    *(s8 *)&group_flags = 1;
    *(s8 *)((u8 *)&group_flags + 1) = 0;
    *(s8 *)((u8 *)&group_flags + 2) = 0;
    *(s8 *)((u8 *)&group_flags + 3) = 0;
    groups = (Finance *)allocate(96);
    if (groups == 0) {
        REPORT_ERROR(arg_second_source, 795);
        return;
    }
    s32 second_group = (s32)&groups->placed_club_9;
    groups->club_finance_records = *(s32 *)((char *)this->table_entries + 59);
    groups->competition = (HintingContext2 *)*(s32 *)((char *)this->table_entries + 590);
    groups->club_id = *(s32 *)((char *)this->table_entries + 649);
    groups->stages = (Club *)*(s32 *)((char *)this->table_entries + 708);
    groups->highest_wage = *(s32 *)((char *)this->table_entries + 767);
    groups->wage_limit = *(s32 *)((char *)this->table_entries + 826);
    groups->average_table = (Club *)*(s32 *)((char *)this->table_entries + 885);
    groups->placed_club_8 = (Club *)*(s32 *)((char *)this->table_entries + 1416);
    *(s32 *)second_group = *(s32 *)((char *)this->table_entries + 118);
    groups->placed_club_10 = (Club *)*(s32 *)((char *)this->table_entries + 413);
    groups->placed_club_11 = (Club *)*(s32 *)((char *)this->table_entries + 472);
    groups->placed_club_12 = (Club *)*(s32 *)((char *)this->table_entries + 531);
    groups->current_stage = (Club *)*(s32 *)((char *)this->table_entries + 944);
    groups->average_count = (Club *)*(s32 *)((char *)this->table_entries + 1003);
    groups->placed_club_15 = (Club *)*(s32 *)((char *)this->table_entries + 1062);
    s32 third_group = (s32)&groups->year;
    groups->placed_club_16 = (Club *)*(s32 *)((char *)this->table_entries + 1357);
    *(s32 *)third_group = *(s32 *)((char *)this->table_entries + 177);
    groups->group_index = (Club *)*(s32 *)((char *)this->table_entries + 236);
    groups->placed_club_19 = (Club *)*(s32 *)((char *)this->table_entries + 295);
    groups->placed_club_20 = (Club *)*(s32 *)((char *)this->table_entries + 354);
    groups->placed_club_21 = (Club *)*(s32 *)((char *)this->table_entries + 1121);
    groups->placed_club_22 = (Club *)*(s32 *)((char *)this->table_entries + 1180);
    groups->placed_club_23 = (Club *)*(s32 *)((char *)this->table_entries + 1239);
    groups->placed_club_24 = (GlyphHinter *)*(s32 *)((char *)this->table_entries + 1298);
    s32 fixtures_a = ((V3c_0 *)this)->call(0, (u32)&round_count, (u32)&schedule_id, 0);
    *(s32 *)this->child_stages = (s32)new LeagueStageObject((s32)this, 8, (s32)groups, 2, (s32)this->competition, fixtures_a, round_count, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (u32)&group_flags, this->year, 0, schedule_id, this->importance_rating, 1, 0, 8, -1, 0, 2);
    free_memory(fixtures_a);
    s32 fixtures_b = ((V3c_0 *)this)->call(1, (u32)&round_count, (u32)&schedule_id, 0);
    *(s32 *)(this->child_stages + 4) = (s32)new LeagueStageObject((s32)this, 8, second_group, 2, (s32)this->competition, fixtures_b, round_count, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (u32)&group_flags, this->year, 1, schedule_id, this->importance_rating, 1, 0, 8, -1, 0, 2);
    free_memory(fixtures_b);
    s32 fixtures_c = ((V3c_0 *)this)->call(2, (u32)&round_count, (u32)&schedule_id, 0);
    *(s32 *)(this->child_stages + 8) = (s32)new LeagueStageObject((s32)this, 8, third_group, 2, (s32)this->competition, fixtures_c, round_count, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (u32)&group_flags, this->year, 2, schedule_id, this->importance_rating, 1, 0, 8, -1, 0, 2);
    free_memory(fixtures_c);
    child_stages = (s32 *)this->child_stages;
    if (*child_stages == 0 || child_stages[1] == 0 || child_stages[2] == 0) {
        REPORT_ERROR(arg_second_source, 857);
        return;
    }
    this->current_stage = (Club *)2;
}

// fn_00408630 exact
extern "C" s32 *memset(s32 *, s32, u32);
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(13, V34_0, void, (s32));
SLOT(26, V68_1, void, (s32, s32, s32, s32, s32));
SLOT(16, V40_2, void, (s32, s32, s32, s32, s32));
SLOT(15, V3c_3, s32, (s32, s32, s32, s32));
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void League::create_knockout_stage()
{
    u8 frame[4];
    s32 round_count;
    s32 schedule_id;
    Club *club[8];
    s32 *child_stages;
    char *entry;
    ((V34_0 *)this)->call(0);
    s16 relegated = 0;
    for (s16 place = 0; place < this->team_count && relegated < 2; place++) {
        s32 club_index = *(s32 *)(this->average_count * 19 + this->average_table - place * 19 - 19);
        entry = find_table_row(&clubs[club_index], 0);
        if (entry != 0 && entry[55] != 3) {
            entry[55] = 3;
            relegated++;
            ((V68_1 *)this)->call((s32)&clubs[club_index], -2, 30, 30, 30);
            this->entry_list = (EntrantTrio *)&clubs[club_index];
            ((V40_2 *)this)->call((s32)&clubs[club_index], 3, -1, 0, 0);
        }
    }
    memset((s32 *)club, 0, 32);
    child_stages = (s32 *)this->child_stages;
    club[0] = (Club *)*(s32 *)*(s32 *)(*child_stages + 177);
    club[2] = (Club *)*(s32 *)*(s32 *)(child_stages[1] + 177);
    club[4] = (Club *)*(s32 *)*(s32 *)(child_stages[2] + 177);
    sort_column_2 = 2;
    here::sort_array(this->average_table, this->average_count, 19, (u32)compare_by_sort_column);
    s16 average_count = this->average_count;
    for (s16 i = 0; i < this->average_count; i++) {
        if (*(s32 *)(this->average_table + i * 19) != this->table_entries->club->id) {
            s16 count = 0;
            while (count < 8 && (club[count] == 0 || *(s32 *)club[count] != *(s32 *)(this->average_table + i * 19))) {
                count++;
            }
            if (count == 8) {
                s16 count_2 = 0;
                while (count_2 < 8) {
                    if (club[count_2] == 0) {
                        club[count_2] = &clubs[*(s32 *)(this->average_table + i * 19)];
                        break;
                    }
                    count_2++;
                }
                if (count_2 == 8) {
                    break;
                }
            }
        }
    }
    here::sort_array(this->average_table, average_count, 19, (u32)compare_by_score_descending);
    s32 fixtures = ((V3c_3 *)this)->call(3, (u32)&round_count, (u32)&schedule_id, 0);
    *(s32 *)(this->child_stages + 12) = (s32)new CupStageObject((s32)this, 8, (u32)club, round_count, (s32)this->competition, fixtures, this->year, 3, 1, schedule_id, 20, 1, 0, 0, 0);
    if (*(s32 *)(this->child_stages + 12) == 0) {
        REPORT_ERROR(arg_second_source, 995);
    } else {
        ((Cup *)*(s32 *)(this->child_stages + 12))->advance_to_round(0);
        free_memory(fixtures);
        this->current_stage = (Club *)3;
    }
}

// fn_00408910 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(13, V34_0, void, (s32));
SLOT(15, V3c_1, s32, (s32, s32, s32, s32));
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void League::create_playoff_cups()
{
    u8 frame[4];
    s32 schedule_id;
    s32 round_count;
    Club **pair;
    s32 fixtures_b;
    s16 team;
    Cup *cup;
    s16 place;
    s32 fixtures;
    Club *new_cup;
    s16 i;
    cup = (Cup *)*(s32 *)(this->child_stages + 12);
    pair = (Club **)allocate(8);
    if (pair == 0) {
        REPORT_ERROR(arg_second_source, 1031);
        return;
    }
    ((V34_0 *)((s32 *)competition_objects)[ARGENTINE_PREMIER_DIVISION])->call(0);
    *pair = &clubs[*(s32 *)(*(s32 *)(((s32 *)competition_objects)[ARGENTINE_PREMIER_DIVISION] + 24) + 323)];
    for (i = 0; i < cup->team_count; i++) {
        if (*(s8 *)((s32)cup->entrants + i * 6 + 5) == 2) {
            pair[1] = (Club *)*(s32 *)((s32)cup->entrants + i * 6);
            break;
        }
    }
    fixtures = ((V3c_1 *)this)->call(4, (u32)&round_count, (u32)&schedule_id, 0);
    new_cup = (Club *)new CupStageObject((s32)this, 2, (s32)pair, round_count, (s32)this->competition, fixtures, this->year, 4, 1, schedule_id, 20, 1, 0, 0, 0);
    *(s32 *)(this->child_stages + 16) = (s32)new_cup;
    if (*(s32 *)(this->child_stages + 16) == 0) {
        REPORT_ERROR(arg_second_source, 1067);
        return;
    }
    ((Cup *)*(s32 *)(this->child_stages + 16))->advance_to_round(0);
    free_memory(fixtures);
    *pair = &clubs[*(s32 *)(*(s32 *)(((s32 *)competition_objects)[ARGENTINE_PREMIER_DIVISION] + 24) + 304)];
    sort_column_2 = 2;
    here::sort_array(this->average_table, this->average_count, 19, (u32)compare_by_sort_column);
    for (place = 0; place < this->average_count; place++) {
        for (team = 0; team < cup->team_count; team++) {
            if (((Club *)*(s32 *)((s32)cup->entrants + team * 6))->id == *(s32 *)(place * 19 + this->average_table) && *(s8 *)((s32)cup->entrants + team * 6 + 5) != 1 && *(s8 *)((s32)cup->entrants + team * 6 + 5) != 2) {
                if (team >= cup->team_count) {
                    break;
                }
                pair[1] = (Club *)*(s32 *)((s32)cup->entrants + team * 6);
                goto loop_done;
            }
        }
    }
loop_done:;
    here::sort_array(this->average_table, this->average_count, 19, (u32)compare_by_score_descending);
    fixtures_b = ((V3c_1 *)this)->call(5, (u32)&round_count, (u32)&schedule_id, 0);
    *(s32 *)(this->child_stages + 20) = (s32)new CupStageObject((s32)this, 2, (s32)pair, round_count, (s32)this->competition, fixtures_b, this->year, 5, 1, schedule_id, 20, 1, 0, 0, 0);
    if (*(s32 *)(this->child_stages + 20) == 0) {
        REPORT_ERROR(arg_second_source, 1130);
        return;
    }
    ((Cup *)*(s32 *)(this->child_stages + 20))->advance_to_round(0);
    free_memory(fixtures_b);
    free_memory((s32)pair);
    this->current_stage = (Club *)5;
}

// fn_00408cd0 exact
s32 League::award_placing_news(Club *club, s32 round, s32 stage, s32 prize, s32 match, s32 extra)
{
    char *entry;
    char *entry_second;
    char *entry_first;
    char *entry_main;
    if ((s8)stage < 3) {
        record_league_outcome(club, round, stage, prize, 0, 0);
        return 0;
    }
    if ((s8)stage == 3) {
        if ((s8)round == 1) {
            s16 team_count = 0;
            if (team_count < this->team_count) {
                while (1) {
                    if (this->table_entries[team_count].club == club) {
                        this->table_entries[team_count].outcome = 0;
                        break;
                    }
                    team_count++;
                    if (team_count >= this->team_count) break;
                }
            }
            staff_records->record_promotion(club, this->competition, 50);
            return -1;
        }
        if ((s8)round == 2) {
            staff_records->add_club_achievement(club, this->competition, 1115, 130, 40);
        }
        return -1;
    }
    if ((s8)stage != 4 && (s8)stage != 5) {
        return 0;
    }
    entry_main = ((League *)((s32 *)competition_objects)[ARGENTINE_PREMIER_DIVISION])->find_table_row(club, 0);
    entry_first = ((League *)*(s32 *)*(s32 *)(((s32 *)competition_objects)[ARGENTINE_PREMIER_DIVISION] + 12))->find_table_row(club, 0);
    entry_second = ((League *)*(s32 *)(*(s32 *)(((s32 *)competition_objects)[ARGENTINE_PREMIER_DIVISION] + 12) + 4))->find_table_row(club, 0);
    if (entry_main != 0 && entry_first != 0 && entry_second != 0) {
        if ((s8)round == 2) {
            entry_main[55] = 3;
            entry_first[55] = 3;
            entry_second[55] = 3;
            staff_records->record_relegation(club, club->division);
            return ARGENTINE_PREMIER_DIVISION;
        }
        entry_main[55] = -2;
        entry_first[55] = -2;
        entry_second[55] = -2;
        return ARGENTINE_PREMIER_DIVISION;
    }
    entry = find_table_row(club, 0);
    if (entry != 0) {
        if ((s8)round == 2) {
            entry[55] = -2;
            return ARGENTINE_SECOND_DIVISION;
        }
        entry[55] = 0;
        staff_records->record_promotion(club, this->competition, 40);
    }
    return ARGENTINE_SECOND_DIVISION;
}

// fn_00408eb0 exact alone
#include "match.h"

struct Target {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
};
struct Link {
    Target *target;
};
struct T {
    u8 pad[12];
    Link *link;
    void notify_link_target();  // fn_00408eb0
};

void T::notify_link_target()
{
    link->target->v12();
}

// fn_00408ec0 exact
void ArgSecond::describe_stage_placing_news(s32 club_index, s32 round, s32 stage, s32 place, s32 match, s32 extra, s32 competition_id, s32 leg, s32 is_board, CompText *text_out)
{
    Club *club;
    if ((s8)stage == -1) {
        format_league_fate_news(club_index, round, -1, place, match, extra, competition_id, leg, is_board, text_out);
        return;
    }
    if ((s8)stage < 3) {
        if ((s8)round == 6) {
            if (is_board != 0) {
                format_text(text_buffer, placing_news_2_text_1, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
            } else {
                format_text(text_buffer, placing_news_2_text_2, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
            }
        } else {
            if (!((s8)round != 3)) {
                if (is_board != 0) {
                    if (competition_id == 1) {
                        format_text(text_buffer, arg_second_describe_placing_news_text_1, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
                    } else {
                        format_text(text_buffer, placing_news_2_text_3, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
                    }
                } else {
                    format_text(text_buffer, placing_news_2_text_4, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
                }
            }
        }
        text_out->set_text(text_buffer);
        text_out->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
        text_out->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
        return;
    }
    if ((s8)stage == 3) {
        if ((s8)round == 1) {
            if (is_board != 0) {
                format_text(text_buffer, placing_news_2_text_5, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, competitions[ARGENTINE_PREMIER_DIVISION].short_name_gender, competitions[ARGENTINE_PREMIER_DIVISION].short_name_gender, clubs[club_index].short_name, competitions[ARGENTINE_PREMIER_DIVISION].short_name);
            } else {
                format_text(text_buffer, placing_news_2_text_6, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
            }
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
            text_out->add_replacement(competitions[ARGENTINE_PREMIER_DIVISION].short_name, 2000, (s32)&competitions[ARGENTINE_PREMIER_DIVISION]);
            return;
        }
        if ((s8)round == 2) {
            if (is_board != 0) {
                format_text(text_buffer, placing_news_2_text_7, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
            } else {
                format_text(text_buffer, placing_news_2_text_8, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
            }
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
            text_out->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
            return;
        }
        format_league_fate_news(club_index, round, 3, place, match, extra, competition_id, leg, is_board, text_out);
        return;
    }
    if (is_board != 0) {
        format_league_fate_news(club_index, round, stage, place, match, extra, competition_id, leg, is_board, text_out);
        return;
    }
    if (competition_id == ARGENTINE_PREMIER_DIVISION) {
        if ((s8)round == 1) {
            format_text(text_buffer, avoid_relegation_format, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
            text_out->set_text(text_buffer);
            club = &clubs[club_index];
            text_out->add_replacement(club->short_name, 2005, (s32)club);
            return;
        }
        format_text(text_buffer, placing_news_format, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
    } else {
        if ((s8)round == 1) {
            format_text(text_buffer, placing_news_2_text_6, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
        } else {
            format_text(text_buffer, promotion_miss_news_format, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
        }
    }
    text_out->set_text(text_buffer);
    club = &clubs[club_index];
    ;
    text_out->add_replacement(club->short_name, 2005, (s32)club);
}

// fn_004093f0 plays
void ArgSecond::build_average_table()
{
    char unused[512];
    ArgSecond *self = this;
    char *result;
    Competition *division;
    s8 next_index;
    char *table;
    s16 team_total = self->team_count;
    self->average_count = team_total;
    table = (char *)allocate_zeroed(team_total, 19);
    s32 average_offset = 0;
    self->average_table = (AverageTableEntry *)table;
    if (table == 0) {
        REPORT_ERROR(arg_second_source, 1592);
        return;
    }
    s8 index = 0;
    if (self->average_count > 0) {
        do {
            next_index = index + 1;
            s32 index_offset = index * 19;
            *(s32 *)(index_offset + (s32)self->average_table) = -1;
            *(s16 *)(index_offset + (s32)self->average_table + 8) = self->year;
            index = next_index;
        } while (next_index < self->average_count);
    }
    self->average_table->club_id = INSTITUTO_DE_CORDOBA;
    self->average_table->first_season_points = 0;
    self->average_table->first_season_games = 0;
    self->average_table->second_season_points = 71;
    self->average_table->second_season_games = 32;
    self->average_table->year = self->year;
    *(s32 *)((s32)self->average_table + 19) = QUILMES;
    *(s16 *)((s32)self->average_table + 29) = 63;
    *(s8 *)((s32)self->average_table + 31) = 34;
    *(s16 *)((s32)self->average_table + 32) = 50;
    *(s8 *)((s32)self->average_table + 34) = 26;
    *(s16 *)((s32)self->average_table + 27) = self->year;
    *(s32 *)((s32)self->average_table + 38) = LOS_ANDES;
    *(s16 *)((s32)self->average_table + 48) = 63;
    *(s8 *)((s32)self->average_table + 50) = 34;
    *(s16 *)((s32)self->average_table + 51) = 0;
    *(s8 *)((s32)self->average_table + 53) = 0;
    *(s16 *)((s32)self->average_table + 46) = self->year;
    *(s32 *)((s32)self->average_table + 57) = ALMAGRO;
    *(s16 *)((s32)self->average_table + 67) = 62;
    *(s8 *)((s32)self->average_table + 69) = 34;
    *(s16 *)((s32)self->average_table + 70) = 0;
    *(s8 *)((s32)self->average_table + 72) = 0;
    *(s16 *)((s32)self->average_table + 65) = self->year;
    *(s32 *)((s32)self->average_table + 76) = ARSENAL_DE_SARANDI;
    *(s16 *)((s32)self->average_table + 86) = 55;
    *(s8 *)((s32)self->average_table + 88) = 34;
    *(s16 *)((s32)self->average_table + 89) = 44;
    *(s8 *)((s32)self->average_table + 91) = 26;
    *(s16 *)((s32)self->average_table + 84) = self->year;
    *(s32 *)((s32)self->average_table + 95) = GIMNASIA_Y_ESGRIMA_DE_CONCEPCION_DEL_URUGUAY;
    *(s16 *)((s32)self->average_table + 105) = 47;
    *(s8 *)((s32)self->average_table + 107) = 30;
    *(s16 *)((s32)self->average_table + 108) = 55;
    *(s8 *)((s32)self->average_table + 110) = 32;
    *(s16 *)((s32)self->average_table + 103) = self->year;
    *(s32 *)((s32)self->average_table + 114) = SAN_MARTIN_DE_MENDOZA;
    *(s16 *)((s32)self->average_table + 124) = 50;
    *(s8 *)((s32)self->average_table + 126) = 30;
    *(s16 *)((s32)self->average_table + 127) = 51;
    *(s8 *)((s32)self->average_table + 129) = 32;
    *(s16 *)((s32)self->average_table + 122) = self->year;
    *(s32 *)((s32)self->average_table + 133) = SAN_MARTIN_DE_SAN_JUAN;
    *(s16 *)((s32)self->average_table + 143) = 49;
    *(s8 *)((s32)self->average_table + 145) = 30;
    *(s16 *)((s32)self->average_table + 146) = 50;
    *(s8 *)((s32)self->average_table + 148) = 32;
    *(s16 *)((s32)self->average_table + 141) = self->year;
    *(s32 *)((s32)self->average_table + 152) = GIMNASIA_Y_ESGRIMA_DE_JUJUY;
    *(s16 *)((s32)self->average_table + 162) = 0;
    *(s8 *)((s32)self->average_table + 164) = 0;
    *(s16 *)((s32)self->average_table + 165) = 50;
    *(s8 *)((s32)self->average_table + 167) = 32;
    *(s16 *)((s32)self->average_table + 160) = self->year;
    *(s32 *)((s32)self->average_table + 171) = ATLETICO_RAFAELA;
    *(s16 *)((s32)self->average_table + 181) = 51;
    *(s8 *)((s32)self->average_table + 183) = 30;
    *(s16 *)((s32)self->average_table + 184) = 45;
    *(s8 *)((s32)self->average_table + 186) = 32;
    *(s16 *)((s32)self->average_table + 179) = self->year;
    *(s32 *)((s32)self->average_table + 190) = ALMIRANTE_BROWN_DE_ARRECIFES;
    *(s16 *)((s32)self->average_table + 200) = 40;
    *(s8 *)((s32)self->average_table + 202) = 30;
    *(s16 *)((s32)self->average_table + 203) = 50;
    *(s8 *)((s32)self->average_table + 205) = 32;
    *(s16 *)((s32)self->average_table + 198) = self->year;
    *(s32 *)((s32)self->average_table + 209) = RACING_DE_CORDOBA;
    *(s16 *)((s32)self->average_table + 219) = 38;
    *(s8 *)((s32)self->average_table + 221) = 30;
    *(s16 *)((s32)self->average_table + 222) = 52;
    *(s8 *)((s32)self->average_table + 224) = 32;
    *(s16 *)((s32)self->average_table + 217) = self->year;
    *(s32 *)((s32)self->average_table + 228) = JUVENTUD_ANTONIANA_DE_SALTA;
    *(s16 *)((s32)self->average_table + 238) = 46;
    *(s8 *)((s32)self->average_table + 240) = 30;
    *(s16 *)((s32)self->average_table + 241) = 43;
    *(s8 *)((s32)self->average_table + 243) = 32;
    *(s16 *)((s32)self->average_table + 236) = self->year;
    *(s32 *)((s32)self->average_table + 247) = GODOY_CRUZ_DE_MENDOZA;
    *(s16 *)((s32)self->average_table + 257) = 43;
    *(s8 *)((s32)self->average_table + 259) = 30;
    *(s16 *)((s32)self->average_table + 260) = 44;
    *(s8 *)((s32)self->average_table + 262) = 32;
    *(s16 *)((s32)self->average_table + 255) = self->year;
    *(s32 *)((s32)self->average_table + 266) = DEFENSA_Y_JUSTICIA;
    *(s16 *)((s32)self->average_table + 276) = 52;
    *(s8 *)((s32)self->average_table + 278) = 34;
    *(s16 *)((s32)self->average_table + 279) = 29;
    *(s8 *)((s32)self->average_table + 281) = 24;
    *(s16 *)((s32)self->average_table + 274) = self->year;
    *(s32 *)((s32)self->average_table + 285) = VILLA_MITRE_DE_BAHIA_BLANCA;
    *(s16 *)((s32)self->average_table + 295) = 41;
    *(s8 *)((s32)self->average_table + 297) = 30;
    *(s16 *)((s32)self->average_table + 298) = 43;
    *(s8 *)((s32)self->average_table + 300) = 32;
    *(s16 *)((s32)self->average_table + 293) = self->year;
    *(s32 *)((s32)self->average_table + 304) = PLATENSE;
    *(s16 *)((s32)self->average_table + 314) = 45;
    *(s8 *)((s32)self->average_table + 316) = 34;
    *(s16 *)((s32)self->average_table + 317) = 33;
    *(s8 *)((s32)self->average_table + 319) = 24;
    *(s16 *)((s32)self->average_table + 312) = self->year;
    *(s32 *)((s32)self->average_table + 323) = INDEPENDIENTE_RIVADAVIA_DE_MENDOZA;
    *(s16 *)((s32)self->average_table + 333) = 45;
    *(s8 *)((s32)self->average_table + 335) = 30;
    *(s16 *)((s32)self->average_table + 336) = 35;
    *(s8 *)((s32)self->average_table + 338) = 32;
    *(s16 *)((s32)self->average_table + 331) = self->year;
    *(s32 *)((s32)self->average_table + 342) = TIGRE;
    *(s16 *)((s32)self->average_table + 352) = 45;
    *(s8 *)((s32)self->average_table + 354) = 34;
    *(s16 *)((s32)self->average_table + 355) = 26;
    *(s8 *)((s32)self->average_table + 357) = 24;
    *(s16 *)((s32)self->average_table + 350) = self->year;
    *(s32 *)((s32)self->average_table + 361) = EL_PORVENIR;
    *(s16 *)((s32)self->average_table + 371) = 50;
    *(s8 *)((s32)self->average_table + 373) = 34;
    *(s16 *)((s32)self->average_table + 374) = 20;
    *(s8 *)((s32)self->average_table + 376) = 24;
    *(s16 *)((s32)self->average_table + 369) = self->year;
    *(s32 *)((s32)self->average_table + 380) = CENTRAL_CORDOBA_DE_ROSARIO;
    *(s16 *)((s32)self->average_table + 390) = 38;
    *(s8 *)((s32)self->average_table + 392) = 34;
    *(s16 *)((s32)self->average_table + 393) = 31;
    *(s8 *)((s32)self->average_table + 395) = 24;
    *(s16 *)((s32)self->average_table + 388) = self->year;
    *(s32 *)((s32)self->average_table + 399) = OLIMPO_DE_BAHIA_BLANCA;
    *(s16 *)((s32)self->average_table + 409) = 41;
    *(s8 *)((s32)self->average_table + 411) = 30;
    *(s16 *)((s32)self->average_table + 412) = 32;
    *(s8 *)((s32)self->average_table + 414) = 32;
    *(s16 *)((s32)self->average_table + 407) = self->year;
    *(s32 *)((s32)self->average_table + 418) = ATLETICO_TUCUMAN;
    *(s16 *)((s32)self->average_table + 428) = 29;
    *(s8 *)((s32)self->average_table + 430) = 30;
    *(s16 *)((s32)self->average_table + 431) = 43;
    *(s8 *)((s32)self->average_table + 433) = 32;
    *(s16 *)((s32)self->average_table + 426) = self->year;
    *(s32 *)((s32)self->average_table + 437) = DEFENSORES_DE_BELGRANO;
    *(s16 *)((s32)self->average_table + 447) = 0;
    *(s8 *)((s32)self->average_table + 449) = 0;
    *(s16 *)((s32)self->average_table + 450) = 0;
    *(s8 *)((s32)self->average_table + 452) = 0;
    *(s16 *)((s32)self->average_table + 445) = self->year;
    *(s32 *)((s32)self->average_table + 456) = HURACAN_DE_TRES_ARROYOS;
    *(s16 *)((s32)self->average_table + 466) = 0;
    *(s8 *)((s32)self->average_table + 468) = 0;
    *(s16 *)((s32)self->average_table + 469) = 0;
    *(s8 *)((s32)self->average_table + 471) = 0;
    *(s16 *)((s32)self->average_table + 464) = self->year;
    s16 average_total = self->average_count;
    for (s8 i = 0; i < average_total; i++) {
        division = clubs[self->average_table[i].club_id].division;
        if (division == 0 || division->id != ARGENTINE_SECOND_DIVISION) {
            free_memory((s32)self->average_table);
            result = (char *)allocate_zeroed(self->average_count, 19);
            self->average_table = (AverageTableEntry *)result;
            if (result == 0) {
                REPORT_ERROR(arg_second_source, 1745);
                return;
            }
            s32 count = 0;
            if (self->average_count > 0) {
                do {
                    count++;
                    ((AverageTableEntry *)((s32)self->average_table + average_offset))->club_id = -1;
                    ((AverageTableEntry *)((s32)self->average_table + average_offset))->year = self->year;
                    average_offset += 19;
                } while (count < self->average_count);
            }
            return;
        }
    }
}

// fn_00409c20 plays alone
#include "game.h"
#pragma optimize("p", on)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void ArgSecond::update_average_table(s32 keep_year)
{
    ArgSecond *self = this;
    s16 table_row_index;
    s16 entry_year;
    s32 roll_entry_offset;
    s16 roll_index;
    s32 cleared_entry_offset;
    s16 i;
    s32 cleared_entry;
    s16 entry_count;
    s32 removed_club_id;
    TableEntry *checked_row_address;
    s8 standing_status;
    s32 zero;
    AverageTableEntry *averaged_entry;
    s32 total_games;
    s32 latest_season_address;
    s32 next_shift_address;
    s32 shifted_season_address;
    s32 second_season_address;
    s32 shift_entry_address;
    s32 first_season_address;
    s16 j;
    Comp *stage;
    s16 stage_row_index;
    NewsObject2 *stage_team_row;
    s32 stage_free_offset;
    s32 stage_entry_offset;
    s16 club_index;
    s32 free_team_row_offset;
    s32 free_entry_offset;
    s16 free_index;
    char *free_entries;
    s32 team_row_offset;
    s32 found_entry_offset;
    s16 found_index;
    s32 team_row_address;
    char *found_entries;
    s32 team_club_id;
    for (club_index = 0; club_index < self->team_count; club_index++) {
        found_index = 0;
        if (self->average_count > 0) {
            team_row_offset = club_index * 59;
            found_entries = (char *)self->average_table;
            team_row_address = self->table + team_row_offset;
            team_club_id = *(s32 *)*(s32 *)team_row_address;
            do {
                if (((AverageTableEntry *)found_entries)[found_index].club_id == team_club_id) {
                    found_entry_offset = found_index * 19;
                    *(s16 *)((s32)found_entries + found_entry_offset + 16) = *(s16 *)(team_row_address + 25);
                    *(s8 *)(found_entry_offset + (s32)self->average_table + 18) = *(s8 *)(team_row_offset + self->table + 17);
                    break;
                }
                found_index++;
            } while (found_index < self->average_count);
        }
        if (found_index < self->average_count) {
            continue;
        }
        free_index = 0;
        if (self->average_count > 0) {
            free_entries = (char *)self->average_table;
            do {
                if (((AverageTableEntry *)free_entries)[free_index].club_id == -1) {
                    free_team_row_offset = club_index * 59;
                    free_entry_offset = free_index * 19;
                    ((AverageTableEntry *)((s32)free_entries + free_entry_offset))->club_id = *(s32 *)*(s32 *)(free_team_row_offset + self->table);
                    *(s16 *)(free_entry_offset + (s32)self->average_table + 16) = *(s16 *)(free_team_row_offset + self->table + 25);
                    *(s8 *)(free_entry_offset + (s32)self->average_table + 18) = *(s8 *)(free_team_row_offset + self->table + 17);
                    break;
                }
                free_index++;
            } while (free_index < self->average_count);
        }
    }
    for (j = 0; j < self->current_stage; j++) {
        stage = (Comp *)(((s32 *)self->stages)[j]);
        stage_row_index = 0;
        if (stage->team_count > 0) {
            do {
                stage_team_row = (NewsObject2 *)(stage_row_index * 59 + stage->table);
                for (j = 0; j < self->average_count; j++) {
                    if (self->average_table[j].club_id == *(s32 *)stage_team_row->news_type) {
                        stage_entry_offset = j * 19;
                        *(s16 *)((s32)self->average_table + stage_entry_offset + 16) += stage_team_row->field_19;
                        *(s8 *)(stage_entry_offset + (s32)self->average_table + 18) += stage_team_row->field_11;
                        break;
                    }
                }
                if (j >= self->average_count) {
                    j = 0;
                    for (j = 0; j < self->average_count; j++) {
                        if (self->average_table[j].club_id == -1) {
                            stage_free_offset = j * 19;
                            ((AverageTableEntry *)((s32)self->average_table + stage_free_offset))->club_id = *(s32 *)stage_team_row->news_type;
                            *(s16 *)(stage_free_offset + (s32)self->average_table + 16) = stage_team_row->field_19;
                            *(s8 *)(stage_free_offset + (s32)self->average_table + 18) = stage_team_row->field_11;
                            break;
                        }
                    }
                }
                stage_row_index++;
            } while (stage_row_index < stage->team_count);
        }
    }
    roll_index = 0;
    if (self->average_count > 0) {
        zero = 0;
        do {
            if (keep_year != zero) {
                roll_entry_offset = roll_index * 19;
                shift_entry_address = (s32)self->average_table + roll_entry_offset;
                second_season_address = shift_entry_address + 13;
                first_season_address = shift_entry_address + 10;
                *(s16 *)first_season_address = *(s16 *)second_season_address;
                *(s8 *)(first_season_address + 2) = *(s8 *)(second_season_address + 2);
                next_shift_address = (s32)self->average_table + roll_entry_offset;
                latest_season_address = next_shift_address + 16;
                shifted_season_address = next_shift_address + 13;
                *(s16 *)shifted_season_address = *(s16 *)latest_season_address;
                *(s8 *)(shifted_season_address + 2) = *(s8 *)(latest_season_address + 2);
                zero = 0;
                *(s16 *)(roll_entry_offset + (s32)self->average_table + 16) = 0;
                *(s8 *)(roll_entry_offset + (s32)self->average_table + 18) = 0;
                *(s16 *)(roll_entry_offset + (s32)self->average_table + 8) += 1;
                entry_year = *(s16 *)(roll_entry_offset + (s32)self->average_table + 8);
            }
            averaged_entry = (AverageTableEntry *)((s32)&self->average_table[roll_index]);
            total_games = *(s8 *)((s32)averaged_entry + 18) + averaged_entry->second_season_games + averaged_entry->first_season_games;
            if (total_games > zero) {
                *(float *)((s32)averaged_entry + 4) = (double)(*(s16 *)((s32)averaged_entry + 16) + averaged_entry->second_season_points + averaged_entry->first_season_points) / (double)total_games;
            } else {
                *(s32 *)((s32)averaged_entry + 4) = zero;
            }
            roll_index++;
        } while (roll_index < self->average_count);
    } else {
        zero = 0;
    }
    here::sort_array((s32)self->average_table, self->average_count, 19, (u32)compare_by_score_descending);
    if (keep_year != zero) {
        table_row_index = 0;
        if (self->team_count > (s16)zero) {
            do {
                checked_row_address = (TableEntry *)(table_row_index * 59 + self->table);
                standing_status = checked_row_address->standing_status;
                if (standing_status == 3 || (s32)((Club *)(*(s32 *)(s32)checked_row_address))->division != (s32)self->competition || standing_status == 0) {
                    entry_count = self->average_count;
                    removed_club_id = *(s32 *)(s32)checked_row_address->club;
                    for (i = 0; i < entry_count; i++) {
                        if (self->average_table[i].club_id == removed_club_id) {
                            cleared_entry_offset = i * 19;
                            cleared_entry = (s32)self->average_table + cleared_entry_offset;
                            ((AverageTableEntry *)cleared_entry)->club_id = 0;
                            *(s32 *)(cleared_entry + 4) = 0;
                            *(s32 *)(cleared_entry + 8) = 0;
                            *(s32 *)(cleared_entry + 12) = 0;
                            *(s16 *)(cleared_entry + 16) = 0;
                            *(s8 *)(cleared_entry + 18) = 0;
                            *(s32 *)(cleared_entry_offset + (s32)self->average_table) = -1;
                            *(s16 *)(cleared_entry_offset + (s32)self->average_table + 8) = entry_year;
                            break;
                        }
                    }
                }
                table_row_index++;
            } while (table_row_index < self->team_count);
        }
    }
}

// fn_00409fe0 plays
void ArgSecond::record_final_placings()
{
    char unused[512];
    Finance *sorted_clubs;
    s16 next_index;
    if (this->statistics == 0) {
        REPORT_ERROR(arg_second_source, 1950);
        return;
    }
    sorted_clubs = (Finance *)allocate(100);
    if (sorted_clubs == 0) {
        REPORT_ERROR(arg_second_source, 1958);
        return;
    }
    s16 index = 0;
    if (this->team_count > 0) {
        do {
            next_index = index + 1;
            ((s32 *)sorted_clubs)[index] = *(s32 *)(index * 59 + this->table);
            index = next_index;
        } while (next_index < this->team_count);
    }
    sort_clubs_by_strength((s32)sorted_clubs, 25);
    this->statistics->add_club_result((Club *)sorted_clubs->club_finance_records, 1);
    this->statistics->add_club_result((Club *)sorted_clubs->competition, 2);
    this->statistics->add_club_result((Club *)sorted_clubs->club_id, 2);
    this->statistics->add_club_result(sorted_clubs->stages, 2);
    this->statistics->add_club_result((Club *)sorted_clubs->highest_wage, 4);
    this->statistics->add_club_result((Club *)sorted_clubs->wage_limit, 6);
    this->statistics->add_club_result(sorted_clubs->average_table, 6);
    this->statistics->add_club_result(sorted_clubs->placed_club_8, 8);
    this->statistics->add_club_result(sorted_clubs->placed_club_9, 8);
    this->statistics->add_club_result(sorted_clubs->placed_club_10, 8);
    this->statistics->add_club_result(sorted_clubs->placed_club_11, 11);
    this->statistics->add_club_result(sorted_clubs->placed_club_12, 11);
    this->statistics->add_club_result(sorted_clubs->current_stage, 11);
    this->statistics->add_club_result(sorted_clubs->average_count, 14);
    this->statistics->add_club_result(sorted_clubs->placed_club_15, 14);
    this->statistics->add_club_result(sorted_clubs->placed_club_16, 14);
    this->statistics->add_club_result(sorted_clubs->year, 17);
    this->statistics->add_club_result(sorted_clubs->group_index, 17);
    this->statistics->add_club_result(sorted_clubs->placed_club_19, 17);
    this->statistics->add_club_result(sorted_clubs->placed_club_20, 20);
    this->statistics->add_club_result(sorted_clubs->placed_club_21, 20);
    this->statistics->add_club_result(sorted_clubs->placed_club_22, 20);
    this->statistics->add_club_result(sorted_clubs->placed_club_23, 23);
    this->statistics->add_club_result((Club *)sorted_clubs->placed_club_24, 23);
    this->statistics->add_club_result(sorted_clubs->field_60, 23);
    free_memory((s32)sorted_clubs);
}
