// tur_second.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_008fe580 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void League::split_clubs_into_groups()
{
    Club *list[50];
    Competition *group_e;
    Competition *group_d;
    Competition *group_c;
    Competition *group_b;
    Competition *group_a;
    Club *club;
    group_a = &competitions[TURKISH_2_DIVISION_CATEGORY_B_G1];
    group_b = &competitions[TURKISH_2_DIVISION_CATEGORY_B_G2];
    s8 count = 0;
    count = 0;
    group_c = &competitions[TURKISH_2_DIVISION_CATEGORY_B_G3];
    group_d = &competitions[TURKISH_2_DIVISION_CATEGORY_B_G4];
    group_e = &competitions[TURKISH_2_DIVISION_CATEGORY_B_G5];
    club = clubs;
    for (s16 i = 0; i < club_count; i = i + 1, club = club + 1) {
        if (count >= 50) {
            break;
        }
        if (club->division != 0 && club->division->id == TURKISH_2_DIVISION_CATEGORY_B) {
            list[count++] = club;
        }
    }
    here::sort_array((u32)list, count, 4, (u32)compare_clubs_by_latitude_database);
    for (s16 j = 0; j < count; j++) {
        s32 slot = (s32)&list[j];
        if (j < 10) {
            *(s32 *)(*(s32 *)slot + 96) = (s32)group_a;
        } else if (j < 20) {
            *(s32 *)(*(s32 *)slot + 96) = (s32)group_b;
        } else if (j < 30) {
            *(s32 *)(*(s32 *)slot + 96) = (s32)group_c;
        } else if (j < 40) {
            *(s32 *)(*(s32 *)slot + 96) = (s32)group_d;
        } else {
            *(s32 *)(*(s32 *)slot + 96) = (s32)group_e;
        }
    }
}

// fn_008fe6f0 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct TurkishSecondCategoryAObject : LeagueObject {  // fn_008fe6f0_008fe920
    TurkishSecondCategoryAObject(s16, s32);
    virtual ~TurkishSecondCategoryAObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_tur_second();  // fn_008ff330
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
    virtual void get_round_schedule();  // fn_008fe9b0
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
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_008ff280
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

TurkishSecondCategoryAObject::TurkishSecondCategoryAObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 37;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        if (((TurSecond *)self)->set_up_rules() == 0) {
            REPORT_ERROR(tur_second_source, 72);
        } else {
            if (self->set_up_teams_tur_second() == 0) {
                REPORT_ERROR(tur_second_source, 79);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(tur_second_source, 86);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(tur_second_source, 95);
                    } else {
                        stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = stats;
                        if (stats == 0) {
                            REPORT_ERROR(tur_second_source, 102);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_008fe900 exact
TurSecond *TurSecond::delete_this(u32 flags)
{
    TurSecond *self = this;
    self->destroy_simple_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_008fe920 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct SimpleLeagueBase : LeagueBase {  // fn_008fe920
    virtual ~SimpleLeagueBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_tur_second();  // fn_008ff330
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
    virtual void get_round_schedule();  // fn_008fe9b0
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
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_008ff280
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

SimpleLeagueBase::~SimpleLeagueBase()
{
    u8 *self = (u8 *)this;
    ((League *)self)->free_table(0);
    CompStats *pointer = (CompStats *)*(u32 *)(self + 186);
    if (pointer != 0) {
        free_memory((s32)pointer);
        *(u32 *)(self + 186) = 0;
    }
    pointer = (CompStats *)*(u32 *)(self + 8);
    if (pointer != 0) {
        ((T *)pointer)->destroy_competition_stats();
        delete_object((s32)pointer);
    }
}

// fn_008fe9b0 exact
s32 TurSecond::get_round_schedule(s8 mode, s32 round_count, s32 start_round, s32 has_fixtures)
{
    char unused[256];
    char unused_2[256];
    if (mode == -1) {
        if (has_fixtures != 0) {
            *(s32 *)has_fixtures = 1;
        }
        *(s16 *)round_count = 38;
        *(s16 *)start_round = 0;
        LeagueRound *schedule = (LeagueRound *)allocate(2470);
        if (schedule == 0) {
            REPORT_ERROR(tur_second_source, 162);
        } else {
            set_round_date((s32)schedule, 0, 13, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 0, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 1, 20, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 1, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 2, 27, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 2, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 3, 3, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 3, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 4, 10, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 4, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 5, 17, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 5, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 6, 24, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 6, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 7, 1, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 7, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 8, 8, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 8, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 9, 15, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 9, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 10, 22, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 10, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 11, 29, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 11, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 12, 5, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 12, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 13, 12, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 13, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 14, 19, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 14, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 15, 26, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 15, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 16, 3, 11, 0, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 16, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 17, 10, 11, 0, 6, 2, this->year, 0);
            set_round_draw((s32)schedule, 17, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 18, 17, 11, 0, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 18, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 19, 21, 0, 1, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 19, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 20, 28, 0, 1, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 20, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 21, 4, 1, 1, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 21, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 22, 11, 1, 1, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 22, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 23, 18, 1, 1, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 23, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 24, 25, 1, 1, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 24, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 25, 4, 2, 1, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 25, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 26, 11, 2, 1, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 26, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 27, 18, 2, 1, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 27, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 28, 25, 2, 1, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 28, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 29, 1, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 29, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 30, 8, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 30, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 31, 15, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 31, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 32, 22, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 32, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 33, 29, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 33, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 34, 6, 4, 1, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 34, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 35, 13, 4, 1, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 35, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 36, 20, 4, 1, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 36, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 37, 27, 4, 1, 6, 1, this->year, 0);
            set_round_draw((s32)schedule, 37, 0, -1, -1, -1, 0);
            return (s32)schedule;
        }
    }
    return 0;
}

// fn_008ff150 exact
u32 League::set_up_teams_tur_second()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *teams;
    s8 team_count = 0;
    this->team_count = 20;
    teams = (char *)allocate(1180);
    s32 i = 0;
    this->table_entries = (LeagueTableEntry *)teams;
    if (teams == 0) {
        REPORT_ERROR(tur_second_source, 345);
        return 0;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && division->id == TURKISH_2_DIVISION_CATEGORY_A) {
                set_table_entry(team_count++, club, 0, 0);
                if (team_count == this->team_count) {
                    break;
                }
            }
            i++;
            club++;
        } while (i < club_count);
    }
    if (team_count != this->team_count) {
        return 0;
    }
    this->prize_pool = 0;
    this->prize_payout_mode = 2;
    pay_each_club(0x186a0, 0);
    return 1;
}

// fn_008ff280 exact
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));

u32 TurSecond::set_up_rules()
{
    void *self = (void *)this;
    u8 *p;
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
    p[0xc8] = 3;
    p[0xbe] = 3;
    p[0xbf] = 0;
    p[0xc0] = 0;
    p[0xc1] = 3;
    ((League *)p)->higher_division_id = (u32)TURKISH_PREMIER_DIVISION;
    ((League *)p)->lower_division_id = (u32)TURKISH_2_DIVISION_CATEGORY_B;
    p[0x52] = 2;
    p[0x4a] = 3;
    p[0x49] = 7;
    ((League *)p)->fixture_list = (LeagueRound *)((V3c_0 *)self)->call(0xffffffffu, (u32)&((League *)p)->round_count, (u32)&((League *)p)->competition_name_id, 0);
    return 1;
}

// fn_008ff330 exact
SLOT(35, V8c_0, s32, ());
SLOT(23, V5c_1, void, ());

void League::start_new_season_tur_second()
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
    this->year++;
    if (((V8c_0 *)this)->call() == 0) {
        REPORT_ERROR(tur_second_source, 447);
        return;
    }
    if (set_up_teams_tur_second() == 0) {
        REPORT_ERROR(tur_second_source, 454);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(tur_second_source, 460);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(tur_second_source, 467);
        return;
    }
    ((V5c_1 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
