// ita_ser_c2a.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00652e90 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct ItalianSerieCTwoAObject : LeagueObject {  // fn_00652e90_006530e0
    ItalianSerieCTwoAObject(s16, s32);
    virtual ~ItalianSerieCTwoAObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_ita_ser_c2a();  // fn_00653c40
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_00653e00
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_006531a0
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
    virtual void set_club_status();  // fn_006544b0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_00653b90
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

ItalianSerieCTwoAObject::ItalianSerieCTwoAObject(s16 year, s32 competition)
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
        if (((ItaSerC2a *)self)->set_up_rules() == 0) {
            REPORT_ERROR(ita_ser_c2a_source, 73);
        } else {
            if (self->fill_entrant_clubs_ita_ser_c2a() == 0) {
                REPORT_ERROR(ita_ser_c2a_source, 80);
            } else {
                ((ItaSerC2a *)self)->load_real_fixtures();
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(ita_ser_c2a_source, 90);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(ita_ser_c2a_source, 99);
                    } else {
                        CompStats *stats_object = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = stats_object;
                        if (stats_object == 0) {
                            REPORT_ERROR(ita_ser_c2a_source, 106);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_006530c0 exact
ItaSerC2a *ItaSerC2a::delete_this(u32 flags)
{
    ItaSerC2a *self = this;
    self->destroy();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_006530e0 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct fn_006530e0 : LeagueBase {
    virtual ~fn_006530e0();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_ita_ser_c2a();  // fn_00653c40
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_00653e00
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_006531a0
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
    virtual void set_club_status();  // fn_006544b0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00653b90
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

fn_006530e0::~fn_006530e0()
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

// fn_006531a0 exact
CupRound *ItaSerC2a::get_round_schedule(s8 stage, s32 count_out, s32 extra_out, s32 flag_out)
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
            REPORT_ERROR(ita_ser_c2a_source, 171);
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
            REPORT_ERROR(ita_ser_c2a_source, 341);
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
            REPORT_ERROR(ita_ser_c2a_source, 399);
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

// fn_00653a90 exact
u32 League::fill_entrant_clubs_ita_ser_c2a()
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
        REPORT_ERROR(ita_ser_c2a_source, 445);
        return 0;
    }
    s16 index = 0;
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && division->id == ITALIAN_SERIE_C2_A) {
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

// fn_00653b90 exact
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 ItaSerC2a::set_up_rules()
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
    this->playoff_club_count = 4;
    this->field_c0 = 4;
    this->field_c1 = 1;
    this->field_1c = ITALIAN_SERIE_C1_B;
    this->field_20 = ITALIAN_SERIE_C2_B;
    this->field_d9 |= 64;
    this->field_4a = 3;
    this->field_49 = 7;
    this->rounds = ((V3c_0 *)this)->call(-1, (s32)&this->round_count, (s32)this + 58, 0);
    return 1;
}

// fn_00653c40 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_ita_ser_c2a()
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
        REPORT_ERROR(ita_ser_c2a_source, 544);
        return;
    }
    if (fill_entrant_clubs_ita_ser_c2a() == 0) {
        REPORT_ERROR(ita_ser_c2a_source, 551);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(ita_ser_c2a_source, 557);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(ita_ser_c2a_source, 564);
        return;
    }
    ((V5c_2 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_00653e00 exact
void ItaSerC2a::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(ita_ser_c2a_source, 593);
        return;
    }
    s32 next_stage = current_stage + 1;
    this->current_stage = next_stage;
    if (next_stage == 0) {
        start_playoffs();
    }
}

// fn_00653e90 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 ItaSerC2a::start_playoffs()
{
    u8 frame[4];
    s32 seeds;
    s32 stage_name_id;
    s32 round_count;
    s32 result;
    Cup *cup;
    s32 *playoff_clubs;
    Cup *stages;
    *(s8 *)&seeds = 4;
    *(s8 *)((u8 *)&seeds + 1) = 1;
    *(s8 *)((u8 *)&seeds + 2) = 3;
    *(s8 *)((u8 *)&seeds + 3) = 2;
    playoff_clubs = (s32 *)allocate(16);
    if (playoff_clubs == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(ita_ser_c2a_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 630);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    } else {
        *playoff_clubs = *(s32 *)((s32)this->table + 236);
        playoff_clubs[1] = *(s32 *)((s32)this->table + 59);
        playoff_clubs[2] = *(s32 *)((s32)this->table + 177);
        playoff_clubs[3] = *(s32 *)((s32)this->table + 118);
        s32 rounds_list = ((V3c_0 *)this)->call(0, (u32)&round_count, (u32)&stage_name_id, 0);
        *(s32 *)this->stages = (s32)new CupStageObject((s32)this, this->playoff_club_count, (s32)playoff_clubs, round_count, (s32)this->competition, rounds_list, this->year, 0, 1, stage_name_id, 20, 0, 0, 0, (u32)&seeds);
        stages = (Cup *)*(s32 *)this->stages;
        if (stages == 0) {
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(ita_ser_c2a_source, 0, 0, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 650);
                result = show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return result;
        } else {
            stages->advance_to_round(0);
            free_memory(rounds_list);
            s32 second_rounds_list = ((V3c_0 *)this)->call(1, (u32)&round_count, (u32)&stage_name_id, 0);
            *playoff_clubs = *(s32 *)((s32)this->table + 944);
            playoff_clubs[1] = *(s32 *)((s32)this->table + 767);
            playoff_clubs[2] = *(s32 *)((s32)this->table + 885);
            playoff_clubs[3] = *(s32 *)((s32)this->table + 826);
            *(s8 *)&seeds = 16;
            *(s8 *)((u8 *)&seeds + 1) = 13;
            *(s8 *)((u8 *)&seeds + 2) = 15;
            *(s8 *)((u8 *)&seeds + 3) = 14;
            *(s32 *)(this->stages + 4) = (s32)new CupStageObject((s32)this, this->playoff_club_count, (s32)playoff_clubs, round_count, (s32)this->competition, second_rounds_list, this->year, 1, 1, stage_name_id, 20, 0, 0, 0, (u32)&seeds);
            free_memory((s32)playoff_clubs);
            free_memory(second_rounds_list);
            cup = (Cup *)*(s32 *)(this->stages + 4);
            if (cup == 0) {
                {
                    char file_name_3[256];
                    char file_type_4[256];
                    split_path(ita_ser_c2a_source, 0, 0, file_name_3, file_type_4);
                    print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 685);
                    result = show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                return result;
            } else {
                result = cup->advance_to_round(0);
                this->current_stage = 1;
                return result;
            }
        }
    }
    return result;
}

// fn_00654180 exact
namespace here {
    s32 interpolate_percentage(s8, s8, s16, s16);  // fn_004bf850
}

s32 ItaSerC2a::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 arg_d, s32 arg_e, s32 arg_f)
{
    if (stage == -1) {
        if (outcome == 5) {
            staff_records->record_league_title(club, this->competition);
            return 0;
        }
        if (outcome == 0) {
            staff_records->record_promotion(club, this->competition, 100);
            return 0;
        }
        if (outcome == 1) {
            staff_records->add_club_achievement(club, this->competition, 160, 130, 40);
            return 0;
        }
        if (outcome == 3) {
            staff_records->record_relegation(club, this->competition);
            return 0;
        }
    } else {
        if (stage == 0) {
            for (s32 i = 0; i < this->team_count; i++) {
                if (this->table[i].club == club) {
                    if (outcome == 1) {
                        staff_records->record_promotion(club, this->competition, 50);
                        this->table[i].outcome_status = 0;
                        return 0;
                    }
                    if (outcome == 2 || outcome == -1) {
                        staff_records->record_monthly_award(club, this->competition, *(s16 *)(arg_e + 50), *(s16 *)(arg_e + 48), here::interpolate_percentage(30, 50, *(s16 *)(arg_e + 52), 2));
                        this->table[i].outcome_status = -2;
                        return 0;
                    }
                }
            }
        } else {
            if (stage == 1) {
                for (s32 j = 0; j < this->team_count; j++) {
                    if (this->table[j].club == club) {
                        if (outcome == 1) {
                            this->table[j].outcome_status = -2;
                            return 0;
                        }
                        if (outcome == 2 || outcome == -1) {
                            staff_records->record_relegation(club, this->competition);
                            this->table[j].outcome_status = 3;
                            break;
                        }
                    }
                }
            }
        }
    }
    return 0;
}

// fn_00654390 exact
void ArgSecond::write_outcome_news_ita_ser_c2a(s32 club_id, s32 is_promotion, s32 is_relegation, s32 extra_a, s32 extra_b, s32 extra_c, s32 competition_id, s32 extra_d, s32 show_base, CompText *out_text)
{
    if (show_base != 0) {
        format_league_fate_news(club_id, is_promotion, is_relegation, extra_a, extra_b, extra_c, 0, extra_d, show_base, out_text);
        return;
    }
    if ((s8)is_promotion == 1) {
        if ((s8)is_relegation != 0) {
            goto otherwise;
        }
        format_text(text_buffer, win_promotion_format, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
        out_text->set_text(text_buffer);
        out_text->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
    } else {
        if ((s8)is_promotion != -1 || (s8)is_relegation != 1) {
            goto otherwise;
        }
        format_text(text_buffer, placing_news_format, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
        out_text->set_text(text_buffer);
        out_text->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
    }
    return;
otherwise:;
    format_league_fate_news(club_id, is_promotion, is_relegation, extra_a, extra_b, extra_c, 0, extra_d, 0, out_text);
}

// fn_006544b0 plays
s8 ItaSerC2a::set_club_status(Club *club, s8 mode, s8 code_a, u8 code_b, u8 code_c)
{
    char *record;
    record = this->statistics->find_club_record(club);
    if (mode == -1) {
        u32 code_b_index = code_b - 2;
        switch ((s32)code_b_index) {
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
        u32 code_c_index = code_c - 2;
        switch ((s32)code_c_index) {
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

// fn_006545c0 exact
struct FixtureDateObject { u8 body[0x10]; FixtureDateObject(); ~FixtureDateObject() {} };  // fn_00645800_005a53c0
void before() {}

void ItaSerC2a::load_real_fixtures()
{
    u8 frame[4];
    Date *fixtures = (Date *)new FixtureDateObject[this->team_count / 2 * this->round_count];
    this->real_fixtures = (s32)fixtures;
    if (fixtures == 0) {
        REPORT_ERROR(ita_ser_c2a_source, 974);
    } else {
        s32 index_1 = 0;
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, cremonese_club_name, poggibonsi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, legnano_club_name, alessandria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, meda_club_name, viareggio_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, montevarchi_club_name, castelnuovo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, pavia_club_name, prato_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, pro_sesto_club_name, biellese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, pro_vercelli_club_name, sangiovannese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, rondinella_club_name, novara_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 8, 2001, valenzana_club_name, pro_patria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, alessandria_club_name, pro_vercelli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, biellese_club_name, meda_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, castelnuovo_club_name, rondinella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, novara_club_name, cremonese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, poggibonsi_club_name, legnano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, prato_club_name, pro_sesto_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, pro_patria_club_name, montevarchi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, sangiovannese_club_name, pavia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 8, 2001, viareggio_club_name, valenzana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, castelnuovo_club_name, pro_patria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, cremonese_club_name, pro_sesto_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, legnano_club_name, sangiovannese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, meda_club_name, alessandria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, montevarchi_club_name, poggibonsi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, pavia_club_name, biellese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, pro_vercelli_club_name, prato_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, rondinella_club_name, viareggio_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 8, 2001, valenzana_club_name, novara_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, alessandria_club_name, rondinella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, biellese_club_name, valenzana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, novara_club_name, castelnuovo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, poggibonsi_club_name, pro_vercelli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, prato_club_name, legnano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, pro_patria_club_name, meda_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, pro_sesto_club_name, pavia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, sangiovannese_club_name, cremonese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 8, 2001, viareggio_club_name, montevarchi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, castelnuovo_club_name, meda_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, cremonese_club_name, viareggio_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, legnano_club_name, biellese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, montevarchi_club_name, novara_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, pavia_club_name, poggibonsi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, prato_club_name, sangiovannese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, pro_vercelli_club_name, pro_patria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, rondinella_club_name, pro_sesto_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 8, 2001, valenzana_club_name, alessandria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, alessandria_club_name, castelnuovo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, biellese_club_name, rondinella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, meda_club_name, montevarchi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, pavia_club_name, legnano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, poggibonsi_club_name, prato_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, pro_patria_club_name, cremonese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, pro_sesto_club_name, pro_vercelli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, sangiovannese_club_name, valenzana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 9, 2001, viareggio_club_name, novara_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, castelnuovo_club_name, pro_sesto_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, cremonese_club_name, meda_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, legnano_club_name, viareggio_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, montevarchi_club_name, rondinella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, novara_club_name, pro_patria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, poggibonsi_club_name, sangiovannese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, prato_club_name, alessandria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, pro_vercelli_club_name, biellese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 9, 2001, valenzana_club_name, pavia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 9, 2001, biellese_club_name, poggibonsi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 9, 2001, meda_club_name, novara_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 9, 2001, pavia_club_name, pro_vercelli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 9, 2001, pro_patria_club_name, prato_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 9, 2001, pro_sesto_club_name, alessandria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 9, 2001, rondinella_club_name, legnano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 9, 2001, sangiovannese_club_name, montevarchi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 9, 2001, valenzana_club_name, cremonese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 9, 2001, viareggio_club_name, castelnuovo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, alessandria_club_name, biellese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, castelnuovo_club_name, valenzana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, cremonese_club_name, rondinella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, legnano_club_name, montevarchi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, meda_club_name, pavia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, novara_club_name, prato_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, poggibonsi_club_name, pro_patria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, sangiovannese_club_name, pro_sesto_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 9, 2001, viareggio_club_name, pro_vercelli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, biellese_club_name, sangiovannese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, montevarchi_club_name, cremonese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, pavia_club_name, viareggio_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, prato_club_name, castelnuovo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, pro_patria_club_name, alessandria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, pro_sesto_club_name, poggibonsi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, pro_vercelli_club_name, novara_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, rondinella_club_name, meda_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 4, 10, 2001, valenzana_club_name, legnano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, alessandria_club_name, poggibonsi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, castelnuovo_club_name, sangiovannese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, cremonese_club_name, pavia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, legnano_club_name, pro_vercelli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, meda_club_name, prato_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, montevarchi_club_name, valenzana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, novara_club_name, pro_sesto_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, rondinella_club_name, pro_patria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 11, 10, 2001, viareggio_club_name, biellese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, cremonese_club_name, castelnuovo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, pavia_club_name, montevarchi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, poggibonsi_club_name, novara_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, prato_club_name, biellese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, pro_patria_club_name, viareggio_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, pro_sesto_club_name, legnano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, pro_vercelli_club_name, meda_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, sangiovannese_club_name, alessandria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 18, 10, 2001, valenzana_club_name, rondinella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, alessandria_club_name, pavia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, biellese_club_name, pro_patria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, castelnuovo_club_name, poggibonsi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, legnano_club_name, cremonese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, meda_club_name, valenzana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, montevarchi_club_name, pro_vercelli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, novara_club_name, sangiovannese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, rondinella_club_name, prato_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 25, 10, 2001, viareggio_club_name, pro_sesto_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, alessandria_club_name, viareggio_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, biellese_club_name, novara_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, legnano_club_name, pro_patria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, pavia_club_name, castelnuovo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, poggibonsi_club_name, rondinella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, prato_club_name, montevarchi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, pro_sesto_club_name, valenzana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, pro_vercelli_club_name, cremonese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 2, 11, 2001, sangiovannese_club_name, meda_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, castelnuovo_club_name, legnano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, cremonese_club_name, biellese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, meda_club_name, poggibonsi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, montevarchi_club_name, pro_sesto_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, novara_club_name, alessandria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, pro_patria_club_name, pavia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, rondinella_club_name, pro_vercelli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, valenzana_club_name, prato_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 9, 11, 2001, viareggio_club_name, sangiovannese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, alessandria_club_name, montevarchi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, biellese_club_name, castelnuovo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, legnano_club_name, meda_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, pavia_club_name, novara_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, poggibonsi_club_name, viareggio_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, prato_club_name, cremonese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, pro_sesto_club_name, pro_patria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, pro_vercelli_club_name, valenzana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 16, 11, 2001, sangiovannese_club_name, rondinella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, castelnuovo_club_name, pro_vercelli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, cremonese_club_name, alessandria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, meda_club_name, pro_sesto_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, montevarchi_club_name, biellese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, novara_club_name, legnano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, pro_patria_club_name, sangiovannese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, rondinella_club_name, pavia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, valenzana_club_name, poggibonsi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 23, 11, 2001, viareggio_club_name, prato_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, poggibonsi_club_name, cremonese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, alessandria_club_name, legnano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, viareggio_club_name, meda_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, castelnuovo_club_name, montevarchi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, prato_club_name, pavia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, biellese_club_name, pro_sesto_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, sangiovannese_club_name, pro_vercelli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, novara_club_name, rondinella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 6, 0, 2002, pro_patria_club_name, valenzana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, pro_vercelli_club_name, alessandria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, meda_club_name, biellese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, rondinella_club_name, castelnuovo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, cremonese_club_name, novara_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, legnano_club_name, poggibonsi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, pro_sesto_club_name, prato_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, montevarchi_club_name, pro_patria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, pavia_club_name, sangiovannese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 13, 0, 2002, valenzana_club_name, viareggio_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, pro_patria_club_name, castelnuovo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, pro_sesto_club_name, cremonese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, sangiovannese_club_name, legnano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, alessandria_club_name, meda_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, poggibonsi_club_name, montevarchi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, biellese_club_name, pavia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, prato_club_name, pro_vercelli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, viareggio_club_name, rondinella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 20, 0, 2002, novara_club_name, valenzana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 27, 0, 2002, rondinella_club_name, alessandria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 27, 0, 2002, valenzana_club_name, biellese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 27, 0, 2002, castelnuovo_club_name, novara_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 27, 0, 2002, pro_vercelli_club_name, poggibonsi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 27, 0, 2002, legnano_club_name, prato_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 27, 0, 2002, meda_club_name, pro_patria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 27, 0, 2002, pavia_club_name, pro_sesto_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 27, 0, 2002, cremonese_club_name, sangiovannese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 27, 0, 2002, montevarchi_club_name, viareggio_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, meda_club_name, castelnuovo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, viareggio_club_name, cremonese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, biellese_club_name, legnano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, novara_club_name, montevarchi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, poggibonsi_club_name, pavia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, sangiovannese_club_name, prato_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, pro_patria_club_name, pro_vercelli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, pro_sesto_club_name, rondinella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 1, 2002, alessandria_club_name, valenzana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, castelnuovo_club_name, alessandria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, rondinella_club_name, biellese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, montevarchi_club_name, meda_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, legnano_club_name, pavia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, prato_club_name, poggibonsi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, cremonese_club_name, pro_patria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, pro_vercelli_club_name, pro_sesto_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, valenzana_club_name, sangiovannese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 1, 2002, novara_club_name, viareggio_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, pro_sesto_club_name, castelnuovo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, meda_club_name, cremonese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, viareggio_club_name, legnano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, rondinella_club_name, montevarchi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, pro_patria_club_name, novara_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, sangiovannese_club_name, poggibonsi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, alessandria_club_name, prato_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, biellese_club_name, pro_vercelli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 17, 1, 2002, pavia_club_name, valenzana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, poggibonsi_club_name, biellese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, novara_club_name, meda_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, pro_vercelli_club_name, pavia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, prato_club_name, pro_patria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, alessandria_club_name, pro_sesto_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, legnano_club_name, rondinella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, montevarchi_club_name, sangiovannese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, cremonese_club_name, valenzana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 1, 2002, castelnuovo_club_name, viareggio_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, biellese_club_name, alessandria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, valenzana_club_name, castelnuovo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, rondinella_club_name, cremonese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, montevarchi_club_name, legnano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, pavia_club_name, meda_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, prato_club_name, novara_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, pro_patria_club_name, poggibonsi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, pro_sesto_club_name, sangiovannese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 3, 2, 2002, pro_vercelli_club_name, viareggio_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, sangiovannese_club_name, biellese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, cremonese_club_name, montevarchi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, viareggio_club_name, pavia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, castelnuovo_club_name, prato_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, alessandria_club_name, pro_patria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, poggibonsi_club_name, pro_sesto_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, novara_club_name, pro_vercelli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, meda_club_name, rondinella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 10, 2, 2002, legnano_club_name, valenzana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 2, 2002, poggibonsi_club_name, alessandria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 2, 2002, sangiovannese_club_name, castelnuovo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 2, 2002, pavia_club_name, cremonese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 2, 2002, pro_vercelli_club_name, legnano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 2, 2002, prato_club_name, meda_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 2, 2002, valenzana_club_name, montevarchi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 2, 2002, pro_sesto_club_name, novara_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 2, 2002, pro_patria_club_name, rondinella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 24, 2, 2002, biellese_club_name, viareggio_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, castelnuovo_club_name, cremonese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, montevarchi_club_name, pavia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, novara_club_name, poggibonsi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, biellese_club_name, prato_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, viareggio_club_name, pro_patria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, legnano_club_name, pro_sesto_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, meda_club_name, pro_vercelli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, alessandria_club_name, sangiovannese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 30, 2, 2002, rondinella_club_name, valenzana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, pavia_club_name, alessandria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, pro_patria_club_name, biellese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, poggibonsi_club_name, castelnuovo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, cremonese_club_name, legnano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, valenzana_club_name, meda_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, pro_vercelli_club_name, montevarchi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, sangiovannese_club_name, novara_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, prato_club_name, rondinella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 7, 3, 2002, pro_sesto_club_name, viareggio_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, viareggio_club_name, alessandria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, novara_club_name, biellese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, pro_patria_club_name, legnano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, castelnuovo_club_name, pavia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, rondinella_club_name, poggibonsi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, montevarchi_club_name, prato_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, valenzana_club_name, pro_sesto_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, cremonese_club_name, pro_vercelli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 14, 3, 2002, meda_club_name, sangiovannese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, legnano_club_name, castelnuovo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, biellese_club_name, cremonese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, poggibonsi_club_name, meda_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, pro_sesto_club_name, montevarchi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, alessandria_club_name, novara_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, pavia_club_name, pro_patria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, pro_vercelli_club_name, rondinella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, prato_club_name, valenzana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 21, 3, 2002, sangiovannese_club_name, viareggio_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, montevarchi_club_name, alessandria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, castelnuovo_club_name, biellese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, meda_club_name, legnano_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, novara_club_name, pavia_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, viareggio_club_name, poggibonsi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, cremonese_club_name, prato_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, pro_patria_club_name, pro_sesto_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, valenzana_club_name, pro_vercelli_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 28, 3, 2002, rondinella_club_name, sangiovannese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, pro_vercelli_club_name, castelnuovo_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, alessandria_club_name, cremonese_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, pro_sesto_club_name, meda_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, biellese_club_name, montevarchi_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, legnano_club_name, novara_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, sangiovannese_club_name, pro_patria_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, pavia_club_name, rondinella_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, poggibonsi_club_name, valenzana_club_name);
        ((Date *)(this->real_fixtures + index_1++ * 16))->find_club_ids_by_name((s32)this, 5, 4, 2002, prato_club_name, viareggio_club_name);
        for (s32 index = 0; index < this->team_count / 2 * this->round_count; index++) {
            if (*(s32 *)(this->real_fixtures + index * 16 + 8) == -1 || *(s32 *)(this->real_fixtures + index * 16 + 12) == -1) {
                delete[] (FixtureDateObject *)this->real_fixtures;
                this->real_fixtures = 0;
                break;
            }
        }
    }
}
