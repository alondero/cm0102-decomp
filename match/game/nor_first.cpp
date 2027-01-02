// nor_first.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0078fd40 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct NorwegianFirstDivisionObject : LeagueObject {  // fn_0078fd40_0078ff80
    NorwegianFirstDivisionObject(s16, s32);
    virtual ~NorwegianFirstDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_nor_first();  // fn_00790b90
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_00790d50
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00790040
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00791080
    virtual void write_outcome_news_nor_prm();  // fn_00791270
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_007913f0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_00790b00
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

NorwegianFirstDivisionObject::NorwegianFirstDivisionObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 21;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)1;
        self->child_stages = (char *)allocate(4);
        if (((NorFirst *)self)->set_up_rules() == 0) {
            REPORT_ERROR(nor_first_source, 73);
        } else {
            if (self->add_nor_first_teams() == 0) {
                REPORT_ERROR(nor_first_source, 80);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(nor_first_source, 87);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(nor_first_source, 96);
                    } else {
                        stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = stats;
                        if (stats == 0) {
                            REPORT_ERROR(nor_first_source, 103);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_0078ff60 exact
NorFirst *NorFirst::delete_this(u32 flags)
{
    NorFirst *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0078ff80 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_0078ff80
    virtual ~AfricanNationsBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_nor_first();  // fn_00790b90
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_00790d50
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00790040
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00791080
    virtual void write_outcome_news_nor_prm();  // fn_00791270
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_007913f0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00790b00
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

// fn_00790040 plays
namespace here {
    void set_round_date(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0068a160
}
// Emulator: differs, but only in bytes of a date that nothing has set before 549f70 sets it
void before() {}

RoundScheduleTable *NorFirst::get_round_schedule(s8 stage, s32 round_count, s32 stage_id, s32 is_league)
{
    RoundScheduleTable *rounds;
    DbFiles *db_files;
    Club **club;
    DbFiles *db_files_2;
    Club **club_2;
    Club *division;
    Club *all_clubs;
    if (stage == -1) {
        s32 left = club_count;
        all_clubs = clubs;
        s16 division_teams = 0;
        s32 rounds_total = 26;
        if (left > 0) {
            s32 first_division_id = NORWEGIAN_FIRST_DIVISION;
            division = (Club *)&all_clubs->division;
            do {
                s32 division_id = division->id;
                if (division_id != 0 && *(s32 *)division_id == first_division_id) {
                    division_teams++;
                }
                division++;
                left--;
            } while (left != 0);
            rounds_total = 26;
            if (division_teams == 16) {
                rounds_total = 30;
            }
        }
        if (is_league != 0) {
            *(s32 *)is_league = 1;
        }
        *(s16 *)round_count = rounds_total;
        *(s16 *)stage_id = 0;
        rounds = (RoundScheduleTable *)allocate((s16)rounds_total * 65);
        if (rounds == 0) {
            REPORT_ERROR(nor_first_source, 193);
        } else {
            here::set_round_date((s32)rounds, 0, 19, 3, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
            {
                Date date(30, 3, this->year, -1);
                club_2 = (Club **)&date;
                db_files_2 = (DbFiles *)(u32)&Date(3, 4, this->year, 6);
            }
            if (db_files_2->get_days_since(*club_2, (Person *)club_2[1]) < 2) {
                here::set_round_date((s32)rounds, 1, 26, 3, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
                here::set_round_date((s32)rounds, 2, 30, 3, 0, -1, 2, this->year, 0);
                set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
            } else {
                here::set_round_date((s32)rounds, 1, 30, 3, 0, -1, 2, this->year, 0);
                set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
                here::set_round_date((s32)rounds, 2, 3, 4, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
            }
            here::set_round_date((s32)rounds, 3, 6, 4, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
            here::set_round_date((s32)rounds, 4, 10, 4, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 4, 0, -1, -1, -1, 0);
            {
                Date date_2(13, 4, this->year, 2);
                club = (Club **)&date_2;
                db_files = (DbFiles *)(u32)&Date(16, 4, this->year, -1);
            }
            if (db_files->get_days_since(*club, (Person *)club[1]) < 2) {
                here::set_round_date((s32)rounds, 5, 16, 4, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
                here::set_round_date((s32)rounds, 6, 20, 4, 0, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, 6, 0, -1, -1, -1, 0);
            } else {
                here::set_round_date((s32)rounds, 5, 13, 4, 0, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
                here::set_round_date((s32)rounds, 6, 16, 4, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 6, 0, -1, -1, -1, 0);
            }
            here::set_round_date((s32)rounds, 7, 24, 4, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 7, 0, -1, -1, -1, 0);
            here::set_round_date((s32)rounds, 8, 27, 4, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 8, 0, -1, -1, -1, 0);
            here::set_round_date((s32)rounds, 9, 31, 4, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 9, 0, -1, -1, -1, 0);
            s32 round = 10;
            if ((s16)rounds_total == 30) {
                here::set_round_date((s32)rounds, 10, 7, 5, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 10, 0, -1, -1, -1, 0);
                round = 11;
            }
            here::set_round_date((s32)rounds, round, 14, 5, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            here::set_round_date((s32)rounds, round, 17, 5, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            if ((s16)rounds_total == 30) {
                here::set_round_date((s32)rounds, round, 17, 5, 0, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
                round++;
            }
            here::set_round_date((s32)rounds, round, 21, 5, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            here::set_round_date((s32)rounds, round, 28, 5, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            here::set_round_date((s32)rounds, round, 5, 6, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            here::set_round_date((s32)rounds, round, 12, 6, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            here::set_round_date((s32)rounds, round, 26, 6, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            if ((s16)rounds_total == 30) {
                here::set_round_date((s32)rounds, round, 29, 6, 0, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
                round++;
            }
            here::set_round_date((s32)rounds, round, 2, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            here::set_round_date((s32)rounds, round, 5, 7, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            here::set_round_date((s32)rounds, round, 9, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            if ((s16)rounds_total == 30) {
                here::set_round_date((s32)rounds, round, 16, 7, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
                round++;
            }
            here::set_round_date((s32)rounds, round, 23, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            here::set_round_date((s32)rounds, round, 30, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            here::set_round_date((s32)rounds, round, 13, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            here::set_round_date((s32)rounds, round, 20, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            here::set_round_date((s32)rounds, round, 27, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            s32 last_round = round + 1;
            here::set_round_date((s32)rounds, last_round, 4, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, last_round, 0, -1, -1, -1, 0);
            if ((s16)(last_round + 1) != (s16)rounds_total) {
                REPORT_ERROR(nor_first_source, 529);
            }
            return rounds;
        }
    } else if (stage == 0) {
        if (is_league != 0) {
            *(s32 *)is_league = 0;
        }
        *(s16 *)round_count = 1;
        *(s16 *)stage_id = 0;
        rounds = (RoundScheduleTable *)allocate(104);
        if (rounds == 0) {
            REPORT_ERROR(nor_first_source, 548);
        } else {
            set_round_day((s32)rounds, 0, 19, 9, 0, 0, this->year);
            set_round_dates_with_time((s32)rounds, 0, 25, 9, 0, 6, 1, this->year, 0);
            rounds->team_count = 2;
            rounds->new_entrant_count = 2;
            rounds->leg_count = 2;
            rounds->round_name_id = 160;
            rounds->round_number = 0;
            rounds->draw_flags = 0;
            rounds->match_flags = 0;
            rounds->fixture_priority = 5;
            rounds->tie_count = 1;
            rounds->match_rule_flags = 3;
            rounds->first_new_entrant = 0;
            rounds->max_replays = 0;
            rounds->second_leg_gap_days = 7;
            rounds->appearance_money = 0;
            rounds->winner_prize = 0;
            rounds->loser_prize = 0;
            return rounds;
        }
    }
    rounds = 0;
    return rounds;
}

// fn_007909a0 exact
u32 League::add_nor_first_teams()
{
    char unused[256];
    char unused_2[256];
    Club *other_club;
    Club *club;
    char *team_table;
    s8 division_count = 0;
    this->team_count = 16;
    team_table = (char *)allocate(944);
    this->table_entries = (LeagueTableEntry4 *)team_table;
    if (team_table == 0) {
        REPORT_ERROR(nor_first_source, 593);
        return 0;
    }
    club = clubs;
    for (s16 i = 0; i < club_count; i = i + 1, club = club + 1) {
        if (club->division != 0 && club->division->id == NORWEGIAN_FIRST_DIVISION) {
            division_count++;
        }
    }
    if (division_count == 14) {
        this->team_count = 14;
        this->relegation_places = 2;
    }
    this->matches_per_team = -1;
    other_club = clubs;
    s16 j = 0;
    s8 team_count = 0;
    team_count = 0;
    for (; j < club_count; j = j + 1, other_club = other_club + 1) {
        if (other_club->division != 0 && other_club->division->id == NORWEGIAN_FIRST_DIVISION) {
            set_table_entry(team_count++, other_club, 0, 0);
            if (team_count == this->team_count) {
                break;
            }
        }
    }
    return team_count == this->team_count;
}

// fn_00790b00 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 NorFirst::set_up_rules()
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
    base[0xc5] = 1;
    base[0xc6] = 2;
    base[0xc7] = 3;
    base[0xbe] = 2;
    base[0xbf] = 1;
    base[0xc0] = 0;
    base[0xc1] = 4;
    u32 global_value = NORWEGIAN_PREMIER_DIVISION;
    ((League *)base)->higher_division_id = global_value;
    base[0x4a] = 3;
    base[0x52] = 2;
    vtable = (u8 *)((League *)base)->vtable;
    ((League *)base)->lower_division_id = 0xffffffffu;
    base[0x49] = 7;
    ((League *)base)->fixture_list = (LeagueFixtureDate *)((V3c_0 *)self)->call(-1, (void *)&((League *)base)->round_count, (void *)&((League *)base)->competition_name_id, 0);
    return 1;
}

// fn_00790b90 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_nor_first()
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
        REPORT_ERROR(nor_first_source, 713);
        return;
    }
    if (add_nor_first_teams() == 0) {
        REPORT_ERROR(nor_first_source, 720);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(nor_first_source, 726);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(nor_first_source, 733);
        return;
    }
    ((V5c_2 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_00790d50 exact
SLOT(4, V10_0, s8, (s32, s32));
SLOT(37, V94_1, void, ());

void NorFirst::advance_stage()
{
    char unused[256];
    char unused_2[256];
    if (this->current_stage >= this->field_2c - 1) {
        REPORT_ERROR(nor_first_source, 762);
        return;
    }
    if (((V10_0 *)((s32 *)competition_objects)[NORWEGIAN_PREMIER_DIVISION])->call(0, 1) != 0) {
        ((V94_1 *)((s32 *)competition_objects)[NORWEGIAN_PREMIER_DIVISION])->call();
        s32 new_stage = this->current_stage += 1;
        if (new_stage == 0) {
            start_promotion_playoff();
        }
    }
}

// fn_00790e20 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupStageObject { u8 body[0xb2]; CupStageObject(u32, s16, u32, s16, u32, u32, u16, u8, u8, u16, u8, u32, u32, u32, u32); };  // fn_00522e00
SLOT(15, V3c_0, u32, (u32, u32 *, u32 *, u32));

void NorFirst::start_promotion_playoff()
{
    NorFirst *self = this;
    u32 *clubs;
    s32 i;
    TeamEntry *p;
    u32 a;
    u32 b;
    clubs = (u32 *)allocate(8);
    if (!clubs) {
        {
            char file_name[256];
            char file_type[256];
            split_path(nor_first_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x326);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    u32 found_2 = 0;
    for (i = 0; i < self->team_count; i++) {
        p = (TeamEntry *)((u32)self->table + i * 0x3b);
        if (*(u8 *)((u32)p + 0x37) == 1) {
            found_2 = 1;
            *clubs = (u32)p->club;
        }
    }
    if (!found_2) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(nor_first_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x336);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    WcAsiaLeague *other = (WcAsiaLeague *)((u32 *)competition_objects)[(u32)NORWEGIAN_PREMIER_DIVISION];
    u32 found = 0;
    i = 0;
    if (other->team_count <= 0) {
        return;
    }
    do {
        p = other->get_team_entry(i);
        if (*(u8 *)((u32)p + 0x37) == 2) {
            p = other->get_team_entry(i);
            found = 1;
            clubs[1] = (u32)p->club;
        }
        i++;
    } while (i < other->team_count);
    if (!found) {
        return;
    }
    u32 schedule = ((V3c_0 *)self)->call(0, &b, &a, 0);
    *(u32 *)self->stages = (u32)new CupStageObject((u32)self, 2, (u32)clubs, (s16)b, (u32)self->competition, schedule, (u16)self->year, 0, 1, (u16)a, 0x14, 0, 0, 0, 0);
    free_memory((s32)clubs);
    free_memory(schedule);
    p = (TeamEntry *)*(u32 *)self->stages;
    if (!p) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(nor_first_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x357);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup *)p)->advance_to_round(0);
    }
}

// fn_00791080 exact
s32 NorFirst::award_club_outcome(Club *club, s8 outcome, s8 position, s32 value, s32 value_2, s32 value_3)
{
    s32 premier_league = ((s32 *)competition_objects)[NORWEGIAN_PREMIER_DIVISION];
    if (position == -1) {
        if (outcome == 5) {
            staff_records->record_league_title(club, this->competition);
        } else {
            if (outcome == 0) {
                staff_records->record_promotion(club, this->competition, 100);
                return 0;
            }
            if (outcome == 1) {
                staff_records->add_club_achievement(club, this->competition, 0, 160, 40);
                return 0;
            }
            if (outcome == 3) {
                staff_records->record_relegation(club, this->competition);
                return 0;
            }
        }
    } else {
        if (club->division->id == NORWEGIAN_FIRST_DIVISION) {
            for (s32 i = 0; i < this->team_count; i++) {
                if (*(s32 *)(this->table + i * 59) == (s32)club) {
                    if (outcome == 1) {
                        staff_records->record_promotion(club, this->competition, 50);
                        *(s8 *)(i * 59 + this->table + 55) = 0;
                        return NORWEGIAN_FIRST_DIVISION;
                    }
                    *(s8 *)(this->table + i * 59 + 55) = -2;
                    return NORWEGIAN_FIRST_DIVISION;
                }
            }
        } else {
            for (s32 j = 0; j < *(s16 *)(premier_league + 62); j++) {
                if (*(s32 *)(*(s32 *)(premier_league + 177) + j * 59) == (s32)club) {
                    if (outcome == 1) {
                        *(s8 *)(*(s32 *)(premier_league + 177) + j * 59 + 55) = -2;
                        return NORWEGIAN_PREMIER_DIVISION;
                    }
                    staff_records->record_relegation(club, &competitions[NORWEGIAN_PREMIER_DIVISION]);
                    *(s8 *)(j * 59 + *(s32 *)(premier_league + 177) + 55) = 3;
                    return NORWEGIAN_PREMIER_DIVISION;
                }
            }
        }
    }
    return 0;
}
