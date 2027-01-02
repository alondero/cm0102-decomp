// hol_prm.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005f7110 exact
void ArgSecond::write_outcome_news_hol_prm(s32 club, s32 outcome, s32 stage, s32 round, s32 group, s32 extra, s32 competition_id, s32 match, s32 fixture, CompText *comp_text)
{
    if ((s8)stage != 4 && (s8)stage != 5) {
        format_league_fate_news(club, outcome, stage, round, group, extra, 0, match, fixture, comp_text);
        return;
    }
    if ((s8)outcome == 0) {
        if (competition_id == DUTCH_TOTO_DIVISION) {
            if (fixture != 0) {
                format_text(text_buffer, outcome_news_hol_prm_text_1, clubs[club].short_name_gender, clubs[club].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club].short_name, this->competition->short_name);
            } else {
                format_text(text_buffer, outcome_news_hol_prm_text_2, clubs[club].short_name_gender, clubs[club].short_name_gender, clubs[club].short_name);
            }
        } else {
            if (fixture != 0) {
                format_text(text_buffer, outcome_news_hol_prm_text_3, clubs[club].short_name_gender, clubs[club].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club].short_name, this->competition->short_name);
            } else {
                format_text(text_buffer, outcome_news_hol_prm_text_4, clubs[club].short_name_gender, clubs[club].short_name_gender, clubs[club].short_name);
            }
        }
    } else {
        if ((s8)outcome != -2) {
            return;
        }
        if (fixture != 0) {
            format_text(text_buffer, outcome_news_hol_prm_text_5, clubs[club].short_name_gender, clubs[club].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club].short_name, this->competition->short_name);
        } else {
            format_text(text_buffer, outcome_news_hol_prm_text_6, clubs[club].short_name_gender, clubs[club].short_name_gender, clubs[club].short_name);
        }
    }
    comp_text->set_text(text_buffer);
    comp_text->add_replacement(clubs[club].short_name, 2005, (s32)&clubs[club]);
    comp_text->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
}

// fn_005f7330 exact
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct T {

};

void League::send_period_winner_news(u32 *club, s8 period)
{
    void *self = (void *)this;
    u8 *self_bytes;
    self_bytes = (u8 *)self;
    Message o_local(0x12, 0);
    ((NewsObject *)&o_local)->set_value(0, *club);
    ((NewsObject *)&o_local)->set_value(1, (u32)(s32)period);
    ((NewsObject *)&o_local)->set_value(2, (u32)((Competition *)*(u32 *)(self_bytes + 4))->id);
    news_manager->send_to_division((char *)&o_local, (Competition *)*(u32 *)(self_bytes + 4));
}

// fn_005f73d0 plays
char *HolPrm::set_club_status(Club *club, s8 stage, u8 first, u8 second, u8 third)
{
    char *entry;
    s32 division;
    s8 status;
    s8 row_outcome;
    s16 index;
    s32 table;
    s16 team_count;
    row_outcome = -1;
    status = -1;
    entry = this->statistics->find_club_record(club);
    team_count = this->team_count;
    index = 0;
    if (team_count > 0) {
        table = this->table;
        do {
            if (*(s32 *)(index * 59 + table) == (s32)club) {
                row_outcome = *(s8 *)(table + index * 59 + 55);
                break;
            }
            index++;
        } while (index < team_count);
        status = row_outcome;
    }
    if (stage == -1) {
        if (status != 1) {
            if (second >= 2 && second <= 7) {
                second = 2;
            }
            if (third >= 2 && third <= 7) {
                entry[116] = second;
                entry[115] = first;
                entry[117] = 7;
                return entry;
            }
        } else {
            return entry;
        }
    } else if (stage == 4 || stage == 5) {
        division = DUTCH_KPN_TELECOMPETITION;
        if (club->division->id != division) {
            entry[116] = second + 1;
            entry[115] = first + 1;
            entry[117] = third + 1;
            return entry;
        }
        entry = ((CompStats *)*(s32 *)(*(s32 *)((s32)competition_objects + division * 4) + 8))->find_club_record(club);
        if (second != 1) {
            if (second > 1 && second <= 4) {
                second = 18;
            }
        } else {
            second = 15;
        }
        if (third != 1) {
            if (third > 1 && third <= 4) {
                third = 18;
            }
        } else {
            third = 15;
        }
        if (first != 1) {
            if (first > 1 && first <= 4) {
                entry[116] = second;
                entry[115] = 18;
                entry[117] = third;
                return entry;
            }
        } else {
            entry[116] = second;
            entry[115] = 15;
            entry[117] = third;
            return entry;
        }
    }
    entry[115] = first;
    entry[116] = second;
    entry[117] = third;
    return entry;
}

// fn_005f7550 exact
s32 HolPrm::load_extra_data(char *file)
{
    read_file((s32)this + 238, 1, 1, file);
    read_file((s32)this + 239, 1, 1, file);
    read_file((s32)this + 240, 1, 1, file);
    read_file((s32)this + 241, 1, 1, file);
    return 1;
}

// fn_005f75b0 exact
void HolPrm::save_extra_data(char *file)
{
    write_file((s32)this + 238, 1, 1, file);
    write_file((s32)this + 239, 1, 1, file);
    write_file((s32)this + 240, 1, 1, file);
    write_file((s32)this + 241, 1, 1, file);
}

// fn_005f7610 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct DutchPremierDivisionObject : LeagueObject {  // fn_005f7610_005f7840
    DutchPremierDivisionObject(s16, s32);
    virtual ~DutchPremierDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_hol_prm();  // fn_005f8610
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_005f78d0
    virtual void send_outcome_news();  // fn_00686670
    virtual void record_league_outcome();  // fn_00686940
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_005f87e0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_005f8560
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

DutchPremierDivisionObject::DutchPremierDivisionObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *comp_stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 15;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        if (((HolPrm *)self)->set_up_rules() == 0) {
            REPORT_ERROR(hol_prm_source, 67);
        } else {
            if (self->pick_league_clubs_hol_prm() == 0) {
                REPORT_ERROR(hol_prm_source, 74);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(hol_prm_source, 81);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(hol_prm_source, 90);
                    } else {
                        comp_stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = comp_stats;
                        if (comp_stats == 0) {
                            REPORT_ERROR(hol_prm_source, 97);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_005f7820 exact
HolPrm *HolPrm::delete_this(u32 flags)
{
    HolPrm *self = this;
    self->destroy_den_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_005f7840 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct DenLeagueBase : LeagueBase {  // fn_005f7840
    virtual ~DenLeagueBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_hol_prm();  // fn_005f8610
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_005f78d0
    virtual void send_outcome_news();  // fn_00686670
    virtual void record_league_outcome();  // fn_00686940
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_005f87e0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_005f8560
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
    char *owned_buffer;
    CompStats *owned;
    ((League *)self)->free_table(0);
    owned_buffer = (char *)*(u32 *)((u8 *)self + 0xbau);
    if (owned_buffer != 0) {
        free_memory((s32)owned_buffer);
        *(u32 *)((u8 *)self + 0xbau) = 0;
    }
    owned = (CompStats *)self[2];
    if (owned != 0) {
        ((T *)owned)->destroy_competition_stats();
        delete_object((s32)owned);
    }
}

// fn_005f78d0 exact
s32 HolPrm::get_round_schedule(s8 stage, s32 round_count, s32 prize_code, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)round_count = 34;
        *(s16 *)prize_code = 0;
        LeagueRound *rounds = (LeagueRound *)allocate(2210);
        if (rounds == 0) {
            REPORT_ERROR(hol_prm_source, 157);
        } else {
            set_round_date((s32)rounds, 0, 14, 7, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 0, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 0, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 0, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 1, 21, 7, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 1, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 1, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 1, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 2, 28, 7, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 2, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 2, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 2, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 3, 11, 8, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 3, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 3, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 3, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 4, 15, 8, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 4, 0, 1, 2, 1, 0);
            set_round_draw((s32)rounds, 4, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 5, 18, 8, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 5, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 5, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 5, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 6, 25, 8, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 6, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 6, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 6, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 7, 29, 8, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 7, 0, 1, 2, 1, 0);
            set_round_draw((s32)rounds, 7, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 8, 2, 9, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 8, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 8, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 8, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 9, 13, 9, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 9, 0, 1, 2, 1, 0);
            set_round_draw((s32)rounds, 9, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 10, 16, 9, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 10, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 10, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 10, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 11, 23, 9, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 11, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 11, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 11, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 12, 30, 10, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 12, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 12, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 12, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 13, 6, 10, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 13, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 13, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 13, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 14, 20, 10, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 14, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 14, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 14, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 15, 27, 10, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 15, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 15, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 15, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 16, 4, 11, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 16, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 16, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 16, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 17, 11, 11, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 17, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 17, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 17, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 18, 18, 11, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 18, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 18, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 18, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 19, 5, 1, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 19, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 19, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 19, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 20, 12, 1, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 20, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 20, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 20, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 21, 19, 1, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 21, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 21, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 21, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 22, 26, 1, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 22, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 22, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 22, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 23, 4, 2, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 23, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 23, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 23, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 24, 11, 2, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 24, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 24, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 24, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 25, 18, 2, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 25, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 25, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 25, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 26, 25, 2, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 26, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 26, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 26, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 27, 1, 3, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 27, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 27, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 27, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 28, 8, 3, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 28, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 28, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 28, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 29, 15, 3, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 29, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 29, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 29, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 30, 22, 3, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 30, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 30, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 30, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 31, 29, 3, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 31, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 31, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 31, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 32, 7, 4, 1, 6, 2, this->year, 0);
            set_round_draw((s32)rounds, 32, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 33, 14, 4, 1, 6, 2, this->year, 0);
            set_round_draw((s32)rounds, 33, 0, -1, -1, -1, 0);
            return (s32)rounds;
        }
    }
    return 0;
}

// fn_005f8430 exact
u32 League::pick_league_clubs_hol_prm()
{
    League *self = this;
    char scratch[512];
    char *local;
    char *allocated;
    Club *club;
    Competition *profile;
    local = scratch;
    u8 selected = 0;
    self->team_count = 18;
    allocated = (char *)allocate(0x426);
    u32 scan = 0;
    self->table_entries = (LeagueTableEntry *)allocated;
    if (allocated == 0) {
        split_path(hol_prm_source, 0, 0, local + 256, local);
        print_to_text(message_text, error_format, version_text(), local + 256, local, 0x182);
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
                u32 wanted = DUTCH_KPN_TELECOMPETITION;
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
    self->pay_each_club(0xf4240, 0);
    return 1;
}

// fn_005f8560 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 HolPrm::set_up_rules()
{
    void *self = (void *)this;
    u8 *base;
    base = (u8 *)self;
    ((League *)base)->times_played = 2;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc4] = 2;
    ((League *)base)->match_rule_flags = 0;
    ((League *)base)->field_db = 0;
    base[0x42] = 1;
    base[0xc5] = 1;
    base[0xc6] = 2;
    base[0xc7] = 0;
    base[0xc8] = 0;
    base[0xbe] = 0;
    base[0xbf] = 0;
    base[0xc0] = 2;
    base[0xc1] = 1;
    ((League *)base)->higher_division_id = 0xffffffffu;
    ((League *)base)->lower_division_id = (u32)DUTCH_TOTO_DIVISION;
    base[0x52] = 2;
    base[0x4a] = 3;
    base[0x49] = 7;
    ((League *)base)->fixture_list = (LeagueRound *)((V3c_0 *)self)->call(-1, (void *)((u8 *)self + 0xa9), (void *)((u8 *)self + 0x3a), 0);
    return 1;
}

// fn_005f8610 exact
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(2, V8_2, void, ());
SLOT(23, V5c_3, void, ());

void League::start_new_season_hol_prm()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixture_list;
    this->season_recorded = 0;
    ((Vb0_0 *)this)->call(1);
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
    this->year++;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(hol_prm_source, 491);
        return;
    }
    if (pick_league_clubs_hol_prm() == 0) {
        REPORT_ERROR(hol_prm_source, 498);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(hol_prm_source, 504);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(hol_prm_source, 511);
        return;
    }
    ((League *)((s32 *)competition_objects)[DUTCH_TOTO_DIVISION])->set_club_professional_status(1, 3, -3, 1);
    ((V8_2 *)((s32 *)competition_objects)[DUTCH_TOTO_DIVISION])->call();
    ((V5c_3 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
