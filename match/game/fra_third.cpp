// fra_third.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005bfb40 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct FrenchNationalDivisionObject : LeagueObject {  // fn_005bfb40_005bfd70
    FrenchNationalDivisionObject(s16, s32);
    virtual ~FrenchNationalDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_fra_third();  // fn_005c07c0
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
    virtual void get_round_schedule();  // fn_005bfe30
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
    virtual void set_up_rules_2();  // fn_005c0700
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

FrenchNationalDivisionObject::FrenchNationalDivisionObject(s16 year, s32 competition)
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
        if (((FraThird *)self)->set_up_rules() == 0) {
            REPORT_ERROR(fra_third_source, 66);
        } else {
            if (self->pick_league_clubs_fra_third() == 0) {
                REPORT_ERROR(fra_third_source, 73);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(fra_third_source, 80);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(fra_third_source, 89);
                    } else {
                        comp_stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = comp_stats;
                        if (comp_stats == 0) {
                            REPORT_ERROR(fra_third_source, 96);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_005bfd50 exact
FraThird *FraThird::delete_this(u32 flags)
{
    FraThird *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_005bfd70 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_005bfd70
    virtual ~AfricanNationsBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_fra_third();  // fn_005c07c0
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
    virtual void get_round_schedule();  // fn_005bfe30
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
    virtual void set_up_rules();  // fn_005c0700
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

// fn_005bfe30 exact
s32 FraThird::get_round_schedule(s8 mode, s32 round_count, s32 start_round, s32 has_fixtures)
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
            REPORT_ERROR(fra_third_source, 166);
        } else {
            set_round_date((s32)schedule, 0, 7, 7, 0, 5, 2, this->year, 0);
            set_round_draw((s32)schedule, 0, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 1, 13, 7, 0, 4, 2, this->year, 0);
            set_round_draw((s32)schedule, 1, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 2, 17, 7, 0, 1, 2, this->year, 0);
            set_round_draw((s32)schedule, 2, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 3, 21, 7, 0, 5, 2, this->year, 0);
            set_round_draw((s32)schedule, 3, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 4, 28, 7, 0, 5, 2, this->year, 0);
            set_round_draw((s32)schedule, 4, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 5, 3, 8, 0, 4, 2, this->year, 0);
            set_round_draw((s32)schedule, 5, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 6, 7, 8, 0, 1, 2, this->year, 0);
            set_round_draw((s32)schedule, 6, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 7, 11, 8, 0, 5, 2, this->year, 0);
            set_round_draw((s32)schedule, 7, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 8, 18, 8, 0, 5, 2, this->year, 0);
            set_round_draw((s32)schedule, 8, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 9, 25, 8, 0, 5, 2, this->year, 0);
            set_round_draw((s32)schedule, 9, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 10, 2, 9, 0, 5, 2, this->year, 0);
            set_round_draw((s32)schedule, 10, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 11, 8, 9, 0, 4, 2, this->year, 0);
            set_round_draw((s32)schedule, 11, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 12, 12, 9, 0, 1, 2, this->year, 0);
            set_round_draw((s32)schedule, 12, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 13, 16, 9, 0, 5, 2, this->year, 0);
            set_round_draw((s32)schedule, 13, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 14, 30, 9, 0, 5, 2, this->year, 0);
            set_round_draw((s32)schedule, 14, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 15, 12, 10, 0, 4, 2, this->year, 0);
            set_round_draw((s32)schedule, 15, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 16, 20, 10, 0, 5, 2, this->year, 0);
            set_round_draw((s32)schedule, 16, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 17, 1, 11, 0, 2, 2, this->year, 0);
            set_round_draw((s32)schedule, 17, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 18, 4, 11, 0, 5, 2, this->year, 0);
            set_round_draw((s32)schedule, 18, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 19, 11, 11, 0, 5, 2, this->year, 0);
            set_round_draw((s32)schedule, 19, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 20, 7, 0, 1, 4, 2, this->year, 0);
            set_round_draw((s32)schedule, 20, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 21, 15, 0, 1, 5, 2, this->year, 0);
            set_round_draw((s32)schedule, 21, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 22, 28, 0, 1, 4, 2, this->year, 0);
            set_round_draw((s32)schedule, 22, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 23, 5, 1, 1, 5, 2, this->year, 0);
            set_round_draw((s32)schedule, 23, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 24, 18, 1, 1, 4, 2, this->year, 0);
            set_round_draw((s32)schedule, 24, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 25, 26, 1, 1, 5, 2, this->year, 0);
            set_round_draw((s32)schedule, 25, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 26, 3, 2, 1, 4, 2, this->year, 0);
            set_round_draw((s32)schedule, 26, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 27, 11, 2, 1, 5, 2, this->year, 0);
            set_round_draw((s32)schedule, 27, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 28, 18, 2, 1, 5, 2, this->year, 0);
            set_round_draw((s32)schedule, 28, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 29, 25, 2, 1, 5, 2, this->year, 0);
            set_round_draw((s32)schedule, 29, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 30, 31, 2, 1, 4, 2, this->year, 0);
            set_round_draw((s32)schedule, 30, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 31, 8, 3, 1, 5, 2, this->year, 0);
            set_round_draw((s32)schedule, 31, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 32, 15, 3, 1, 5, 2, this->year, 0);
            set_round_draw((s32)schedule, 32, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 33, 21, 3, 1, 4, 2, this->year, 0);
            set_round_draw((s32)schedule, 33, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 34, 29, 3, 1, 5, 2, this->year, 0);
            set_round_draw((s32)schedule, 34, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 35, 5, 4, 1, 4, 2, this->year, 0);
            set_round_draw((s32)schedule, 35, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 36, 13, 4, 1, 5, 2, this->year, 0);
            set_round_draw((s32)schedule, 36, 0, -1, -1, -1, 0);
            set_round_date((s32)schedule, 37, 20, 4, 1, 5, 2, this->year, 0);
            set_round_draw((s32)schedule, 37, 0, -1, -1, -1, 0);
            return (s32)schedule;
        }
    }
    return 0;
}

// fn_005c05d0 exact
u32 League::pick_league_clubs_fra_third()
{
    League *self = this;
    char scratch[512];
    char *local;
    char *allocated;
    Club *club;
    Competition *profile;
    local = scratch;
    u8 selected = 0;
    self->team_count = 20;
    allocated = (char *)allocate(0x49c);
    u32 scan = 0;
    self->table_entries = (LeagueTableEntry *)allocated;
    if (allocated == 0) {
        split_path(fra_third_source, 0, 0, local + 256, local);
        print_to_text(message_text, error_format, version_text(), local + 256, local, 0x15d);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    u32 count = club_count;
    club = clubs;
    if ((s32)count > 0) {
        do {
            profile = club->division;
            if (profile != 0) {
                u32 country = profile->id;
                u32 wanted = FRENCH_NATIONAL;
                if (country == wanted) {
                    self->set_table_entry(selected++, club, 0, 0);
                    if ((u16)(s16)(s8)selected == (u16)self->team_count) {
                        break;
                    }
                }
            }
            count = club_count;
            ++scan;
            club++;
        } while ((s32)(s16)(u16)scan < (s32)count);
    }
    if ((u16)(s16)(s8)selected != (u16)self->team_count) {
        return 0;
    }
    allocated = self->get_prize_pool(0x4e20);
    self->prize_pool = allocated;
    self->prize_payout_mode = 1;
    self->pay_each_club(0x30d40, 0);
    return 1;
}

// fn_005c0700 exact
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 FraThird::set_up_rules()
{
    this->field_3c = 2;
    this->points_for_win = 3;
    this->points_for_draw = 1;
    this->field_c4 = 2;
    this->field_42 = 1;
    this->sort_rules = 1;
    this->field_c6 = 2;
    this->field_c7 = 3;
    if (this->year == 2001) {
        this->field_be = 4;
        this->field_c1 = 4;
    } else {
        this->field_be = 3;
        this->field_c1 = 4;
    }
    this->field_bf = 0;
    this->field_c0 = 0;
    this->field_1c = FRENCH_SECOND_DIVISION;
    this->field_49 = 3;
    this->field_20 = -1;
    this->field_4a = 3;
    this->matches_per_team = -1;
    this->field_d9 = 131;
    this->rounds = ((V3c_0 *)this)->call(-1, (s32)this + 169, (s32)this + 58, 0);
    return 1;
}

// fn_005c07c0 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_fra_third()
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
        REPORT_ERROR(fra_third_source, 462);
        return;
    }
    if (pick_league_clubs_fra_third() == 0) {
        REPORT_ERROR(fra_third_source, 469);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(fra_third_source, 475);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(fra_third_source, 482);
        return;
    }
    ((V5c_2 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
