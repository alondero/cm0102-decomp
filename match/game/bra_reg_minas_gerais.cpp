// bra_reg_minas_gerais.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00433cf0 exact
void BraRegMinasGerais::set_club_status(Club *club, s8 stage, s8 low, u8 middle, u8 high)
{
    char *entry;
    entry = this->statistics->find_club_record(club);
    if (stage == -1) {
        if (middle < 9) middle = 1;
        if (high < 9) high = 5;
    }
    entry[115] = low;
    entry[116] = middle;
    entry[117] = high;
}

// fn_00433d50 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct MinasGeraisChampionshipObject : LeagueObject {  // fn_00433d50_00433f90
    MinasGeraisChampionshipObject(s16, s32);
    virtual ~MinasGeraisChampionshipObject();
    virtual void record_match_result();  // fn_00435130
    virtual void start_new_season_bra_reg_minas_gerais();  // fn_00434910
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_00434ae0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00434ed0
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00434050
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00434d90
    virtual void write_outcome_news_bra_reg_rio();  // fn_0043ab20
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_00434f80
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status_2();  // fn_004350d0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_0043a600
    virtual void choose_winner();  // fn_0043c4a0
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

MinasGeraisChampionshipObject::MinasGeraisChampionshipObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 7;
    if (self->load_stored_league(1) == 0) {
        self->importance_rating = 15;
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)3;
        self->child_stages = (char *)allocate(12);
        if (((BraRegRio *)self)->set_up_rules() == 0) {
            REPORT_ERROR(bra_reg_minas_gerais_source, 78);
        } else {
            if (self->fill_entrant_clubs_bra_reg_minas_gerais() == 0) {
                REPORT_ERROR(bra_reg_minas_gerais_source, 85);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(bra_reg_minas_gerais_source, 91);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(bra_reg_minas_gerais_source, 98);
                    } else {
                        CompStats *new_stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = new_stats;
                        if (new_stats == 0) {
                            REPORT_ERROR(bra_reg_minas_gerais_source, 105);
                        } else {
                            ((BraRegMinasGerais *)self)->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_00433f70 exact
BraRegMinasGerais *BraRegMinasGerais::delete_this(u32 flags)
{
    BraRegMinasGerais *self = this;
    self->destroy();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00433f90 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct fn_00433f90 : LeagueBase {
    virtual ~fn_00433f90();
    virtual void record_match_result();  // fn_00435130
    virtual void start_new_season_bra_reg_minas_gerais();  // fn_00434910
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_00434ae0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00434ed0
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00434050
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00434d90
    virtual void write_outcome_news_bra_reg_rio();  // fn_0043ab20
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_00434f80
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status_2();  // fn_004350d0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_0043a600
    virtual void choose_winner();  // fn_0043c4a0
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

fn_00433f90::~fn_00433f90()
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

// fn_00434050 plays
namespace here {
    void set_round_date(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0068a160
}

ScheduledRound2 *BraRegMinasGerais::get_round_schedule(s8 stage, s32 out_round_count, s32 out_schedule_id, s32 out_is_league)
{
    char unused[512];
    s32 zero_fill;
    if (stage == -1) {
        zero_fill = 0;
        if (out_is_league != 0) {
            *(s32 *)out_is_league = 1;
        }
        *(s16 *)out_round_count = 22;
        *(s16 *)out_schedule_id = 0;
        ScheduledRound2 *rounds = (ScheduledRound2 *)allocate(1430);
        if (rounds == 0) {
            REPORT_ERROR(bra_reg_minas_gerais_source, 166);
            return 0;
        }
        here::set_round_date((s32)rounds, 0, 11, 1, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 0, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 0, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 0, 2, -1, -1, -1, 0);
        here::set_round_date((s32)rounds, 1, 18, 1, 0, 6, 2, this->year, 0);
        set_round_draw((s32)rounds, 1, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 1, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 1, 2, -1, -1, -1, 0);
        here::set_round_date((s32)rounds, 2, 21, 1, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
        here::set_round_date((s32)rounds, 3, 25, 1, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 3, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 3, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 3, 2, -1, -1, -1, 0);
        here::set_round_date((s32)rounds, 4, 4, 2, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 4, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 4, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 4, 2, -1, -1, -1, 0);
        here::set_round_date((s32)rounds, 5, 11, 2, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 5, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 5, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 5, 2, -1, -1, -1, 0);
        here::set_round_date((s32)rounds, 6, 14, 2, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 6, 0, -1, -1, -1, 0);
        here::set_round_date((s32)rounds, 7, 18, 2, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 7, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 7, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 7, 2, -1, -1, -1, 0);
        here::set_round_date((s32)rounds, 8, 25, 2, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 8, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 8, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 8, 2, -1, -1, -1, 0);
        here::set_round_date((s32)rounds, 9, 1, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 9, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 9, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 9, 2, -1, -1, -1, 0);
        here::set_round_date((s32)rounds, 10, 4, 3, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 10, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 10, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 10, 2, -1, -1, -1, 0);
        here::set_round_date((s32)rounds, 11, 8, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 11, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 11, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 11, 2, -1, -1, -1, 0);
        here::set_round_date((s32)rounds, 12, 15, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 12, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 12, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 12, 2, -1, -1, -1, 0);
        here::set_round_date((s32)rounds, 13, 22, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 13, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 13, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 13, 2, -1, -1, -1, 0);
        here::set_round_date((s32)rounds, 14, 25, 3, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 14, 0, -1, -1, -1, 0);
        here::set_round_date((s32)rounds, 15, 29, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 15, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 15, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 15, 2, -1, -1, -1, 0);
        here::set_round_date((s32)rounds, 16, 6, 4, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 16, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 16, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 16, 2, -1, -1, -1, 0);
        here::set_round_date((s32)rounds, 17, 13, 4, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 17, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 17, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 17, 2, -1, -1, -1, 0);
        here::set_round_date((s32)rounds, 18, 16, 4, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
        here::set_round_date((s32)rounds, 19, 20, 4, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 19, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 19, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 19, 2, -1, -1, -1, 0);
        here::set_round_date((s32)rounds, 20, 27, 4, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 20, 0, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 20, 1, 5, 1, 1, 0);
        set_round_draw((s32)rounds, 20, 2, -1, -1, -1, 0);
        here::set_round_date((s32)rounds, 21, 3, 5, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
        return rounds;
    }
    if (stage == 2) {
        zero_fill = 0;
        if (out_is_league != 0) {
            *(s32 *)out_is_league = 0;
        }
        *(s16 *)out_round_count = 1;
        *(s16 *)out_schedule_id = 0;
        ScheduledRound2 *final_rounds = (ScheduledRound2 *)allocate(104);
        if (final_rounds == 0) {
            REPORT_ERROR(bra_reg_minas_gerais_source, 314);
            return 0;
        }
        set_round_day((s32)final_rounds, 0, 4, 5, 0, 0, this->year);
        set_round_dates_with_time((s32)final_rounds, 0, 10, 5, 0, 6, 1, this->year, 0);
        final_rounds->team_count = 2;
        final_rounds->new_entrant_count = 2;
        final_rounds->legs_per_tie = 2;
        final_rounds->round_name_id = 150;
        final_rounds->fixture_round_number = 0;
        final_rounds->draw_rule_flags = 0;
        final_rounds->first_match_rule_flags = 512;
        final_rounds->fixture_priority = 8;
        final_rounds->tie_count = 1;
        final_rounds->match_rule_flags = 2052;
        final_rounds->first_new_entrant = 0;
        final_rounds->max_replays = 0;
        final_rounds->replay_delay_days = 7;
        final_rounds->match_prize_money = 0;
        final_rounds->winner_prize_money = 0x55730;
        final_rounds->loser_prize_money = 0x186a0;
        return final_rounds;
    }
    return 0;
}

// fn_00434810 exact
u32 League::fill_entrant_clubs_bra_reg_minas_gerais()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *entries;
    s8 count = 0;
    this->team_count = 12;
    entries = (char *)allocate(708);
    this->table_entries = (LeagueTableEntry4 *)entries;
    if (entries == 0) {
        REPORT_ERROR(bra_reg_minas_gerais_source, 361);
        return 0;
    }
    s16 index = 0;
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->reserve_division;
            if (division != 0 && division->id == BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP) {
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

// fn_00434910 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_bra_reg_minas_gerais()
{
    char unused[256];
    char unused_2[256];
    char *new_stages;
    CompStats *stats;
    char *schedule;
    this->season_recorded = 0;
    free_table(0);
    schedule = (char *)this->fixture_list;
    if (schedule != 0) {
        free_memory((s32)schedule);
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
    free_memory((s32)this->child_stages);
    this->stage = (char *)3;
    new_stages = (char *)allocate(12);
    this->year++;
    this->child_stages = new_stages;
    this->current_stage = (Club *)-1;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(bra_reg_minas_gerais_source, 468);
        return;
    }
    if (fill_entrant_clubs_bra_reg_minas_gerais() == 0) {
        REPORT_ERROR(bra_reg_minas_gerais_source, 475);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(bra_reg_minas_gerais_source, 481);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(bra_reg_minas_gerais_source, 488);
        return;
    }
    ((V5c_2 *)this)->call();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_00434ae0 exact
void BraRegMinasGerais::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(bra_reg_minas_gerais_source, 514);
        return;
    }
    s32 current_stage_2 = current_stage + 1;
    this->current_stage = current_stage_2;
    switch (current_stage_2) {
    case 2:
        start_title_decider();
        break;
    }
}

// fn_00434b70 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
namespace here {
    s32 free_memory(s32) throw();  // fn_009452ca
}

s32 BraRegMinasGerais::start_title_decider()
{
    u8 frame[4];
    s32 flags;
    s32 schedule_id;
    s32 round_count;
    s32 result;
    s32 *finalists;
    Cup *cup;
    *(s8 *)&flags = 0;
    *(s8 *)((u8 *)&flags + 1) = 1;
    *(s16 *)((u8 *)&flags + 2) = 0;
    finalists = (s32 *)allocate(8);
    if (finalists == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(bra_reg_minas_gerais_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 550);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    *finalists = *(s32 *)*(s32 *)(*(s32 *)this->stages + 177);
    s32 second_winner = *(s32 *)*(s32 *)(*(s32 *)(this->stages + 4) + 177);
    finalists[1] = second_winner;
    if (*finalists == second_winner) {
        this->current_stage = 1;
        this->field_2c = 2;
        *(s8 *)(*(s32 *)(*(s32 *)this->stages + 177) + 55) = 5;
        result = *(s32 *)(*(s32 *)(this->stages + 4) + 177);
        s16 index = 0;
        *(s8 *)(result + 55) = 5;
        if (this->team_count > 0) {
            do {
                result = index * 59 + this->table;
                if (*(s32 *)result == *finalists) {
                    *(s8 *)(result + 55) = 5;
                }
                index++;
            } while (index < this->team_count);
            return result;
        }
        return result;
    }
    s32 schedule = ((V3c_0 *)this)->call(2, (u32)&round_count, (u32)&schedule_id, 0);
    *(s32 *)(this->stages + 8) = (s32)new CupStageObject((s32)this, 2, (s32)finalists, round_count, (s32)this->competition, schedule, this->year, 2, 1, schedule_id, 20, 0, 1, 0, (u32)&flags);
    cup = (Cup *)*(s32 *)(this->stages + 8);
    if (cup == 0) {
        {
            char file_name_2[256];
            char file_type_2[256];
            split_path(bra_reg_minas_gerais_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 592);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    cup->advance_to_round(0);
    here::free_memory(schedule);
    result = here::free_memory((s32)finalists);
    this->current_stage = 2;
    return result;
    return result;
}

// fn_00434d90 exact
namespace here {
    s32 interpolate_percentage(s8, s8, s16, s16);  // fn_004bf850
}

s32 BraRegMinasGerais::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 extra_one, Fixture *match, s32 extra_three)
{
    if (stage == -1) {
        if (outcome == 6) {
            staff_records->add_club_achievement(club, this->competition, 0, 130, 50);
            return 0;
        }
        if (outcome == 3) {
            staff_records->record_relegation(club, this->competition);
            return 0;
        }
    } else {
        if (stage < 2) {
            return -1;
        }
        if (stage == 2) {
            for (s32 index = 0; index < this->team_count; index++) {
                if (*(s32 *)(this->table + index * 59) == (s32)club) {
                    if (outcome == 1) {
                        staff_records->record_league_title(club, this->competition);
                        *(s8 *)(index * 59 + this->table + 55) = 5;
                        return 0;
                    }
                    if (outcome == 2 || outcome == -1) {
                        staff_records->record_monthly_award(club, this->competition, match->stage_name_id, match->round_name_id, here::interpolate_percentage(30, 50, match->round_index, 1));
                        *(s8 *)(index * 59 + this->table + 55) = -2;
                        break;
                    }
                }
            }
        }
    }
    return 0;
}

// fn_00434ed0 exact
struct T {
    void send_prize_money_news(s32, s32, s32, s32, s32, s32, s32);  // fn_0048e3e0
};
SLOT(12, V30_0, void, ());

void Cup::finish_season()
{
    if (this->current_stage == 2) {
        ((V30_0 *)this->stages[2])->call();
        fill_state_qualifiers();
        return;
    }
    finish_season_league();
    ((Finance2 *)finance_manager->get_club_finances(this->table_entries->winner_club))->add_other_income(0x55730);
    ((T *)this)->send_prize_money_news((s32)this->table_entries->winner_club, 0x55730, 0, 1, 0, 0, -2);
    ((Finance2 *)finance_manager->get_club_finances(this->table_entries->runner_up_club))->add_other_income(0x186a0);
    ((T *)this)->send_prize_money_news((s32)this->table_entries->runner_up_club, 0x186a0, 0, 2, 0, 0, -2);
    fill_state_qualifiers();
}

// fn_00434f80 plays
void BraRegMinasGerais::rank_entrants()
{
    char unused[512];
    Club **clubs_by_place;
    s16 next_index;
    if (this->statistics == 0) {
        REPORT_ERROR(bra_reg_minas_gerais_source, 831);
        return;
    }
    clubs_by_place = (Club **)allocate(this->team_count * 4);
    if (clubs_by_place == 0) {
        REPORT_ERROR(bra_reg_minas_gerais_source, 839);
        return;
    }
    s16 index = 0;
    if (this->team_count > 0) {
        do {
            next_index = index + 1;
            clubs_by_place[index] = (Club *)*(s32 *)(index * 59 + this->table);
            index = next_index;
        } while (next_index < this->team_count);
    }
    sort_clubs_by_strength((s32)clubs_by_place, this->team_count);
    this->statistics->add_club_result(*clubs_by_place, 1);
    this->statistics->add_club_result(clubs_by_place[1], 2);
    for (s32 place = 3; place <= this->team_count; place++) {
        this->statistics->add_club_result(clubs_by_place[(s16)(place - 1)], place);
    }
    free_memory((s32)clubs_by_place);
}

// fn_004350d0 exact
void BraRegMinasGerais::set_club_status_2(Club *club, s8 stage, s8 low, u8 middle, u8 high)
{
    char *entry;
    entry = this->statistics->find_club_record(club);
    if (stage == -1) {
        if (middle < 3) middle = 1;
        if (high < 3) high = 2;
    }
    entry[115] = low;
    entry[116] = middle;
    entry[117] = high;
}

// fn_00435130 exact
SLOT(1, V4_0, void, (s32, s32));

u32 League::record_match_result(MatchFixture *fixture, MatchAttendance *option)
{
    CompStats *saved_stats;
    apply_result(fixture, option);
    if (fixture->stage_index == -1) {
        s16 round_number = fixture->round_number;
        s32 stage_field_address = (s32)&fixture->stage_index;
        *(s8 *)stage_field_address = round_number >= 11;
        while ((s32)this->current_stage < fixture->stage_index) {
            create_stage_league((s8)(*(s8 *)&this->current_stage + 1));
        }
        saved_stats = this->stats;
        this->stats = 0;
        s8 stage = fixture->stage_index;
        ((V4_0 *)((s32 *)this->child_stages)[stage])->call((s32)fixture, (s32)option);
        this->stats = saved_stats;
        fixture->stage_index = -1;
    }
    return 1;
}

// fn_004351b0 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, u16, u8, u8, u8, s32, s32, u16, u8, u16, u8, u8, u16, u16, u16, s32, u8); };  // fn_0068b100
#pragma pack(push, 1)
struct R59 { s32 id; u8 rest[55]; };
#pragma pack(pop)
namespace here {
    s32 free_memory(s32) throw();  // fn_009452ca
}

u32 League::create_stage_league(s8 stage)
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
            split_path(bra_reg_minas_gerais_source, (char *)entrants, (char *)entrants, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 981);
            result = show_message(error_title, message_text, (s32)entrants);
            left_button_down = (s32)entrants;
        }
    } else {
        for (s16 index = 0; index < this->team_count; index++) {
            ((s32 *)entrants)[index] = ((R59 *)this->table_entries)[index].id;
        }
        s32 title = stage != 0 ? 1082 : 1081;
        ((s32 *)this->child_stages)[stage] = (s32)new LeagueStageObject((s32)this, this->team_count, (s32)entrants, 1, (s32)this->competition, 0, 0, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (u32)&stage_flags, this->year, stage, title, 0, 1, 0, 8, 11, 0, 2);
        this->current_stage = (Club *)stage;
        result = here::free_memory((s32)entrants);
    }
    return result;
}
