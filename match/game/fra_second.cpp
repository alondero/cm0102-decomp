// fra_second.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005be330 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct FrenchSecondDivisionObject : LeagueObject {  // fn_005be330_005be560
    FrenchSecondDivisionObject(s16, s32);
    virtual ~FrenchSecondDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_fra_second();  // fn_005bf160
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
    virtual void get_round_schedule();  // fn_005be620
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
    virtual void set_up_rules_2();  // fn_005bf0a0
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

FrenchSecondDivisionObject::FrenchSecondDivisionObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *comp_stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 12;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        if (((FraSecond *)self)->set_up_rules() == 0) {
            REPORT_ERROR(fra_second_source, 67);
        } else {
            if (self->setup_fra_second_league() == 0) {
                REPORT_ERROR(fra_second_source, 74);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(fra_second_source, 81);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(fra_second_source, 90);
                    } else {
                        comp_stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = comp_stats;
                        if (comp_stats == 0) {
                            REPORT_ERROR(fra_second_source, 97);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_005be540 exact
FraSecond *FraSecond::delete_this(u32 flags)
{
    FraSecond *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_005be560 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_005be560
    virtual ~AfricanNationsBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_fra_second();  // fn_005bf160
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
    virtual void get_round_schedule();  // fn_005be620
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
    virtual void set_up_rules();  // fn_005bf0a0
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

// fn_005be620 exact
s32 FraSecond::get_round_schedule(s8 mode, s32 round_count, s32 start_round, s32 has_fixtures)
{
    char unused[256];
    char unused_2[256];
    if (mode == -1) {
        if (has_fixtures != 0) {
            *(s32 *)has_fixtures = 1;
        }
        *(s16 *)round_count = 38;
        *(s16 *)start_round = 0;
        LeagueRound *rounds = (LeagueRound *)allocate(2470);
        if (rounds == 0) {
            REPORT_ERROR(fra_second_source, 167);
        } else {
            set_round_date((s32)rounds, 0, 31, 6, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 0, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 0, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 1, 7, 7, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 2, 13, 7, 0, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 3, 18, 7, 0, 1, 2, this->year, 0);
            set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 4, 21, 7, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 4, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 4, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 5, 27, 7, 0, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 6, 3, 8, 0, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 6, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 7, 7, 8, 0, 1, 2, this->year, 0);
            set_round_draw((s32)rounds, 7, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 8, 11, 8, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 8, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 8, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 9, 18, 8, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 9, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 9, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 10, 25, 8, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 10, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 10, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 11, 1, 9, 0, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 11, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 12, 8, 9, 0, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 12, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 13, 16, 9, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 13, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 13, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 14, 23, 9, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 14, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 14, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 15, 30, 9, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 15, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 15, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 16, 6, 10, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 16, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 16, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 17, 9, 10, 0, 1, 2, this->year, 0);
            set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 18, 12, 10, 0, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 19, 20, 10, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 19, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 19, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 20, 4, 11, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 20, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 20, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 21, 11, 11, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 21, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 21, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 22, 15, 0, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 22, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 22, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 23, 26, 0, 1, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 24, 2, 1, 1, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 24, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 25, 5, 1, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 25, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 25, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 26, 16, 1, 1, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 26, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 27, 26, 1, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 27, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 27, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 28, 11, 2, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 28, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 28, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 29, 24, 2, 1, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 29, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 30, 28, 2, 1, 1, 2, this->year, 0);
            set_round_draw((s32)rounds, 30, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 31, 8, 3, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 31, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 31, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 32, 15, 3, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 32, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 32, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 33, 21, 3, 1, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 33, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 34, 28, 3, 1, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 34, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 35, 5, 4, 1, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 35, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 36, 13, 4, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 36, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 37, 20, 4, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 37, 0, -1, -1, -1, 0);
            return (s32)rounds;
        }
    }
    return 0;
}

// fn_005bef10 exact
u32 League::setup_fra_second_league()
{
    League *self = this;
    char scratch[512];
    char *allocation;
    Club *club;
    Competition *competition;
    Competition *base;
    self->team_count = 20;
    u8 found = 0;
    allocation = (char *)allocate(0x49c);
    self->table_entries = (LeagueTableEntry *)allocation;
    if (!allocation) {
        split_path(fra_second_source, 0, 0, &scratch[256], scratch);
        print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x171);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    u32 count = club_count;
    club = clubs;
    u32 scanned = 0;
    if ((s32)count > 0) {
        do {
            competition = club->division;
            if (competition) {
                u32 id = competition->id;
                u32 target = FRENCH_SECOND_DIVISION;
                if (id == target) {
                    self->set_table_entry(found++, club, 0, 0);
                    if ((u16)(s16)(s8)found == (u16)self->team_count) {
                        break;
                    }
                }
            }
            count = club_count;
            ++scanned;
            club++;
        } while ((s32)(s16)scanned < (s32)count);
    }
    if ((u16)(s16)(s8)found != (u16)self->team_count) {
        return 0;
    }
    self->prize_pool = 0;
    self->prize_payout_mode = 2;
    u32 id_2 = FRENCH_FIRST_DIVISION;
    base = competitions;
    self->pay_each_club(0x1e8480, &base[id_2]);
    id_2 = FRENCH_SECOND_DIVISION;
    base = competitions;
    self->pay_each_club(0x16e360, &base[id_2]);
    id_2 = FRENCH_NATIONAL;
    base = competitions;
    self->pay_each_club(0x16e360, &base[id_2]);
    return 1;
}

// fn_005bf0a0 exact
struct T {
    u32 set_up_rules();  // fn_005bf0a0
};
struct V3c_0 {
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
    virtual void v13();
    virtual void v14();
    virtual u32 call(u32, u8 *, u8 *, u32);
};

u32 T::set_up_rules()  // fn_005bf0a0
{
    u8 *object = (u8 *)this;
    u8 *self;
    u32 (__fastcall *slot)(u8 *, u32, u8 *, u8 *, u32);
    self = object;
    *(u16 *)(self + 0x3c) = 2;
    self[0xc2] = 3;
    self[0xc3] = 1;
    self[0xc4] = 2;
    self[0x42] = 1;
    self[0xc5] = 1;
    self[0xc6] = 2;
    self[0xc7] = 3;
    if ((u32)(*(u16 *)(self + 0x40) == 0x7d1u)) {
        self[0xbe] = 4;
        self[0xc1] = 2;
    } else {
        self[0xbe] = 3;
        self[0xc1] = 3;
    }
    self[0xbf] = 0;
    self[0xc0] = 0;
    *(u32 *)(self + 0x1c) = FRENCH_FIRST_DIVISION;
    *(u32 *)(self + 0x20) = FRENCH_NATIONAL;
    self[0x4a] = 3;
    self[0x52] = 2;
    self[0x49] = 5;
    *(u16 *)(self + 0xd9) = 0x83;
    *(u32 *)(self + 0xba) = ((V3c_0 *)self)->call(0xffffffffu, self + 0xa9, self + 0x3a, 0);
    return 1;
}

// fn_005bf160 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_fra_second()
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
        REPORT_ERROR(fra_second_source, 484);
        return;
    }
    if (setup_fra_second_league() == 0) {
        REPORT_ERROR(fra_second_source, 492);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(fra_second_source, 498);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(fra_second_source, 505);
        return;
    }
    ((V5c_2 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
