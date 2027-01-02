// arg_prm.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_004041d0 exact
namespace here {
    void split_pixel_colour(s16, s32, s32, s32, s32);  // fn_005e49f0
}

u32 ArgPrm::pick_colour_index(u32 use_565)
{
    s32 green;
    s32 red;
    s32 values[8];
    if (use_565 != 0) {
        values[4] = 0xf800;
        values[5] = 2016;
    } else {
        values[4] = 0x7c00;
        values[5] = 992;
    }
    s16 current = this->field_20c;
    values[6] = 31;
    here::split_pixel_colour(current, (u32)&red, (u32)&green, (u32)&use_565, (u32)values);
    s32 colour = make_pixel_colour(red, green, (s32)use_565, 0);
    this->field_20c = colour;
    return colour;
}

// fn_00404250 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct ArgentinePremierDivisionObject : LeagueObject {  // fn_00404250_004044b0
    ArgentinePremierDivisionObject(s16, s32);
    virtual ~ArgentinePremierDivisionObject();
    virtual void copy_without_stats();  // fn_00405c50
    virtual void start_new_season_arg_prm();  // fn_00405720
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void flag_relegated_clubs();  // fn_00405ca0
    virtual void update_average_table();  // fn_00406570
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_00404570
    virtual void send_outcome_news();  // fn_00686670
    virtual void record_league_outcome();  // fn_00686940
    virtual void describe_placing_news();  // fn_00406aa0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void record_club_placings();  // fn_00406b80
    virtual void ignore_value_2();  // fn_00583470
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_00405670
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void get_slot34_value();  // fn_00404480
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void expire_contracts();  // fn_004067f0
};
#pragma pack(pop)

ArgentinePremierDivisionObject::ArgentinePremierDivisionObject(s16 year, s32 id)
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
        self->stage = (char *)2;
        self->child_stages = (char *)allocate(8);
        if (((ArgPrm *)self)->set_up_rules() == 0) {
            REPORT_ERROR(arg_prm_source, 78);
        } else {
            if (self->pick_league_clubs() == 0) {
                REPORT_ERROR(arg_prm_source, 85);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(arg_prm_source, 91);
                } else {
                    CompStats *compstats = (CompStats *)new CompetitionStatsObject((s32)self);
                    self->stats = compstats;
                    if (compstats == 0) {
                        REPORT_ERROR(arg_prm_source, 98);
                    } else {
                        self->create_stages();
                        if (self->sort_table(0) == 0) {
                            REPORT_ERROR(arg_prm_source, 108);
                        } else {
                            ((ArgPrm *)self)->build_average_table();
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_00404480 exact
s32 get_slot34_value()
{
    return 1;
}

// fn_00404490 exact
struct T {
    void destroy_argentine_premier_division();  // fn_004044b0
};

char *ArgPrm::scalar_delete(u8 value)
{
    char *result = (char *)this;
    ((T *)result)->destroy_argentine_premier_division();
    if ((value & 1) != 0) {
        delete_object((s32)result);
    }
    return result;
}

// fn_004044b0 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(s32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct ArgentinePremierDivisionBase : LeagueBase {  // fn_004044b0
    virtual ~ArgentinePremierDivisionBase();
    virtual void copy_without_stats();  // fn_00405c50
    virtual void start_new_season_arg_prm();  // fn_00405720
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void flag_relegated_clubs();  // fn_00405ca0
    virtual void update_average_table();  // fn_00406570
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_00404570
    virtual void send_outcome_news();  // fn_00686670
    virtual void record_league_outcome();  // fn_00686940
    virtual void describe_placing_news();  // fn_00406aa0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void record_club_placings();  // fn_00406b80
    virtual void ignore_value_2();  // fn_00583470
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00405670
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void get_slot34_value();  // fn_00404480
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void expire_contracts();  // fn_004067f0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

ArgentinePremierDivisionBase::~ArgentinePremierDivisionBase()
{
    u8 *pointer = (u8 *)this;
    ((League *)pointer)->free_table((NewsObject2 *)0);
    CompStats *block = (CompStats *)*(u32 *)(pointer + 186);
    if (block != 0) {
        free_memory((s32)block);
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
    block = (CompStats *)*(u32 *)(pointer + 12);
    *(s32 *)(pointer + 48) = -1;
    free_memory((s32)block);
    block = (CompStats *)*(u32 *)(pointer + 8);
    if (block != 0) {
        ((T *)block)->destroy_competition_stats();
        delete_object((s32)block);
    }
}

// fn_00404570 exact
s32 ArgPrm::build_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (has_groups != 0) {
            *(s32 *)has_groups = 1;
        }
        *(s16 *)team_total = 19;
        *(s16 *)name_id = 1076;
        LeagueRound *rounds = (LeagueRound *)allocate(1235);
        if (rounds == 0) {
            REPORT_ERROR(arg_prm_source, 174);
            return 0;
        }
        set_round_date((s32)rounds, 0, 9, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 0, 0, 4, 2, 1, 0);
        set_round_draw((s32)rounds, 0, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 0, 2, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 0, 3, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 16, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 1, 0, 4, 2, 1, 0);
        set_round_draw((s32)rounds, 1, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 1, 2, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 1, 3, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 23, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 2, 0, 4, 2, 1, 0);
        set_round_draw((s32)rounds, 2, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 2, 2, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 2, 3, -1, -1, -1, 0);
        set_round_date((s32)rounds, 3, 30, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 3, 0, 4, 2, 1, 0);
        set_round_draw((s32)rounds, 3, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 3, 2, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 3, 3, -1, -1, -1, 0);
        set_round_date((s32)rounds, 4, 6, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 4, 0, 4, 2, 1, 0);
        set_round_draw((s32)rounds, 4, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 4, 2, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 4, 3, -1, -1, -1, 0);
        set_round_date((s32)rounds, 5, 13, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 5, 0, 4, 2, 1, 0);
        set_round_draw((s32)rounds, 5, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 5, 2, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 5, 3, -1, -1, -1, 0);
        set_round_date((s32)rounds, 6, 20, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 6, 0, 4, 2, 1, 0);
        set_round_draw((s32)rounds, 6, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 6, 2, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 6, 3, -1, -1, -1, 0);
        set_round_date((s32)rounds, 7, 27, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 7, 0, 4, 2, 1, 0);
        set_round_draw((s32)rounds, 7, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 7, 2, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 7, 3, -1, -1, -1, 0);
        set_round_date((s32)rounds, 8, 4, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 8, 0, 4, 2, 1, 0);
        set_round_draw((s32)rounds, 8, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 8, 2, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 8, 3, -1, -1, -1, 0);
        set_round_date((s32)rounds, 9, 11, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 9, 0, 4, 2, 1, 0);
        set_round_draw((s32)rounds, 9, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 9, 2, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 9, 3, -1, -1, -1, 0);
        set_round_date((s32)rounds, 10, 18, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 10, 0, 4, 2, 1, 0);
        set_round_draw((s32)rounds, 10, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 10, 2, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 10, 3, -1, -1, -1, 0);
        set_round_date((s32)rounds, 11, 25, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 11, 0, 4, 2, 1, 0);
        set_round_draw((s32)rounds, 11, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 11, 2, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 11, 3, -1, -1, -1, 0);
        set_round_date((s32)rounds, 12, 1, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 12, 0, 4, 2, 1, 0);
        set_round_draw((s32)rounds, 12, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 12, 2, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 12, 3, -1, -1, -1, 0);
        set_round_date((s32)rounds, 13, 8, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 13, 0, 4, 2, 1, 0);
        set_round_draw((s32)rounds, 13, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 13, 2, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 13, 3, -1, -1, -1, 0);
        set_round_date((s32)rounds, 14, 15, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 14, 0, 4, 2, 1, 0);
        set_round_draw((s32)rounds, 14, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 14, 2, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 14, 3, -1, -1, -1, 0);
        set_round_date((s32)rounds, 15, 22, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 15, 0, 4, 2, 1, 0);
        set_round_draw((s32)rounds, 15, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 15, 2, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 15, 3, -1, -1, -1, 0);
        set_round_date((s32)rounds, 16, 29, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 16, 0, 4, 2, 1, 0);
        set_round_draw((s32)rounds, 16, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 16, 2, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 16, 3, -1, -1, -1, 0);
        set_round_date((s32)rounds, 17, 6, 11, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 17, 0, 4, 2, 1, 0);
        set_round_draw((s32)rounds, 17, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 17, 2, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 17, 3, -1, -1, -1, 0);
        set_round_date((s32)rounds, 18, 13, 11, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
        return (s32)rounds;
    }
    if (stage == 0) {
        if (has_groups != 0) {
            *(s32 *)has_groups = 1;
        }
        *(s16 *)team_total = 19;
        *(s16 *)name_id = 1077;
        LeagueRound *rounds_2 = (LeagueRound *)allocate(1235);
        if (rounds_2 == 0) {
            REPORT_ERROR(arg_prm_source, 330);
            return 0;
        }
        set_round_date((s32)rounds_2, 0, 31, 0, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds_2, 0, 0, 4, 2, 1, 0);
        set_round_draw((s32)rounds_2, 0, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds_2, 0, 2, 0, 2, 1, 0);
        set_round_draw((s32)rounds_2, 0, 3, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 1, 7, 1, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds_2, 1, 0, 4, 2, 1, 0);
        set_round_draw((s32)rounds_2, 1, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds_2, 1, 2, 0, 2, 1, 0);
        set_round_draw((s32)rounds_2, 1, 3, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 2, 10, 1, 1, 2, 2, this->year, 0);
        set_round_draw((s32)rounds_2, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 3, 14, 1, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds_2, 3, 0, 4, 2, 1, 0);
        set_round_draw((s32)rounds_2, 3, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds_2, 3, 2, 0, 2, 1, 0);
        set_round_draw((s32)rounds_2, 3, 3, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 4, 21, 1, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds_2, 4, 0, 4, 2, 1, 0);
        set_round_draw((s32)rounds_2, 4, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds_2, 4, 2, 0, 2, 1, 0);
        set_round_draw((s32)rounds_2, 4, 3, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 5, 28, 1, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds_2, 5, 0, 4, 2, 1, 0);
        set_round_draw((s32)rounds_2, 5, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds_2, 5, 2, 0, 2, 1, 0);
        set_round_draw((s32)rounds_2, 5, 3, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 6, 7, 2, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds_2, 6, 0, 4, 2, 1, 0);
        set_round_draw((s32)rounds_2, 6, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds_2, 6, 2, 0, 2, 1, 0);
        set_round_draw((s32)rounds_2, 6, 3, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 7, 14, 2, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds_2, 7, 0, 4, 2, 1, 0);
        set_round_draw((s32)rounds_2, 7, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds_2, 7, 2, 0, 2, 1, 0);
        set_round_draw((s32)rounds_2, 7, 3, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 8, 21, 2, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds_2, 8, 0, 4, 2, 1, 0);
        set_round_draw((s32)rounds_2, 8, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds_2, 8, 2, 0, 2, 1, 0);
        set_round_draw((s32)rounds_2, 8, 3, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 9, 28, 2, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds_2, 9, 0, 4, 2, 1, 0);
        set_round_draw((s32)rounds_2, 9, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds_2, 9, 2, 0, 2, 1, 0);
        set_round_draw((s32)rounds_2, 9, 3, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 10, 31, 2, 1, 2, 2, this->year, 0);
        set_round_draw((s32)rounds_2, 10, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 11, 4, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds_2, 11, 0, 4, 2, 1, 0);
        set_round_draw((s32)rounds_2, 11, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds_2, 11, 2, 0, 2, 1, 0);
        set_round_draw((s32)rounds_2, 11, 3, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 12, 7, 3, 1, 2, 2, this->year, 0);
        set_round_draw((s32)rounds_2, 12, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 13, 11, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds_2, 13, 0, 4, 2, 1, 0);
        set_round_draw((s32)rounds_2, 13, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds_2, 13, 2, 0, 2, 1, 0);
        set_round_draw((s32)rounds_2, 13, 3, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 14, 18, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds_2, 14, 0, 4, 2, 1, 0);
        set_round_draw((s32)rounds_2, 14, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds_2, 14, 2, 0, 2, 1, 0);
        set_round_draw((s32)rounds_2, 14, 3, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 15, 25, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds_2, 15, 0, 4, 2, 1, 0);
        set_round_draw((s32)rounds_2, 15, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds_2, 15, 2, 0, 2, 1, 0);
        set_round_draw((s32)rounds_2, 15, 3, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 16, 28, 3, 1, 2, 2, this->year, 0);
        set_round_draw((s32)rounds_2, 16, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 17, 2, 4, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds_2, 17, 0, 4, 2, 1, 0);
        set_round_draw((s32)rounds_2, 17, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds_2, 17, 2, 0, 2, 1, 0);
        set_round_draw((s32)rounds_2, 17, 3, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 18, 9, 4, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds_2, 18, 0, -1, -1, -1, 0);
        if (this->field_a9 != 19) {
            REPORT_ERROR(arg_prm_source, 457);
        }
        return (s32)rounds_2;
    }
    *(s16 *)name_id = 0;
    return 0;
}

// fn_00405540 exact
u32 League::pick_league_clubs()
{
    League *self = this;
    char scratch[512];
    char *local;
    char *allocated;
    Club *club;
    Competition *profile;
    local = scratch;
    u8 selected = 0;
    self->team_count = 20;
    allocated = (char *)allocate(0x49c);
    u32 scan = 0;
    self->table_entries = (LeagueTableEntry *)allocated;
    if (allocated == 0) {
        split_path(arg_prm_source, 0, 0, local + 256, local);
        print_to_text(message_text, error_format, version_text(), local + 256, local, 0x1e7);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    u32 count = club_count;
    club = clubs;
    if ((s32)count > 0) {
        do {
            profile = club->division;
            if (profile != 0) {
                u32 country = profile->id;
                u32 wanted = ARGENTINE_PREMIER_DIVISION;
                if (country == wanted) {
                    self->set_table_entry(selected++, club, 0, 0);
                    if ((u16)(s16)(s8)selected == (u16)self->team_count) {
                        break;
                    }
                }
            }
            count = club_count;
            ++scan;
            club++;
        } while ((s32)(s16)(u16)scan < (s32)count);
    }
    if ((u16)(s16)(s8)selected != (u16)self->team_count) {
        return 0;
    }
    allocated = self->get_prize_pool(0xc350);
    self->prize_pool = allocated;
    self->prize_payout_mode = 1;
    self->pay_each_club(0x7a120, 0);
    return 1;
}

// fn_00405670 exact
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));

u32 ArgPrm::set_up_rules()
{
    void *self = (void *)this;
    u8 *p;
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
    p[0xbe] = 0;
    p[0xbf] = 0;
    p[0xc0] = 0;
    p[0xc1] = 0;
    ((League *)p)->higher_division_id = 0xffffffffu;
    ((League *)p)->lower_division_id = (u32)ARGENTINE_SECOND_DIVISION;
    p[0x52] = 2;
    p[0x4a] = 3;
    ((League *)p)->table_rule_flags = 0x41;
    p[0x49] = 5;
    ((League *)p)->fixture_list = (LeagueRound *)((V3c_0 *)self)->call(0xffffffffu, (u32)&((League *)p)->round_count, (u32)&((League *)p)->competition_name_id, 0);
    return 1;
}

// fn_00405720 exact
SLOT(13, V34_0, void, (s32));
SLOT(44, Vb0_1, void, (s32));
struct V0_2 {  virtual void call(s32); };
SLOT(35, V8c_3, s32, ());
SLOT(2, V8_4, void, ());
SLOT(23, V5c_5, void, ());

void League::start_new_season_arg_prm()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixture_list;
    ((V34_0 *)this)->call(1);
    ((Vb0_1 *)this)->call(1);
    rank_promotion_candidates();
    set_club_professional_status(1, 3, -3, 1);
    ((League *)*(s32 *)this->child_stages)->set_club_professional_status(1, 3, -3, 1);
    ((League *)((s32 *)competition_objects)[ARGENTINE_SECOND_DIVISION])->set_club_professional_status(1, 3, -3, 1);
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
            ((V0_2 *)child)->call(1);
        }
    }
    this->year++;
    this->current_stage = (Club *)-1;
    if (((V8c_3 *)this)->call() == 0) {
        REPORT_ERROR(arg_prm_source, 611);
        return;
    }
    if (pick_league_clubs() == 0) {
        REPORT_ERROR(arg_prm_source, 618);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(arg_prm_source, 624);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(arg_prm_source, 631);
        return;
    }
    create_stages();
    ((V8_4 *)((s32 *)competition_objects)[ARGENTINE_SECOND_DIVISION])->call();
    ((V5c_5 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_00405950 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void League::create_stages()
{
    u8 frame[4];
    s32 round_count;
    s32 schedule_id;
    Club *clubs_2;
    Competition *division;
    s16 picked = 0;
    s32 club_list = allocate(this->team_count * 4);
    if (club_list == 0) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(arg_prm_source, 673);
                return;
            }
        }
    } else {
        clubs_2 = clubs;
        for (s32 club_index = 0; club_index < club_count; club_index++) {
            division = clubs_2[club_index].division;
            if (division != 0 && division->id == ARGENTINE_PREMIER_DIVISION) {
                ((s32 *)club_list)[picked++] = (s32)&clubs_2[club_index];
                if (picked == this->team_count) {
                    break;
                }
            }
        }
        s32 fixtures_a = ((V3c_0 *)this)->call(0, (u32)&round_count, (u32)&schedule_id, 0);
        *(s32 *)this->child_stages = (s32)new LeagueStageObject((s32)this, this->team_count, club_list, this->times_played, (s32)this->competition, fixtures_a, round_count, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (s32)&this->top_zone_places, this->year, 0, schedule_id, this->importance_rating, 1, 0, this->table_rule_flags, -1, (s32)this->prize_pool, this->prize_payout_mode);
        free_memory(fixtures_a);
        if (*(s32 *)this->child_stages == 0) {
            {
                char unused_3[256];
                {
                    char unused_4[256];
                    REPORT_ERROR(arg_prm_source, 706);
                    return;
                }
            }
        } else {
            s32 fixtures_b = ((V3c_0 *)this)->call(1, (u32)&round_count, (u32)&schedule_id, 0);
            *(s32 *)(this->child_stages + 4) = (s32)new LeagueStageObject((s32)this, this->team_count, club_list, 2, (s32)this->competition, fixtures_b, round_count, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (s32)&this->top_zone_places, this->year, 1, schedule_id, this->importance_rating, 1, 0, 0, -1, 0, this->prize_payout_mode);
            free_memory(fixtures_b);
            if (*(s32 *)(this->child_stages + 4) == 0) {
                REPORT_ERROR(arg_prm_source, 722);
                return;
            } else {
                free_memory(club_list);
                this->current_stage = (Club *)1;
                return;
            }
        }
    }
}

// fn_00405c50 exact
s32 League::copy_without_stats(MatchFixture *source, MatchAttendance *target)
{
    CompStats *stats;
    apply_result(source, target);
    stats = this->stats;
    this->stats = 0;
    s8 kind = source->stage_index;
    source->stage_index = 1;
    apply_result(source, target);
    source->stage_index = kind;
    this->stats = stats;
    return 1;
}

// fn_00405ca0 exact
SLOT(13, V34_0, void, (s32));
SLOT(16, V40_1, void, (s32, s32, s32, s32, s32));
SLOT(26, V68_2, void, (s32, s32, s32, s32, s32));
SLOT(12, V30_3, void, ());

void Cup::flag_relegated_clubs()
{
    Cup *self = this;
    ((V34_0 *)self)->call(0);
    s32 first_club = *(s32 *)(self->average_count * 19 + self->average_table - 38);
    if (first_club != -1) {
        ((V40_1 *)self)->call((s32)&clubs[first_club], 3, -1, 0, 0);
        ((V68_2 *)self)->call((s32)&clubs[first_club], -2, 19, 19, 19);
    } else {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(arg_prm_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 796);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    s32 second_club = *(s32 *)(self->average_count * 19 + self->average_table - 19);
    if (second_club != -1) {
        ((V40_1 *)self)->call((s32)&clubs[second_club], 3, -1, 0, 0);
        ((V68_2 *)self)->call((s32)&clubs[second_club], -2, 20, 20, 20);
    } else {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(arg_prm_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 811);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    s16 index = 0;
    if (self->team_count > 0) {
        do {
            s32 row_offset = index * 59;
            s32 table_row = (s32)self->table_entries + row_offset;
            if (*(s32 *)*(s32 *)table_row == first_club) {
                *(s8 *)(table_row + 55) = 3;
            }
            s32 table_entry = (s32)self->table_entries + row_offset;
            if (*(s32 *)*(s32 *)table_entry == second_club) {
                *(s8 *)(table_entry + 55) = 3;
            }
            s32 stage_row = *(s32 *)(self->stages[0] + 177) + row_offset;
            if (*(s32 *)*(s32 *)stage_row == first_club) {
                *(s8 *)(stage_row + 55) = 3;
            }
            s32 first_stage_entry = *(s32 *)(self->stages[0] + 177) + row_offset;
            if (*(s32 *)*(s32 *)first_stage_entry == second_club) {
                *(s8 *)(first_stage_entry + 55) = 3;
            }
            s32 second_stage_entry = *(s32 *)(self->stages[1] + 177) + row_offset;
            if (*(s32 *)*(s32 *)second_stage_entry == first_club) {
                *(s8 *)(second_stage_entry + 55) = 3;
            }
            if (*(s32 *)*(s32 *)(row_offset + *(s32 *)(self->stages[1] + 177)) == second_club) {
                *(s8 *)(row_offset + *(s32 *)(self->stages[1] + 177) + 55) = 3;
            }
            index++;
        } while (index < self->team_count);
    }
    self->finish_season_league();
    ((V30_3 *)self->stages[0])->call();
}

// fn_00405ef0 plays
void ArgPrm::build_average_table()
{
    char unused[512];
    char *result;
    char *text;
    Competition *division;
    Club *clubs_2;
    s16 team_count = this->team_count;
    this->average_entry_count = team_count;
    AverageTableEntry *table = (AverageTableEntry *)allocate_zeroed(team_count, 19);
    s32 entry_offset = 0;
    this->average_table = table;
    if (table == 0) {
        REPORT_ERROR(arg_prm_source, 878);
        return;
    }
    table->club_id = RIVER_PLATE;
    this->average_table->first_season_points = 86;
    this->average_table->first_season_games = 38;
    this->average_table->second_season_points = 78;
    this->average_table->second_season_games = 38;
    this->average_table->year = this->year;
    *(s32 *)((char *)this->average_table + 19) = SAN_LORENZO_DE_ALMAGRO;
    *(s16 *)((char *)this->average_table + 29) = 69;
    *((char *)this->average_table + 31) = 38;
    *(s16 *)((char *)this->average_table + 32) = 81;
    *((char *)this->average_table + 34) = 38;
    *(s16 *)((char *)this->average_table + 27) = this->year;
    *(s32 *)((char *)this->average_table + 38) = BOCA_JUNIORS;
    *(s16 *)((char *)this->average_table + 48) = 74;
    *((char *)this->average_table + 50) = 38;
    *(s16 *)((char *)this->average_table + 51) = 71;
    *((char *)this->average_table + 53) = 38;
    *(s16 *)((char *)this->average_table + 46) = this->year;
    *(s32 *)((char *)this->average_table + 57) = TALLERES_DE_CORDOBA;
    *(s16 *)((char *)this->average_table + 67) = 58;
    *((char *)this->average_table + 69) = 38;
    *(s16 *)((char *)this->average_table + 70) = 61;
    *((char *)this->average_table + 72) = 38;
    *(s16 *)((char *)this->average_table + 65) = this->year;
    *(s32 *)((char *)this->average_table + 76) = VELEZ_SARSFIELD;
    *(s16 *)((char *)this->average_table + 86) = 61;
    *((char *)this->average_table + 88) = 38;
    *(s16 *)((char *)this->average_table + 89) = 56;
    *((char *)this->average_table + 91) = 38;
    *(s16 *)((char *)this->average_table + 84) = this->year;
    *(s32 *)((char *)this->average_table + 95) = HURACAN;
    *(s16 *)((char *)this->average_table + 105) = 0;
    *((char *)this->average_table + 107) = 0;
    *(s16 *)((char *)this->average_table + 108) = 55;
    *((char *)this->average_table + 110) = 38;
    *(s16 *)((char *)this->average_table + 103) = this->year;
    *(s32 *)((char *)this->average_table + 114) = ROSARIO_CENTRAL;
    *(s16 *)((char *)this->average_table + 124) = 66;
    *((char *)this->average_table + 126) = 38;
    *(s16 *)((char *)this->average_table + 127) = 41;
    *((char *)this->average_table + 129) = 38;
    *(s16 *)((char *)this->average_table + 122) = this->year;
    *(s32 *)((char *)this->average_table + 133) = COLON_DE_SANTA_FE;
    *(s16 *)((char *)this->average_table + 143) = 55;
    *((char *)this->average_table + 145) = 38;
    *(s16 *)((char *)this->average_table + 146) = 49;
    *((char *)this->average_table + 148) = 38;
    *(s16 *)((char *)this->average_table + 141) = this->year;
    *(s32 *)((char *)this->average_table + 152) = GIMNASIA_Y_ESGRIMA_DE_LA_PLATA;
    *(s16 *)((char *)this->average_table + 162) = 49;
    *((char *)this->average_table + 164) = 38;
    *(s16 *)((char *)this->average_table + 165) = 55;
    *((char *)this->average_table + 167) = 38;
    *(s16 *)((char *)this->average_table + 160) = this->year;
    *(s32 *)((char *)this->average_table + 171) = INDEPENDIENTE;
    *(s16 *)((char *)this->average_table + 181) = 61;
    *((char *)this->average_table + 183) = 38;
    *(s16 *)((char *)this->average_table + 184) = 42;
    *((char *)this->average_table + 186) = 38;
    *(s16 *)((char *)this->average_table + 179) = this->year;
    *(s32 *)((char *)this->average_table + 190) = NEWELL_S_OLD_BOYS;
    *(s16 *)((char *)this->average_table + 200) = 55;
    *((char *)this->average_table + 202) = 38;
    *(s16 *)((char *)this->average_table + 203) = 48;
    *((char *)this->average_table + 205) = 38;
    *(s16 *)((char *)this->average_table + 198) = this->year;
    *(s32 *)((char *)this->average_table + 209) = CHACARITA_JUNIORS;
    *(s16 *)((char *)this->average_table + 219) = 45;
    *((char *)this->average_table + 221) = 38;
    *(s16 *)((char *)this->average_table + 222) = 56;
    *((char *)this->average_table + 224) = 38;
    *(s16 *)((char *)this->average_table + 217) = this->year;
    *(s32 *)((char *)this->average_table + 228) = UNION_DE_SANTA_FE;
    *(s16 *)((char *)this->average_table + 238) = 50;
    *((char *)this->average_table + 240) = 38;
    *(s16 *)((char *)this->average_table + 241) = 46;
    *((char *)this->average_table + 243) = 38;
    *(s16 *)((char *)this->average_table + 236) = this->year;
    *(s32 *)((char *)this->average_table + 247) = ESTUDIANTES_DE_LA_PLATA;
    *(s16 *)((char *)this->average_table + 257) = 39;
    *((char *)this->average_table + 259) = 38;
    *(s16 *)((char *)this->average_table + 260) = 56;
    *((char *)this->average_table + 262) = 38;
    *(s16 *)((char *)this->average_table + 255) = this->year;
    *(s32 *)((char *)this->average_table + 266) = LANUS;
    *(s16 *)((char *)this->average_table + 276) = 48;
    *((char *)this->average_table + 278) = 38;
    *(s16 *)((char *)this->average_table + 279) = 43;
    *((char *)this->average_table + 281) = 38;
    *(s16 *)((char *)this->average_table + 274) = this->year;
    *(s32 *)((char *)this->average_table + 285) = RACING_CLUB;
    *(s16 *)((char *)this->average_table + 295) = 45;
    *((char *)this->average_table + 297) = 38;
    *(s16 *)((char *)this->average_table + 298) = 40;
    *((char *)this->average_table + 300) = 38;
    *(s16 *)((char *)this->average_table + 293) = this->year;
    *(s32 *)((char *)this->average_table + 304) = ARGENTINOS_JUNIORS;
    *(s16 *)((char *)this->average_table + 314) = 39;
    *((char *)this->average_table + 316) = 38;
    *(s16 *)((char *)this->average_table + 317) = 43;
    *((char *)this->average_table + 319) = 38;
    *(s16 *)((char *)this->average_table + 312) = this->year;
    *(s32 *)((char *)this->average_table + 323) = BELGRANO_DE_CORDOBA;
    *(s16 *)((char *)this->average_table + 333) = 39;
    *((char *)this->average_table + 335) = 38;
    *(s16 *)((char *)this->average_table + 336) = 37;
    *((char *)this->average_table + 338) = 38;
    *(s16 *)((char *)this->average_table + 331) = this->year;
    *(s32 *)((char *)this->average_table + 342) = BANFIELD;
    *(s16 *)((char *)this->average_table + 352) = 0;
    *((char *)this->average_table + 354) = 0;
    *(s16 *)((char *)this->average_table + 355) = 0;
    *((char *)this->average_table + 357) = 0;
    *(s16 *)((char *)this->average_table + 350) = this->year;
    *(s32 *)((char *)this->average_table + 361) = NUEVA_CHICAGO;
    *(s16 *)((char *)this->average_table + 371) = 0;
    *((char *)this->average_table + 373) = 0;
    *(s16 *)((char *)this->average_table + 374) = 0;
    *((char *)this->average_table + 376) = 0;
    *(s16 *)((char *)this->average_table + 369) = this->year;
    s32 entry_total = this->average_entry_count;
    if (entry_total > 0) {
        text = (char *)this->average_table;
        clubs_2 = clubs;
        s32 index = 0;
        AverageTableEntry *entry = (AverageTableEntry *)text;
        do {
            division = clubs_2[entry->club_id].division;
            if (division == 0 || division->id != ARGENTINE_PREMIER_DIVISION) {
                free_memory((s32)text);
                result = (char *)allocate_zeroed(this->average_entry_count, 19);
                this->average_table = (AverageTableEntry *)result;
                if (result == 0) {
                    REPORT_ERROR(arg_prm_source, 999);
                    return;
                }
                for (s32 i = 0; i < this->average_entry_count; i++) {
                    ((AverageTableEntry *)((s32)this->average_table + entry_offset))->club_id = -1;
                    ((AverageTableEntry *)((s32)this->average_table + entry_offset))->year = this->year;
                    entry_offset += 19;
                }
                return;
            }
            entry++;
            index++;
        } while (index < entry_total);
    }
}

// fn_00406570 plays
#pragma optimize("p", on)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void ArgPrm::update_average_table(s32 keep_year)
{
    ArgPrm *self = this;
    s16 team_index;
    s16 entry_year;
    s32 aged_offset;
    s16 index;
    s32 cleared_offset;
    s16 i;
    s32 cleared_entry;
    s16 entry_total;
    s32 departed_club_id;
    LeagueTableEntry *table_row_address;
    s32 zero_constant;
    AverageTableEntry *scored_entry;
    s32 games_total;
    s32 third_season_source;
    s32 second_shift_entry;
    s32 second_season_target;
    s32 second_season_source;
    s32 first_shift_entry;
    s32 first_season_target;
    s16 club_index;
    NewsObject2 *table_row;
    s32 found_offset;
    s16 free_index;
    s16 match_index;
    char *free_search_entries;
    char *match_entries;
    s32 row_club_id;
    for (club_index = 0; club_index < self->team_count; club_index++) {
        table_row = (NewsObject2 *)(*(s32 *)(*(s32 *)(self->field_c + 4) + 177) + club_index * 59);
        match_index = 0;
        if (self->average_entry_count > 0) {
            match_entries = (char *)self->average_table;
            row_club_id = *(s32 *)table_row->news_type;
            do {
                if (((AverageTableEntry *)match_entries)[match_index].club_id == row_club_id) {
                    found_offset = match_index * 19;
                    *(s16 *)((s32)match_entries + found_offset + 16) = table_row->field_19;
                    goto go_on;
                }
                match_index++;
            } while (match_index < self->average_entry_count);
        }
        free_index = 0;
        if (self->average_entry_count > 0) {
            free_search_entries = (char *)self->average_table;
            do {
                if (((AverageTableEntry *)free_search_entries)[free_index].club_id == -1) {
                    found_offset = free_index * 19;
                    ((AverageTableEntry *)((s32)free_search_entries + found_offset))->club_id = *(s32 *)table_row->news_type;
                    *(s16 *)((s32)self->average_table + found_offset + 16) = table_row->field_19;
                    goto go_on;
                }
                free_index++;
            } while (free_index < self->average_entry_count);
        }
        continue;
    go_on:;
        *(s8 *)((s32)self->average_table + found_offset + 18) = table_row->field_11;
    }
    index = 0;
    if (self->average_entry_count > 0) {
        zero_constant = 0;
        do {
            if (keep_year != zero_constant) {
                aged_offset = index * 19;
                first_shift_entry = (s32)self->average_table + aged_offset;
                second_season_source = first_shift_entry + 13;
                first_season_target = first_shift_entry + 10;
                *(s16 *)first_season_target = *(s16 *)second_season_source;
                *(s8 *)(first_season_target + 2) = *(s8 *)(second_season_source + 2);
                second_shift_entry = (s32)self->average_table + aged_offset;
                third_season_source = second_shift_entry + 16;
                second_season_target = second_shift_entry + 13;
                *(s16 *)second_season_target = *(s16 *)third_season_source;
                *(s8 *)(second_season_target + 2) = *(s8 *)(third_season_source + 2);
                zero_constant = 0;
                *(s16 *)(aged_offset + (s32)self->average_table + 16) = 0;
                *(s8 *)(aged_offset + (s32)self->average_table + 18) = 0;
                *(s16 *)(aged_offset + (s32)self->average_table + 8) += 1;
                entry_year = *(s16 *)(aged_offset + (s32)self->average_table + 8);
            }
            scored_entry = &self->average_table[index];
            games_total = *(s8 *)((s32)scored_entry + 18) + scored_entry->second_season_games + scored_entry->first_season_games;
            if (games_total > zero_constant) {
                *(float *)((s32)scored_entry + 4) = (double)(*(s16 *)((s32)scored_entry + 16) + scored_entry->second_season_points + scored_entry->first_season_points) / (double)games_total;
            } else {
                *(s32 *)((s32)scored_entry + 4) = zero_constant;
            }
            index++;
        } while (index < self->average_entry_count);
    } else {
        zero_constant = 0;
    }
    here::sort_array((s32)self->average_table, self->average_entry_count, 19, (u32)compare_by_score_descending);
    if (keep_year != zero_constant) {
        team_index = 0;
        if (self->team_count > (s16)zero_constant) {
            do {
                table_row_address = (LeagueTableEntry *)(team_index * 59 + self->field_b1);
                if (table_row_address->outcome_status == 3 || (s32)table_row_address->club->division != self->field_4) {
                    entry_total = self->average_entry_count;
                    departed_club_id = table_row_address->club->id;
                    for (i = 0; i < entry_total; i++) {
                        if (self->average_table[i].club_id == departed_club_id) {
                            cleared_offset = i * 19;
                            cleared_entry = (s32)self->average_table + cleared_offset;
                            ((AverageTableEntry *)cleared_entry)->club_id = 0;
                            *(s32 *)(cleared_entry + 4) = 0;
                            *(s32 *)(cleared_entry + 8) = 0;
                            *(s32 *)(cleared_entry + 12) = 0;
                            *(s16 *)(cleared_entry + 16) = 0;
                            *(s8 *)(cleared_entry + 18) = 0;
                            ((AverageTableEntry *)((s32)self->average_table + cleared_offset))->club_id = -1;
                            ((AverageTableEntry *)((s32)self->average_table + cleared_offset))->year = entry_year;
                            break;
                        }
                    }
                }
                team_index++;
            } while (team_index < self->team_count);
        }
    }
}

// fn_004067f0 exact alone
#include "match.h"

extern "C" s32 ARGENTINE_SECOND_DIVISION;  // g_009cf658
extern "C" u8 competition_objects[];  // g_00adadfc
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 competitions[];  // g_00ae23d0
#pragma pack(push, 1)
struct Man { s32 id; u8 p[51]; s8 kind; u8 q[3]; };
struct Club { u8 b[107]; };
struct T {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void call();
    s32 other;
    u8 p0[54];
    s16 count;
    u8 p1[113];
    Man *men;
    void expire_contracts(s32);  // fn_004067f0
    s8 review_squad_listing_requests(s32, s32);  // fn_004cced0
    s8 move_club_to_division(s32, s32, s32);  // fn_006830b0
    s8 relegate_club(s32, Club *, s32);  // fn_006831a0
};
#pragma pack(pop)

void T::expire_contracts(s32 value)
{
    T *o = ((T **)*(s32 *)competition_objects)[ARGENTINE_SECOND_DIVISION];
    call();
    o->call();
    for (s16 i = 0; i < o->count; i++) {
        Man *m = &o->men[i];
        if (m->kind != 0 && m->kind != 5) {
            ((T *)*(s32 *)contract_manager_2)->review_squad_listing_requests(o->men[i].id, o->other);
        } else {
            move_club_to_division(m->id, other, 0);
        }
    }
    for (s16 j = 0; j < count; j++) {
        if (men[j].kind == 3) {
            relegate_club(men[j].id, &(*(Club **)competitions)[ARGENTINE_SECOND_DIVISION], 0);
        }
    }
}

// fn_004068d0 plays
SLOT(13, V34_0, void, (s32));
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

void League::rank_promotion_candidates()
{
    char unused[512];
    Club **club_list;
    Club *clubs_2;
    Competition *division;
    s32 league = *(s32 *)((s32)competition_objects + ARGENTINE_SECOND_DIVISION * 4);
    s32 count = 0;
    ((V34_0 *)league)->call(1);
    club_list = (Club **)allocate(160);
    if (club_list == 0) {
        REPORT_ERROR(arg_prm_source, 1208);
        return;
    }
    clubs_2 = clubs;
    s32 club_index = 0;
    if (club_count > 0) {
        do {
            if ((s16)count >= 40) {
                break;
            }
            division = clubs_2->division;
            if (division != 0 && clubs_2->nation != 0 && clubs_2->reserve_division != 0 && division->id == ARGENTINE_THIRD_DIVISION) {
                club_list[(s16)count++] = clubs_2;
            }
            club_index++;
            clubs_2++;
        } while (club_index < club_count);
        if ((s16)count != 0) {
            here::shuffle_top_clubs((s32)club_list, count, 6);
            s8 relegated = 0;
            relegated = 0;
            for (s32 index = 0; index < *(s16 *)(league + 62); index++) {
                if (relegated >= 4) {
                    break;
                }
                s32 club_table_2 = *(s32 *)(league + 177);
                s32 club_row = club_table_2 + index * 59;
                if (*(s8 *)(club_table_2 + index * 59 + 55) == 3) {
                    relegated++;
                    relegate_club((Club *)*(s32 *)club_row, &competitions[ARGENTINE_THIRD_DIVISION], 1);
                }
            }
            for (s32 i = 0; i < (s16)count; i = i + 1, club_list = club_list + 1) {
                if (relegated == 0) {
                    break;
                }
                move_club_to_division(*club_list, &competitions[ARGENTINE_SECOND_DIVISION], 1);
                relegated--;
                *club_list = 0;
            }
            return;
        }
    }
    free_memory((s32)club_list);
}
