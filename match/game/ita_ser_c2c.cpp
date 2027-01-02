// ita_ser_c2c.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0065b4e0 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct ItalianSerieCTwoCObject : LeagueObject {  // fn_0065b4e0_0065b730
    ItalianSerieCTwoCObject(s16, s32);
    virtual ~ItalianSerieCTwoCObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_ita_ser_c2c();  // fn_0065c290
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_0065c450
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0065b7f0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00654180
    virtual void write_outcome_news_ita_ser_c2a();  // fn_00654390
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_0065c7d0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_0065c1e0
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

ItalianSerieCTwoCObject::ItalianSerieCTwoCObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 17;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)2;
        self->child_stages = (char *)allocate(8);
        if (((ItaSerC2c *)self)->set_up_rules() == 0) {
            REPORT_ERROR(ita_ser_c2c_source, 73);
        } else {
            if (self->fill_entrant_clubs_ita_ser_c2c() == 0) {
                REPORT_ERROR(ita_ser_c2c_source, 80);
            } else {
                ((ItaSerC2c *)self)->load_real_fixtures();
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(ita_ser_c2c_source, 90);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(ita_ser_c2c_source, 99);
                    } else {
                        CompStats *new_stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = new_stats;
                        if (new_stats == 0) {
                            REPORT_ERROR(ita_ser_c2c_source, 106);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_0065b710 exact
ItaSerC2c *ItaSerC2c::delete_this(u32 flags)
{
    ItaSerC2c *self = this;
    self->destroy();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0065b730 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct fn_0065b730 : LeagueBase {
    virtual ~fn_0065b730();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_ita_ser_c2c();  // fn_0065c290
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_0065c450
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0065b7f0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00654180
    virtual void write_outcome_news_ita_ser_c2a();  // fn_00654390
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_0065c7d0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_0065c1e0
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

fn_0065b730::~fn_0065b730()
{
    League *self = (League *)this;
    char *released;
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
    free_memory((s32)self->child_stages);
    extra = self->stats;
    if (extra != 0) {
        ((T *)extra)->destroy_competition_stats();
        delete_object((s32)extra);
    }
}

// fn_0065b7f0 exact
CupRound *ItaSerC2c::get_round_schedule(s8 stage, s32 count_out, s32 extra_out, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage == -1) {
        value = 0;
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)count_out = 34;
        *(s16 *)extra_out = 0;
        LeagueRound *rounds = (LeagueRound *)allocate(2210);
        if (rounds == 0) {
            REPORT_ERROR(ita_ser_c2c_source, 171);
            return 0;
        }
        set_round_date((s32)rounds, 0, 5, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 12, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 19, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 3, 26, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 4, 3, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 4, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 5, 10, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 6, 17, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 6, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 7, 24, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 7, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 8, 31, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 8, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 9, 7, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 9, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 10, 14, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 10, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 11, 21, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 11, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 12, 28, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 12, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 13, 5, 11, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 13, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 14, 12, 11, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 14, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 15, 19, 11, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 15, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 16, 6, 0, 1, 3, 2, this->year, 0);
        set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 17, 16, 0, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 18, 23, 0, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 19, 30, 0, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 20, 13, 1, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 21, 20, 1, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 22, 27, 1, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 22, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 23, 5, 2, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 24, 12, 2, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 24, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 25, 19, 2, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 25, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 26, 26, 2, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 26, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 27, 2, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 27, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 28, 5, 3, 1, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 28, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 29, 9, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 29, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 30, 16, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 30, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 31, 23, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 31, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 32, 30, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 32, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 33, 7, 4, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 33, 0, -1, -1, -1, 0);
        return (CupRound *)rounds;
    }
    value = 0;
    if (stage == 0) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)count_out = 2;
        *(s16 *)extra_out = 160;
        CupRound *allocate_2 = (CupRound *)allocate(208);
        if (allocate_2 == 0) {
            REPORT_ERROR(ita_ser_c2c_source, 341);
            return 0;
        }
        set_round_day((s32)allocate_2, 0, 8, 4, 1, 0, this->year);
        set_round_dates_with_time((s32)allocate_2, 0, 21, 4, 1, 6, 1, this->year, 0);
        allocate_2->round_name_id = 130;
        allocate_2->fixture_round_number = 0;
        allocate_2->draw_rule_flags = 0;
        allocate_2->first_match_rule_flags = 2560;
        allocate_2->fixture_priority = 5;
        allocate_2->team_count = 4;
        allocate_2->tie_count = 2;
        allocate_2->new_entrant_count = 4;
        allocate_2->match_rule_flags = 2050;
        allocate_2->first_new_entrant = 0;
        allocate_2->max_replays = 0;
        allocate_2->legs_per_tie = 2;
        allocate_2->replay_delay_days = 7;
        allocate_2->match_prize_money = 0;
        allocate_2->winner_prize_money = 0;
        allocate_2->loser_prize_money = 0;
        set_round_day((s32)allocate_2, 1, 29, 4, 1, 0, this->year);
        set_round_dates_with_time((s32)allocate_2, 1, 4, 5, 1, 6, 1, this->year, 0);
        allocate_2[1].fixture_round_number = 1;
        allocate_2[1].tie_count = 1;
        allocate_2[1].round_name_id = 150;
        allocate_2[1].draw_rule_flags = 0;
        allocate_2[1].first_match_rule_flags = 2048;
        allocate_2[1].fixture_priority = 5;
        allocate_2[1].team_count = 2;
        allocate_2[1].new_entrant_count = 0;
        allocate_2[1].match_rule_flags = 2050;
        allocate_2[1].first_new_entrant = 0;
        allocate_2[1].max_replays = 0;
        allocate_2[1].legs_per_tie = 2;
        allocate_2[1].replay_delay_days = 7;
        allocate_2[1].match_prize_money = 0;
        allocate_2[1].winner_prize_money = 0;
        allocate_2[1].loser_prize_money = 0;
        return allocate_2;
    }
    if (stage == 1) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)count_out = 1;
        *(s16 *)extra_out = 0;
        CupRound *allocate_3 = (CupRound *)allocate(104);
        if (allocate_3 == 0) {
            REPORT_ERROR(ita_ser_c2c_source, 399);
            return 0;
        }
        set_round_day((s32)allocate_3, 0, 8, 4, 1, 0, this->year);
        set_round_dates_with_time((s32)allocate_3, 0, 21, 4, 1, 6, 1, this->year, 0);
        allocate_3->round_name_id = 190;
        allocate_3->fixture_round_number = 0;
        allocate_3->draw_rule_flags = 0;
        allocate_3->first_match_rule_flags = 512;
        allocate_3->fixture_priority = 5;
        allocate_3->team_count = 4;
        allocate_3->tie_count = 2;
        allocate_3->new_entrant_count = 4;
        allocate_3->match_rule_flags = 2048;
        allocate_3->first_new_entrant = 0;
        allocate_3->max_replays = 0;
        allocate_3->legs_per_tie = 2;
        allocate_3->replay_delay_days = 7;
        allocate_3->match_prize_money = 0;
        allocate_3->winner_prize_money = 0;
        allocate_3->loser_prize_money = 0;
        return allocate_3;
    }
    return 0;
}

// fn_0065c0e0 exact
u32 League::fill_entrant_clubs_ita_ser_c2c()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *entries;
    s8 count = 0;
    this->team_count = 18;
    entries = (char *)allocate(1062);
    this->table_entries = (LeagueTableEntry *)entries;
    if (entries == 0) {
        REPORT_ERROR(ita_ser_c2c_source, 445);
        return 0;
    }
    s16 index = 0;
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && division->id == ITALIAN_SERIE_C2_C) {
                set_table_entry(count++, club, 0, 0);
                if (count == this->team_count) {
                    break;
                }
            }
            index++;
            club++;
        } while (index < club_count);
    }
    return count == this->team_count;
}

// fn_0065c1e0 exact
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 ItaSerC2c::set_up_rules()
{
    this->field_3c = 2;
    this->field_c4 = 2;
    this->points_for_win = 3;
    this->points_for_draw = 1;
    this->field_ab = 0;
    this->field_c6 = 2;
    this->field_db = 0;
    this->field_42 = 1;
    this->sort_rules = 1;
    this->field_c7 = 0;
    this->field_be = 1;
    this->playoff_team_count = 4;
    this->field_c0 = 4;
    this->field_c1 = 1;
    this->field_1c = ITALIAN_SERIE_C2_B;
    this->field_d9 |= 64;
    this->field_4a = 3;
    this->field_20 = -1;
    this->field_49 = 7;
    this->rounds = ((V3c_0 *)this)->call(-1, (s32)&this->round_count, (s32)this + 58, 0);
    return 1;
}

// fn_0065c290 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_ita_ser_c2c()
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
        REPORT_ERROR(ita_ser_c2c_source, 544);
        return;
    }
    if (fill_entrant_clubs_ita_ser_c2c() == 0) {
        REPORT_ERROR(ita_ser_c2c_source, 551);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(ita_ser_c2c_source, 557);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(ita_ser_c2c_source, 564);
        return;
    }
    ((V5c_2 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_0065c450 exact
void ItaSerC2c::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(ita_ser_c2c_source, 592);
        return;
    }
    s32 next_stage = current_stage + 1;
    this->current_stage = next_stage;
    if (next_stage == 0) {
        start_playoffs();
    }
}

// fn_0065c4e0 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void ItaSerC2c::start_playoffs()
{
    u8 frame[4];
    s32 seeds;
    s32 stage_name_id;
    s32 round_count;
    Cup *cup;
    s32 *playoff_clubs;
    Cup *stages;
    *(s8 *)&seeds = 4;
    *(s8 *)((u8 *)&seeds + 1) = 1;
    *(s8 *)((u8 *)&seeds + 2) = 3;
    *(s8 *)((u8 *)&seeds + 3) = 2;
    playoff_clubs = (s32 *)allocate(16);
    if (playoff_clubs == 0) {
        REPORT_ERROR(ita_ser_c2c_source, 629);
        return;
    } else {
        *playoff_clubs = *(s32 *)(this->table + 236);
        playoff_clubs[1] = *(s32 *)(this->table + 59);
        playoff_clubs[2] = *(s32 *)(this->table + 177);
        playoff_clubs[3] = *(s32 *)(this->table + 118);
        s32 buffer = ((V3c_0 *)this)->call(0, (u32)&round_count, (u32)&stage_name_id, 0);
        *(s32 *)this->stages = (s32)new CupStageObject((s32)this, this->playoff_team_count, (s32)playoff_clubs, round_count, this->competition, buffer, this->year, 0, 1, stage_name_id, 20, 0, 0, 0, (u32)&seeds);
        stages = (Cup *)*(s32 *)this->stages;
        if (stages == 0) {
            REPORT_ERROR(ita_ser_c2c_source, 649);
            return;
        } else {
            stages->advance_to_round(0);
            free_memory(buffer);
            s32 second_buffer = ((V3c_0 *)this)->call(1, (u32)&round_count, (u32)&stage_name_id, 0);
            *playoff_clubs = *(s32 *)(this->table + 944);
            playoff_clubs[1] = *(s32 *)(this->table + 767);
            playoff_clubs[2] = *(s32 *)(this->table + 885);
            playoff_clubs[3] = *(s32 *)(this->table + 826);
            *(s8 *)&seeds = 16;
            *(s8 *)((u8 *)&seeds + 1) = 13;
            *(s8 *)((u8 *)&seeds + 2) = 15;
            *(s8 *)((u8 *)&seeds + 3) = 14;
            *(s32 *)(this->stages + 4) = (s32)new CupStageObject((s32)this, this->playoff_team_count, (s32)playoff_clubs, round_count, this->competition, second_buffer, this->year, 1, 1, stage_name_id, 20, 0, 0, 0, (u32)&seeds);
            free_memory((s32)playoff_clubs);
            free_memory(second_buffer);
            cup = (Cup *)*(s32 *)(this->stages + 4);
            if (cup == 0) {
                REPORT_ERROR(ita_ser_c2c_source, 684);
                return;
            } else {
                cup->advance_to_round(0);
                this->current_stage = 1;
                return;
            }
        }
    }
}

// fn_0065c7d0 plays
s8 ItaSerC2c::set_club_status(Club *club, s8 mode, s8 code_a, u8 code_b, u8 code_c)
{
    char *record;
    record = this->statistics->find_club_record(club);
    if (mode == -1) {
        u32 code_b_case = code_b - 2;
        switch ((s32)code_b_case) {
        case 0:
        case 1:
        case 2:
        case 3:
            code_b = 2;
            break;
        case 12:
        case 13:
        case 14:
        case 15:
            code_b = 14;
            break;
        default:
            break;
        }
        u32 code_c_case = code_c - 2;
        switch ((s32)code_c_case) {
        case 0:
        case 1:
        case 2:
        case 3:
            code_c = 5;
            break;
        case 12:
        case 13:
        case 14:
        case 15:
            code_c = 17;
            break;
        }
    } else if (mode == 0) {
        code_b++;
        code_c++;
        code_a++;
    } else if (mode == 1) {
        switch (code_b) {
        case 2:
            code_b = 16;
            break;
        case 1:
            code_b = 14;
        }
    }
    record[115] = code_a;
    record[116] = code_b;
    record[117] = code_c;
    return code_c;
}

// fn_0065c8e0 exact
struct FixtureDateObject { u8 body[0x10]; FixtureDateObject(); ~FixtureDateObject() {} };  // fn_00645800_005a53c0
void before() {}

void ItaSerC2c::load_real_fixtures()
{
    u8 frame[4];
    Date *fixtures = (Date *)new FixtureDateObject[this->team_count / 2 * this->round_count];
    this->real_fixtures = (s32)fixtures;
    if (fixtures == 0) {
        REPORT_ERROR(ita_ser_c2c_source, 973);
    } else {
        s32 index_1 = 0;
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, acireale_club_name, fidelis_andria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, campobasso_club_name, igea_virtus_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, catanzaro_club_name, giugliano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, cavese_club_name, martina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, foggia_club_name, puteolana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, frosinone_club_name, paterno_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, gela_club_name, fasano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, nardo_club_name, palmese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, tricase_club_name, sant_anastasia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, fasano_club_name, nardo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, fidelis_andria_club_name, frosinone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, giugliano_club_name, acireale_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, igea_virtus_club_name, foggia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, martina_club_name, gela_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, palmese_club_name, catanzaro_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, paterno_club_name, campobasso_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, puteolana_club_name, tricase_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, sant_anastasia_club_name, cavese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, acireale_club_name, paterno_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, campobasso_club_name, puteolana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, catanzaro_club_name, fasano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, fidelis_andria_club_name, martina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, foggia_club_name, giugliano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, frosinone_club_name, igea_virtus_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, gela_club_name, sant_anastasia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, nardo_club_name, cavese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, tricase_club_name, palmese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, cavese_club_name, gela_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, fasano_club_name, tricase_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, giugliano_club_name, frosinone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, igea_virtus_club_name, fidelis_andria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, martina_club_name, catanzaro_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, palmese_club_name, campobasso_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, paterno_club_name, foggia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, puteolana_club_name, acireale_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, sant_anastasia_club_name, nardo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, acireale_club_name, sant_anastasia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, campobasso_club_name, fasano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, catanzaro_club_name, gela_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, fidelis_andria_club_name, giugliano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, foggia_club_name, palmese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, frosinone_club_name, tricase_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, nardo_club_name, martina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, paterno_club_name, igea_virtus_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, puteolana_club_name, cavese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, cavese_club_name, campobasso_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, fasano_club_name, frosinone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, gela_club_name, foggia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, igea_virtus_club_name, giugliano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, martina_club_name, paterno_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, nardo_club_name, catanzaro_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, palmese_club_name, fidelis_andria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, sant_anastasia_club_name, puteolana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, tricase_club_name, acireale_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, acireale_club_name, gela_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, campobasso_club_name, nardo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, fidelis_andria_club_name, foggia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, frosinone_club_name, catanzaro_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, giugliano_club_name, puteolana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, igea_virtus_club_name, sant_anastasia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, palmese_club_name, cavese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, paterno_club_name, fasano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, tricase_club_name, martina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 9, 2001, catanzaro_club_name, acireale_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 9, 2001, cavese_club_name, tricase_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 9, 2001, fasano_club_name, giugliano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 9, 2001, foggia_club_name, campobasso_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 9, 2001, gela_club_name, paterno_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 9, 2001, martina_club_name, igea_virtus_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 9, 2001, nardo_club_name, fidelis_andria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 9, 2001, puteolana_club_name, frosinone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 9, 2001, sant_anastasia_club_name, palmese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, acireale_club_name, foggia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, fidelis_andria_club_name, campobasso_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, frosinone_club_name, nardo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, giugliano_club_name, gela_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, igea_virtus_club_name, cavese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, palmese_club_name, fasano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, paterno_club_name, puteolana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, sant_anastasia_club_name, martina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, tricase_club_name, catanzaro_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, campobasso_club_name, acireale_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, catanzaro_club_name, paterno_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, cavese_club_name, giugliano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, fasano_club_name, sant_anastasia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, foggia_club_name, frosinone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, gela_club_name, tricase_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, martina_club_name, palmese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, nardo_club_name, igea_virtus_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, puteolana_club_name, fidelis_andria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, cavese_club_name, fasano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, frosinone_club_name, acireale_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, giugliano_club_name, campobasso_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, igea_virtus_club_name, puteolana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, martina_club_name, foggia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, palmese_club_name, gela_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, paterno_club_name, fidelis_andria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, sant_anastasia_club_name, catanzaro_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, tricase_club_name, nardo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, acireale_club_name, igea_virtus_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, campobasso_club_name, frosinone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, catanzaro_club_name, cavese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, fasano_club_name, martina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, fidelis_andria_club_name, sant_anastasia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, foggia_club_name, tricase_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, gela_club_name, nardo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, giugliano_club_name, paterno_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, puteolana_club_name, palmese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, catanzaro_club_name, campobasso_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, cavese_club_name, paterno_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, fasano_club_name, acireale_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, gela_club_name, frosinone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, martina_club_name, puteolana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, nardo_club_name, foggia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, palmese_club_name, igea_virtus_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, sant_anastasia_club_name, giugliano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, tricase_club_name, fidelis_andria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, acireale_club_name, martina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, campobasso_club_name, gela_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, fidelis_andria_club_name, fasano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, foggia_club_name, catanzaro_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, frosinone_club_name, cavese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, giugliano_club_name, palmese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, igea_virtus_club_name, tricase_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, paterno_club_name, sant_anastasia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, puteolana_club_name, nardo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, catanzaro_club_name, puteolana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, cavese_club_name, fidelis_andria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, fasano_club_name, foggia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, gela_club_name, igea_virtus_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, martina_club_name, frosinone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, nardo_club_name, acireale_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, palmese_club_name, paterno_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, sant_anastasia_club_name, campobasso_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, tricase_club_name, giugliano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, acireale_club_name, palmese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, campobasso_club_name, tricase_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, fidelis_andria_club_name, catanzaro_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, foggia_club_name, cavese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, frosinone_club_name, sant_anastasia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, giugliano_club_name, martina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, igea_virtus_club_name, fasano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, paterno_club_name, nardo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, puteolana_club_name, gela_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, catanzaro_club_name, igea_virtus_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, cavese_club_name, acireale_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, fasano_club_name, puteolana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, gela_club_name, fidelis_andria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, martina_club_name, campobasso_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, nardo_club_name, giugliano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, palmese_club_name, frosinone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, sant_anastasia_club_name, foggia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, tricase_club_name, paterno_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, fidelis_andria_club_name, acireale_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, igea_virtus_club_name, campobasso_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, giugliano_club_name, catanzaro_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, martina_club_name, cavese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, puteolana_club_name, foggia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, paterno_club_name, frosinone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, fasano_club_name, gela_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, palmese_club_name, nardo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, sant_anastasia_club_name, tricase_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, nardo_club_name, fasano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, frosinone_club_name, fidelis_andria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, acireale_club_name, giugliano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, foggia_club_name, igea_virtus_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, gela_club_name, martina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, catanzaro_club_name, palmese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, campobasso_club_name, paterno_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, tricase_club_name, puteolana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, cavese_club_name, sant_anastasia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, paterno_club_name, acireale_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, puteolana_club_name, campobasso_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, fasano_club_name, catanzaro_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, martina_club_name, fidelis_andria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, giugliano_club_name, foggia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, igea_virtus_club_name, frosinone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, sant_anastasia_club_name, gela_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, cavese_club_name, nardo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, palmese_club_name, tricase_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 27, 0, 2002, gela_club_name, cavese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 27, 0, 2002, tricase_club_name, fasano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 27, 0, 2002, frosinone_club_name, giugliano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 27, 0, 2002, fidelis_andria_club_name, igea_virtus_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 27, 0, 2002, catanzaro_club_name, martina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 27, 0, 2002, campobasso_club_name, palmese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 27, 0, 2002, foggia_club_name, paterno_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 27, 0, 2002, acireale_club_name, puteolana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 27, 0, 2002, nardo_club_name, sant_anastasia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, sant_anastasia_club_name, acireale_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, fasano_club_name, campobasso_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, gela_club_name, catanzaro_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, giugliano_club_name, fidelis_andria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, palmese_club_name, foggia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, tricase_club_name, frosinone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, martina_club_name, nardo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, igea_virtus_club_name, paterno_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, cavese_club_name, puteolana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, campobasso_club_name, cavese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, frosinone_club_name, fasano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, foggia_club_name, gela_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, giugliano_club_name, igea_virtus_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, paterno_club_name, martina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, catanzaro_club_name, nardo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, fidelis_andria_club_name, palmese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, puteolana_club_name, sant_anastasia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, acireale_club_name, tricase_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, gela_club_name, acireale_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, nardo_club_name, campobasso_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, foggia_club_name, fidelis_andria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, catanzaro_club_name, frosinone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, puteolana_club_name, giugliano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, sant_anastasia_club_name, igea_virtus_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, cavese_club_name, palmese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, fasano_club_name, paterno_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, martina_club_name, tricase_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, acireale_club_name, catanzaro_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, tricase_club_name, cavese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, giugliano_club_name, fasano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, campobasso_club_name, foggia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, paterno_club_name, gela_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, igea_virtus_club_name, martina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, fidelis_andria_club_name, nardo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, frosinone_club_name, puteolana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, palmese_club_name, sant_anastasia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, foggia_club_name, acireale_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, campobasso_club_name, fidelis_andria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, nardo_club_name, frosinone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, gela_club_name, giugliano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, cavese_club_name, igea_virtus_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, fasano_club_name, palmese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, puteolana_club_name, paterno_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, martina_club_name, sant_anastasia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, catanzaro_club_name, tricase_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, acireale_club_name, campobasso_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, paterno_club_name, catanzaro_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, giugliano_club_name, cavese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, sant_anastasia_club_name, fasano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, frosinone_club_name, foggia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, tricase_club_name, gela_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, palmese_club_name, martina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, igea_virtus_club_name, nardo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, fidelis_andria_club_name, puteolana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 2, 2002, fasano_club_name, cavese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 2, 2002, acireale_club_name, frosinone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 2, 2002, campobasso_club_name, giugliano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 2, 2002, puteolana_club_name, igea_virtus_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 2, 2002, foggia_club_name, martina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 2, 2002, gela_club_name, palmese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 2, 2002, fidelis_andria_club_name, paterno_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 2, 2002, catanzaro_club_name, sant_anastasia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 2, 2002, nardo_club_name, tricase_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, igea_virtus_club_name, acireale_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, frosinone_club_name, campobasso_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, cavese_club_name, catanzaro_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, martina_club_name, fasano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, sant_anastasia_club_name, fidelis_andria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, tricase_club_name, foggia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, nardo_club_name, gela_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, paterno_club_name, giugliano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, palmese_club_name, puteolana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, campobasso_club_name, catanzaro_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, paterno_club_name, cavese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, acireale_club_name, fasano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, frosinone_club_name, gela_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, puteolana_club_name, martina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, foggia_club_name, nardo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, igea_virtus_club_name, palmese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, giugliano_club_name, sant_anastasia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, fidelis_andria_club_name, tricase_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, martina_club_name, acireale_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, gela_club_name, campobasso_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, fasano_club_name, fidelis_andria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, catanzaro_club_name, foggia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, cavese_club_name, frosinone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, palmese_club_name, giugliano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, tricase_club_name, igea_virtus_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, sant_anastasia_club_name, paterno_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, nardo_club_name, puteolana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, puteolana_club_name, catanzaro_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, fidelis_andria_club_name, cavese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, foggia_club_name, fasano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, igea_virtus_club_name, gela_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, frosinone_club_name, martina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, acireale_club_name, nardo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, paterno_club_name, palmese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, campobasso_club_name, sant_anastasia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, giugliano_club_name, tricase_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, palmese_club_name, acireale_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, tricase_club_name, campobasso_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, catanzaro_club_name, fidelis_andria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, cavese_club_name, foggia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, sant_anastasia_club_name, frosinone_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, martina_club_name, giugliano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, fasano_club_name, igea_virtus_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, nardo_club_name, paterno_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, gela_club_name, puteolana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, igea_virtus_club_name, catanzaro_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, acireale_club_name, cavese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, puteolana_club_name, fasano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, fidelis_andria_club_name, gela_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, campobasso_club_name, martina_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, giugliano_club_name, nardo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, frosinone_club_name, palmese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, foggia_club_name, sant_anastasia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, paterno_club_name, tricase_club_name);
        for (s32 index = 0; index < this->team_count / 2 * this->round_count; index++) {
            if (*(s32 *)(this->real_fixtures + index * 16 + 8) == -1 || *(s32 *)(this->real_fixtures + index * 16 + 12) == -1) {
                delete[] (FixtureDateObject *)this->real_fixtures;
                this->real_fixtures = 0;
                break;
            }
        }
    }
}
