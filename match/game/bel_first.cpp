// bel_first.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0041dd40 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct BelgianFirstDivisionObject : LeagueObject {  // fn_0041dd40_0041df80
    BelgianFirstDivisionObject(s16, s32);
    virtual ~BelgianFirstDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_bel_first();  // fn_0041ea90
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
    virtual void build_round_schedule();  // fn_0041e010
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
    virtual void set_up_rules_2();  // fn_0041e9e0
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void finish_lower_leagues();  // fn_0041ee80
};
#pragma pack(pop)

BelgianFirstDivisionObject::BelgianFirstDivisionObject(s16 year, s32 id)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *compstats;
    self->year = year;
    self->competition = (Competition *)id;
    self->substitutes_named = 7;
    self->substitutes_allowed = 3;
    self->rule_book_index = 4;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        if (((BelFirst *)self)->set_up_rules() == 0) {
            REPORT_ERROR(bel_first_source, 75);
        } else {
            if (self->pick_league_clubs_bel_first() == 0) {
                REPORT_ERROR(bel_first_source, 82);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(bel_first_source, 89);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(bel_first_source, 98);
                    } else {
                        compstats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = compstats;
                        if (compstats == 0) {
                            REPORT_ERROR(bel_first_source, 105);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_0041df60 exact
BelFirst *BelFirst::scalar_delete(u32 flags)
{
    BelFirst *self = this;
    self->destroy_bel_first();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0041df80 exact
struct seh_registration {
    u32 prev;
    u32 handler;
    u32 state;
};
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct BelFirstBase : LeagueBase {  // fn_0041df80
    virtual ~BelFirstBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_bel_first();  // fn_0041ea90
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
    virtual void build_round_schedule();  // fn_0041e010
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
    virtual void set_up_rules();  // fn_0041e9e0
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void finish_lower_leagues();  // fn_0041ee80
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

BelFirstBase::~BelFirstBase()
{
    u32 *self = (u32 *)this;
    char *owned_buffer;
    CompStats *owned;
    ((League *)self)->free_table((NewsObject2 *)0);
    owned_buffer = (char *)*(u32 *)((u32)self + 0xbau);
    if (owned_buffer != 0) {
        free_memory((s32)owned_buffer);
        *(u32 *)((u32)self + 0xbau) = 0;
    }
    owned = (CompStats *)self[2];
    if (owned != 0) {
        ((T *)owned)->destroy_competition_stats();
        delete_object((s32)owned);
    }
}

// fn_0041e010 exact
s32 BelFirst::build_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (has_groups != 0) {
            *(s32 *)has_groups = 1;
        }
        *(s16 *)team_total = 34;
        *(s16 *)name_id = 0;
        LeagueRound *rounds = (LeagueRound *)allocate(2210);
        if (rounds == 0) {
            REPORT_ERROR(bel_first_source, 165);
        } else {
            set_round_date((s32)rounds, 0, 12, 7, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 0, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 0, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 1, 19, 7, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 1, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 1, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 2, 26, 7, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 3, 6, 8, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 4, 9, 8, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 4, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 5, 16, 8, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 5, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 5, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 6, 23, 8, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 6, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 6, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 7, 30, 8, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 7, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 7, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 8, 14, 9, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 8, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 9, 21, 9, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 9, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 10, 28, 9, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 10, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 10, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 11, 11, 10, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 11, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 11, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 12, 18, 10, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 12, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 13, 25, 10, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 13, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 13, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 14, 2, 11, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 14, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 14, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 15, 9, 11, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 15, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 15, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 16, 16, 11, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 16, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 16, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 17, 20, 11, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 18, 20, 0, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 18, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 18, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 19, 27, 0, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 19, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 19, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 20, 3, 1, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 20, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 20, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 21, 10, 1, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 21, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 21, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 22, 17, 1, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 22, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 22, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 23, 3, 2, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 23, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 23, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 24, 10, 2, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 24, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 24, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 25, 17, 2, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 25, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 25, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 26, 31, 2, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 26, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 26, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 27, 7, 3, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 27, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 27, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 28, 14, 3, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 28, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 28, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 29, 21, 3, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 29, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 29, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 30, 28, 3, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 30, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 30, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 31, 5, 4, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 31, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 32, 13, 4, 1, 6, 2, this->year, 0);
            set_round_draw((s32)rounds, 32, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 33, 20, 4, 1, 6, 2, this->year, 0);
            set_round_draw((s32)rounds, 33, 0, -1, -1, -1, 0);
            return (s32)rounds;
        }
    }
    return 0;
}

// fn_0041e8b0 exact
u32 League::pick_league_clubs_bel_first()
{
    League *self = this;
    char scratch[512];
    char *local;
    char *allocated;
    Club *club;
    Competition *profile;
    local = scratch;
    u8 selected = 0;
    self->team_count = 18;
    allocated = (char *)allocate(0x426);
    u32 scan = 0;
    self->table_entries = (LeagueTableEntry *)allocated;
    if (allocated == 0) {
        split_path(bel_first_source, 0, 0, local + 256, local);
        print_to_text(message_text, error_format, version_text(), local + 256, local, 0x13d);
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
                u32 wanted = BELGIAN_FIRST_DIVISION;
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
    self->pay_each_club(0xc350, 0);
    return 1;
}

// fn_0041e9e0 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 BelFirst::set_up_rules()
{
    void *self = (void *)this;
    u8 *base;
    u8 *vtable;
    base = (u8 *)self;
    ((League *)base)->times_played = 2;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc4] = 2;
    ((League *)base)->match_rule_flags = 0;
    ((League *)base)->field_db = 0;
    base[0xc5] = 3;
    base[0xc6] = 1;
    base[0xc7] = 2;
    base[0xc8] = 0;
    base[0xbe] = 0;
    base[0xbf] = 0;
    base[0xc0] = 0;
    base[0xc1] = 2;
    ((League *)base)->higher_division_id = 0xffffffffu;
    u32 global_value = (u32)BELGIAN_SECOND_DIVISION;
    base[0x52] = 2;
    ((League *)base)->lower_division_id = global_value;
    vtable = (u8 *)((League *)base)->vtable;
    base[0x42] = 1;
    ((League *)base)->table_rule_flags = 0x43;
    LeagueRound *result = (LeagueRound *)((V3c_0 *)self)->call(-1, (void *)((u8 *)self + 0xa9), (void *)((u8 *)self + 0x3a), 0);
    ((League *)base)->fixture_list = result;
    return 1;
}

// fn_0041ea90 exact
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(2, V8_2, void, ());
SLOT(23, V5c_3, void, ());
struct T {
    void split_second_division();  // fn_0041ef70
};

void League::start_new_season_bel_first()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixture_list;
    this->season_recorded = 0;
    ((Vb0_0 *)this)->call(1);
    apply_promotion_and_relegation();
    ((T *)this)->split_second_division();
    set_club_professional_status(1, 3, -3, 1);
    ((League *)((s32 *)competition_objects)[BELGIAN_SECOND_DIVISION])->set_club_professional_status(2, -3, 3, 0);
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
        REPORT_ERROR(bel_first_source, 431);
        return;
    }
    if (pick_league_clubs_bel_first() == 0) {
        REPORT_ERROR(bel_first_source, 438);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(bel_first_source, 444);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(bel_first_source, 451);
        return;
    }
    ((V8_2 *)((s32 *)competition_objects)[BELGIAN_SECOND_DIVISION])->call();
    ((V8_2 *)((s32 *)competition_objects)[BELGIAN_THIRD_DIVISION])->call();
    ((V5c_3 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_0041ec90 plays
struct T {
    s32 move_club_to_division(s32, s32, s32);  // fn_006830b0
};

u32 League::apply_promotion_and_relegation()
{
    BelThird *third_league;
    s32 *stages;
    Competition *competition;
    Club *club;
    third_league = (BelThird *)*(s32 *)((s32)competition_objects + BELGIAN_THIRD_DIVISION * 4);
    stages = (s32 *)third_league->stages;
    CupRound *playoff = (CupRound *)stages[9];
    s32 second_table = *stages;
    for (s16 i = 0; i < *(s16 *)((s32)playoff + 62); i++) {
        s32 entry_address = playoff[1].broadcast_slots[4].broadcaster + i * 6;
        if (*(s8 *)(entry_address + 5) == 1) {
            club = (Club *)*(s32 *)entry_address;
            competition = third_league->competition;
            if (club->division != competition) {
                this->move_club_to_division(club, competition, 1);
            }
        }
    }
    for (s16 j = 0; j < third_league->team_count; j++) {
        LeagueTableEntry *third_table = third_league->table;
        s32 row_offset = j * 59;
        LeagueTableEntry *row_address = (LeagueTableEntry *)((s32)third_table + row_offset);
        if (((LeagueTableEntry *)((s32)third_table + row_offset))->outcome_status == 3) {
            relegate_club(row_address->club, &competitions[BELGIAN_FOURTH_DIVISION_A], 1);
        }
        s32 second_rows = *(s32 *)(second_table + 177);
        s32 second_row_address = second_rows + row_offset;
        if (*(s8 *)(second_rows + row_offset + 55) == 3) {
            relegate_club((Club *)*(s32 *)second_row_address, &competitions[BELGIAN_FOURTH_DIVISION_B], 1);
        }
    }
    this->move_club_to_division(&clubs[third_league->finalist_a], &competitions[BELGIAN_THIRD_DIVISION], 1);
    this->move_club_to_division(&clubs[third_league->finalist_b], &competitions[BELGIAN_THIRD_DIVISION], 1);
    this->move_club_to_division(&clubs[third_league->field_f6], &competitions[BELGIAN_THIRD_DIVISION], 1);
    return ((T *)this)->move_club_to_division((s32)&clubs[third_league->field_fa], (s32)&competitions[BELGIAN_THIRD_DIVISION], 1);
}
