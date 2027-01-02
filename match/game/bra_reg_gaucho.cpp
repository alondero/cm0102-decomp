// bra_reg_gaucho.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_004317c0 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct GauchoChampionshipObject : LeagueObject {  // fn_004317c0_00431a00
    GauchoChampionshipObject(s16, s32);
    virtual ~GauchoChampionshipObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_bra_reg_gaucho();  // fn_00432370
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_00432520
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00432970
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00431ac0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00430210
    virtual void write_outcome_news_bra_reg_gaucho();  // fn_00432770
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_00432980
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_00432af0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_004322d0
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

GauchoChampionshipObject::GauchoChampionshipObject(s16 year, s32 competition)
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
        self->stage = (char *)1;
        self->child_stages = (char *)allocate(4);
        if (((BraRegGaucho *)self)->set_up_rules() == 0) {
            REPORT_ERROR(bra_reg_gaucho_source, 77);
        } else {
            if (self->fill_entrant_clubs_bra_reg_gaucho() == 0) {
                REPORT_ERROR(bra_reg_gaucho_source, 84);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(bra_reg_gaucho_source, 91);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(bra_reg_gaucho_source, 100);
                    } else {
                        CompStats *new_stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = new_stats;
                        if (new_stats == 0) {
                            REPORT_ERROR(bra_reg_gaucho_source, 107);
                        } else {
                            ((BraRegGaucho *)self)->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_004319e0 exact
BraRegGaucho *BraRegGaucho::delete_this(u32 flags)
{
    BraRegGaucho *self = this;
    self->destroy();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00431a00 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct fn_00431a00 : LeagueBase {
    virtual ~fn_00431a00();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_bra_reg_gaucho();  // fn_00432370
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_00432520
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00432970
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00431ac0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00430210
    virtual void write_outcome_news_bra_reg_gaucho();  // fn_00432770
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_00432980
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_00432af0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_004322d0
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

fn_00431a00::~fn_00431a00()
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

// fn_00431ac0 exact
CupRound *BraRegGaucho::get_round_schedule(s8 stage, s32 out_round_count, s32 out_schedule_id, s32 out_is_league)
{
    char unused[256];
    char unused_2[256];
    s32 zero_fill;
    if (stage == -1) {
        zero_fill = 0;
        if (out_is_league != 0) {
            *(s32 *)out_is_league = 1;
        }
        *(s16 *)out_round_count = 17;
        *(s16 *)out_schedule_id = 0;
        LeagueRound *league_rounds = (LeagueRound *)allocate(1105);
        if (league_rounds == 0) {
            REPORT_ERROR(bra_reg_gaucho_source, 168);
            return 0;
        }
        set_round_date((s32)league_rounds, 0, 11, 1, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 0, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 0, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 0, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 1, 18, 1, 0, 6, 2, this->year, 0);
        set_round_draw((s32)league_rounds, 1, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 1, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 1, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 2, 21, 1, 0, 2, 2, this->year, 0);
        set_round_draw((s32)league_rounds, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 3, 25, 1, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 3, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 3, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 3, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 4, 4, 2, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 4, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 4, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 4, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 5, 11, 2, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 5, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 5, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 5, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 6, 18, 2, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 6, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 6, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 6, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 7, 25, 2, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 7, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 7, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 7, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 8, 1, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 8, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 8, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 8, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 9, 8, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 9, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 9, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 9, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 10, 15, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 10, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 10, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 10, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 11, 22, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 11, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 11, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 11, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 12, 25, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 12, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 13, 29, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 13, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 13, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 13, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 14, 6, 4, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 14, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 14, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 14, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 15, 13, 4, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 15, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 15, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 15, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 16, 20, 4, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 16, 0, -1, -1, -1, 0);
        return (CupRound *)league_rounds;
    }
    zero_fill = 0;
    if (stage == 0) {
        if (out_is_league != 0) {
            *(s32 *)out_is_league = 0;
        }
        *(s16 *)out_round_count = 2;
        *(s16 *)out_schedule_id = 0;
        CupRound *playoff_rounds = (CupRound *)allocate(208);
        if (playoff_rounds == 0) {
            REPORT_ERROR(bra_reg_gaucho_source, 290);
            return 0;
        }
        set_round_day((s32)playoff_rounds, 0, 21, 4, 0, 6, this->year);
        set_round_dates_with_time((s32)playoff_rounds, 0, 27, 4, 0, 6, 1, this->year, 0);
        playoff_rounds->round_name_id = 130;
        playoff_rounds->fixture_round_number = 0;
        playoff_rounds->draw_rule_flags = 0;
        playoff_rounds->first_match_rule_flags = 512;
        playoff_rounds->fixture_priority = 8;
        playoff_rounds->team_count = 4;
        playoff_rounds->tie_count = 2;
        playoff_rounds->new_entrant_count = 4;
        playoff_rounds->match_rule_flags = 2052;
        playoff_rounds->first_new_entrant = 0;
        playoff_rounds->max_replays = 0;
        playoff_rounds->legs_per_tie = 2;
        playoff_rounds->replay_delay_days = 7;
        playoff_rounds->match_prize_money = 0;
        playoff_rounds->winner_prize_money = 0;
        playoff_rounds->loser_prize_money = 0;
        set_round_day((s32)playoff_rounds, 1, 4, 5, 0, 0, this->year);
        set_round_dates_with_time((s32)playoff_rounds, 1, 10, 5, 0, 6, 1, this->year, 0);
        playoff_rounds[1].fixture_round_number = 1;
        playoff_rounds[1].tie_count = 1;
        playoff_rounds[1].round_name_id = 150;
        playoff_rounds[1].draw_rule_flags = 0;
        playoff_rounds[1].first_match_rule_flags = 0;
        playoff_rounds[1].fixture_priority = 8;
        playoff_rounds[1].team_count = 2;
        playoff_rounds[1].new_entrant_count = 0;
        playoff_rounds[1].match_rule_flags = 2052;
        playoff_rounds[1].first_new_entrant = 0;
        playoff_rounds[1].max_replays = 0;
        playoff_rounds[1].legs_per_tie = 2;
        playoff_rounds[1].replay_delay_days = 7;
        playoff_rounds[1].match_prize_money = 0;
        playoff_rounds[1].winner_prize_money = 0x3d090;
        playoff_rounds[1].loser_prize_money = 0x186a0;
        return playoff_rounds;
    }
    return 0;
}

// fn_004321d0 exact
u32 League::fill_entrant_clubs_bra_reg_gaucho()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *entries;
    s8 count = 0;
    this->team_count = 17;
    entries = (char *)allocate(1003);
    this->table_entries = (LeagueTableEntry *)entries;
    if (entries == 0) {
        REPORT_ERROR(bra_reg_gaucho_source, 355);
        return 0;
    }
    s16 index = 0;
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->reserve_division;
            if (division != 0 && division->id == BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP) {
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

// fn_004322d0 exact
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 BraRegGaucho::set_up_rules()
{
    this->field_c4 = 2;
    this->field_ab = 0;
    this->field_db = 0;
    this->field_c7 = 0;
    this->field_bf = 0;
    this->field_c0 = 0;
    this->points_for_win = 3;
    this->sort_rules = 3;
    this->field_c1 = 2;
    this->field_3c = 1;
    this->points_for_draw = 1;
    this->field_42 = 1;
    this->field_c6 = 1;
    this->field_be = 4;
    this->field_1c = -1;
    this->field_4a = 3;
    this->field_20 = -1;
    this->field_49 = 7;
    this->field_d9 = 8;
    this->rounds = ((V3c_0 *)this)->call(-1, (s32)this + 169, (s32)this + 58, 0);
    return 1;
}

// fn_00432370 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_bra_reg_gaucho()
{
    char unused[256];
    char unused_2[256];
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
    this->year++;
    this->current_stage = (Club *)-1;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(bra_reg_gaucho_source, 454);
        return;
    }
    if (fill_entrant_clubs_bra_reg_gaucho() == 0) {
        REPORT_ERROR(bra_reg_gaucho_source, 461);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(bra_reg_gaucho_source, 467);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(bra_reg_gaucho_source, 474);
        return;
    }
    ((V5c_2 *)this)->call();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_00432520 exact
void BraRegGaucho::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(bra_reg_gaucho_source, 500);
        return;
    }
    s32 next_stage = current_stage + 1;
    this->current_stage = next_stage;
    if (next_stage == 0) {
        start_playoff_cup();
    }
}

// fn_004325b0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupStageObject { u8 body[0xb2]; CupStageObject(u32, u32, u32, u16, u32, u32, u16, u32, u32, u16, u32, u32, u32, u32, u32); };  // fn_00522e00
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));
namespace here {
    u32 free_memory(u32) throw();  // fn_009452ca
}

u32 BraRegGaucho::start_playoff_cup()
{
    BraRegGaucho *self = this;
    u8 scratch_words_0[4];
    u32 scratch_words_4[1];
    u32 scratch_words_8[1];
    u32 *members;
    Cup *object;
    u32 result;
    scratch_words_0[0] = 0;
    scratch_words_0[1] = 3;
    scratch_words_0[2] = 1;
    scratch_words_0[3] = 2;
    members = (u32 *)allocate(0x10);
    if (members == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(bra_reg_gaucho_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x217);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    *members = *(u32 *)self->table;
    members[1] = *(u32 *)(self->table + 0xb1);
    members[2] = *(u32 *)(self->table + 0x3b);
    members[3] = *(u32 *)(self->table + 0x76);
    u32 virtual_result = ((V3c_0 *)self)->call(0, (void *)scratch_words_8, (void *)scratch_words_4, 0);
    *(u32 *)self->stages = (u32)new CupStageObject((u32)self, 4, (u32)members, scratch_words_8[0], self->competition, virtual_result, (u16)self->year, 0, 1, scratch_words_4[0], 0x14, 0, 1, 0, (u32)scratch_words_0);
    object = (Cup *)*(u32 *)self->stages;
    if (object == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(bra_reg_gaucho_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x22b);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    } else {
        object->advance_to_round(0);
        here::free_memory(virtual_result);
        result = here::free_memory((u32)members);
        self->current_stage = 0;
        return result;
    }
    return result;
}

// fn_00432770 exact
void ArgSecond::write_outcome_news_bra_reg_gaucho(s32 club_index, s32 outcome, s8 stage, s32 extra_one, s32 extra_two, s32 extra_three, s32 extra_four, s32 extra_five, s32 long_form, CompText *news)
{
    if (stage == -1) {
        if ((s8)outcome == 6) {
            if (long_form != 0) {
                format_text(text_buffer, outcome_news_bra_reg_gaucho_text_1, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->name);
            } else {
                format_text(text_buffer, outcome_news_bra_reg_gaucho_text_2, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
            }
            news->set_text(text_buffer);
            news->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
            news->add_replacement(this->competition->name, 2000, (s32)this->competition);
            return;
        }
        format_league_fate_news(club_index, outcome, -1, extra_one, extra_two, extra_three, 0, extra_five, long_form, news);
        return;
    }
    if (stage == 0) {
        if (long_form != 0) {
            format_league_fate_news(club_index, outcome, 0, extra_one, extra_two, extra_three, 0, extra_five, long_form, news);
            return;
        }
        if ((s8)outcome == 1) {
            format_text(text_buffer, won_competition_news_format, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->name);
            news->set_text(text_buffer);
            news->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
            return;
        }
        format_league_fate_news(club_index, outcome, 0, extra_one, extra_two, extra_three, 0, extra_five, 0, news);
    }
}

// fn_00432970 exact
SLOT(12, V30_0, void, ());

void BraRegGaucho::finish_season()
{
    ((V30_0 *)*(s32 *)this->stages)->call();
    fill_state_qualifiers();
}

// fn_00432980 plays
void BraRegGaucho::rank_entrants()
{
    char unused[512];
    Club **clubs_by_place;
    s16 next_index;
    if (this->statistics == 0) {
        REPORT_ERROR(bra_reg_gaucho_source, 771);
        return;
    }
    clubs_by_place = (Club **)allocate(this->team_count * 4);
    if (clubs_by_place == 0) {
        REPORT_ERROR(bra_reg_gaucho_source, 779);
        return;
    }
    s16 index = 0;
    if (this->team_count > 0) {
        do {
            next_index = index + 1;
            clubs_by_place[index] = (Club *)*(s32 *)(index * 59 + (s32)this->table);
            index = next_index;
        } while (next_index < this->team_count);
    }
    sort_clubs_by_strength((s32)clubs_by_place, this->team_count);
    this->statistics->add_club_result(*clubs_by_place, 1);
    this->statistics->add_club_result(clubs_by_place[1], 2);
    this->statistics->add_club_result(clubs_by_place[2], 3);
    this->statistics->add_club_result(clubs_by_place[3], 3);
    for (s32 place = 5; place <= this->team_count; place++) {
        this->statistics->add_club_result(clubs_by_place[(s16)(place - 1)], place);
    }
    free_memory((s32)clubs_by_place);
}
