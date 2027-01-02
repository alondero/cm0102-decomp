// wel_first.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00924e00 exact
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));

u32 WelFirst::set_up_rules()
{
    u8 *self = (u8 *)this;
    u32 table = *(u32 *)self;
    *(u32 *)(self + 40) = 0xc350;
    u32 result = ((V3c_0 *)self)->call(0xffffffffu, (void *)(self + 60), (void *)(self + 58), 0);
    *(u32 *)(self + 163) = result;
    return 1;
}

// fn_00924e30 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct WelshPremierDivisionObject : LeagueObject {  // fn_00924e30_00925060
    WelshPremierDivisionObject(s16, s32);
    virtual ~WelshPremierDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_wel_first();  // fn_00925cf0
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
    virtual void get_round_schedule();  // fn_009250f0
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
    virtual void set_up_rules_3_2();  // fn_00925c50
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

WelshPremierDivisionObject::WelshPremierDivisionObject(s16 year, s32 id)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *compstats;
    self->year = year;
    self->competition = (Competition *)id;
    self->rule_book_index = 40;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        if (((WelFirst *)self)->set_up_rules_3() == 0) {
            REPORT_ERROR(wel_first_source, 71);
        } else {
            if (self->setup_league_table_wel_first() == 0) {
                REPORT_ERROR(wel_first_source, 78);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(wel_first_source, 85);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(wel_first_source, 94);
                    } else {
                        compstats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = compstats;
                        if (compstats == 0) {
                            REPORT_ERROR(wel_first_source, 101);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_00925040 exact
WelFirst *WelFirst::delete_this(u32 flags)
{
    WelFirst *self = this;
    self->destroy_simple_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00925060 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct SimpleLeagueBase : LeagueBase {  // fn_00925060
    virtual ~SimpleLeagueBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_wel_first();  // fn_00925cf0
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
    virtual void get_round_schedule();  // fn_009250f0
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
    virtual void set_up_rules_3();  // fn_00925c50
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

// fn_009250f0 exact
CupRound *WelFirst::get_round_schedule(s8 stage, s32 out_rounds, s32 out_name_id, s32 out_is_knockout)
{
    char text[8];
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 1;
        }
        *(s16 *)out_rounds = 34;
        *(s16 *)out_name_id = 0;
        LeagueRound *rounds = (LeagueRound *)allocate(2210);
        if (rounds == 0) {
            REPORT_ERROR(wel_first_source, 161);
        } else {
            set_round_date((s32)rounds, 0, 19, 7, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 1, 26, 7, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 2, 2, 8, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 3, 9, 8, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 4, 16, 8, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 4, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 5, 23, 8, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 6, 30, 8, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 6, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 7, 4, 9, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 7, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 8, 21, 9, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 8, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 9, 28, 9, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 9, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 10, 4, 10, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 10, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 11, 11, 10, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 11, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 12, 25, 10, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 12, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 13, 2, 11, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 13, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 14, 9, 11, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 14, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 15, 16, 11, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 15, 0, -1, -1, -1, 0);
            u32 weekday_shift = (s16)(rounds[15].day - (*((Date *)text)->set_date(1, 11, this->year, -1)).day + 1) - 13;
            switch ((s32)weekday_shift) {
            case 0:
                set_round_date((s32)rounds, 16, 27, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 17, 30, 11, 0, -1, 2, this->year, 0);
                set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
                break;
            case 1:
                set_round_date((s32)rounds, 16, 26, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 17, 28, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
                break;
            case 2:
                set_round_date((s32)rounds, 16, 26, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 17, 29, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
                break;
            case 3:
                set_round_date((s32)rounds, 16, 26, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 17, 30, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
                break;
            case 4:
                set_round_date((s32)rounds, 16, 26, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 17, 31, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
                break;
            case 5:
                set_round_date((s32)rounds, 16, 26, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 17, 28, 11, 0, -1, 2, this->year, 0);
                set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
                break;
            case 6:
                set_round_date((s32)rounds, 16, 28, 11, 0, -1, 2, this->year, 0);
                set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 17, 2, 0, 1, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
                break;
            default:
                REPORT_ERROR(wel_first_source, 302);
                set_round_date((s32)rounds, 16, 28, 11, 0, 0, 2, this->year, 0);
                set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 17, 2, 0, 1, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
                break;
            }
            set_round_date((s32)rounds, 18, 6, 0, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 19, 13, 0, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 20, 20, 0, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 21, 27, 0, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 22, 3, 1, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 22, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 23, 17, 1, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 24, 21, 1, 1, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 24, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 25, 24, 1, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 25, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 26, 3, 2, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 26, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 27, 17, 2, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 27, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 28, 24, 2, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 28, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 29, 31, 2, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 29, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 30, 14, 3, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 30, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 31, 17, 3, 1, 1, 2, this->year, 0);
            set_round_draw((s32)rounds, 31, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 32, 21, 3, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 32, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 33, 28, 3, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 33, 0, -1, -1, -1, 0);
            return (CupRound *)rounds;
        }
    }
    return 0;
}

// fn_00925b30 exact
u32 League::setup_league_table_wel_first()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *memory;
    s8 added = 0;
    this->team_count = 18;
    memory = (char *)allocate(1062);
    s32 i = 0;
    this->table_entries = (LeagueTableEntry *)memory;
    if (memory == 0) {
        REPORT_ERROR(wel_first_source, 404);
        return 0;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && division->id == WELSH_PREMIER_DIVISION) {
                set_table_entry(added++, club, 0, 0);
                if (added == this->team_count) {
                    break;
                }
            }
            i++;
            club++;
        } while (i < club_count);
    }
    if (added != this->team_count) {
        return 0;
    }
    this->prize_pool = get_prize_pool(0x2710);
    this->prize_payout_mode = 1;
    return 1;
}

// fn_00925c50 plays
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 WelFirst::set_up_rules_3()
{
    this->field_ab = 0;
    this->field_db = 0;
    this->field_be = 0;
    this->field_bf = 0;
    this->field_c0 = 0;
    this->field_c1 = 0;
    this->field_52 = 0;
    this->points_for_win = 3;
    this->field_c7 = 3;
    this->field_4a = 3;
    this->field_3c = 2;
    this->field_c4 = 2;
    this->field_c6 = 2;
    this->points_for_draw = 1;
    this->field_42 = 1;
    this->sort_rules = 1;
    this->field_1c = -1;
    this->field_20 = -1;
    this->field_49 = 5;
    this->rounds = ((V3c_0 *)this)->call(-1, (s32)this + 169, (s32)this + 58, 0);
    return 1;
}

// fn_00925cf0 exact
SLOT(41, Va4_0, void, ());
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_wel_first()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixture_list;
    this->season_recorded = 0;
    ((Va4_0 *)this)->call();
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
        REPORT_ERROR(wel_first_source, 505);
        return;
    }
    if (setup_league_table_wel_first() == 0) {
        REPORT_ERROR(wel_first_source, 512);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(wel_first_source, 518);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(wel_first_source, 525);
        return;
    }
    ((V5c_2 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
