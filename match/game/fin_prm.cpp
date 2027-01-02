// fin_prm.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00595160 exact
struct Target {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
};
struct Link {
    u8 pad[4];
    Target *target;
};
struct T {
    u8 pad[12];
    Link *link;
    void finish_season();  // fn_00595160
};

void T::finish_season()  // fn_00595160
{
    link->target->v12();
}

// fn_00595170 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct FinnishPremierDivisionObject : LeagueObject {  // fn_00595170_00595420
    FinnishPremierDivisionObject(s16, s32);
    virtual ~FinnishPremierDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_fin_prm();  // fn_00595d40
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
    virtual void get_round_schedule();  // fn_005954b0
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
    virtual void set_club_status();  // fn_00596020
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_00595c90
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void link_divisions_finance();  // fn_00596110
};
#pragma pack(pop)

FinnishPremierDivisionObject::FinnishPremierDivisionObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    u8 frame[4];
    CompStats *comp_stats;
    Club *club;
    Competition *division;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 10;
    if (self->load_stored_league(1) == 0) {
        club = clubs;
        for (s32 i = 0; i < club_count - nation_count * 2; i = i + 1, club = club + 1) {
            division = club->division;
            if (division != 0) {
                s32 division_id = division->id;
                if (division_id == FINNISH_FIRST_DIVISION_NORTH || division_id == FINNISH_FIRST_DIVISION_SOUTH) {
                    club->reserve_division = club->division;
                    club->division = &competitions[FINNISH_FIRST_DIVISION];
                }
            }
        }
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        if (((FinPrm *)self)->set_up_rules() == 0) {
            REPORT_ERROR(fin_prm_source, 89);
            return;
        }
        if (self->select_league_clubs_fin_prm() == 0) {
            REPORT_ERROR(fin_prm_source, 96);
            return;
        }
        if (self->make_fixture_list() == 0) {
            REPORT_ERROR(fin_prm_source, 103);
            return;
        }
        if (self->sort_table(0) == 0) {
            REPORT_ERROR(fin_prm_source, 112);
            return;
        }
        comp_stats = (CompStats *)new CompetitionStatsObject((s32)self);
        self->stats = comp_stats;
        if (comp_stats == 0) {
            REPORT_ERROR(fin_prm_source, 119);
            return;
        }
        self->rank_entrants();
    }
}

// fn_00595400 exact
FinPrm *FinPrm::delete_this(u32 flags)
{
    FinPrm *self = this;
    self->destroy_den_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00595420 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct DenLeagueBase : LeagueBase {  // fn_00595420
    virtual ~DenLeagueBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_fin_prm();  // fn_00595d40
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
    virtual void get_round_schedule();  // fn_005954b0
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
    virtual void set_club_status();  // fn_00596020
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00595c90
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void link_divisions_finance();  // fn_00596110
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

// fn_005954b0 exact
s32 FinPrm::get_round_schedule(s8 stage, s32 round_count, s32 extra_days, s32 extra_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (extra_out != 0) {
            *(s32 *)extra_out = 1;
        }
        *(s16 *)round_count = 33;
        *(s16 *)extra_days = 0;
        LeagueRound *rounds = (LeagueRound *)allocate(2145);
        if (rounds == 0) {
            REPORT_ERROR(fin_prm_source, 179);
        } else {
            set_round_date((s32)rounds, 0, 29, 3, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 1, 3, 4, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 2, 10, 4, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 3, 15, 4, 0, 0, 2, this->year, 0);
            set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 4, 21, 4, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 4, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 5, 24, 4, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 6, 28, 4, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 6, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 7, 31, 4, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 7, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 8, 7, 5, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 8, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 9, 14, 5, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 9, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 10, 19, 5, 0, 0, 2, this->year, 0);
            set_round_draw((s32)rounds, 10, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 11, 26, 5, 0, 0, 2, this->year, 0);
            set_round_draw((s32)rounds, 11, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 12, 3, 6, 0, 0, 2, this->year, 0);
            set_round_draw((s32)rounds, 12, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 13, 9, 6, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 13, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 14, 12, 6, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 14, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 15, 16, 6, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 15, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 16, 19, 6, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 17, 26, 6, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 18, 30, 6, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 19, 2, 7, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 20, 6, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 21, 13, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 22, 20, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 22, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 23, 27, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 24, 6, 8, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 24, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 25, 10, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 25, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 26, 17, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 26, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 27, 20, 8, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 27, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 28, 1, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 28, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 29, 15, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 29, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 30, 22, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 30, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 31, 25, 9, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 31, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 32, 28, 9, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 32, 0, -1, -1, -1, 0);
            return (s32)rounds;
        }
    }
    return 0;
}

// fn_00595b70 exact
u32 League::select_league_clubs_fin_prm()
{
    League *self = this;
    char scratch[512];
    char *allocation;
    Club *club;
    Competition *candidate;
    Competition *group;
    u8 selected = 0;
    self->team_count = 0xc;
    allocation = (char *)allocate(0x2c4);
    u32 scanned = 0;
    self->table_entries = (LeagueTableEntry *)allocation;
    if (allocation == 0) {
        split_path(fin_prm_source, 0, 0, &scratch[256], scratch);
        print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x157);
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
                group = (Competition *)FINNISH_PREMIER_DIVISION;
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
    allocation = self->get_prize_pool(0x88b8);
    self->prize_pool = allocation;
    self->prize_payout_mode = 1;
    return 1;
}

// fn_00595c90 exact
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));

u32 FinPrm::set_up_rules()
{
    void *self = (void *)this;
    u8 *p;
    u8 *vtable;
    u32 (__fastcall *slot)(void *, u32, u32, u32, u32);
    p = (u8 *)self;
    u32 three = 3;
    u32 one = 1;
    u32 two = 2;
    u32 zero = 0;
    ((League *)p)->times_played = (u16)three;
    p[0xc2] = (u8)three;
    p[0xc3] = (u8)one;
    p[0xc4] = (u8)two;
    ((League *)p)->match_rule_flags = (u16)zero;
    ((League *)p)->field_db = (u16)zero;
    p[0x42] = (u8)one;
    p[0xc5] = (u8)one;
    p[0xc6] = (u8)two;
    p[0xc7] = (u8)three;
    p[0xbe] = (u8)zero;
    p[0xbf] = (u8)zero;
    p[0xc0] = (u8)one;
    p[0xc1] = (u8)one;
    ((League *)p)->table_rule_flags = (u16)three;
    p[0x49] = 7;
    p[0x4a] = (u8)three;
    ((League *)p)->higher_division_id = 0xffffffffu;
    u32 global_value = (u32)FINNISH_FIRST_DIVISION;
    ((League *)p)->lower_division_id = global_value;
    p[0x52] = (u8)two;
    vtable = (u8 *)((League *)p)->vtable;
    slot = *(u32 (__fastcall **)(void *, u32, u32, u32, u32))(s32)(vtable + 60);
    LeagueRound *result = (LeagueRound *)((V3c_0 *)self)->call(0xffffffffu, (u32)&((League *)p)->round_count, (u32)&((League *)p)->competition_name_id, zero);
    ((League *)p)->fixture_list = result;
    return 1;
}

// fn_00595d40 exact
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(2, V8_2, void, ());
SLOT(23, V5c_3, void, ());

void League::start_new_season_fin_prm()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixture_list;
    this->season_recorded = 0;
    ((Vb0_0 *)this)->call(0);
    apply_promotion_relegation();
    split_reserve_divisions();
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
        REPORT_ERROR(fin_prm_source, 455);
        return;
    }
    if (select_league_clubs_fin_prm() == 0) {
        REPORT_ERROR(fin_prm_source, 462);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(fin_prm_source, 468);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(fin_prm_source, 475);
        return;
    }
    ((V8_2 *)((s32 *)competition_objects)[FINNISH_FIRST_DIVISION])->call();
    ((V5c_3 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_00595f00 exact
void League::apply_promotion_relegation()
{
    s32 *count;
    s32 *league;
    s32 child_league;
    s16 index = 0;
    league = (s32 *)((s32 *)competition_objects)[FINNISH_FIRST_DIVISION];
    s32 next_league = *(s32 *)(league[3] + 8);
    if (*(s16 *)(next_league + 62) > 0) {
        do {
            if (*(s8 *)(*(s32 *)(next_league + 167) + index * 6 + 5) == 1 && (s32)((Club *)*(s32 *)(*(s32 *)(next_league + 167) + index * 6))->division != league[1]) {
                move_club_to_division((Club *)*(s32 *)(*(s32 *)(next_league + 167) + index * 6), (Competition *)league[1], 1);
            }
            index++;
        } while (index < *(s16 *)(next_league + 62));
    }
    for (s8 group = -1; group < 1; group++) {
        if (group == -1) {
            child_league = (s32)league;
        } else {
            child_league = ((s32 *)league[3])[group];
        }
        s16 count_2 = 0;
        if (*(s16 *)(child_league + 62) > 0) {
            do {
                if (*(s8 *)(count_2 * 59 + *(s32 *)(child_league + 177) + 55) == 3) {
                    relegate_club((Club *)*(s32 *)(count_2 * 59 + *(s32 *)(child_league + 177)), &competitions[FINNISH_SECOND_DIVISION_NORTH], 1);
                }
                count_2++;
            } while (count_2 < *(s16 *)(child_league + 62));
        }
    }
    count = (s32 *)((s32)league + 238);
    for (s32 left = 4; left != 0; left--) {
        move_club_to_division(&clubs[*count], &competitions[FINNISH_FIRST_DIVISION], 1);
        count++;
    }
}
