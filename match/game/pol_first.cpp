// pol_first.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007c8a50 exact
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));

u32 PolFirst::set_up_rules()
{
    u8 *self = (u8 *)this;
    u32 table = *(u32 *)self;
    *(u32 *)(self + 40) = 0x927c0;
    u32 result = ((V3c_0 *)self)->call(0xffffffffu, (void *)(self + 60), (void *)(self + 58), 0);
    *(u32 *)(self + 163) = result;
    return 1;
}

// fn_007c8a80 plays
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct PolishFirstDivisionObject : LeagueObject {  // fn_007c8a80_007c8d50
    PolishFirstDivisionObject(s16, s32);
    virtual ~PolishFirstDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_pol_first();  // fn_007c9740
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage_pol_first();  // fn_007c9ad0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00595160
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_007c8df0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_007ca2a0
    virtual void write_outcome_news_pol_first();  // fn_007ca320
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_007ca1e0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_007ca3f0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_3_2();  // fn_007c9690
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void link_divisions_pol_lge_cup();  // fn_007ca490
};
#pragma pack(pop)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}
void before() {}

PolishFirstDivisionObject::PolishFirstDivisionObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    char unused[264];
    u8 frame[4];
    CompStats *results;
    self->year = year;
    self->competition = (Competition *)competition;
    self->entry_list = 0;
    self->rule_book_index = 31;
    if (self->load_stored_league(1) != 0) {
        if ((s32)self->current_stage >= 1) {
            ((League *)*(s32 *)(self->child_stages + 4))->custom_row_compare = (u32)compare_top_division_first;
        }
    } else {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)2;
        self->child_stages = (char *)allocate(8);
        if (((PolFirst *)self)->set_up_rules_3() == 0) {
            REPORT_ERROR(pol_first_source, 82);
            return;
        }
        if (self->pick_league_teams() == 0) {
            REPORT_ERROR(pol_first_source, 89);
            return;
        }
        if (self->make_fixture_list() == 0) {
            REPORT_ERROR(pol_first_source, 96);
            return;
        }
        if (self->sort_table(0) == 0) {
            REPORT_ERROR(pol_first_source, 105);
            return;
        }
        results = (CompStats *)new CompetitionStatsObject((s32)self);
        self->stats = results;
        if (results == 0) {
            REPORT_ERROR(pol_first_source, 112);
            return;
        }
        self->create_championship_group();
        if (self->stats == 0) {
            REPORT_ERROR(pol_first_source, 838);
            return;
        }
        here::sort_array((s32)self->entry_list, 16, 4, (u32)compare_club_reputation_nulls_last);
        for (s16 i = 0; i < 16; i++) {
            self->stats->add_club_result((Club *)((s32 *)self->entry_list)[i], i);
        }
    }
}

// fn_007c8d30 exact
PolFirst *PolFirst::delete_this(u32 flags)
{
    PolFirst *self = this;
    self->destruct_first_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_007c8d50 exact
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct FirstLeagueBase : LeagueBase {  // fn_007c8d50
    virtual ~FirstLeagueBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_pol_first();  // fn_007c9740
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage_pol_first();  // fn_007c9ad0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00595160
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_007c8df0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_007ca2a0
    virtual void write_outcome_news_pol_first();  // fn_007ca320
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_007ca1e0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_007ca3f0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_3();  // fn_007c9690
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void link_divisions_pol_lge_cup();  // fn_007ca490
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

FirstLeagueBase::~FirstLeagueBase()
{
    void *self = (void *)this;
    char *field;
    CompStats *edi;
    ((League *)self)->free_table((NewsObject2 *)0);
    field = (char *)*(u32 *)((u8 *)self + 0xee);
    if (field != 0) {
        free_memory((s32)field);
    }
    field = (char *)*(u32 *)((u8 *)self + 0xba);
    if (field != 0) {
        free_memory((s32)field);
        *(u32 *)((u8 *)self + 0xba) = 0;
    }
    edi = (CompStats *)*(u32 *)((u8 *)self + 0x08);
    if (edi != 0) {
        ((T *)edi)->destroy_competition_stats();
        delete_object((s32)edi);
    }
}

// fn_007c8df0 exact
s32 PolFirst::get_round_schedule(s8 stage, s32 out_team_count, s32 out_stage_code, s32 out_flag)
{
    char unused[256];
    char unused_2[256];
    if (stage < 1) {
        if (out_flag != 0) {
            *(s32 *)out_flag = 1;
        }
        *(s16 *)out_team_count = 14;
        *(s16 *)out_stage_code = stage + 1056;
        LeagueRound *dates = (LeagueRound *)allocate(910);
        if (dates == 0) {
            REPORT_ERROR(pol_first_source, 178);
            return 0;
        }
        set_round_date((s32)dates, 0, 22, 6, 0, 5, 1, this->year, 0);
        set_round_draw((s32)dates, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)dates, 1, 29, 6, 0, 5, 1, this->year, 0);
        set_round_draw((s32)dates, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)dates, 2, 5, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)dates, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)dates, 3, 12, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)dates, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)dates, 4, 19, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)dates, 4, 0, -1, -1, -1, 0);
        set_round_date((s32)dates, 5, 26, 7, 0, 5, 1, this->year, 0);
        set_round_draw((s32)dates, 5, 0, -1, -1, -1, 0);
        set_round_date((s32)dates, 6, 9, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)dates, 6, 0, -1, -1, -1, 0);
        set_round_date((s32)dates, 7, 16, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)dates, 7, 0, -1, -1, -1, 0);
        set_round_date((s32)dates, 8, 23, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)dates, 8, 0, -1, -1, -1, 0);
        set_round_date((s32)dates, 9, 30, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)dates, 9, 0, -1, -1, -1, 0);
        set_round_date((s32)dates, 10, 14, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)dates, 10, 0, -1, -1, -1, 0);
        set_round_date((s32)dates, 11, 21, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)dates, 11, 0, -1, -1, -1, 0);
        set_round_date((s32)dates, 12, 28, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)dates, 12, 0, -1, -1, -1, 0);
        set_round_date((s32)dates, 13, 4, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)dates, 13, 0, -1, -1, -1, 0);
        return (s32)dates;
    }
    if (stage == 1) {
        if (out_flag != 0) {
            *(s32 *)out_flag = 1;
        }
        *(s16 *)out_team_count = 14;
        *(s16 *)out_stage_code = 0;
        LeagueRound *spring_dates = (LeagueRound *)allocate(910);
        if (spring_dates == 0) {
            REPORT_ERROR(pol_first_source, 241);
            return 0;
        }
        set_round_date((s32)spring_dates, 0, 17, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)spring_dates, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)spring_dates, 1, 24, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)spring_dates, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)spring_dates, 2, 2, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)spring_dates, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)spring_dates, 3, 9, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)spring_dates, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)spring_dates, 4, 16, 2, 1, 2, 2, this->year, 0);
        set_round_draw((s32)spring_dates, 4, 0, -1, -1, -1, 0);
        set_round_date((s32)spring_dates, 5, 23, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)spring_dates, 5, 0, -1, -1, -1, 0);
        set_round_date((s32)spring_dates, 6, 30, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)spring_dates, 6, 0, -1, -1, -1, 0);
        set_round_date((s32)spring_dates, 7, 6, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)spring_dates, 7, 0, -1, -1, -1, 0);
        set_round_date((s32)spring_dates, 8, 13, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)spring_dates, 8, 0, -1, -1, -1, 0);
        set_round_date((s32)spring_dates, 9, 20, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)spring_dates, 9, 0, -1, -1, -1, 0);
        set_round_date((s32)spring_dates, 10, 27, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)spring_dates, 10, 0, -1, -1, -1, 0);
        set_round_date((s32)spring_dates, 11, 4, 4, 1, 5, 1, this->year, 0);
        set_round_draw((s32)spring_dates, 11, 0, -1, -1, -1, 0);
        set_round_date((s32)spring_dates, 12, 11, 4, 1, 5, 1, this->year, 0);
        set_round_draw((s32)spring_dates, 12, 0, -1, -1, -1, 0);
        set_round_date((s32)spring_dates, 13, 18, 4, 1, 5, 1, this->year, 0);
        set_round_draw((s32)spring_dates, 13, 0, -1, -1, -1, 0);
        return (s32)spring_dates;
    }
    return 0;
}

// fn_007c9450 exact
u32 League::pick_league_teams()
{
    char seed_positions[16];
    char unused[256];
    char unused_2[256];
    s16 i;
    s16 i_2;
    Club *club;
    s8 slot;
    s8 team_limit;
    char *teams;
    s8 position;
    Competition *division;
    char *result;
    char *entry_list;
    char *allocate_2;
    seed_positions[0] = 1;
    this->team_count = 8;
    seed_positions[1] = 4;
    seed_positions[2] = 5;
    seed_positions[3] = 8;
    seed_positions[4] = 9;
    seed_positions[5] = 12;
    seed_positions[6] = 13;
    seed_positions[7] = 16;
    seed_positions[8] = 2;
    seed_positions[9] = 3;
    seed_positions[10] = 6;
    seed_positions[11] = 7;
    seed_positions[12] = 10;
    seed_positions[13] = 11;
    seed_positions[14] = 14;
    seed_positions[15] = 15;
    allocate_2 = (char *)allocate(472);
    this->table_entries = (LeagueTableEntry *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(pol_first_source, 315);
        return 0;
    }
    entry_list = (char *)this->entry_list;
    if (entry_list != 0) {
        free_memory((s32)entry_list);
    }
    result = (char *)allocate_zeroed(16, 4);
    this->entry_list = (EntrantTrio *)result;
    if (result == 0) {
        REPORT_ERROR(pol_first_source, 326);
        return 0;
    }
    club = clubs;
    for (i_2 = 0; i_2 < club_count; i_2 = i_2 + 1, club = club + 1) {
        division = club->division;
        if (division != 0 && division->id == POLISH_FIRST_DIVISION) {
            position = club->last_position;
            if (club->last_division != this->competition) {
                if (position != 1 && position != 2) {
                    if (position == 3) {
                        position = 14;
                    } else if (position == 4) {
                        position = 13;
                    }
                } else {
                    position += 14;
                }
            }
            slot = 0;
            while (slot < 16) {
                if (*(s8 *)((u32)seed_positions + slot) == position && ((s32 *)this->entry_list)[slot] == 0) {
                    break;
                }
                slot++;
            }
            team_limit = 16;
            if (slot == 16) {
                teams = (char *)this->entry_list;
                slot = 0;
                while (slot < 16) {
                    if (((s32 *)teams)[slot] == 0) {
                        team_limit = 16;
                        goto go_on;
                    }
                    slot++;
                }
                continue;
            }
        go_on:;
            if (slot < team_limit) {
                ((s32 *)this->entry_list)[slot] = (s32)club;
            }
        }
    }
    for (i = 0; i < this->team_count; i++) {
        set_table_entry(i, (Club *)((s32 *)this->entry_list)[i], 0, 0);
    }
    pay_each_club(0x7a120, 0);
    return 1;
}

// fn_007c9690 exact
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));

u32 PolFirst::set_up_rules_3()
{
    void *self = (void *)this;
    u8 *p;
    u8 *vtable;
    u32 (__fastcall *slot)(void *, u32, u32, u32, u32);
    p = (u8 *)self;
    ((League *)p)->times_played = 2;
    p[0xc2] = 3;
    p[0xc3] = 1;
    p[0xc4] = 2;
    ((League *)p)->match_rule_flags = 0;
    ((League *)p)->field_db = 0;
    p[0x42] = 1;
    p[0xc5] = 4;
    p[0xc6] = 1;
    p[0xc7] = 2;
    p[0xbe] = 4;
    vtable = (u8 *)((League *)p)->vtable;
    p[0xbf] = 0;
    p[0xc0] = 0;
    p[0xc1] = 0;
    ((League *)p)->higher_division_id = 0xffffffffu;
    u32 global_value = (u32)POLISH_SECOND_DIVISION;
    p[0x52] = 0;
    ((League *)p)->lower_division_id = global_value;
    p[0x49] = 7;
    p[0x4a] = 3;
    ((League *)p)->table_rule_flags = 8;
    slot = *(u32 (__fastcall **)(void *, u32, u32, u32, u32))(s32)(vtable + 60);
    LeagueRound *result = (LeagueRound *)((V3c_0 *)self)->call(0xffffffffu, (u32)&((League *)p)->round_count, (u32)&((League *)p)->competition_name_id, 0);
    ((League *)p)->fixture_list = result;
    return 1;
}

// fn_007c9740 exact
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(2, V8_2, void, ());
SLOT(23, V5c_3, void, ());

void League::start_new_season_pol_first()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixture_list;
    this->season_recorded = 0;
    ((Vb0_0 *)this)->call(1);
    promote_and_relegate();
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
        REPORT_ERROR(pol_first_source, 487);
        return;
    }
    if (pick_league_teams() == 0) {
        REPORT_ERROR(pol_first_source, 494);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(pol_first_source, 500);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(pol_first_source, 507);
        return;
    }
    create_championship_group();
    ((V8_2 *)((s32 *)competition_objects)[POLISH_SECOND_DIVISION])->call();
    ((V5c_3 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_007c9900 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, s32, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void League::create_championship_group()
{
    u8 frame[4];
    s32 round_count;
    s32 stage_id;
    Club *club;
    club = 0;
    s32 fixtures = ((V3c_0 *)this)->call(0, (u32)&round_count, (u32)&stage_id, 0);
    s32 teams = allocate(this->team_count * 4);
    if (teams == 0) {
        REPORT_ERROR(pol_first_source, 550);
        return;
    }
    s32 i = 0;
    if (this->team_count > 0) {
        do {
            ((s32 *)teams)[i] = ((s32 *)this->entry_list)[i + 8];
            i++;
        } while (i < this->team_count);
        club = 0;
    }
    *(s32 *)this->child_stages = (s32)new LeagueStageObject((s32)this, this->team_count, teams, 2, (s32)this->competition, fixtures, round_count, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (s32)&this->top_zone_places, this->year, (s32)club, stage_id, this->importance_rating, 1, (s32)club, this->table_rule_flags, -1, (s32)club, 2);
    if (*(s32 *)this->child_stages == (s32)club) {
        REPORT_ERROR(pol_first_source, 568);
        return;
    }
    free_memory(teams);
    free_memory(fixtures);
    this->current_stage = club;
}

// fn_007c9ad0 exact
void League::advance_stage_pol_first()
{
    char unused[256];
    char unused_2[256];
    Club *next_stage;
    Club *stage;
    stage = this->current_stage;
    if ((s32)stage >= (s32)(this->stage - 1)) {
        REPORT_ERROR(pol_first_source, 591);
        return;
    }
    next_stage = (Club *)((s32)stage + 1);
    this->current_stage = next_stage;
    switch ((s32)next_stage) {
    case 1:
        create_second_stage();
        break;
    }
}

// fn_007c9b60 plays
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, s32, u16, u16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
struct V0_1 {  virtual void call(s32); };
void before() {}
#pragma pack(1)

void League::create_second_stage()
{
    struct Frame {
        u8 unused_0[4];
        s8 part_4;
        u8 unused_5[3];
        s32 part_8;
        s32 part_c;
        u8 unused_10[528];
    } locals;
    u8 frame[4];
    League *second_group;
    s32 minus_one_constant;
    s32 second_released_block;
    s32 teams;
    s32 released_block;
    League *first_group;
    League *playoff;
    s32 i;
    TeamEntry *old_entry;
    TeamEntry *entry;
    s16 carried_remaining_tally;
    s16 carried_second_tally;
    s32 lower_row_offset;
    s8 next_index;
    s8 lower_next_index;
    s8 team_index;
    s32 offset;
    team_index = 0;
    locals.part_4 = 0;
    *(s8 *)((u8 *)&locals.part_4 + 1) = 0;
    *(s8 *)((u8 *)&locals.part_4 + 2) = 2;
    *(s8 *)((u8 *)&locals.part_4 + 3) = 2;
    teams = allocate(64);
    if (teams == 0) {
        REPORT_ERROR(pol_first_source, 631);
    } else {
        offset = 0;
        do {
            offset += 59;
            ((s32 *)teams)[team_index] = *(s32 *)(offset + (s32)this->table_entries - 59);
            next_index = team_index + 2;
            ((s32 *)teams)[(s8)(team_index + 1)] = *(s32 *)((s32)((League *)*(s32 *)this->child_stages)->table_entries + offset - 59);
            *(s32 *)(*(s32 *)(offset + (s32)this->table_entries - 59) + 96) = (s32)&competitions[IRISH_GROUP_A];
            *(s32 *)(*(s32 *)((s32)((League *)*(s32 *)this->child_stages)->table_entries + offset - 59) + 96) = (s32)&competitions[IRISH_GROUP_A];
            team_index = next_index;
        } while (offset < 236);
        lower_row_offset = 236;
        do {
            lower_row_offset += 59;
            ((s32 *)teams)[next_index] = *(s32 *)(lower_row_offset + (s32)this->table_entries - 59);
            lower_next_index = next_index + 2;
            ((s32 *)teams)[(s8)(next_index + 1)] = *(s32 *)((s32)((League *)*(s32 *)this->child_stages)->table_entries + lower_row_offset - 59);
            *(s32 *)(*(s32 *)(lower_row_offset + (s32)this->table_entries - 59) + 96) = (s32)&competitions[IRISH_GROUP_B];
            *(s32 *)(*(s32 *)((s32)((League *)*(s32 *)this->child_stages)->table_entries + lower_row_offset - 59) + 96) = (s32)&competitions[IRISH_GROUP_B];
            next_index = lower_next_index;
        } while (lower_row_offset < 472);
        playoff = (League *)new LeagueStageObject((s32)this, 16, teams, 2, (s32)this->competition, 0, 0, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (u32)&locals.part_4, this->year, 1, 0, 20, 1, 0, 3, 14, (s32)get_prize_pool(0x11170), 1);
        minus_one_constant = -1;
        *(s32 *)(this->child_stages + 4) = (s32)playoff;
        if (playoff->team_count > 0) {
            i = 0;
            do {
                entry = (TeamEntry *)&playoff->table_entries[i];
                old_entry = (TeamEntry *)find_table_row(entry->club, 0);
                if (old_entry == 0) {
                    old_entry = (TeamEntry *)((League *)*(s32 *)this->child_stages)->find_table_row(entry->club, (char *)old_entry);
                }
                if (old_entry != 0) {
                    entry[1].field_b = (old_entry[1].field_b + 1) / 2;
                    carried_second_tally = (old_entry[2].field_b + 1) / 2;
                    carried_remaining_tally = entry[1].field_b - carried_second_tally;
                    entry[2].field_b = carried_second_tally;
                    entry[3].field_b = carried_remaining_tally;
                    entry[1].position = old_entry[1].position;
                    entry[2].position = old_entry[2].position;
                    entry[3].position = old_entry[3].position;
                    entry[1].field_5 = old_entry[1].field_5;
                    entry[2].field_5 = old_entry[2].field_5;
                    entry[3].field_5 = old_entry[3].field_5;
                    entry[1].field_6 = old_entry[1].field_6;
                    entry[2].field_6 = old_entry[2].field_6;
                    entry[3].field_6 = old_entry[3].field_6;
                    entry[1].field_7 = old_entry[1].field_7;
                    entry[2].field_7 = old_entry[2].field_7;
                    entry[3].field_7 = old_entry[3].field_7;
                    entry[1].field_9 = old_entry[1].field_9;
                    entry[2].field_9 = old_entry[2].field_9;
                    entry[3].field_9 = old_entry[3].field_9;
                }
                i++;
            } while (i < playoff->team_count);
            minus_one_constant = -1;
        }
        ((League *)*(s32 *)(this->child_stages + 4))->custom_row_compare = (u32)compare_top_division_first;
        ((League *)*(s32 *)(this->child_stages + 4))->sort_table(0);
        this->current_stage = (Club *)1;
        released_block = ((V3c_0 *)this)->call(1, (u32)&locals.part_8, (u32)&locals.part_c, 0);
        first_group = (League *)new LeagueStageObject((s32)this, 8, teams, 2, (s32)this->competition, released_block, locals.part_8, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (s32)&this->top_zone_places, this->year, 1, locals.part_c, 20, 1, 0, 3, minus_one_constant, 0, 2);
        if (first_group != 0) {
            ((V0_1 *)first_group)->call(1);
        }
        free_memory(released_block);
        second_released_block = ((V3c_0 *)this)->call(1, (u32)&locals.part_8, (u32)&locals.part_c, 0);
        second_group = (League *)new LeagueStageObject((s32)this, 8, teams + 32, 2, (s32)this->competition, second_released_block, locals.part_8, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (s32)&this->top_zone_places, this->year, 1, locals.part_c, 20, 1, 0, 3, minus_one_constant, 0, 2);
        if (second_group != 0) {
            ((V0_1 *)second_group)->call(1);
        }
    }
}

// fn_007ca030 plays
#pragma pack(1)
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

void League::promote_and_relegate()
{
    struct Frame {
        u8 unused[4];
        s32 values[65];
        u8 unused_2[256];
    } frame;
    Competition *competition;
    Club **cursor;
    Club *club;
    Competition *division;
    Nation *nation;
    WcAsiaLeague *lower_league = (WcAsiaLeague *)*(s32 *)((s32)competition_objects + POLISH_SECOND_DIVISION * 4);
    s32 club_count_in_top = 0;
    s32 list = allocate(club_count * 4);
    if (list == 0) {
        REPORT_ERROR(pol_first_source, 760);
        return;
    }
    club = clubs;
    for (s32 i = 0; i < club_count; i++) {
        nation = club->nation;
        if (nation != 0 && nation->id == POLAND) {
            division = club->division;
            if (division != 0 && division->id == POLISH_LOWER_DIVISION) {
                ((s32 *)list)[(s16)club_count_in_top++] = (s32)club;
                club->last_division = club->division;
            }
        }
        frame.values[0] = (s32)club->division;
        club++;
    }
    if ((s16)club_count_in_top >= 4) {
        here::shuffle_top_clubs(list, club_count_in_top, 4);
        cursor = (Club **)list;
        for (s32 remaining = 4; remaining != 0; remaining--) {
            move_club_to_division(*cursor, &competitions[POLISH_SECOND_DIVISION], 1);
            cursor++;
        }
        s32 team_count = lower_league->team_count;
        s32 index = team_count - *(s8 *)((s32)lower_league + 193);
        if (index < team_count) {
            do {
                competition = &competitions[POLISH_LOWER_DIVISION];
                relegate_club(lower_league->get_team_entry(index)->club, competition, 1);
                index++;
            } while (index < team_count);
        }
    }
    free_memory(list);
}

// fn_007ca1e0 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void PolFirst::rank_entrants()
{
    PolFirst *self = this;
    char unused[256];
    char unused_2[256];
    if (self->statistics == 0) {
        REPORT_ERROR(pol_first_source, 838);
        return;
    }
    here::sort_array(self->field_ee, 16, 4, (u32)compare_club_reputation_nulls_last);
    for (s16 i = 0; i < 16; i++) {
        self->statistics->add_club_result((Club *)((s32 *)self->field_ee)[i], i);
    }
}

// fn_007ca2a0 exact
s32 PolFirst::award_club_outcome(Club *club, s8 position, s8 stage, s32 value, s32 value_2, s32 value_3)
{
    if (stage < 1) {
        if (position == 1) {
            staff_records->add_club_achievement(club, this->competition, 1099, 0, 40);
            return 0;
        }
    } else if (stage == 1) {
        if (position == 5) {
            staff_records->record_league_title(club, this->competition);
            return 0;
        }
        if (position == 3) {
            staff_records->record_relegation(club, this->competition);
            return 0;
        }
    } else {
        return 0;
    }
    return -1;
}

// fn_007ca320 exact
void ArgSecond::write_outcome_news_pol_first(s32 club_index, s32 position, s8 stage, s32 value_a, s32 value_b, s32 value_c, s32 unused_value, s32 value_d, s32 is_long, CompText *comp_text)
{
    if (stage < 1 && (s8)position == 1) {
        if (is_long != 0) {
            format_text(text_buffer, outcome_news_pol_first_text_1, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
        } else {
            format_text(text_buffer, outcome_news_pol_first_text_2, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
        }
    }
    if (stage == 1) {
        format_league_fate_news(club_index, position, 1, value_a, value_b, value_c, 0, value_d, is_long, comp_text);
    }
}
