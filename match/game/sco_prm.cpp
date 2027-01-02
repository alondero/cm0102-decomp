// sco_prm.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007f0b80 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct ScottishPremierDivisionObject : LeagueObject {  // fn_007f0b80_007f0df0
    ScottishPremierDivisionObject(s16, s32);
    virtual ~ScottishPremierDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_sco_prm();  // fn_007f2a70
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_sco_prm();  // fn_007f2d20
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_007f0e80
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_007f3010
    virtual void write_outcome_news_sco_second();  // fn_007f3080
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_007f31c0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_007f2970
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

ScottishPremierDivisionObject::ScottishPremierDivisionObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    u8 frame[4];
    CompStats *stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->required_capacity = 0x2710;
    self->required_seats = 0x2710;
    self->rule_book_index = 24;
    if (self->load_stored_league(1) != 0) {
        if (self->times_played == 4 && self->year != 1999) {
            self->custom_row_compare = (u32)compare_split_group;
        }
    } else {
        self->group_index = -1;
        self->stage = 0;
        self->current_stage = (Club *)-1;
        self->child_stages = 0;
        if (((ScoPrm *)self)->set_up_rules() == 0) {
            REPORT_ERROR(sco_prm_source, 83);
            return;
        } else {
            if (self->pick_scottish_premier_clubs() == 0) {
                REPORT_ERROR(sco_prm_source, 90);
                return;
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(sco_prm_source, 97);
                    return;
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(sco_prm_source, 104);
                        return;
                    } else {
                        stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = stats;
                        if (stats == 0) {
                            REPORT_ERROR(sco_prm_source, 111);
                            return;
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_007f0dd0 exact
ScoPrm *ScoPrm::delete_this(u32 flags)
{
    ScoPrm *self = this;
    self->destroy_den_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_007f0df0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct DenLeagueBase : LeagueBase {  // fn_007f0df0
    virtual ~DenLeagueBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_sco_prm();  // fn_007f2a70
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_sco_prm();  // fn_007f2d20
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_007f0e80
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_007f3010
    virtual void write_outcome_news_sco_second();  // fn_007f3080
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_007f31c0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_007f2970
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

DenLeagueBase::~DenLeagueBase()
{
    u32 *self = (u32 *)this;
    char *value;
    CompStats *owned;
    ((League *)self)->free_table(0);
    value = (char *)*(u32 *)((u8 *)self + 0xbau);
    if (value != 0) {
        free_memory((s32)value);
        *(u32 *)((u8 *)self + 0xbau) = 0;
    }
    owned = (CompStats *)self[2];
    if (owned != 0) {
        ((T *)owned)->destroy_competition_stats();
        delete_object((s32)owned);
    }
}

// fn_007f0e80 exact
RoundScheduleTable *ScoPrm::get_round_schedule(s8 stage, s32 out_rounds, s32 out_points, s32 out_flag)
{
    u32 day_offset;
    u32 split_weekday;
    if (this->year == 1999) {
        if (stage == -1) {
            if (out_flag != 0) {
                *(s32 *)out_flag = 1;
            }
            *(s16 *)out_rounds = 36;
            *(s16 *)out_points = 0;
            RoundScheduleTable *rounds = (RoundScheduleTable *)allocate(2340);
            if (rounds == 0) {
                {
                    char unused[256];
                    {
                        char unused_2[256];
                        REPORT_ERROR(sco_prm_source, 175);
                        return 0;
                    }
                }
            }
            set_round_date((s32)rounds, 0, 29, 6, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 0, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds, 0, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 1, 5, 7, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 1, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds, 1, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 2, 12, 7, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 2, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds, 2, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 3, 19, 7, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 3, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds, 3, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 4, 26, 7, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 4, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds, 4, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 5, 9, 8, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 5, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds, 5, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 6, 16, 8, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 6, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds, 6, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 7, 23, 8, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 7, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds, 7, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 8, 30, 8, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 8, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds, 8, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 9, 14, 9, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 9, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds, 9, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 10, 17, 9, 0, 1, 2, this->year, 0);
            set_round_draw((s32)rounds, 10, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 11, 21, 9, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 11, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds, 11, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 12, 28, 9, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 12, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds, 12, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 13, 4, 10, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 13, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds, 13, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 14, 11, 10, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 14, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds, 14, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 15, 18, 10, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 15, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds, 15, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 16, 25, 10, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 16, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds, 16, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 17, 29, 10, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 18, 2, 11, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 18, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds, 18, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 19, 9, 11, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 19, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds, 19, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 20, 16, 11, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 20, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds, 20, 1, -1, -1, -1, 0);
            {
                char text[8];
                split_weekday = (s16)(rounds->field_514 - (*((Date *)text)->set_date(1, 11, this->year, -1)).day + 1) - 13;
            }
            switch ((s32)split_weekday) {
            case 0:
                set_round_date((s32)rounds, 21, 20, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
                break;
            case 1:
                set_round_date((s32)rounds, 21, 21, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
                break;
            case 2:
                set_round_date((s32)rounds, 21, 22, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
                break;
            case 3:
                set_round_date((s32)rounds, 21, 23, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
                break;
            case 4:
                set_round_date((s32)rounds, 21, 20, 11, 0, -1, 2, this->year, 0);
                set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
                break;
            case 5:
                set_round_date((s32)rounds, 21, 21, 11, 0, -1, 2, this->year, 0);
                set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
                break;
            case 6:
                set_round_date((s32)rounds, 21, 22, 11, 0, -1, 2, this->year, 0);
                set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
                break;
            default:
                {
                    char file_name[256];
                    {
                        char file_type[256];
                        split_path(sco_prm_source, 0, 0, file_name, file_type);
                        print_to_text(message_text, error_format, version_text(), file_name, file_type, 328);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
                set_round_date((s32)rounds, 21, 22, 11, 0, -1, 2, this->year, 0);
                set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 22, 26, 11, 0, -1, 2, this->year, 0);
                set_round_draw((s32)rounds, 22, 0, -1, -1, -1, 0);
                break;
            }
            set_round_date((s32)rounds, 23, 2, 0, 1, 1, 2, this->year, 0);
            set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 24, 20, 0, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 24, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 25, 27, 0, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 25, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 26, 3, 1, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 26, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds, 26, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 27, 10, 1, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 27, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds, 27, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 28, 24, 1, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 28, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds, 28, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 29, 3, 2, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 29, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds, 29, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 30, 17, 2, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 30, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds, 30, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 31, 31, 2, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 31, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds, 31, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 32, 7, 3, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 32, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds, 32, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 33, 6, 4, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 33, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds, 33, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 34, 13, 4, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 34, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 35, 20, 4, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 35, 0, -1, -1, -1, 0);
            return rounds;
        }
    } else {
        if (stage == -1) {
            if (out_flag != 0) {
                *(s32 *)out_flag = 1;
            }
            *(s16 *)out_rounds = 38;
            *(s16 *)out_points = 0;
            RoundScheduleTable *rounds_2 = (RoundScheduleTable *)allocate(2470);
            if (rounds_2 == 0) {
                {
                    char unused_3[256];
                    {
                        char unused_4[256];
                        REPORT_ERROR(sco_prm_source, 403);
                        return 0;
                    }
                }
            }
            set_round_date((s32)rounds_2, 0, 29, 6, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 0, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds_2, 0, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 1, 5, 7, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 1, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds_2, 1, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 2, 12, 7, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 2, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds_2, 2, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 3, 19, 7, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 3, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds_2, 3, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 4, 26, 7, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 4, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds_2, 4, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 5, 9, 8, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 5, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds_2, 5, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 6, 16, 8, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 6, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds_2, 6, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 7, 23, 8, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 7, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds_2, 7, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 8, 30, 8, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 8, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds_2, 8, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 9, 14, 9, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 9, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds_2, 9, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 10, 17, 9, 0, 1, 2, this->year, 0);
            set_round_draw((s32)rounds_2, 10, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 11, 21, 9, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 11, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds_2, 11, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 12, 28, 9, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 12, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds_2, 12, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 13, 4, 10, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 13, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds_2, 13, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 14, 11, 10, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 14, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds_2, 14, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 15, 18, 10, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 15, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds_2, 15, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 16, 25, 10, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 16, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds_2, 16, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 17, 29, 10, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds_2, 17, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 18, 2, 11, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 18, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds_2, 18, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 19, 9, 11, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 19, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds_2, 19, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 20, 16, 11, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 20, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds_2, 20, 1, -1, -1, -1, 0);
            {
                char november_date[8];
                day_offset = (s16)(rounds_2->field_514 - (*((Date *)november_date)->set_date(1, 11, this->year, -1)).day + 1) - 13;
            }
            switch ((s32)day_offset) {
            case 0:
                set_round_date((s32)rounds_2, 21, 20, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds_2, 21, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds_2, 22, 26, 11, 0, -1, 2, this->year, 0);
                set_round_draw((s32)rounds_2, 22, 0, -1, -1, -1, 0);
                break;
            case 1:
                set_round_date((s32)rounds_2, 21, 21, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds_2, 21, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds_2, 22, 26, 11, 0, -1, 2, this->year, 0);
                set_round_draw((s32)rounds_2, 22, 0, -1, -1, -1, 0);
                break;
            case 2:
                set_round_date((s32)rounds_2, 21, 22, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds_2, 21, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds_2, 22, 26, 11, 0, -1, 2, this->year, 0);
                set_round_draw((s32)rounds_2, 22, 0, -1, -1, -1, 0);
                break;
            case 3:
                set_round_date((s32)rounds_2, 21, 23, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds_2, 21, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds_2, 22, 26, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds_2, 22, 0, -1, -1, -1, 0);
                break;
            case 4:
                set_round_date((s32)rounds_2, 21, 20, 11, 0, -1, 2, this->year, 0);
                set_round_draw((s32)rounds_2, 21, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds_2, 22, 26, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds_2, 22, 0, -1, -1, -1, 0);
                break;
            case 5:
                set_round_date((s32)rounds_2, 21, 21, 11, 0, -1, 2, this->year, 0);
                set_round_draw((s32)rounds_2, 21, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds_2, 22, 26, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds_2, 22, 0, -1, -1, -1, 0);
                break;
            case 6:
                set_round_date((s32)rounds_2, 21, 22, 11, 0, -1, 2, this->year, 0);
                set_round_draw((s32)rounds_2, 21, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds_2, 22, 26, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds_2, 22, 0, -1, -1, -1, 0);
                break;
            default:
                {
                    char file_name_2[256];
                    {
                        char file_type_2[256];
                        split_path(sco_prm_source, 0, 0, file_name_2, file_type_2);
                        print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 547);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
                set_round_date((s32)rounds_2, 21, 22, 11, 0, -1, 2, this->year, 0);
                set_round_draw((s32)rounds_2, 21, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds_2, 22, 26, 11, 0, -1, 2, this->year, 0);
                set_round_draw((s32)rounds_2, 22, 0, -1, -1, -1, 0);
                break;
            }
            set_round_date((s32)rounds_2, 23, 2, 0, 1, 1, 2, this->year, 0);
            set_round_draw((s32)rounds_2, 23, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 24, 20, 0, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 24, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 25, 27, 0, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 25, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 26, 3, 1, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 26, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds_2, 26, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 27, 10, 1, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 27, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds_2, 27, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 28, 24, 1, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 28, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds_2, 28, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 29, 3, 2, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 29, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds_2, 29, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 30, 17, 2, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 30, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds_2, 30, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 31, 31, 2, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 31, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds_2, 31, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 32, 7, 3, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 32, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds_2, 32, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 33, 14, 3, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 33, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds_2, 33, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 34, 21, 3, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 34, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds_2, 34, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 35, 28, 3, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 35, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 36, 5, 4, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 36, 0, 5, 2, 2, 0);
            set_round_draw((s32)rounds_2, 36, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds_2, 37, 12, 4, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds_2, 37, 0, -1, -1, -1, 0);
            return rounds_2;
        }
        if (stage == 0 || stage == 1) {
            if (out_flag != 0) {
                *(s32 *)out_flag = 1;
            }
            *(s16 *)out_rounds = 5;
            *(s16 *)out_points = stage != 0 ? 1100 : 1099;
            RoundScheduleTable *playoff = (RoundScheduleTable *)allocate(325);
            if (playoff == 0) {
                {
                    char unused_5[256];
                    {
                        char unused_6[256];
                        REPORT_ERROR(sco_prm_source, 633);
                        return 0;
                    }
                }
            }
            set_round_date((s32)playoff, 0, 14, 3, 1, 5, 1, this->year, 0);
            set_round_draw((s32)playoff, 0, 0, -1, -1, -1, 0);
            set_round_date((s32)playoff, 1, 21, 3, 1, 5, 1, this->year, 0);
            set_round_draw((s32)playoff, 1, 0, -1, -1, -1, 0);
            set_round_date((s32)playoff, 2, 28, 3, 1, 5, 1, this->year, 0);
            set_round_draw((s32)playoff, 2, 0, -1, -1, -1, 0);
            set_round_date((s32)playoff, 3, 5, 4, 1, 5, 1, this->year, 0);
            set_round_draw((s32)playoff, 3, 0, -1, -1, -1, 0);
            set_round_date((s32)playoff, 4, 12, 4, 1, 5, 1, this->year, 0);
            set_round_draw((s32)playoff, 4, 0, -1, -1, -1, 0);
            return playoff;
        }
    }
    return 0;
}

// fn_007f2820 exact
u32 League::pick_scottish_premier_clubs()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *table;
    s8 count = 0;
    if (this->year == 1999) {
        this->team_count = 10;
    } else {
        this->team_count = 12;
    }
    table = (char *)allocate(this->team_count * 59);
    s16 i = 0;
    this->table_entries = (LeagueTableEntry4 *)table;
    if (table == 0) {
        REPORT_ERROR(sco_prm_source, 679);
        return 0;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && division->id == SCOTTISH_PREMIER_DIVISION) {
                set_table_entry(count++, club, 0, 0);
                if (count == this->team_count) {
                    break;
                }
            }
            i++;
            club++;
        } while (i < club_count);
    }
    if (count != this->team_count) {
        return 0;
    }
    this->prize_pool = get_prize_pool(0xc350);
    this->prize_payout_mode = 1;
    pay_each_club(0x7a120, 0);
    return 1;
}

// fn_007f2970 exact
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 ScoPrm::set_up_rules()
{
    s32 one;
    s32 zero;
    if (this->year == 1999) {
        zero = 0;
        one = 1;
        this->field_3c = 4;
        this->field_be = 0;
        this->field_bf = 0;
        this->field_c0 = 1;
        this->field_c1 = 0;
        this->matches_per_team = -1;
    } else {
        zero = 0;
        one = 1;
        this->field_3c = 3;
        this->field_be = 0;
        this->field_bf = 0;
        this->field_c0 = 0;
        this->field_c1 = 1;
        this->matches_per_team = 38;
    }
    this->field_a3 = zero;
    this->points_for_win = 3;
    this->points_for_draw = one;
    this->field_c4 = 2;
    this->field_ab = zero;
    this->field_db = zero;
    this->field_42 = one;
    this->sort_rules = one;
    this->field_c6 = 2;
    this->field_c7 = 3;
    this->field_1c = -1;
    this->field_20 = SCOTTISH_FIRST_DIVISION;
    s32 name_buffer = (s32)this + 169;
    this->field_4a = 3;
    this->field_52 = 2;
    this->field_49 = 5;
    this->rounds = ((V3c_0 *)this)->call(-1, name_buffer, (s32)this + 58, zero);
    if (this->year != 1999) {
        *(s16 *)name_buffer = 33;
    }
    return one;
}

// fn_007f2a70 exact
SLOT(44, Vb0_0, void, (s32));
struct V0_1 {  virtual void call(s32); };
SLOT(35, V8c_2, s32, ());
SLOT(2, V8_3, void, ());
SLOT(23, V5c_4, void, ());
struct T {

};

void League::start_new_season_sco_prm()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixtures;
    this->season_recorded = 0;
    ((Vb0_0 *)this)->call(0);
    if (this->year == 1999) {
        clubs[ELGIN_CITY].division = &competitions[SCOTTISH_THIRD_DIVISION];
        clubs[PETERHEAD].division = &competitions[SCOTTISH_THIRD_DIVISION];
    }
    free_table(0);
    fixtures = (char *)this->fixture_list;
    if (fixtures != 0) {
        free_memory((s32)fixtures);
        this->fixture_list = 0;
    }
    s8 i = 0;
    if ((s32)this->current_stage >= 0) {
        s32 index = 0;
        do {
            League *stage = (League *)((s32 *)this->child_stages)[index];
            if (stage != 0) {
                ((V0_1 *)stage)->call(1);
            }
            i++;
            index = i;
        } while (index <= (s32)this->current_stage);
    }
    this->current_stage = (Club *)-1;
    free_memory((s32)this->child_stages);
    stats = this->stats;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    this->stage = 0;
    this->child_stages = 0;
    if (((V8c_2 *)this)->call() == 0) {
        REPORT_ERROR(sco_prm_source, 824);
        return;
    }
    if (pick_scottish_premier_clubs() == 0) {
        REPORT_ERROR(sco_prm_source, 831);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(sco_prm_source, 837);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(sco_prm_source, 844);
        return;
    }
    ((League *)*(s32 **)&competition_objects[SCOTTISH_SECOND_DIVISION])->set_club_professional_status(2, -3, 3, 0);
    ((League *)*(s32 **)&competition_objects[SCOTTISH_THIRD_DIVISION])->set_club_professional_status(2, 0, -3, 0);
    ((V8_3 *)*(s32 **)&competition_objects[SCOTTISH_FIRST_DIVISION])->call();
    ((V8_3 *)*(s32 **)&competition_objects[SCOTTISH_SECOND_DIVISION])->call();
    { V8_3 **p = (V8_3 **)competition_objects; p[SCOTTISH_THIRD_DIVISION]->call(); }
    ((V5c_4 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_007f2d20 exact
void League::update_for_date_sco_prm(Date *date, NewsObject2 *news)
{
    s16 i;
    if (news != 0 && this->times_played == 3) {
        for (i = 0; i < this->team_count; i++) {
            if (this->table_entries[i].matches_played < 33) {
                goto go_on;
            }
        }
        split_scottish_premier();
    }
go_on:;
    update_league_for_date(date, news);
}

// fn_007f2d90 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s8, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
#pragma pack(push, 1)
struct En { s32 id; u8 p[55]; };
#pragma pack(pop)
struct V0_1 {  virtual void call(s32); };
namespace here {
    s32 free_memory(s32) throw();  // fn_009452ca
}

s32 League::split_scottish_premier()
{
    League *self = this;
    s32 first_round_number;
    s32 round_count;
    s32 result;
    s32 clubs_2 = allocate(24);
    if (clubs_2 == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(sco_prm_source, (char *)clubs_2, (char *)clubs_2, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 930);
            result = show_message(error_title, message_text, clubs_2);
            left_button_down = clubs_2;
        }
        return result;
    }
    for (s32 i = 0; i < 6; i++) {
        ((s32 *)clubs_2)[i] = ((En *)self->table_entries)[i].id;
    }
    s32 top_rounds = ((V3c_0 *)self)->call(0, (u32)&round_count, (u32)&first_round_number, 0);
    League *top_half = (League *)new LeagueStageObject((s32)self, 6, clubs_2, 1, (s32)self->competition, top_rounds, round_count, self->points_for_win, self->points_for_draw, self->fixture_priority, (s32)&self->sort_rules, (s32)&self->top_zone_places, self->year, -1, first_round_number, 20, 1, 0, 3, -1, 0, 2);
    if (top_half != 0) {
        ((V0_1 *)top_half)->call(1);
    }
    here::free_memory(top_rounds);
    for (s32 j = 0; j < 6; j++) {
        { u8 *at = (u8 *)&self->team_count; ((s32 *)clubs_2)[j] = (s32)self->table_entries[*(s16 *)at - j - 1].club; }
    }
    s32 bottom_rounds = ((V3c_0 *)self)->call(1, (u32)&round_count, (u32)&first_round_number, 0);
    League *bottom_half = (League *)new LeagueStageObject((s32)self, 6, clubs_2, 1, (s32)self->competition, bottom_rounds, round_count, self->points_for_win, self->points_for_draw, self->fixture_priority, (s32)&self->sort_rules, (s32)&self->top_zone_places, self->year, -1, first_round_number, 20, 1, 0, 3, -1, 0, 2);
    if (bottom_half != 0) {
        ((V0_1 *)bottom_half)->call(1);
    }
    here::free_memory(clubs_2);
    s32 result_2 = here::free_memory(bottom_rounds);
    self->times_played = 4;
    self->custom_row_compare = (u32)compare_split_group;
    return result_2;
}
