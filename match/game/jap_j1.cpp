// jap_j1.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00662b00 exact
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
// number 0x006acfc0

u32 JapJ1::set_up_rules()
{
    this->field_28 = 7000000;
    this->field_a3 = ((V3c_0 *)this)->call(-1, (s32)this + 60, (s32)this + 58, 0);
    return 1;
}

// fn_00662b30 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct JapaneseJLeagueOneObject : LeagueObject {  // fn_00662b30_00662d70
    JapaneseJLeagueOneObject(s16, s32);
    virtual ~JapaneseJLeagueOneObject();
    virtual void record_match_result_jap_j1();  // fn_00663940
    virtual void start_new_season_jap_j1();  // fn_006636d0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_006639c0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00664390
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00662e30
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00663db0
    virtual void write_outcome_news_jap_j2();  // fn_006640a0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_00664400
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_3_2();  // fn_00663620
    virtual void choose_winner();  // fn_0066d770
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

JapaneseJLeagueOneObject::JapaneseJLeagueOneObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *comp_stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 19;
    if (self->load_stored_league(1) == 0) {
        self->importance_rating = 15;
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)3;
        self->child_stages = (char *)allocate(12);
        if (((JapJ1 *)self)->set_up_rules_3() == 0) {
            REPORT_ERROR(jap_j1_source, 75);
        } else {
            if (self->collect_division_clubs_jap_j1() == 0) {
                REPORT_ERROR(jap_j1_source, 82);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(jap_j1_source, 89);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(jap_j1_source, 98);
                    } else {
                        comp_stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = comp_stats;
                        if (comp_stats == 0) {
                            REPORT_ERROR(jap_j1_source, 105);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_00662d50 exact
JapJ1 *JapJ1::delete_this(u32 flags)
{
    JapJ1 *self = this;
    self->destroy_arg_prm();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00662d70 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(s32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct ArgPrmBase : LeagueBase {  // fn_00662d70
    virtual ~ArgPrmBase();
    virtual void record_match_result_jap_j1();  // fn_00663940
    virtual void start_new_season_jap_j1();  // fn_006636d0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_006639c0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00664390
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00662e30
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00663db0
    virtual void write_outcome_news_jap_j2();  // fn_006640a0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_00664400
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_3();  // fn_00663620
    virtual void choose_winner();  // fn_0066d770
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

ArgPrmBase::~ArgPrmBase()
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

// fn_00662e30 exact
RoundScheduleEntry *JapJ1::get_round_schedule(s8 stage, s32 count_out, s32 extra_out, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage == -1) {
        value = 0;
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)count_out = 30;
        *(s16 *)extra_out = 0;
        RoundScheduleEntry *rounds = (RoundScheduleEntry *)allocate(1950);
        if (rounds == 0) {
            REPORT_ERROR(jap_j1_source, 171);
            return 0;
        }
        set_round_date((s32)rounds, 0, 11, 2, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 18, 2, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 25, 2, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 3, 1, 3, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 4, 5, 3, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 4, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 5, 8, 3, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 6, 15, 3, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 6, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 7, 22, 3, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 7, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 8, 29, 3, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 8, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 9, 3, 4, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 9, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 10, 6, 4, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 10, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 11, 13, 4, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 11, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 12, 17, 4, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 12, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 13, 20, 4, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 13, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 14, 27, 4, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 14, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 15, 24, 5, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 15, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 16, 1, 6, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 17, 8, 6, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 18, 15, 6, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 19, 22, 6, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 20, 26, 6, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 21, 29, 6, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 22, 5, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 22, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 23, 12, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 24, 19, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 24, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 25, 8, 10, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 25, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 26, 11, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 26, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 27, 18, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 27, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 28, 23, 10, 0, 3, 2, this->year, 0);
        set_round_draw((s32)rounds, 28, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 29, 26, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 29, 0, -1, -1, -1, 0);
        return rounds;
    }
    if (stage == 2) {
        value = 0;
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)count_out = 1;
        *(s16 *)extra_out = 0;
        RoundScheduleEntry *allocate_2 = (RoundScheduleEntry *)allocate(104);
        if (allocate_2 == 0) {
            REPORT_ERROR(jap_j1_source, 282);
            return 0;
        }
        set_round_day((s32)allocate_2, 0, 27, 10, 0, 0, this->year);
        set_round_dates_with_time((s32)allocate_2, 0, 2, 11, 0, 5, 1, this->year, 0);
        allocate_2->team_count = 2;
        allocate_2->new_entrant_count = 2;
        allocate_2->round_name_id = 150;
        allocate_2->round_number = 0;
        allocate_2->draw_flags = 0;
        allocate_2->match_flags = 0;
        allocate_2->fixture_priority = 5;
        allocate_2->tie_count = 1;
        allocate_2->match_rule_flags = 131;
        allocate_2->first_new_entrant = 0;
        allocate_2->max_replays = 0;
        allocate_2->leg_count = 2;
        allocate_2->replay_or_leg_gap_days = 7;
        allocate_2->appearance_money = 0;
        allocate_2->winner_prize = 0;
        allocate_2->loser_prize = 0;
        return allocate_2;
    }
    return 0;
}

// fn_006634e0 exact
u32 League::collect_division_clubs_jap_j1()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *allocate_2;
    s8 added = 0;
    this->team_count = 16;
    allocate_2 = (char *)allocate(944);
    s16 index = 0;
    this->table_entries = (LeagueTableEntry *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(jap_j1_source, 328);
        return 0;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && division->id == JAPANESE_J_LEAGUE_1) {
                if (added < this->team_count) {
                    set_table_entry(added++, club, 0, 0);
                } else {
                    club->division = 0;
                }
            }
            index++;
            club++;
        } while (index < club_count);
    }
    if (added != this->team_count) {
        return 0;
    }
    this->prize_pool = get_prize_pool(0x186a0);
    this->prize_payout_mode = 1;
    pay_each_club(0x2dc6c0, 0);
    return 1;
}

// fn_00663620 exact
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));

u32 JapJ1::set_up_rules_3()
{
    void *self = (void *)this;
    u8 *p;
    u32 (__fastcall *slot)(void *, u32, u32, u32, u32);
    p = (u8 *)self;
    ((League *)p)->times_played = 2;
    p[0xc2] = 3;
    p[0xc3] = 1;
    p[0xc4] = 2;
    ((League *)p)->match_rule_flags = 0x82;
    ((League *)p)->field_db = 0;
    p[0x42] = 1;
    p[0xc5] = 1;
    p[0xc6] = 2;
    p[0xc7] = 4;
    p[0xc8] = 0;
    p[0xbe] = 0;
    p[0xbf] = 0;
    p[0xc0] = 0;
    p[0xc1] = 2;
    ((League *)p)->higher_division_id = 0xffffffffu;
    ((League *)p)->lower_division_id = (u32)JAPANESE_J_LEAGUE_2;
    p[0x52] = 2;
    p[0x4a] = 3;
    ((League *)p)->table_rule_flags = 8;
    p[0x49] = 5;
    ((League *)p)->fixture_list = (LeagueRound *)((V3c_0 *)self)->call(0xffffffffu, (u32)&((League *)p)->round_count, (u32)&((League *)p)->competition_name_id, 0);
    return 1;
}

// fn_006636d0 exact
struct T {
    void start_new_season_jap_j1();  // fn_006636d0
};
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
SLOT(44, Vb0_0, void, (s32));
struct V0_1 {  virtual void call(s32); };
SLOT(35, V8c_2, s32, ());
SLOT(2, V8_3, void, ());
SLOT(23, V5c_4, void, ());

void T::start_new_season_jap_j1()
{
    char unused[256];
    char unused_2[256];
    ((League *)this)->season_recorded = 0;
    ((Vb0_0 *)this)->call(1);
    ((League *)this)->free_table(0);
    LeagueRound *old_fixture_list = ((League *)this)->fixture_list;
    if (old_fixture_list != 0) {
        free_memory((s32)old_fixture_list);
        ((League *)this)->fixture_list = 0;
    }
    CompStats *league_stats = ((League *)this)->stats;
    if (league_stats != 0) {
        league_stats->close_stats_season(1);
    }
    for (s32 i = 0; i <= (s32)((League *)this)->current_stage; i++) {
        s32 child_stage = ((s32 *)((League *)this)->child_stages)[i];
        if (child_stage != 0) {
            ((V0_1 *)child_stage)->call(1);
        }
    }
    free_memory((s32)((League *)this)->child_stages);
    ((League *)this)->stage = (char *)3;
    s32 memory = allocate(12);
    ((League *)this)->child_stages = (char *)memory;
    if (memory == 0) {
        REPORT_ERROR(jap_j1_source, 436);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    ((League *)this)->year += 1;
    ((League *)this)->current_stage = (Club *)-1;
    if (((V8c_2 *)this)->call() == 0) {
        REPORT_ERROR(jap_j1_source, 446);
        return;
    }
    if (((League *)this)->collect_division_clubs_jap_j1() == 0) {
        REPORT_ERROR(jap_j1_source, 453);
        return;
    }
    if (((League *)this)->make_fixture_list() == 0) {
        REPORT_ERROR(jap_j1_source, 459);
        return;
    }
    if (((League *)this)->sort_table(0) == 0) {
        REPORT_ERROR(jap_j1_source, 466);
        return;
    }
    ((V8_3 *)((s32 *)competition_objects)[JAPANESE_J_LEAGUE_2])->call();
    ((V5c_4 *)this)->call();
    ((League *)this)->refresh_club_managers();
    officials_2->refresh_competition_officials(((League *)this)->competition);
}

// fn_00663940 exact
struct R { char a[0x42]; s8 wanted; };

struct T {
    char pad[0x30]; s32 level;
    u32 record_match_result_jap_j1(u32, u32);  // fn_00663940
    u32 create_stage_league_jap_j1(u8);  // fn_00663c20
    u32 apply_result(u32, u32);  // fn_00685d30
};
struct V4_0 { virtual void v0(); virtual u32 call(u32, u32); };

u32 T::record_match_result_jap_j1(u32 record, u32 option)
{
    League *self = (League *)this;
    ((T *)self)->apply_result(record, option);
    if (((MatchFixture *)record)->stage_index == -1) {
        if (((MatchFixture *)record)->round_number >= 15) ((MatchFixture *)record)->stage_index = 1; else ((MatchFixture *)record)->stage_index = 0;
        while (((T *)self)->level < ((R *)record)->wanted)
        ((T *)self)->create_stage_league_jap_j1((u8)(s32)self->current_stage + 1);
        CompStats *saved = self->stats;
        self->stats = 0;
        ((V4_0 *)*(u32 *)((u32)self->child_stages + ((MatchFixture *)record)->stage_index * 4))->call(record, option);
        self->stats = saved;
        ((MatchFixture *)record)->stage_index = -1;
    }
    return 1;
}

// fn_006639c0 exact
void JapJ1::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(jap_j1_source, 547);
        return;
    }
    s32 current_stage_2 = current_stage + 1;
    this->current_stage = current_stage_2;
    switch (current_stage_2) {
    case 2:
        create_championship_final();
        break;
    }
}

// fn_00663a50 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void JapJ1::create_championship_final()
{
    u8 frame__4[4];
    u8 frame__0[4];
    s32 *finalists;
    finalists = (s32 *)allocate(8);
    if (finalists == 0) {
        REPORT_ERROR(jap_j1_source, 581);
        return;
    }
    *finalists = *(s32 *)*(s32 *)(this->stages->first_half_stage + 177);
    finalists[1] = *(s32 *)*(s32 *)(this->stages->second_half_stage + 177);
    s32 round_dates = ((V3c_0 *)this)->call(2, (u32)&frame__0, (u32)&frame__4, 0);
    this->stages->championship_final = (Cup *)new CupStageObject((s32)this, 2, (s32)finalists, *(s32 *)&frame__0, (s32)this->competition, round_dates, this->year, 2, 1, *(s32 *)&frame__4, 20, 0, 0, 0, 0);
    free_memory((s32)finalists);
    free_memory(round_dates);
    this->stages->championship_final->advance_to_round(0);
    if (this->stages->championship_final == 0) {
        REPORT_ERROR(jap_j1_source, 604);
        return;
    }
    this->current_stage = 2;
}

// fn_00663c20 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, u16, u8, u8, u8, s32, s32, u16, u8, u16, u8, u8, u16, u16, u16, s32, u8); };  // fn_0068b100
#pragma pack(push, 1)
struct R59 { s32 id; u8 rest[55]; };
#pragma pack(pop)
namespace here {
    s32 free_memory(s32) throw();  // fn_009452ca
}

u32 League::create_stage_league_jap_j1(s8 stage)
{
    s32 stage_flags;
    s32 result;
    *(s8 *)&stage_flags = 1;
    *(s8 *)((u8 *)&stage_flags + 1) = 0;
    *(s8 *)((u8 *)&stage_flags + 2) = 0;
    *(s8 *)((u8 *)&stage_flags + 3) = 0;
    CupEntrant *entrants = (CupEntrant *)allocate(this->team_count * 4);
    if (entrants == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(jap_j1_source, (char *)entrants, (char *)entrants, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 632);
            result = show_message(error_title, message_text, (s32)entrants);
            left_button_down = (s32)entrants;
        }
    } else {
        for (s16 index = 0; index < this->team_count; index++) {
            ((s32 *)entrants)[index] = ((R59 *)this->table_entries)[index].id;
        }
        s32 title = stage != 0 ? 1082 : 1081;
        ((s32 *)this->child_stages)[stage] = (s32)new LeagueStageObject((s32)this, this->team_count, (s32)entrants, 1, (s32)this->competition, 0, 0, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (u32)&stage_flags, this->year, stage, title, 0, 1, 0, 8, 15, 0, 2);
        this->current_stage = (Club *)stage;
        result = here::free_memory((s32)entrants);
    }
    return result;
}

// fn_00663db0 exact
s32 JapJ1::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 handled_out, s32 arg_e, s32 arg_f)
{
    s16 i;
    s8 status_code;
    s16 count;
    s16 j;
    s16 k;
    s8 champion_outcome_code;
    s16 count_2;
    s16 m;
    if (stage == 0) {
        if (outcome == 6) {
            staff_records->add_club_achievement(club, this->competition, 0, 150, 40);
            *(s8 *)handled_out = 1;
            for (m = 0; m < this->team_count; m++) {
                if (this->table[m].club == club) {
                    this->table[m].outcome = 6;
                    return 0;
                }
            }
        }
    } else {
        if (stage == 1) {
            if (*(s32 *)*(s32 *)(this->stages->first_half_stage + 177) == (s32)club) {
                count_2 = 0;
                champion_outcome_code = 5;
                if (this->team_count > 0) {
                    while (count_2 < this->team_count) {
                        if (this->table[count_2].club != club) {
                            count_2++;
                        } else {
                            champion_outcome_code = 5;
                            this->table[count_2].outcome = 5;
                            break;
                        }
                    }
                    champion_outcome_code = 5;
                }
                for (k = 0; k < this->team_count; k++) {
                    if (*(s32 *)(*(s32 *)(this->stages->first_half_stage + 177) + k * 59) == (s32)club) {
                        *(s8 *)(*(s32 *)(this->stages->first_half_stage + 177) + k * 59 + 55) = champion_outcome_code;
                    }
                    if (*(s32 *)(k * 59 + *(s32 *)(this->stages->second_half_stage + 177)) == (s32)club) {
                        *(s8 *)(k * 59 + *(s32 *)(this->stages->second_half_stage + 177) + 55) = champion_outcome_code;
                    }
                }
                staff_records->record_league_title(club, this->competition);
                this->field_2c = 2;
                *(s8 *)handled_out = 1;
                return 1;
            }
            staff_records->add_club_achievement(club, this->competition, 0, 150, 40);
            *(s8 *)handled_out = 1;
            for (j = 0; j < this->team_count; j++) {
                if (this->table[j].club == club) {
                    this->table[j].outcome = outcome;
                    break;
                }
            }
            return 2;
        }
        if (stage == 2) {
            if (outcome == 1) {
                count = 0;
                status_code = 5;
                if (this->team_count > 0) {
                    do {
                        if (this->table[count].club != club) {
                            count++;
                        } else {
                            status_code = 5;
                            this->table[count].outcome = 5;
                            break;
                        }
                    } while (count < this->team_count);
                    status_code = 5;
                }
                for (i = 0; i < this->team_count; i++) {
                    if (*(s32 *)(*(s32 *)(this->stages->first_half_stage + 177) + i * 59) == (s32)club) {
                        *(s8 *)(*(s32 *)(this->stages->first_half_stage + 177) + i * 59 + 55) = status_code;
                    }
                    if (*(s32 *)(i * 59 + *(s32 *)(this->stages->second_half_stage + 177)) == (s32)club) {
                        *(s8 *)(i * 59 + *(s32 *)(this->stages->second_half_stage + 177) + 55) = status_code;
                    }
                }
                staff_records->record_league_title(club, this->competition);
                *(s8 *)handled_out = 1;
                return 0;
            }
            if (outcome == 2) {
                staff_records->record_monthly_award(club, this->competition, 0, 150, 80);
            }
        }
    }
    return 0;
}
