// den_first.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005516b0 exact
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));

u32 DenFirst::set_up_rules()
{
    u8 *self = (u8 *)this;
    VirtualTable *table = ((League *)self)->vtable;
    ((League *)self)->prize_pool = (char *)0xc3500;
    u32 result = ((V3c_0 *)self)->call(0xffffffffu, (void *)&((League *)self)->times_played, (void *)&((League *)self)->competition_name_id, 0);
    ((League *)self)->custom_row_compare = result;
    ((League *)self)->substitutes_named = 4;
    ((League *)self)->substitutes_allowed = 3;
    return 1;
}

// fn_005516f0 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct DanishFirstDivisionObject : LeagueObject {  // fn_005516f0_00551920
    DanishFirstDivisionObject(s16, s32);
    virtual ~DanishFirstDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_den_first();  // fn_00552450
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
    virtual void get_round_schedule();  // fn_005519b0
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
    virtual void set_up_rules_3_2();  // fn_005523b0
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

DanishFirstDivisionObject::DanishFirstDivisionObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *comp_stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 8;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        if (((DenFirst *)self)->set_up_rules_3() == 0) {
            REPORT_ERROR(den_first_source, 66);
        } else {
            if (self->pick_division_clubs() == 0) {
                REPORT_ERROR(den_first_source, 73);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(den_first_source, 80);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(den_first_source, 89);
                    } else {
                        comp_stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = comp_stats;
                        if (comp_stats == 0) {
                            REPORT_ERROR(den_first_source, 96);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_00551900 exact
DenFirst *DenFirst::delete_this(u32 flags)
{
    DenFirst *self = this;
    self->destroy_den_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00551920 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct DenLeagueBase : LeagueBase {  // fn_00551920
    virtual ~DenLeagueBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_den_first();  // fn_00552450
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
    virtual void get_round_schedule();  // fn_005519b0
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
    virtual void set_up_rules_3();  // fn_005523b0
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

DenLeagueBase::~DenLeagueBase()
{
    u32 *self = (u32 *)this;
    char *owned_buffer;
    CompStats *owned;
    ((League *)self)->free_table(0);
    owned_buffer = (char *)*(u32 *)((u8 *)self + 0xbau);
    if (owned_buffer != 0) {
        free_memory((s32)owned_buffer);
        *(u32 *)((u8 *)self + 0xbau) = 0;
    }
    owned = (CompStats *)self[2];
    if (owned != 0) {
        ((T *)owned)->destroy_competition_stats();
        delete_object((s32)owned);
    }
}

// fn_005519b0 exact
s32 DenFirst::get_round_schedule(s8 stage_index, s32 out_round_count, s32 out_extra_count, s32 out_flag)
{
    char unused[256];
    char unused_2[256];
    if (stage_index == -1) {
        if (out_flag != 0) {
            *(s32 *)out_flag = 1;
        }
        *(s16 *)out_round_count = 30;
        *(s16 *)out_extra_count = 0;
        LeagueRound *rounds = (LeagueRound *)allocate(1950);
        if (rounds == 0) {
            REPORT_ERROR(den_first_source, 156);
        } else {
            set_round_date((s32)rounds, 0, 3, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 1, 10, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 2, 17, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 3, 24, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 4, 31, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 4, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 5, 7, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 6, 14, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 6, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 7, 21, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 7, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 8, 28, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 8, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 9, 5, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 9, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 10, 12, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 10, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 11, 19, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 11, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 12, 26, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 12, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 13, 2, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 13, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 14, 9, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 14, 0, -1, -1, -1, 0);
            s16 year = this->year;
            if (year % 2 == 0) {
                set_round_date((s32)rounds, 15, 15, 2, 1, 6, 1, year, 0);
                set_round_draw((s32)rounds, 15, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 16, 22, 2, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 17, 25, 2, 1, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 18, 29, 2, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 19, 5, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 20, 8, 3, 1, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 21, 12, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 22, 19, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 22, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 23, 26, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 24, 3, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 24, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 25, 10, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 25, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 26, 17, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 26, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 27, 24, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 27, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 28, 31, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 28, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 29, 7, 5, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 29, 0, -1, -1, -1, 0);
            } else {
                set_round_date((s32)rounds, 15, 4, 2, 1, 2, 2, year, 0);
                set_round_draw((s32)rounds, 15, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 16, 8, 2, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 17, 15, 2, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 18, 22, 2, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 19, 25, 2, 1, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 20, 29, 2, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 21, 5, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 22, 8, 3, 1, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, 22, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 23, 12, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 24, 19, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 24, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 25, 26, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 25, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 26, 3, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 26, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 27, 10, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 27, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 28, 17, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 28, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 29, 24, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 29, 0, -1, -1, -1, 0);
            }
            return (s32)rounds;
        }
    }
    return 0;
}

// fn_00552290 exact
u32 League::pick_division_clubs()
{
    League *self = this;
    char scratch[512];
    char *allocation;
    Club *club;
    Competition *candidate;
    Competition *group;
    u8 selected = 0;
    self->team_count = 0x10;
    allocation = (char *)allocate(0x3b0);
    u32 scanned = 0;
    self->table_entries = (LeagueTableEntry *)allocation;
    if (allocation == 0) {
        split_path(den_first_source, 0, 0, &scratch[256], scratch);
        print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x142);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 total = club_count;
    club = clubs;
    if (total > 0) {
        do {
            candidate = club->division;
            if (candidate != 0) {
                candidate = (Competition *)candidate->id;
                group = (Competition *)DANISH_FIRST_DIVISION;
                if (candidate == group) {
                    self->set_table_entry(selected++, club, 0, 0);
                    if ((s16)(s8)selected == self->team_count) {
                        break;
                    }
                }
            }
            total = club_count;
            ++scanned;
            club++;
        } while ((s32)(s16)scanned < total);
    }
    if ((s16)(s8)selected != self->team_count) {
        return 0;
    }
    allocation = self->get_prize_pool(0x2710);
    self->prize_pool = allocation;
    self->prize_payout_mode = 1;
    return 1;
}

// fn_005523b0 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, u32));

u32 DenFirst::set_up_rules_3()
{
    void *object = (void *)this;
    u8 *self;
    u32 (__fastcall *slot)(void *, s32, void *, void *, u32);
    self = (u8 *)object;
    ((League *)self)->times_played = 2;
    self[0xc2] = 3;
    self[0xc3] = 1;
    self[0xc4] = 2;
    ((League *)self)->match_rule_flags = 0;
    ((League *)self)->field_db = 0;
    self[0x42] = 1;
    self[0xc5] = 1;
    self[0xc6] = 2;
    self[0xc7] = 0;
    self[0xbe] = 2;
    self[0xbf] = 0;
    self[0xc0] = 0;
    self[0xc1] = 3;
    ((League *)self)->higher_division_id = DANISH_PREMIER_DIVISION;
    ((League *)self)->lower_division_id = DANISH_SECOND_DIVISION;
    self[0x4a] = 3;
    VirtualTable *vtable = ((League *)self)->vtable;
    self[0x49] = 4;
    slot = *(u32 (__fastcall **)(void *, s32, void *, void *, u32))((u32)vtable + 0x3c);
    LeagueRound *result = (LeagueRound *)((V3c_0 *)object)->call(-1, (void *)&((League *)self)->round_count, (void *)&((League *)self)->competition_name_id, 0);
    ((League *)self)->fixture_list = result;
    return 1;
}

// fn_00552450 exact
SLOT(35, V8c_0, s32, ());
SLOT(23, V5c_1, void, ());

void League::start_new_season_den_first()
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
        REPORT_ERROR(den_first_source, 419);
        return;
    }
    if (pick_division_clubs() == 0) {
        REPORT_ERROR(den_first_source, 426);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(den_first_source, 432);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(den_first_source, 439);
        return;
    }
    ((V5c_1 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
