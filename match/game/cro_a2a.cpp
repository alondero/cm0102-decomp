// cro_a2a.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00515190 plays
struct T {
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}
void before() {}

void League::split_clubs_into_divisions()
{
    Club *club[36];
    Competition *competition;
    Competition *second_division;
    Competition *competitions_2;
    Competition *first_division;
    Club *club_2;
    s8 found_count;
    Club *club_3;
    Competition *division;
    competitions_2 = competitions;
    s32 club_count_2 = club_count;
    first_division = &competitions_2[CROATIAN_A2_A_DIVISION];
    club_3 = clubs;
    second_division = &competitions_2[CROATIAN_A2_B_DIVISION];
    s32 count = 0;
    if (club_count_2 > 0) {
        found_count = 0;
        do {
            division = club_3->division;
            if (division == first_division || division == second_division) {
                club[found_count++] = club_3;
                if (found_count == 32) {
                    break;
                }
            }
            count++;
            club_3++;
        } while (count < club_count_2);
    } else {
        found_count = 0;
    }
    here::sort_array((u32)club, found_count, 4, (u32)compare_clubs_by_latitude);
    s32 place = 0;
    s32 club_slot = (u32)club;
    do {
        competition = first_division;
        if (place >= 16) {
            competition = second_division;
        }
        club_2 = (Club *)*(s32 *)club_slot;
        if (club_2->division != competition && ((T *)news_manager)->does_club_have_human_manager((s32)club_2) != 0) {
            Message message(19, 0);
            ((NewsObject *)&message)->set_value(0, ((Club *)*(s32 *)club_slot)->id);
            ((NewsObject *)&message)->set_value(1, competition->id);
            news_manager->send_to_club((char *)&message, (Club *)*(s32 *)club_slot);
        }
        place++;
        s32 next_club_slot = club_slot + 4;
        ((Club *)*(s32 *)club_slot)->division = competition;
        club_slot = next_club_slot;
    } while (place < 32);
}

// fn_005152f0 exact
s32 CroA2a::load_extra_data(char *file)
{
    read_file((s32)&this->playoff_tie_count, 1, 1, file);
    return 1;
}

// fn_00515310 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct CroatianSecondAObject : LeagueObject {  // fn_00515310_00515550
    CroatianSecondAObject(s16, s32);
    virtual ~CroatianSecondAObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_cro_a2a();  // fn_00515ea0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_cro_a2b();  // fn_00516360
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_005152f0
    virtual void save_russia_awards();  // fn_007ec1f0
    virtual void advance_stage();  // fn_00516060
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_005155e0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome_rus_prm();  // fn_007ebc40
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_00515de0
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

CroatianSecondAObject::CroatianSecondAObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *comp_stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 33;
    if (self->load_stored_league(1) == 0) {
        *(s8 *)&self->entry_list = 0;
        self->season_recorded = 1;
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        if (((CroA2a *)self)->set_up_rules() == 0) {
            REPORT_ERROR(cro_a2a_source, 80);
        } else {
            if (self->pick_league_clubs_cro_a2a() == 0) {
                REPORT_ERROR(cro_a2a_source, 87);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(cro_a2a_source, 94);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(cro_a2a_source, 103);
                    } else {
                        comp_stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = comp_stats;
                        if (comp_stats == 0) {
                            REPORT_ERROR(cro_a2a_source, 110);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_00515530 exact
CroA2a *CroA2a::delete_this(u32 flags)
{
    CroA2a *self = this;
    self->destroy_bel_first();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00515550 exact
struct seh_registration {
    u32 prev;
    u32 handler;
    u32 state;
};
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct BelFirstBase : LeagueBase {  // fn_00515550
    virtual ~BelFirstBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_cro_a2a();  // fn_00515ea0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_cro_a2b();  // fn_00516360
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_005152f0
    virtual void save_russia_awards();  // fn_007ec1f0
    virtual void advance_stage();  // fn_00516060
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_005155e0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome_rus_prm();  // fn_007ebc40
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00515de0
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

BelFirstBase::~BelFirstBase()
{
    u32 *self = (u32 *)this;
    char *owned_buffer;
    CompStats *owned;
    ((League *)self)->free_table((NewsObject2 *)0);
    owned_buffer = (char *)*(u32 *)((u32)self + 0xbau);
    if (owned_buffer != 0) {
        free_memory((s32)owned_buffer);
        *(u32 *)((u32)self + 0xbau) = 0;
    }
    owned = (CompStats *)self[2];
    if (owned != 0) {
        ((T *)owned)->destroy_competition_stats();
        delete_object((s32)owned);
    }
}

// fn_005155e0 exact
ScheduledRound2 *CroA2a::get_round_schedule(s8 stage, s32 out_team_count, s32 out_start, s32 out_flag)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage == -1) {
        value = 0;
        if (out_flag != 0) {
            *(s32 *)out_flag = 1;
        }
        *(s16 *)out_team_count = 30;
        *(s16 *)out_start = 0;
        ScheduledRound2 *rounds = (ScheduledRound2 *)allocate(1950);
        if (rounds == 0) {
            REPORT_ERROR(cro_a2a_source, 170);
            return 0;
        }
        set_round_date((s32)rounds, 0, 24, 6, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 31, 6, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 28, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 3, 7, 8, 0, 1, 2, this->year, 0);
        set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 4, 11, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 4, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 5, 18, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 6, 25, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 6, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 7, 2, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 7, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 8, 12, 9, 0, 1, 2, this->year, 0);
        set_round_draw((s32)rounds, 8, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 9, 16, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 9, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 10, 23, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 10, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 11, 30, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 11, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 12, 6, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 12, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 13, 20, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 13, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 14, 27, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 14, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 15, 4, 11, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 15, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 16, 11, 11, 0, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 17, 19, 1, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 18, 29, 1, 1, 1, 2, this->year, 0);
        set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 19, 26, 1, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 20, 4, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 21, 11, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 22, 18, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 22, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 23, 25, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 24, 1, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 24, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 25, 8, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 25, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 26, 15, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 26, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 27, 22, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 27, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 28, 29, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 28, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 29, 6, 4, 1, 5, 1, this->year, 0);
        set_round_draw((s32)rounds, 29, 0, -1, -1, -1, 0);
        return rounds;
    }
    value = 0;
    if (stage == 0) {
        if (out_flag != 0) {
            *(s32 *)out_flag = 0;
        }
        *(s16 *)out_team_count = 1;
        *(s16 *)out_start = 0;
        ScheduledRound2 *playoff_round = (ScheduledRound2 *)allocate(104);
        if (playoff_round == 0) {
            REPORT_ERROR(cro_a2a_source, 280);
            return 0;
        }
        set_round_day((s32)playoff_round, 0, 7, 4, 1, 0, this->year);
        set_round_dates_with_time((s32)playoff_round, 0, 13, 4, 1, 5, 1, this->year, 0);
        playoff_round->round_name_id = 160;
        playoff_round->fixture_round_number = 0;
        playoff_round->draw_rule_flags = 0;
        playoff_round->first_match_rule_flags = 512;
        playoff_round->fixture_priority = 5;
        playoff_round->team_count = this->playoff_tie_count * 2;
        playoff_round->tie_count = this->playoff_tie_count;
        playoff_round->new_entrant_count = this->playoff_tie_count * 2;
        playoff_round->match_rule_flags = 3;
        playoff_round->first_new_entrant = 0;
        playoff_round->max_replays = 0;
        playoff_round->legs_per_tie = 2;
        playoff_round->replay_delay_days = 4;
        playoff_round->match_prize_money = 0;
        playoff_round->winner_prize_money = 0;
        playoff_round->loser_prize_money = 0;
        return playoff_round;
    }
    return 0;
}

// fn_00515cb0 exact
u32 League::pick_league_clubs_cro_a2a()
{
    League *self = this;
    char scratch[512];
    char *local;
    char *allocated;
    Club *club;
    Competition *profile;
    local = scratch;
    u8 selected = 0;
    self->team_count = 16;
    allocated = (char *)allocate(0x3b0);
    u32 scan = 0;
    self->table_entries = (LeagueTableEntry4 *)allocated;
    if (allocated == 0) {
        split_path(cro_a2a_source, 0, 0, local + 256, local);
        print_to_text(message_text, error_format, version_text(), local + 256, local, 0x145);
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
                u32 wanted = CROATIAN_A2_A_DIVISION;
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
    allocated = self->get_prize_pool(0x2710);
    self->prize_pool = allocated;
    self->prize_payout_mode = 1;
    self->pay_each_club(0x4e20, 0);
    return 1;
}

// fn_00515de0 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 CroA2a::set_up_rules()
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
    base[0xc5] = 4;
    base[0xc6] = 1;
    base[0xc7] = 2;
    base[0xc8] = 0;
    base[0xbe] = 0;
    base[0xbf] = 0;
    base[0xc0] = 0;
    base[0xc1] = 2;
    ((League *)base)->higher_division_id = (u32)CROATIAN_A1_DIVISION;
    ((League *)base)->lower_division_id = (u32)CROATIAN_A2_B_DIVISION;
    base[0xd9] |= 0x40;
    base[0x52] = 2;
    base[0x4a] = 3;
    base[0x49] = 7;
    ((League *)base)->awaiting_next_phase = 1;
    ((League *)base)->fixture_list = (LeagueFixtureDate *)((V3c_0 *)self)->call(-1, (void *)((u8 *)self + 0xa9), (void *)((u8 *)self + 0x3a), 0);
    return 1;
}

// fn_00515ea0 exact
SLOT(35, V8c_0, s32, ());
SLOT(23, V5c_1, void, ());

void League::start_new_season_cro_a2a()
{
    char unused[256];
    char unused_2[256];
    char *child_stages;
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
    child_stages = this->child_stages;
    if (child_stages != 0) {
        free_memory((s32)child_stages);
    }
    this->year++;
    this->child_stages = 0;
    this->stage = 0;
    this->current_stage = (Club *)-1;
    this->season_recorded = 1;
    if (((V8c_0 *)this)->call() == 0) {
        REPORT_ERROR(cro_a2a_source, 439);
        return;
    }
    if (pick_league_clubs_cro_a2a() == 0) {
        REPORT_ERROR(cro_a2a_source, 446);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(cro_a2a_source, 452);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(cro_a2a_source, 459);
        return;
    }
    ((V5c_1 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_00516060 exact
void CroA2a::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(cro_a2a_source, 489);
        return;
    }
    s32 next_stage = current_stage + 1;
    this->current_stage = next_stage;
    if (next_stage == 0) {
        create_relegation_playoff();
    }
}

// fn_005160f0 plays alone
#include "game.h"
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(37, V94_0, void, ());
SLOT(15, V3c_1, s32, (s32, s32, s32, s32));
void before() {}
#pragma pack(1)

void CroA2a::create_relegation_playoff()
{
    struct Frame {
        u8 unused_0[4];
        s32 part_4;
        s32 part_8;
        char text_c[64];
        u8 unused_4c[524];
    } locals;
    CroA2a *self = this;
    u8 frame[4];
    s32 draw_buffer;
    Cup *relegation_cup;
    s16 entry_count;
    s16 next_entry;
    s8 tie_count;
    s16 place;
    s32 row_offset;
    s32 row_address;
    s32 table_base;
    s32 place_offset;
    s32 table_2;
    place = 0;
    next_entry = 0;
    if (self->team_count > 0) {
        entry_count = 0;
        for (; place < self->team_count; place++) {
            if (place < self->team_count - 1) {
                table_2 = self->table;
                place_offset = place * 59;
                if (*(s16 *)(table_2 + place_offset + 25) == *(s16 *)(table_2 + place_offset + 84) && *(s8 *)(table_2 + place_offset + 55) != 3 && *(s8 *)(table_2 + place_offset + 114) != 3) {
                    *(s32 *)((u32)locals.text_c + entry_count * 4) = *(s32 *)(table_2 + place_offset);
                    *(s32 *)((u32)locals.text_c + (s16)(next_entry + 1) * 4) = *(s32 *)(place * 59 + table_2 + 59);
                    entry_count = next_entry + 2;
                    *(s8 *)(table_2 + place_offset + 58) = place + 2;
                    *(s8 *)(place_offset + self->table + 116) = place++ + 1;
                    *(s8 *)(place_offset + self->table + 55) = 1;
                    *(s8 *)(place_offset + self->table + 114) = 1;
                    next_entry = entry_count;
                    continue;
                }
            }
            if (place > 0) {
                row_offset = place * 59;
                table_base = self->table;
                row_address = row_offset + table_base;
                if (*(s16 *)(row_offset + table_base + 25) == *(s16 *)(row_address - 34)) {
                    *(s8 *)(row_address + 58) = place + 1;
                    *(s8 *)(row_offset + self->table + 57) = *(s8 *)(row_offset + self->table + 58);
                }
            }
        }
    } else {
        entry_count = 0;
    }
    tie_count = entry_count / 2;
    self->playoff_tie_count = tie_count;
    if (tie_count == 0) {
        self->field_2c = 0;
        self->current_stage = -1;
        self->field_e6 = 0;
        ((V94_0 *)self)->call();
    } else {
        draw_buffer = ((V3c_1 *)self)->call(0, (u32)&locals.part_4, (u32)&locals.part_8, 0);
        relegation_cup = (Cup *)new CupStageObject((s32)self, entry_count, (u32)locals.text_c, locals.part_4, self->competition, draw_buffer, self->year, 0, 1, locals.part_8, 20, 0, 0, 0, 0);
        *(s32 *)self->stages = (s32)relegation_cup;
        if (*(s32 *)self->stages == 0) {
            REPORT_ERROR(cro_a2a_source, 570);
        } else {
            free_memory(draw_buffer);
            ((Cup *)*(s32 *)self->stages)->advance_to_round(0);
            self->current_stage = 0;
            self->sort_rules = 6;
        }
    }
}
