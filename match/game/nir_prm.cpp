// nir_prm.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0078df40 exact
void NirPrm::set_club_status(Club *club, s8 stage, u8 first_zone, u8 second_zone, u8 third_zone)
{
    u8 *table_row = (u8 *)this->statistics->find_club_record(club);
    if (stage < 3) {
        switch (second_zone) {
        case 1:
        case 2:
            second_zone = 1;
            break;
        case 3:
            second_zone = 9;
            break;
        case 4:
            second_zone = 13;
            break;
        case 5:
            second_zone = 17;
            break;
        }
        switch (third_zone) {
        case 1:
        case 2:
            third_zone = 5;
            break;
        case 3:
            third_zone = 9;
            break;
        case 4:
            third_zone = 13;
            break;
        case 5:
            third_zone = 17;
            break;
        }
        switch (first_zone) {
        case 1:
            first_zone = 1;
            break;
        case 2:
            first_zone = 5;
            break;
        case 3:
            first_zone = 9;
            break;
        case 4:
            first_zone = 13;
            break;
        case 5:
            first_zone = 17;
            break;
        }
    }
    table_row[116] = second_zone;
    table_row[115] = first_zone;
    table_row[117] = third_zone;
}

// fn_0078e070 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct NorthernIrishPremierDivisionObject : LeagueObject {  // fn_0078e070_0078e2a0
    NorthernIrishPremierDivisionObject(s16, s32);
    virtual ~NorthernIrishPremierDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_nir_prm();  // fn_0078ee30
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
    virtual void get_round_schedule();  // fn_0078e330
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
    virtual void set_club_status();  // fn_0078efe0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_0078ed80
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

NorthernIrishPremierDivisionObject::NorthernIrishPremierDivisionObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 36;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        if (((NirPrm *)self)->set_up_rules() == 0) {
            REPORT_ERROR(nir_prm_source, 69);
        } else {
            if (self->add_division_teams_nir_prm() == 0) {
                REPORT_ERROR(nir_prm_source, 76);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(nir_prm_source, 83);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(nir_prm_source, 92);
                    } else {
                        stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = stats;
                        if (stats == 0) {
                            REPORT_ERROR(nir_prm_source, 99);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_0078e280 exact
NirPrm *NirPrm::delete_this(u32 flags)
{
    NirPrm *self = this;
    self->destroy_simple_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0078e2a0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct SimpleLeagueBase : LeagueBase {  // fn_0078e2a0
    virtual ~SimpleLeagueBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_nir_prm();  // fn_0078ee30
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
    virtual void get_round_schedule();  // fn_0078e330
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
    virtual void set_club_status();  // fn_0078efe0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_0078ed80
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

// fn_0078e330 exact
CupRound *NirPrm::get_round_schedule(s8 stage, s32 round_count, s32 stage_id, s32 is_league)
{
    char text[8];
    char unused[256];
    char unused_2[256];
    s16 year;
    s16 year_2;
    s16 year_3;
    s16 year_4;
    s16 year_5;
    s16 year_6;
    s16 year_7;
    if (stage == -1) {
        if (is_league != 0) {
            *(s32 *)is_league = 1;
        }
        *(s16 *)round_count = 36;
        *(s16 *)stage_id = 0;
        LeagueRound *rounds = (LeagueRound *)allocate(2340);
        if (rounds == 0) {
            REPORT_ERROR(nir_prm_source, 160);
        } else {
            set_round_date((s32)rounds, 0, 12, 7, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 1, 19, 7, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 2, 26, 7, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 3, 30, 7, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 4, 9, 8, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 4, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 5, 13, 8, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 6, 16, 8, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 6, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 7, 23, 8, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 7, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 8, 27, 8, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 8, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 9, 30, 8, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 9, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 10, 14, 9, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 10, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 11, 21, 9, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 11, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 12, 28, 9, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 12, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 13, 4, 10, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 13, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 14, 11, 10, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 14, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 15, 18, 10, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 15, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 16, 25, 10, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 17, 2, 11, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 18, 9, 11, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 19, 16, 11, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
            u32 week_offset = (s16)(rounds[19].day - (*((Date *)text)->set_date(1, 11, this->year, -1)).day + 1) - 13;
            switch ((s32)week_offset) {
            case 0:
                set_round_date((s32)rounds, 20, 23, 11, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
                year_7 = this->year;
                set_round_date((s32)rounds, 21, 30, 11, 0, 5, 1, year_7, 0);
                set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
                break;
            case 1:
                set_round_date((s32)rounds, 20, 23, 11, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
                year_6 = this->year;
                set_round_date((s32)rounds, 21, 30, 11, 0, 5, 1, year_6, 0);
                set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
                break;
            case 2:
                set_round_date((s32)rounds, 20, 23, 11, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
                year_5 = this->year;
                set_round_date((s32)rounds, 21, 27, 11, 0, 2, 2, year_5, 0);
                set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
                break;
            case 3:
                set_round_date((s32)rounds, 20, 23, 11, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
                year_4 = this->year;
                set_round_date((s32)rounds, 21, 27, 11, 0, 2, 2, year_4, 0);
                set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
                break;
            case 4:
                set_round_date((s32)rounds, 20, 20, 11, 0, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
                year_3 = this->year;
                set_round_date((s32)rounds, 21, 27, 11, 0, 2, 2, year_3, 0);
                set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
                break;
            case 5:
                set_round_date((s32)rounds, 20, 20, 11, 0, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
                year_2 = this->year;
                set_round_date((s32)rounds, 21, 27, 11, 0, 2, 2, year_2, 0);
                set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
                break;
            default:
                set_round_date((s32)rounds, 20, 20, 11, 0, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
                year = this->year;
                set_round_date((s32)rounds, 21, 23, 11, 0, 5, 1, year, 0);
                set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
                break;
            }
            set_round_date((s32)rounds, 22, 6, 0, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 22, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 23, 13, 0, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 24, 17, 0, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 24, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 25, 27, 0, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 25, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 26, 3, 1, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 26, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 27, 10, 1, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 27, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 28, 24, 1, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 28, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 29, 3, 2, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 29, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 30, 17, 2, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 30, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 31, 31, 2, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 31, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 32, 11, 3, 1, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 32, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 33, 14, 3, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 33, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 34, 21, 3, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 34, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 35, 28, 3, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 35, 0, -1, -1, -1, 0);
            return (CupRound *)rounds;
        }
    }
    return 0;
}

// fn_0078ec60 exact
u32 League::add_division_teams_nir_prm()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *team_table;
    s8 team_count = 0;
    this->team_count = 10;
    team_table = (char *)allocate(590);
    s16 i = 0;
    this->table_entries = (LeagueTableEntry *)team_table;
    if (team_table == 0) {
        REPORT_ERROR(nir_prm_source, 346);
        return 0;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && division->id == NORTHERN_IRELAND_PREMIER_DIVISION) {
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
    this->prize_pool = get_prize_pool(500);
    this->prize_payout_mode = 1;
    return 1;
}

// fn_0078ed80 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, u32));

u32 NirPrm::set_up_rules()
{
    void *object = (void *)this;
    u8 *s;
    u32 (__fastcall *slot)(void *, s32, void *, void *, u32);
    s = (u8 *)object;
    ((League *)s)->times_played = 4;
    s[0xc2] = 3;
    s[0xc3] = 1;
    s[0xc4] = 2;
    ((League *)s)->match_rule_flags = 0;
    ((League *)s)->field_db = 0;
    s[0x42] = 1;
    s[0xc5] = 1;
    s[0xc6] = 2;
    s[0xc7] = 4;
    s[0xbe] = 0;
    s[0xbf] = 0;
    s[0xc0] = 1;
    s[0xc1] = 1;
    ((League *)s)->higher_division_id = 0xffffffffu;
    ((League *)s)->lower_division_id = NORTHERN_IRELAND_FIRST_DIVISION;
    s[0x52] = 0;
    s[0x49] = 3;
    s[0x4a] = 3;
    ((League *)s)->table_rule_flags = 3;
    ((League *)s)->fixture_list = (LeagueRound *)((V3c_0 *)object)->call(-1, (void *)&((League *)s)->round_count, (void *)&((League *)s)->competition_name_id, 0);
    return 1;
}

// fn_0078ee30 exact
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(2, V8_2, void, ());
SLOT(23, V5c_3, void, ());

void League::start_new_season_nir_prm()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixture_list;
    this->season_recorded = 0;
    ((Vb0_0 *)this)->call(1);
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
        REPORT_ERROR(nir_prm_source, 448);
        return;
    }
    if (add_division_teams_nir_prm() == 0) {
        REPORT_ERROR(nir_prm_source, 455);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(nir_prm_source, 461);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(nir_prm_source, 468);
        return;
    }
    ((V8_2 *)((s32 *)competition_objects)[NORTHERN_IRELAND_FIRST_DIVISION])->call();
    ((V5c_3 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
