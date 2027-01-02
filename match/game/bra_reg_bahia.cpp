// bra_reg_bahia.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0042f2d0 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct BahiaChampionshipObject : LeagueObject {  // fn_0042f2d0_0042f510
    BahiaChampionshipObject(s16, s32);
    virtual ~BahiaChampionshipObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_bra_reg_bahia();  // fn_0042fe10
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_0042ffc0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00432970
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_0042f5d0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00430210
    virtual void write_outcome_news_bra_reg_gaucho();  // fn_00432770
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void record_final_standings_2();  // fn_00430340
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
    virtual void set_up_rules_2();  // fn_0043bc70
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

BahiaChampionshipObject::BahiaChampionshipObject(s16 year, s32 competition)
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
        if (((BraRegSanta *)self)->set_up_rules() == 0) {
            REPORT_ERROR(bra_reg_bahia_source, 77);
        } else {
            if (self->fill_entrant_clubs_bra_reg_bahia() == 0) {
                REPORT_ERROR(bra_reg_bahia_source, 84);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(bra_reg_bahia_source, 91);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(bra_reg_bahia_source, 100);
                    } else {
                        CompStats *new_stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = new_stats;
                        if (new_stats == 0) {
                            REPORT_ERROR(bra_reg_bahia_source, 107);
                        } else {
                            ((BraRegBahia *)self)->record_final_standings();
                        }
                    }
                }
            }
        }
    }
}

// fn_0042f4f0 exact
BraRegBahia *BraRegBahia::delete_self(u32 flags)
{
    BraRegBahia *self = this;
    self->destroy();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0042f510 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct fn_0042f510 : LeagueBase {
    virtual ~fn_0042f510();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_bra_reg_bahia();  // fn_0042fe10
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_0042ffc0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00432970
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_0042f5d0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00430210
    virtual void write_outcome_news_bra_reg_gaucho();  // fn_00432770
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void record_final_standings();  // fn_00430340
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
    virtual void set_up_rules();  // fn_0043bc70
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

fn_0042f510::~fn_0042f510()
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

// fn_0042f5d0 exact
CupRound *BraRegBahia::build_round_schedule(s8 stage, s32 out_round_count, s32 out_schedule_id, s32 out_is_league)
{
    char unused[256];
    char unused_2[256];
    s32 zero_fill;
    if (stage == -1) {
        zero_fill = 0;
        if (out_is_league != 0) {
            *(s32 *)out_is_league = 1;
        }
        *(s16 *)out_round_count = 18;
        *(s16 *)out_schedule_id = 0;
        LeagueRound *league_rounds = (LeagueRound *)allocate(1170);
        if (league_rounds == 0) {
            REPORT_ERROR(bra_reg_bahia_source, 168);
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
        set_round_date((s32)league_rounds, 6, 14, 2, 0, 2, 2, this->year, 0);
        set_round_draw((s32)league_rounds, 6, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 7, 18, 2, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 7, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 7, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 7, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 8, 25, 2, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 8, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 8, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 8, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 9, 1, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 9, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 9, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 9, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 10, 8, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 10, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 10, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 10, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 11, 15, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 11, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 11, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 11, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 12, 22, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 12, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 12, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 12, 2, -1, -1, -1, 0);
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
        set_round_date((s32)league_rounds, 16, 16, 4, 0, 2, 2, this->year, 0);
        set_round_draw((s32)league_rounds, 16, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 17, 20, 4, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 17, 0, -1, -1, -1, 0);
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
            REPORT_ERROR(bra_reg_bahia_source, 294);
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
        playoff_rounds[1].winner_prize_money = 0x249f0;
        playoff_rounds[1].loser_prize_money = 0x186a0;
        return playoff_rounds;
    }
    return 0;
}

// fn_0042fd10 exact
u32 League::fill_entrant_clubs_bra_reg_bahia()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *entries;
    s8 count = 0;
    this->team_count = 10;
    entries = (char *)allocate(590);
    this->table_entries = (LeagueTableEntry *)entries;
    if (entries == 0) {
        REPORT_ERROR(bra_reg_bahia_source, 359);
        return 0;
    }
    s16 index = 0;
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->reserve_division;
            if (division != 0 && division->id == BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP) {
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

// fn_0042fe10 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_bra_reg_bahia()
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
        REPORT_ERROR(bra_reg_bahia_source, 458);
        return;
    }
    if (fill_entrant_clubs_bra_reg_bahia() == 0) {
        REPORT_ERROR(bra_reg_bahia_source, 465);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(bra_reg_bahia_source, 471);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(bra_reg_bahia_source, 478);
        return;
    }
    ((V5c_2 *)this)->call();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_0042ffc0 exact
void BraRegBahia::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(bra_reg_bahia_source, 504);
        return;
    }
    s32 next_stage = current_stage + 1;
    this->current_stage = next_stage;
    if (next_stage == 0) {
        start_playoff_cup();
    }
}

// fn_00430050 exact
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

u32 BraRegBahia::start_playoff_cup()
{
    BraRegBahia *self = this;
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
            split_path(bra_reg_bahia_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x21b);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    *members = *(u32 *)self->table;
    members[1] = *(u32 *)((u32)self->table + 0xb1);
    members[2] = *(u32 *)((u32)self->table + 0x3b);
    members[3] = *(u32 *)((u32)self->table + 0x76);
    u32 virtual_result = ((V3c_0 *)self)->call(0, (void *)scratch_words_8, (void *)scratch_words_4, 0);
    *(u32 *)self->stages = (u32)new CupStageObject((u32)self, 4, (u32)members, scratch_words_8[0], (u32)self->competition, virtual_result, (u16)self->year, 0, 1, scratch_words_4[0], 0x14, 0, 1, 0, (u32)scratch_words_0);
    object = (Cup *)*(u32 *)self->stages;
    if (object == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(bra_reg_bahia_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x22f);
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

// fn_00430210 exact
namespace here {
    s32 interpolate_percentage(s8, s8, s16, s16);  // fn_004bf850
}

s32 BraRegBahia::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 extra_one, Fixture *match, s32 extra_three)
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
        if (stage == 0) {
            s32 count = this->team_count;
            for (s32 index = 0; index < count; index++) {
                s32 entry = this->table + index * 59;
                if (*(s32 *)entry == (s32)club) {
                    if (outcome == 1) {
                        staff_records->record_league_title(club, this->competition);
                        *(s8 *)(index * 59 + this->table + 55) = 5;
                        return 0;
                    }
                    if (outcome == 2 || outcome == -1) {
                        staff_records->record_monthly_award(club, this->competition, match->stage_name_id, match->round_name_id, here::interpolate_percentage(30, 50, match->round_index, 2));
                        *(s8 *)(index * 59 + this->table + 55) = -2;
                        return 0;
                    }
                }
            }
            return 0;
        }
    }
    return 0;
}

// fn_00430340 plays
void BraRegBahia::record_final_standings()
{
    char unused[512];
    Club **clubs_by_place;
    s16 next_index;
    if (this->statistics == 0) {
        REPORT_ERROR(bra_reg_bahia_source, 775);
        return;
    }
    clubs_by_place = (Club **)allocate(this->team_count * 4);
    if (clubs_by_place == 0) {
        REPORT_ERROR(bra_reg_bahia_source, 783);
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
    this->statistics->add_club_result(clubs_by_place[2], 3);
    this->statistics->add_club_result(clubs_by_place[3], 3);
    for (s32 place = 5; place <= this->team_count; place++) {
        this->statistics->add_club_result(clubs_by_place[(s16)(place - 1)], place);
    }
    free_memory((s32)clubs_by_place);
}
