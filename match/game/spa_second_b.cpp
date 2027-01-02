// spa_second_b.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00855f40 exact
struct T {
    void build_group_stage(s8);  // fn_00857210
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct SpanishSecondBObject : LeagueObject {  // fn_00855f40_008561a0
    SpanishSecondBObject(s16, s32);
    virtual ~SpanishSecondBObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_spa_second_b();  // fn_00856f90
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_spa_second_b();  // fn_00858160
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_00857150
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00856260
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00857b70
    virtual void write_outcome_news_spa_second_b();  // fn_00857e20
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_008582f0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_00858460
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_00856ef0
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void get_slot34_value();  // fn_00404480
    virtual void get_slot34_value_39();  // fn_00404480_39
    virtual void list_clubs();  // fn_008581a0
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void run_promotion_chain();  // fn_00689c20
};
#pragma pack(pop)

SpanishSecondBObject::SpanishSecondBObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 26;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)9;
        self->child_stages = (char *)allocate(36);
        if (((SpaSecondB *)self)->set_up_rules() == 0) {
            REPORT_ERROR(spa_second_b_source, 72);
        } else {
            if (self->pick_league_teams_spa_second_b() == 0) {
                REPORT_ERROR(spa_second_b_source, 79);
            } else {
                if (self->sort_table(0) == 0) {
                    REPORT_ERROR(spa_second_b_source, 86);
                } else {
                    CompStats *stats = (CompStats *)new CompetitionStatsObject((s32)self);
                    self->stats = stats;
                    if (stats == 0) {
                        REPORT_ERROR(spa_second_b_source, 94);
                    } else {
                        if (self->make_fixture_list() == 0) {
                            REPORT_ERROR(spa_second_b_source, 103);
                        } else {
                            for (s8 group = 0; group < 3; group++) {
                                ((T *)self)->build_group_stage(group);
                            }
                            ((SpaSecondB *)self)->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_00856180 exact
SpaSecondB *SpaSecondB::delete_this(u8 flags)
{
    SpaSecondB *self = this;
    self->destroy_african_nations();
    if (flags & 1) {
        delete_object((s32)self);
    }
    return self;
}

// fn_008561a0 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_008561a0
    virtual ~AfricanNationsBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_spa_second_b();  // fn_00856f90
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_spa_second_b();  // fn_00858160
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_00857150
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00856260
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00857b70
    virtual void write_outcome_news_spa_second_b();  // fn_00857e20
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_008582f0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_00858460
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00856ef0
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void get_slot34_value();  // fn_00404480
    virtual void get_slot34_value_39();  // fn_00404480_39
    virtual void list_clubs();  // fn_008581a0
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void run_promotion_chain();  // fn_00689c20
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

AfricanNationsBase::~AfricanNationsBase()
{
    League *self = (League *)this;
    char *released;
    char *array;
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
    array = self->child_stages;
    if (array != 0) {
        free_memory((s32)array);
        self->child_stages = 0;
    }
    extra = self->stats;
    if (extra != 0) {
        ((T *)extra)->destroy_competition_stats();
        delete_object((s32)extra);
    }
}

// fn_00856260 exact
CupRound *SpaSecondB::get_round_schedule(s8 stage, s32 round_count, CupRound *first_round, s32 stage_count)
{
    char unused[256];
    char unused_2[256];
    CupRound *cup_rounds;
    s32 value;
    s32 value_2;
    if (stage < 3) {
        value_2 = 0;
        if (stage_count != 0) {
            *(s32 *)stage_count = 1;
        }
        *(s16 *)round_count = 38;
        first_round->day = stage + 1001;
        LeagueRound *rounds = (LeagueRound *)allocate(2470);
        if (rounds == 0) {
            REPORT_ERROR(spa_second_b_source, 176);
            return 0;
        }
        set_round_date((s32)rounds, 0, 22, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 29, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 5, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 3, 12, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 4, 19, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 4, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 5, 26, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 6, 3, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 6, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 7, 10, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 7, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 8, 17, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 8, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 9, 24, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 9, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 10, 31, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 10, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 11, 7, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 11, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 12, 14, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 12, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 13, 21, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 13, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 14, 28, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 14, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 15, 5, 11, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 15, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 16, 12, 11, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 17, 19, 11, 0, -1, 2, this->year, 0);
        set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 18, 9, 0, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 19, 16, 0, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 20, 23, 0, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 21, 30, 0, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 22, 6, 1, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 22, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 23, 13, 1, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 24, 20, 1, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 24, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 25, 27, 1, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 25, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 26, 5, 2, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 26, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 27, 12, 2, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 27, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 28, 19, 2, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 28, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 29, 26, 2, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 29, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 30, 2, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 30, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 31, 5, 3, 1, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 31, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 32, 9, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 32, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 33, 16, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 33, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 34, 23, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 34, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 35, 30, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 35, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 36, 7, 4, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 36, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 37, 14, 4, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 37, 0, -1, -1, -1, 0);
        return (CupRound *)rounds;
    }
    if (stage < 7) {
        value_2 = 0;
        if (stage_count != 0) {
            *(s32 *)stage_count = 1;
        }
        *(s16 *)round_count = 6;
        first_round->day = stage + 1098;
        LeagueRound *playoff_rounds = (LeagueRound *)allocate(390);
        if (playoff_rounds == 0) {
            REPORT_ERROR(spa_second_b_source, 311);
            return 0;
        }
        set_round_date((s32)playoff_rounds, 0, 21, 4, 1, 6, 1, this->year, 0);
        set_round_draw((s32)playoff_rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)playoff_rounds, 1, 24, 4, 1, 2, 2, this->year, 0);
        set_round_draw((s32)playoff_rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)playoff_rounds, 2, 28, 4, 1, 6, 1, this->year, 0);
        set_round_draw((s32)playoff_rounds, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)playoff_rounds, 3, 31, 4, 1, 2, 2, this->year, 0);
        set_round_draw((s32)playoff_rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)playoff_rounds, 4, 4, 5, 1, 6, 1, this->year, 0);
        set_round_draw((s32)playoff_rounds, 4, 0, -1, -1, -1, 0);
        set_round_date((s32)playoff_rounds, 5, 11, 5, 1, 6, 1, this->year, 0);
        set_round_draw((s32)playoff_rounds, 5, 0, -1, -1, -1, 0);
        return (CupRound *)playoff_rounds;
    }
    if (stage == 7) {
        value = 0;
        value_2 = 0;
        if (stage_count != 0) {
            *(s32 *)stage_count = 0;
        }
        *(s16 *)round_count = 1;
        first_round->day = 280;
        cup_rounds = (CupRound *)allocate(104);
        if (cup_rounds == 0) {
            REPORT_ERROR(spa_second_b_source, 349);
            return 0;
        }
        set_round_day((s32)cup_rounds, 0, 15, 4, 1, 0, this->year);
        set_round_dates_with_time((s32)cup_rounds, 0, 21, 4, 1, 6, 1, this->year, 0);
        cup_rounds->round_name_id = 0;
        cup_rounds->fixture_round_number = 0;
        cup_rounds->draw_rule_flags = 0;
        cup_rounds->first_match_rule_flags = 0;
        cup_rounds->fixture_priority = 5;
        cup_rounds->team_count = 4;
        cup_rounds->tie_count = 2;
        cup_rounds->new_entrant_count = 4;
    } else {
        if (stage == 8) {
            value = 0;
            value_2 = 0;
            if (stage_count != 0) {
                *(s32 *)stage_count = 0;
            }
            *(s16 *)round_count = 1;
            first_round->day = 290;
            cup_rounds = (CupRound *)allocate(104);
            if (cup_rounds == 0) {
                REPORT_ERROR(spa_second_b_source, 389);
                return 0;
            }
            set_round_day((s32)cup_rounds, 0, 29, 4, 1, 0, this->year);
            set_round_dates_with_time((s32)cup_rounds, 0, 4, 5, 1, 6, 1, this->year, 0);
            cup_rounds->round_name_id = 0;
            cup_rounds->fixture_round_number = 0;
            cup_rounds->draw_rule_flags = 0;
            cup_rounds->first_match_rule_flags = 0;
            cup_rounds->fixture_priority = 5;
            cup_rounds->team_count = 2;
            cup_rounds->tie_count = 1;
            cup_rounds->new_entrant_count = 2;
        } else {
            return 0;
        }
    }
    cup_rounds->match_rule_flags = 3;
    cup_rounds->first_new_entrant = value;
    cup_rounds->max_replays = value;
    cup_rounds->legs_per_tie = 2;
    cup_rounds->replay_delay_days = 7;
    cup_rounds->match_prize_money = value;
    cup_rounds->winner_prize_money = value;
    cup_rounds->loser_prize_money = value;
    return cup_rounds;
    return 0;
}

// fn_00856cd0 exact
u32 League::pick_league_teams_spa_second_b()
{
    char unused[256];
    char unused_2[256];
    Club *club_2;
    Competition *division;
    Competition *reserve_division;
    char *teams;
    Club *club;
    Club *table;
    Competition *division_2;
    this->team_count = 20;
    if (this->year == 2001) {
        table = clubs;
        club = table;
        for (s32 i = 0; i < club_count - nation_count * 2; i = i + 1, club = club + 1) {
            division_2 = club->division;
            if (division_2 != 0) {
                s32 division_id = division_2->id;
                if (division_id == SPANISH_SECOND_DIVISION_B1 || division_id == SPANISH_SECOND_DIVISION_B2 || division_id == SPANISH_SECOND_DIVISION_B3 || division_id == SPANISH_SECOND_DIVISION_B4) {
                    club->reserve_division = club->division;
                    club->division = this->competition;
                }
            }
        }
    }
    s8 count = 0;
    teams = (char *)allocate(this->team_count * 59);
    this->table_entries = (LeagueTableEntry *)teams;
    if (teams == 0) {
        REPORT_ERROR(spa_second_b_source, 463);
        return 0;
    }
    club_2 = clubs;
    for (s32 j = 0; j < club_count - nation_count * 2; j = j + 1, club_2 = club_2 + 1) {
        division = club_2->division;
        if (division != 0) {
            reserve_division = club_2->reserve_division;
            if (reserve_division != 0 && reserve_division->id == SPANISH_SECOND_DIVISION_B1 && division->id == SPANISH_SECOND_DIVISION_B) {
                if (count >= this->team_count) {
                    REPORT_ERROR(spa_second_b_source, 480);
                    club_2->division = 0;
                    break;
                }
                set_table_entry(count++, club_2, 0, 0);
            }
        }
    }
    return count == this->team_count;
}

// fn_00856ef0 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 SpaSecondB::set_up_rules()
{
    void *self = (void *)this;
    u8 *base;
    u8 *vtable;
    base = (u8 *)self;
    ((League *)base)->times_played = 2;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc4] = 2;
    base[0x42] = 1;
    base[0xc5] = 4;
    base[0xc6] = 1;
    base[0xc7] = 2;
    base[0xbe] = 0;
    base[0xbf] = 4;
    base[0xc0] = 1;
    base[0xc1] = 4;
    ((League *)base)->higher_division_id = SPANISH_SECOND_DIVISION;
    base[0x4a] = 3;
    vtable = (u8 *)((League *)base)->vtable;
    ((League *)base)->lower_division_id = 0xffffffffu;
    ((League *)base)->table_rule_flags = 0x42;
    base[0x49] = 5;
    ((League *)base)->fixture_list = (LeagueRound *)((V3c_0 *)self)->call(-1, (void *)&((League *)base)->round_count, (void *)&((League *)base)->competition_name_id, 0);
    return 1;
}

// fn_00856f90 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_spa_second_b()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *rounds;
    this->season_recorded = 0;
    free_table(0);
    rounds = (char *)this->fixture_list;
    if (rounds != 0) {
        free_memory((s32)rounds);
        this->fixture_list = 0;
    }
    stats = this->stats;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    for (s32 i = 0; i <= (s32)this->current_stage; i++) {
        League *group = (League *)((s32 *)this->child_stages)[i];
        if (group != 0) {
            ((V0_0 *)group)->call(1);
        }
    }
    this->year++;
    this->current_stage = (Club *)-1;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(spa_second_b_source, 571);
        return;
    }
    if (pick_league_teams_spa_second_b() == 0) {
        REPORT_ERROR(spa_second_b_source, 578);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(spa_second_b_source, 585);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(spa_second_b_source, 591);
        return;
    }
    for (s32 j = 0; j < 3; j++) {
        build_group_stage(j);
    }
    ((V5c_2 *)this)->call();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_00857150 exact
void SpaSecondB::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 stage = this->current_stage;
    if (stage >= this->field_2c - 1) {
        REPORT_ERROR(spa_second_b_source, 621);
        return;
    }
    s32 next = stage + 1;
    this->current_stage = next;
    if (next != 3) {
        if (next == 8) {
            create_second_final_cup();
            return;
        }
    } else {
        build_playoff_groups();
        create_first_final_cup();
    }
}

// fn_00857210 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, s32, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
namespace here {
    s32 free_memory(s32) throw();  // fn_009452ca
}

u32 League::build_group_stage(s32 group)
{
    u8 frame[4];
    s32 group_flags;
    s32 first_round_number;
    s32 round_count;
    s32 result;
    Club *club;
    Competition *division;
    s32 division_id;
    Competition *reserve_division;
    s32 field_address = (s32)&this->top_zone_places;
    s16 count = 0;
    *(s8 *)&group_flags = 0;
    *(s8 *)((u8 *)&group_flags + 1) = 4;
    *(s8 *)((u8 *)&group_flags + 2) = 1;
    *(s8 *)((u8 *)&group_flags + 3) = 3;
    s8 needed = 20;
    s32 rounds = ((V3c_0 *)this)->call(group, (u32)&round_count, (u32)&first_round_number, 0);
    if ((s8)group == 0) {
        division_id = SPANISH_SECOND_DIVISION_B2;
    } else {
        if ((s8)group == 1) {
            division_id = SPANISH_SECOND_DIVISION_B3;
        } else {
            division_id = SPANISH_SECOND_DIVISION_B4;
        }
    }
    s32 club_list = allocate(80);
    if (club_list == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(spa_second_b_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 673);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    club = clubs;
    s32 i = 0;
    if (club_count - nation_count * 2 > 0) {
        do {
            division = club->division;
            if (division != 0) {
                reserve_division = club->reserve_division;
                if (reserve_division != 0 && reserve_division->id == division_id && division->id == SPANISH_SECOND_DIVISION_B) {
                    if (count >= 20) {
                        REPORT_ERROR(spa_second_b_source, 690);
                        club->division = 0;
                    } else {
                        ((s32 *)club_list)[count++] = (s32)club;
                    }
                }
            }
            i++;
            club++;
        } while (i < club_count - nation_count * 2);
        if (count == 19) {
            needed = 19;
            field_address = (u32)&group_flags;
        }
    }
    if (count < needed) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(spa_second_b_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 711);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    League *league = (League *)new LeagueStageObject((s32)this, needed, club_list, 2, (s32)this->competition, rounds, round_count, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, field_address, this->year, group, first_round_number, this->importance_rating, 1, 0, this->table_rule_flags, -1, 0, 2);
    s32 group_index = (s8)group;
    ((s32 *)this->child_stages)[group_index] = (s32)league;
    if (((s32 *)this->child_stages)[group_index] == 0) {
        {
            char file_name_5[256];
            char file_type_6[256];
            split_path(spa_second_b_source, 0, 0, file_name_5, file_type_6);
            print_to_text(message_text, error_format, version_text(), file_name_5, file_type_6, 722);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    here::free_memory(club_list);
    result = here::free_memory(rounds);
    this->current_stage = (Club *)group_index;
    return result;
    return result;
}

// fn_00857570 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s8, s32, s32, s32));

void SpaSecondB::build_playoff_groups()
{
    u8 frame[4];
    s32 group_flags;
    char seed_orders[48];
    s32 first_round_number;
    s32 round_count;
    char text[16];
    SpaSecondB *source;
    s8 *seed;
    s32 *count;
    seed_orders[0] = 1;
    seed_orders[1] = 0;
    seed_orders[2] = 3;
    seed_orders[3] = 2;
    seed_orders[4] = 3;
    seed_orders[5] = 2;
    seed_orders[6] = 1;
    seed_orders[7] = 0;
    seed_orders[8] = 0;
    seed_orders[9] = 1;
    seed_orders[10] = 2;
    seed_orders[11] = 3;
    seed_orders[12] = 2;
    seed_orders[13] = 3;
    seed_orders[14] = 0;
    seed_orders[15] = 1;
    seed_orders[16] = 2;
    seed_orders[17] = 1;
    seed_orders[18] = 0;
    seed_orders[19] = 3;
    seed_orders[20] = 1;
    seed_orders[21] = 2;
    seed_orders[22] = 3;
    seed_orders[23] = 0;
    seed_orders[24] = 3;
    seed_orders[25] = 0;
    seed_orders[26] = 2;
    seed_orders[27] = 1;
    seed_orders[28] = 0;
    seed_orders[29] = 3;
    seed_orders[30] = 1;
    seed_orders[31] = 2;
    seed_orders[32] = 3;
    seed_orders[33] = 2;
    seed_orders[34] = 0;
    seed_orders[35] = 1;
    seed_orders[36] = 0;
    seed_orders[37] = 1;
    seed_orders[38] = 3;
    seed_orders[39] = 2;
    seed_orders[40] = 1;
    seed_orders[41] = 3;
    seed_orders[42] = 2;
    seed_orders[43] = 0;
    seed_orders[44] = 2;
    seed_orders[45] = 0;
    seed_orders[46] = 1;
    seed_orders[47] = 3;
    *(s8 *)&group_flags = 1;
    *(s8 *)((u8 *)&group_flags + 1) = 0;
    *(s8 *)((u8 *)&group_flags + 2) = 0;
    *(s8 *)((u8 *)&group_flags + 3) = 0;
    s8 order = random_below(3);
    s8 group = 0;
    while (group < 4) {
        s32 count_2 = 4;
        s32 table_offset = 0;
        count = (s32 *)text;
        seed = (s8 *)((u32)seed_orders + order * 16 + group * 4);
        do {
            s8 seed_index = *seed;
            if (seed_index == 0) {
                source = this;
            } else {
                source = (SpaSecondB *)((s32 *)this->stages)[seed_index - 1];
            }
            seed++;
            s32 next_table_offset = table_offset + 59;
            *count = (s32)((TableEntry *)((s32)source->table + table_offset))->club;
            count_2--;
            count++;
            table_offset = next_table_offset;
        } while (count_2 != 0);
        s8 stage_index = group + 3;
        s32 rounds = ((V3c_0 *)this)->call(stage_index, (u32)&round_count, (u32)&first_round_number, 0);
        ((s32 *)this->stages)[group + 3] = (s32)new LeagueStageObject((s32)this, 4, (u32)text, 2, (s32)this->competition, rounds, round_count, this->points_for_win, this->points_for_draw, this->field_c4, (s32)(this + 1), (u32)&group_flags, this->year, stage_index, first_round_number, 20, 1, 0, 34, -1, 0, 2);
        if (((s32 *)this->stages)[group + 3] == 0) {
            REPORT_ERROR(spa_second_b_source, 789);
            break;
        }
        free_memory(rounds);
        this->current_stage = stage_index;
        group++;
    }
}

// fn_00857860 plays
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void SpaSecondB::create_first_final_cup()
{
    s32 whole_frame[138];
    u8 frame[4];
    s32 *groups;
    groups = (s32 *)this->stages;
    *(s32 *)*(u8 (*)[16])(s32)&whole_frame[2] = *(s32 *)((s32)this->table + 885);
    *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[2] + 4) = *(s32 *)(*(s32 *)(*groups + 177) + 885);
    *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[2] + 8) = *(s32 *)(*(s32 *)(groups[1] + 177) + 885);
    *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[2] + 12) = *(s32 *)(*(s32 *)(groups[2] + 177) + 885);
    s32 rounds = ((V3c_0 *)this)->call(7, (u32)whole_frame, (u32)&whole_frame[1], 0);
    Cup *cup = (Cup *)new CupStageObject((s32)this, 4, (u32)*(u8 (*)[16])(s32)&whole_frame[2], *whole_frame, (s32)this->competition, rounds, this->year, 7, 1, whole_frame[1], 20, 0, 0, 0, 0);
    this->stages->first_final_cup = cup;
    if (this->stages->first_final_cup == 0) {
        REPORT_ERROR(spa_second_b_source, 829);
        return;
    }
    free_memory(rounds);
    this->stages->first_final_cup->draw_round(0);
    this->current_stage = 7;
}

// fn_00857a00 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

u32 SpaSecondB::create_second_final_cup()
{
    u8 frame[4];
    s32 first_round_number;
    s32 round_count;
    s32 values[2];
    s32 result;
    Cup *first_cup = this->stages->first_final_cup;
    s16 i = 0; s16 found = 0;
    for (; i < first_cup->team_count && found < 2; i++) {
        if (*(s8 *)((s32)first_cup->entrants + i * 6 + 5) == 2) {
            values[found++] = *(s32 *)((s32)first_cup->entrants + i * 6);
        }
    }
    s32 rounds = ((V3c_0 *)this)->call(8, (u32)&round_count, (u32)&first_round_number, 0);
    this->stages->second_final_cup = (Cup *)new CupStageObject((s32)this, 2, (u32)values, round_count, (s32)this->competition, rounds, this->year, 8, 1, first_round_number, 20, 0, 0, 0, 0);
    if (this->stages->second_final_cup == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(spa_second_b_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 881);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        free_memory(rounds);
        result = this->stages->second_final_cup->advance_to_round(0);
        this->current_stage = 8;
    }
    return result;
}

// fn_00857b70 plays
s32 SpaSecondB::award_club_outcome(Club *club, SpaSecondB *outcome, s8 stage, s32 value, s32 value_2, s32 value_3)
{
    SpaSecondB *self = this;
    s32 team_index;
    s16 j;
    TableEntry *teams;
    SpaSecondB *league_2;
    s16 i;
    SpaSecondB *league;
    s16 team_count;
    s32 division_id;
    Competition *reserve_division;
    s16 count;
    TableEntry *table_base;
    s16 team_total;
    s32 reserve_division_id;
    Competition *reserve_division_2;
    s16 team_count_2;
    s32 reserve_division_id_2;
    Competition *reserve_division_3;
    if (stage < 3) {
        if ((s8)(s32)outcome == 1) {
            staff_records->add_club_achievement(club, self->competition, 1080, 1052, 40);
            return 0;
        }
    } else {
        if (stage < 7) {
            reserve_division_3 = club->reserve_division;
            if (reserve_division_3 != 0) {
                reserve_division_id_2 = reserve_division_3->id;
                if (reserve_division_id_2 == SPANISH_SECOND_DIVISION_B1) {
                    league = self;
                } else if (reserve_division_id_2 == SPANISH_SECOND_DIVISION_B2) {
                    league = self->stages->group_2_league;
                } else if (reserve_division_id_2 == SPANISH_SECOND_DIVISION_B3) {
                    league = self->stages->group_3_league;
                } else if (reserve_division_id_2 == SPANISH_SECOND_DIVISION_B4) {
                    league = self->stages->group_4_league;
                } else {
                    league = outcome;
                }
                team_count_2 = league->team_count;
                i = 0;
                if (team_count_2 > 0) {
                    teams = league->table;
                    do {
                        if (teams[i].club == club) {
                            team_index = i;
                            if ((s8)(s32)outcome == 0) {
                                teams[team_index].standing_status = 0;
                                staff_records->record_promotion(club, self->competition, 100);
                                return 0;
                            }
                            teams[team_index].standing_status = -2;
                            return 0;
                        }
                        i++;
                    } while (i < team_count_2);
                    return 0;
                }
            }
            return 0;
        }
        if (stage == 7) {
            if ((s8)(s32)outcome == 1) {
                reserve_division_2 = club->reserve_division;
                if (reserve_division_2 != 0) {
                    reserve_division_id = reserve_division_2->id;
                    if (reserve_division_id != SPANISH_SECOND_DIVISION_B1) {
                        if (reserve_division_id == SPANISH_SECOND_DIVISION_B2) {
                            self = self->stages->group_2_league;
                        } else if (reserve_division_id == SPANISH_SECOND_DIVISION_B3) {
                            self = self->stages->group_3_league;
                        } else if (reserve_division_id == SPANISH_SECOND_DIVISION_B4) {
                            self = self->stages->group_4_league;
                        } else {
                            self = outcome;
                        }
                    }
                    team_total = self->team_count;
                    count = 0;
                    if (team_total > 0) {
                        table_base = self->table;
                        do {
                            if (table_base[count].club == club) {
                                table_base[count].standing_status = -2;
                                return 0;
                            }
                            count++;
                        } while (count < team_total);
                        return 0;
                    }
                }
            }
            return 0;
        }
        if (stage == 8) {
            reserve_division = club->reserve_division;
            if (reserve_division != 0) {
                division_id = reserve_division->id;
                if (division_id == SPANISH_SECOND_DIVISION_B1) {
                    league_2 = self;
                } else if (division_id == SPANISH_SECOND_DIVISION_B2) {
                    league_2 = self->stages->group_2_league;
                } else if (division_id == SPANISH_SECOND_DIVISION_B3) {
                    league_2 = self->stages->group_3_league;
                } else if (division_id == SPANISH_SECOND_DIVISION_B4) {
                    league_2 = self->stages->group_4_league;
                } else {
                    league_2 = outcome;
                }
                team_count = league_2->team_count;
                j = 0;
                if (team_count > 0) {
                    teams = league_2->table;
                    do {
                        if (teams[j].club == club) {
                            team_index = j;
                            if ((s8)(s32)outcome == 1) {
                                teams[team_index].standing_status = -2;
                                return 0;
                            }
                            teams[team_index].standing_status = 3;
                            break;
                        }
                        j++;
                    } while (j < team_count);
                }
                if ((s8)(s32)outcome == 2) {
                    staff_records->record_relegation(club, self->competition);
                }
            }
        }
        return 0;
    }
    return 0;
}

// fn_00857e20 plays
s8 ArgSecond::write_outcome_news_spa_second_b(s32 club_id, char *outcome, char *stage, s32 name_id, s32 stage_id, s32 round, s32 value, s32 leg, s32 is_past, CompText *text_out)
{
    char out[100];
    s32 club_offset;
    s8 stage_name_gender;
    if ((s8)(s32)stage < 3) {
        return (s32)format_league_fate_news(club_id, (s32)outcome, (s32)stage, name_id, stage_id, round, 0, leg, is_past, text_out);
    }
    if ((s8)(s32)stage < 7) {
        if ((s8)(s32)outcome == 0) {
            return (s32)format_league_fate_news(club_id, 0, (s32)stage, name_id, stage_id, round, 0, leg, is_past, text_out);
        }
        if ((s8)(s32)outcome == -2) {
            if (is_past != 0) {
                format_stage_name(out, 100, name_id, 0);
                stage_name_gender = get_stage_name_gender(name_id, 0);
                club_offset = club_id * 581;
                format_text(text_buffer, outcome_news_spa_second_b_text_1, ((Club *)(club_offset + (s32)clubs))->short_name_gender, ((Club *)(club_offset + (s32)clubs))->short_name_gender, stage_name_gender, stage_name_gender, this->competition->name_gender, this->competition->name_gender, &clubs->short_name[club_offset], out, this->competition->name);
                text_out->set_text(text_buffer);
                text_out->add_replacement(&clubs->short_name[club_offset], 2005, (s32)clubs + club_offset);
                return (s32)text_out->add_replacement(this->competition->name, 2000, (s32)this->competition);
            }
            format_text(text_buffer, outcome_news_spa_second_b_text_2, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
        } else {
            return (s32)stage;
        }
    } else {
        if ((s8)(s32)stage == 7) {
            if (is_past != 0) {
                return (s32)format_cup_result_news((Club *)club_id, (Fixture *)stage_id, leg, (s32)outcome, round, text_out);
            }
            if ((s8)(s32)outcome != 1) {
                if ((s8)(s32)outcome == 2) {
                    format_text(text_buffer, outcome_news_spa_second_b_text_3, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
                    text_out->set_text(text_buffer);
                    return (s32)text_out->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
                }
                return (s32)outcome;
            }
        } else if ((s8)(s32)stage == 8) {
            if (is_past != 0) {
                return (s32)format_cup_result_news((Club *)club_id, (Fixture *)stage_id, leg, (s32)outcome, round, text_out);
            }
            if ((s8)(s32)outcome != 1) {
                if ((s8)(s32)outcome == 2) {
                    format_text(text_buffer, placing_news_format, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
                    text_out->set_text(text_buffer);
                    return (s32)text_out->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
                }
                return (s32)outcome;
            }
        } else {
            return (s32)stage;
        }
        format_text(text_buffer, avoid_relegation_format, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
    }
    text_out->set_text(text_buffer);
    return (s32)text_out->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
}

// fn_00858160 exact
struct T {
    s32 update_league_for_date(s32, s32);  // fn_006847c0
};
SLOT(4, V10_0, s8, (s32, s32));
SLOT(10, V28_1, void, ());

u32 League::update_for_date_spa_second_b(Date *date, NewsObject2 *news)
{
    if ((s32)this->current_stage == 7 && ((V10_0 *)*(s32 *)(this->child_stages + 28))->call(0, 0) != 0) {
        ((V28_1 *)this)->call();
    }
    return ((T *)this)->update_league_for_date((s32)date, (s32)news);
}

// fn_008581a0 exact
void SpaSecondB::list_clubs(s32 out_list, s32 out_count)
{
    char unused[256];
    char unused_2[256];
    *(s16 *)out_count = 80;
    s32 list = allocate(320);
    *(s32 *)out_list = list;
    if (list == 0) {
        REPORT_ERROR(spa_second_b_source, 1266);
        *(s16 *)out_count = 0;
        return;
    }
    s16 i = 0;
    if (this->team_count > 0) {
        do {
            ((s32 *)*(s32 *)out_list)[i] = (s32)this->table[i].club;
            i++;
        } while (i < this->team_count);
    }
    s32 offset = 0;
    for (s32 left = 3; left != 0; left--) {
        s16 size = this->team_count;
        s16 j = 0;
        if (size > 0) {
            do {
                *(s32 *)(*(s32 *)out_list + size * 4 + j * 4) = *(s32 *)(*(s32 *)(*(s32 *)((s32)this->stages + offset) + 177) + j * 59);
                size = this->team_count;
                j++;
            } while (j < size);
        }
        offset += 4;
    }
}

// fn_008582f0 exact
namespace here {
    s32 free_memory(s32) throw();  // fn_009452ca
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

s32 SpaSecondB::rank_entrants()
{
    SpaSecondB *league;
    s16 next_index;
    if (this->statistics == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(spa_second_b_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1305);
            }
        }
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    s32 club_list = allocate(this->team_count * 4);
    if (club_list == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(spa_second_b_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1313);
            }
        }
        s32 result_2 = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result_2;
    }
    for (s8 group = -1; group < 3; group++) {
        if (group == -1) {
            league = this;
        } else {
            league = (SpaSecondB *)((s32 *)this->stages)[group];
        }
        s16 i = 0;
        if (league->team_count > 0) {
            do {
                ((s32 *)club_list)[i] = (s32)league->table[i].club;
                next_index = i + 1;
                i = next_index;
            } while (next_index < league->team_count);
        }
        here::sort_array(club_list, league->team_count, 4, (u32)compare_club_reputation_nulls_last);
        s16 j = 0;
        if (league->team_count > 0) {
            do {
                this->statistics->add_club_result((Club *)((s32 *)club_list)[j], (s8)(j * 4 + 1));
                j++;
            } while (j < league->team_count);
        }
    }
    return here::free_memory(club_list);
}

// fn_00858460 plays
char *SpaSecondB::set_club_status(Club *club, s8 stage, u8 first_zone, u8 second_zone, u8 third_zone)
{
    char *team_stats;
    team_stats = this->statistics->find_club_record(club);
    if (stage < 3) {
        if (second_zone > 0 && second_zone <= 4) {
            second_zone = 1;
        }
        if (third_zone > 0 && third_zone <= 4) {
            third_zone = 4;
        }
        team_stats[116] = second_zone * 4 - 3;
        team_stats[117] = third_zone * 4 - 3;
        team_stats[115] = first_zone * 4 - 3;
        return team_stats;
    }
    if (stage < 7) {
        u32 second_zone_index = second_zone - 1;
        switch ((s32)second_zone_index) {
        case 0:
            second_zone = 1;
            break;
        case 1:
            second_zone = 5;
            break;
        case 2:
            second_zone = 9;
            break;
        case 3:
            second_zone = 13;
            break;
        default:
            break;
        }
        u32 third_zone_index = third_zone - 1;
        switch ((s32)third_zone_index) {
        case 0:
            third_zone = 1;
            break;
        case 1:
            third_zone = 5;
            break;
        case 2:
            third_zone = 9;
            break;
        case 3:
            third_zone = 13;
            break;
        }
        u32 zone_case_index = first_zone - 1;
        switch ((s32)zone_case_index) {
        case 0:
            team_stats[116] = second_zone;
            team_stats[117] = third_zone;
            team_stats[115] = 1;
            return team_stats;
        case 1:
            team_stats[116] = second_zone;
            team_stats[117] = third_zone;
            team_stats[115] = 5;
            return team_stats;
        case 2:
            team_stats[116] = second_zone;
            team_stats[117] = third_zone;
            team_stats[115] = 9;
            return team_stats;
        case 3:
            team_stats[116] = second_zone;
            team_stats[117] = third_zone;
            team_stats[115] = 13;
            return team_stats;
        }
    } else {
        if (stage == 7) {
            switch (second_zone) {
            case 3:
                second_zone = 63;
                break;
            case 1:
                second_zone = 59;
                break;
            default:
                break;
            }
            switch (third_zone) {
            case 3:
                second_zone = 63;
                break;
            case 1:
                second_zone = 59;
                break;
            }
            switch (first_zone) {
            case 3:
                team_stats[116] = 63;
                team_stats[115] = first_zone;
                team_stats[117] = third_zone;
                return team_stats;
            case 1:
                break;
            default:
                team_stats[116] = second_zone;
                team_stats[115] = first_zone;
                team_stats[117] = third_zone;
                return team_stats;
            }
        } else if (stage == 8) {
            switch (second_zone) {
            case 2:
                second_zone = 63;
                break;
            case 1:
                second_zone = 59;
                break;
            default:
                break;
            }
            switch (third_zone) {
            case 2:
                second_zone = 63;
                break;
            case 1:
                second_zone = 59;
                break;
            }
            switch (first_zone) {
            case 1:
                break;
            case 2:
                team_stats[116] = 63;
                team_stats[115] = first_zone;
                team_stats[117] = third_zone;
                return team_stats;
            default:
                team_stats[116] = second_zone;
                team_stats[115] = first_zone;
                team_stats[117] = third_zone;
                return team_stats;
            }
        } else {
            team_stats[116] = second_zone;
            team_stats[115] = first_zone;
            team_stats[117] = third_zone;
            return team_stats;
        }
        team_stats[116] = 59;
        team_stats[115] = first_zone;
        team_stats[117] = third_zone;
        return team_stats;
    }
    team_stats[116] = second_zone;
    team_stats[115] = first_zone;
    team_stats[117] = third_zone;
    return team_stats;
}
