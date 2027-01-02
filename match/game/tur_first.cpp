// tur_first.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_008fcf60 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct TurkishPremierDivisionObject : LeagueObject {  // fn_008fcf60_008fd190
    TurkishPremierDivisionObject(s16, s32);
    virtual ~TurkishPremierDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_tur_first();  // fn_008fe040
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
    virtual void get_round_schedule();  // fn_008fd220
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
    virtual void set_up_rules_2();  // fn_008fdf90
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void link_divisions_tur_first();  // fn_008fe250
};
#pragma pack(pop)

TurkishPremierDivisionObject::TurkishPremierDivisionObject(s16 year, s32 competition)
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
        if (((TurFirst *)self)->set_up_rules() == 0) {
            REPORT_ERROR(tur_first_source, 72);
        } else {
            if (self->set_up_teams() == 0) {
                REPORT_ERROR(tur_first_source, 79);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(tur_first_source, 86);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(tur_first_source, 95);
                    } else {
                        stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = stats;
                        if (stats == 0) {
                            REPORT_ERROR(tur_first_source, 102);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_008fd170 exact
TurFirst *TurFirst::delete_this(u32 flags)
{
    TurFirst *self = this;
    self->destroy_den_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_008fd190 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct DenLeagueBase : LeagueBase {  // fn_008fd190
    virtual ~DenLeagueBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_tur_first();  // fn_008fe040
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
    virtual void get_round_schedule();  // fn_008fd220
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
    virtual void set_up_rules();  // fn_008fdf90
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void link_divisions_tur_first();  // fn_008fe250
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

DenLeagueBase::~DenLeagueBase()
{
    u32 *self = (u32 *)this;
    char *value;
    CompStats *owned;
    ((League *)self)->free_table(0);
    value = (char *)*(u32 *)((u8 *)self + 0xbau);
    if (value != 0) {
        free_memory((s32)value);
        *(u32 *)((u8 *)self + 0xbau) = 0;
    }
    owned = (CompStats *)self[2];
    if (owned != 0) {
        ((T *)owned)->destroy_competition_stats();
        delete_object((s32)owned);
    }
}

// fn_008fd220 exact
s32 TurFirst::get_round_schedule(s8 stage, s32 round_count, s32 type, s32 flag)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (flag != 0) {
            *(s32 *)flag = 1;
        }
        *(s16 *)round_count = 34;
        *(s16 *)type = 0;
        LeagueRound *rounds = (LeagueRound *)allocate(2210);
        if (rounds == 0) {
            REPORT_ERROR(tur_first_source, 162);
        } else {
            set_round_date((s32)rounds, 0, 13, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 0, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 0, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 0, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 1, 20, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 1, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 1, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 1, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 2, 27, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 2, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 2, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 2, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 3, 10, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 3, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 3, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 3, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 4, 17, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 4, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 4, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 4, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 5, 24, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 5, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 5, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 5, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 6, 1, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 6, 0, 6, 1, 1, 0);
            set_round_draw((s32)rounds, 6, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 6, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 7, 15, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 7, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 7, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 7, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 8, 22, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 8, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 8, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 8, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 9, 29, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 9, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 9, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 9, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 10, 5, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 10, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 10, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 10, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 11, 12, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 11, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 11, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 11, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 12, 19, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 12, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 12, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 12, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 13, 26, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 13, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 13, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 13, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 14, 3, 11, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 14, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 14, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 14, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 15, 10, 11, 0, 6, 2, this->year, 0);
            set_round_draw((s32)rounds, 15, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 15, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 15, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 16, 17, 11, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 16, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 16, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 16, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 17, 21, 0, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 17, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 17, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 17, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 18, 28, 0, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 18, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 18, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 18, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 19, 4, 1, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 19, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 19, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 19, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 20, 11, 1, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 20, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 20, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 20, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 21, 18, 1, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 21, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 21, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 21, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 22, 25, 1, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 22, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 22, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 22, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 23, 4, 2, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 23, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 23, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 23, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 24, 11, 2, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 24, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 24, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 24, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 25, 18, 2, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 25, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 25, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 25, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 26, 1, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 26, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 26, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 26, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 27, 8, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 27, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 27, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 27, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 28, 15, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 28, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 28, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 28, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 29, 22, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 29, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 29, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 29, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 30, 29, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 30, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 30, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 30, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 31, 6, 4, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 31, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 31, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 31, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 32, 13, 4, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 32, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 33, 20, 4, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 33, 0, -1, -1, -1, 0);
            return (s32)rounds;
        }
    }
    return 0;
}

// fn_008fddc0 exact
u32 League::set_up_teams()
{
    char unused[256];
    char unused_2[256];
    Club *entry;
    Competition *division;
    char *teams;
    Club *club;
    Club *first_club;
    Competition *division_2;
    s8 team_count = 0;
    this->team_count = 18;
    if (this->year == 2001) {
        first_club = clubs;
        club = first_club;
        for (s32 i = 0; i < club_count - nation_count * 2; i = i + 1, club = club + 1) {
            division_2 = club->division;
            if (division_2 != 0) {
                s32 division_id = division_2->id;
                if (division_id == TURKISH_2_DIVISION_CATEGORY_B_G1 || division_id == TURKISH_2_DIVISION_CATEGORY_B_G2 || division_id == TURKISH_2_DIVISION_CATEGORY_B_G3 || division_id == TURKISH_2_DIVISION_CATEGORY_B_G4 || division_id == TURKISH_2_DIVISION_CATEGORY_B_G5) {
                    club->reserve_division = club->division;
                    club->division = &competitions[TURKISH_2_DIVISION_CATEGORY_B];
                }
            }
        }
    }
    teams = (char *)allocate(this->team_count * 59);
    this->table_entries = (LeagueTableEntry *)teams;
    if (teams == 0) {
        REPORT_ERROR(tur_first_source, 420);
        return 0;
    }
    entry = clubs;
    for (s32 j = 0; j < club_count; j = j + 1, entry = entry + 1) {
        division = entry->division;
        if (division != 0 && division->id == TURKISH_PREMIER_DIVISION) {
            set_table_entry(team_count++, entry, 0, 0);
            if (team_count == this->team_count) {
                break;
            }
        }
    }
    if (team_count != this->team_count) {
        return 0;
    }
    this->prize_pool = 0;
    this->prize_payout_mode = 2;
    pay_each_club(0xf4240, 0);
    return 1;
}

// fn_008fdf90 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, u32));

u32 TurFirst::set_up_rules()
{
    void *object = (void *)this;
    u8 *s;
    u32 (__fastcall *slot)(void *, s32, void *, void *, u32);
    s = (u8 *)object;
    ((League *)s)->times_played = 2;
    s[0xc2] = 3;
    s[0xc3] = 1;
    s[0xc4] = 2;
    ((League *)s)->match_rule_flags = 0;
    ((League *)s)->field_db = 0;
    s[0x42] = 1;
    s[0xc5] = 4;
    s[0xc6] = 1;
    s[0xc7] = 2;
    s[0xc8] = 3;
    s[0xbe] = 0;
    s[0xbf] = 0;
    s[0xc0] = 0;
    s[0xc1] = 3;
    ((League *)s)->higher_division_id = 0xffffffffu;
    ((League *)s)->lower_division_id = no_competition_id;
    s[0x4a] = 3;
    s[0x52] = 2;
    s[0x49] = 7;
    ((League *)s)->fixture_list = (LeagueRound *)((V3c_0 *)object)->call(-1, (void *)&((League *)s)->round_count, (void *)&((League *)s)->competition_name_id, 0);
    return 1;
}

// fn_008fe040 exact
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(2, V8_2, void, ());
SLOT(23, V5c_3, void, ());

void League::start_new_season_tur_first()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixture_list;
    this->season_recorded = 0;
    ((Vb0_0 *)this)->call(1);
    move_reserve_league_clubs();
    split_clubs_into_groups();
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
        REPORT_ERROR(tur_first_source, 531);
        return;
    }
    if (set_up_teams() == 0) {
        REPORT_ERROR(tur_first_source, 538);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(tur_first_source, 544);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(tur_first_source, 551);
        return;
    }
    ((League *)((s32 *)competition_objects)[TURKISH_2_DIVISION_CATEGORY_A])->set_club_professional_status(1, 3, -3, 1);
    ((League *)((s32 *)competition_objects)[TURKISH_2_DIVISION_CATEGORY_B])->set_club_professional_status(1, 3, -3, 1);
    ((V8_2 *)((s32 *)competition_objects)[TURKISH_2_DIVISION_CATEGORY_A])->call();
    ((V8_2 *)((s32 *)competition_objects)[TURKISH_2_DIVISION_CATEGORY_B])->call();
    ((V5c_3 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_008fe250 exact
SLOT(41, Va4_0, void, ());

void League::link_divisions_tur_first(s32 unused_value)
{
    ((Va4_0 *)this)->call();
    ((Va4_0 *)((s32 *)competition_objects)[TURKISH_2_DIVISION_CATEGORY_A])->call();
    ((Va4_0 *)((s32 *)competition_objects)[TURKISH_2_DIVISION_CATEGORY_B])->call();
    swap_promoted_clubs((League *)((s32 *)competition_objects)[TURKISH_PREMIER_DIVISION], (League *)((s32 *)competition_objects)[TURKISH_2_DIVISION_CATEGORY_A], 1, 1, -1, -1);
    swap_promoted_clubs((League *)((s32 *)competition_objects)[TURKISH_2_DIVISION_CATEGORY_A], (League *)((s32 *)competition_objects)[TURKISH_2_DIVISION_CATEGORY_B], 1, 0, -1, -1);
    swap_promoted_clubs((League *)((s32 *)competition_objects)[TURKISH_2_DIVISION_CATEGORY_A], (League *)*(s32 *)*(s32 *)(((s32 *)competition_objects)[TURKISH_2_DIVISION_CATEGORY_B] + 12), 1, 0, -1, -1);
    swap_promoted_clubs((League *)((s32 *)competition_objects)[TURKISH_2_DIVISION_CATEGORY_A], (League *)*(s32 *)(*(s32 *)(((s32 *)competition_objects)[TURKISH_2_DIVISION_CATEGORY_B] + 12) + 4), 1, 0, -1, -1);
    swap_promoted_clubs((League *)((s32 *)competition_objects)[TURKISH_2_DIVISION_CATEGORY_A], (League *)*(s32 *)(*(s32 *)(((s32 *)competition_objects)[TURKISH_2_DIVISION_CATEGORY_B] + 12) + 8), 1, 0, -1, -1);
    swap_promoted_clubs((League *)((s32 *)competition_objects)[TURKISH_2_DIVISION_CATEGORY_A], (League *)*(s32 *)(*(s32 *)(((s32 *)competition_objects)[TURKISH_2_DIVISION_CATEGORY_B] + 12) + 12), 1, 0, -1, -1);
}

// fn_008fe3a0 plays
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

void League::move_reserve_league_clubs()
{
    char unused[512];
    char *text;
    Club **entry;
    Club *club;
    Competition *division;
    s32 count = 0;
    s32 list = allocate(club_count * 4);
    if (list == 0) {
        REPORT_ERROR(tur_first_source, 636);
        return;
    }
    club = clubs;
    for (s32 i = 0; i < club_count; i = i + 1, club = club + 1) {
        division = club->division;
        if (division != 0 && club->nation != 0 && division->id == TURKISH_LOWER_DIVISION) {
            ((s32 *)list)[(s16)count++] = (s32)club;
        }
    }
    if ((s16)count >= 10) {
        here::shuffle_top_clubs(list, count, 10);
        s32 left = 10;
        entry = (Club **)list;
        do {
            move_club_to_division(*entry, &competitions[TURKISH_2_DIVISION_CATEGORY_B], 1);
            entry = entry + 1;
            left = left - 1;
        } while (left != 0);
        s8 group = -1;
        s32 next_group = 255;
        do {
            text = (char *)competition_objects;
            s32 category_index = TURKISH_2_DIVISION_CATEGORY_B;
            if (group != -1) {
                s32 group_index = group;
                text = (char *)*(s32 *)(((s32 *)text)[category_index] + 12);
                category_index = group_index;
            }
            s32 league = ((s32 *)text)[category_index];
            s32 i_2 = 0;
            if (*(s16 *)(league + 62) > 0) {
                do {
                    s32 team = *(s32 *)(league + 177) + i_2 * 59;
                    if (*(s8 *)(team + 55) == 3) {
                        relegate_club((Club *)*(s32 *)team, &competitions[TURKISH_LOWER_DIVISION], 1);
                        group = next_group;
                        *(s32 *)(*(s32 *)(*(s32 *)(league + 177) + i_2 * 59) + 96) = 0;
                    }
                    i_2 = i_2 + 1;
                } while (i_2 < *(s16 *)(league + 62));
            }
            group = group + 1;
            next_group = (u8)group;
        } while (group < 4);
        free_memory(list);
        return;
    }
    free_memory(list);
}
