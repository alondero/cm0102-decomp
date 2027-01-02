// por_second.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007d0950 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct PortugueseSecondDivisionObject : LeagueObject {  // fn_007d0950_007d0b80
    PortugueseSecondDivisionObject(s16, s32);
    virtual ~PortugueseSecondDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_por_second();  // fn_007d1760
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
    virtual void get_round_schedule();  // fn_007d0c40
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
    virtual void set_up_rules_2();  // fn_007d16a0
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

PortugueseSecondDivisionObject::PortugueseSecondDivisionObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 23;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        if (((PorSecond *)self)->set_up_rules() == 0) {
            REPORT_ERROR(por_second_source, 67);
        } else {
            if (self->enter_division_clubs_por_second() == 0) {
                REPORT_ERROR(por_second_source, 74);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(por_second_source, 81);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(por_second_source, 90);
                    } else {
                        stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = stats;
                        if (stats == 0) {
                            REPORT_ERROR(por_second_source, 97);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_007d0b60 exact
PorSecond *PorSecond::delete_this(u8 flags)
{
    PorSecond *self = this;
    self->destroy_african_nations();
    if (flags & 1) {
        delete_object((s32)self);
    }
    return self;
}

// fn_007d0b80 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_007d0b80
    virtual ~AfricanNationsBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_por_second();  // fn_007d1760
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
    virtual void get_round_schedule();  // fn_007d0c40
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
    virtual void set_up_rules();  // fn_007d16a0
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

// fn_007d0c40 exact
s32 PorSecond::get_round_schedule(s8 stage, s32 round_count, s32 extra_count, s32 has_table)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (has_table != 0) {
            *(s32 *)has_table = 1;
        }
        *(s16 *)round_count = 34;
        *(s16 *)extra_count = 0;
        LeagueRound *rounds = (LeagueRound *)allocate(2210);
        if (rounds == 0) {
            REPORT_ERROR(por_second_source, 168);
        } else {
            set_round_date((s32)rounds, 0, 22, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 0, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 0, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 1, 29, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 1, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 1, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 2, 12, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 2, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 2, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 3, 19, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 3, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 3, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 4, 26, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 4, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 4, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 5, 2, 9, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 6, 17, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 6, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 6, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 7, 24, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 7, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 7, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 8, 31, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 8, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 8, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 9, 7, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 9, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 9, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 10, 21, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 10, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 10, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 11, 28, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 11, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 11, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 12, 5, 11, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 12, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 12, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 13, 12, 11, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 13, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 13, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 14, 19, 11, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 14, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 14, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 15, 2, 0, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 15, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 15, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 16, 16, 0, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 16, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 16, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 17, 23, 0, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 17, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 17, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 18, 30, 0, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 18, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 18, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 19, 6, 1, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 19, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 19, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 20, 13, 1, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 20, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 20, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 21, 20, 1, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 21, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 21, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 22, 27, 1, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 22, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 22, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 23, 4, 2, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 24, 12, 2, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 24, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 24, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 25, 19, 2, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 25, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 25, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 26, 26, 2, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 26, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 26, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 27, 2, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 27, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 27, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 28, 9, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 28, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 28, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 29, 16, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 29, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 29, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 30, 22, 3, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 30, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 31, 30, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 31, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 32, 7, 4, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 32, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 33, 14, 4, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 33, 0, -1, -1, -1, 0);
            return (s32)rounds;
        }
    }
    return 0;
}

// fn_007d1520 exact
u32 League::enter_division_clubs_por_second()
{
    League *self = this;
    u32 scratch_4[1];
    char scratch_8[256];
    char scratch_108[256];
    char *allocation;
    Club *club;
    Competition *competition;
    Club *other;
    Competition *other_competition;
    char *table;
    self->team_count = 18;
    u8 found = 0;
    u8 scratch_0 = 0;
    allocation = (char *)allocate(0x426);
    self->table_entries = (LeagueTableEntry *)allocation;
    if (!allocation) {
        split_path(por_second_source, 0, 0, scratch_108, scratch_8);
        print_to_text(message_text, error_format, version_text(), scratch_108, scratch_8, 0x16c);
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
                u32 number = competition->id;
                u32 target = PORTUGUESE_SECOND_DIVISION;
                if (number == target) {
                    self->set_table_entry(found, club, 0, 0);
                    other = get_linked_club(club, (Person *)scratch_4, 1);
                    if (other && scratch_4[0] == 0) {
                        other_competition = other->division;
                        if (other_competition) {
                            u32 other_number = other_competition->id;
                            u32 other_target = PORTUGUESE_PREMIER_DIVISION;
                            if (other_number == other_target) {
                                u32 position = (u32)(s32)(s8)found * 59;
                                table = (char *)self->table_entries;
                                *(u8 *)((u32)table + position + 0x37) = 0xfc;
                            }
                        }
                    }
                    found = (u8)(found + 1);
                    u16 limit = self->team_count;
                    scratch_0 = found;
                    if ((u16)(s16)(s8)found == limit) {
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
    self->prize_pool = self->get_prize_pool(0xc350);
    self->prize_payout_mode = 1;
    return 1;
}

// fn_007d16a0 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 PorSecond::set_up_rules()
{
    void *self = (void *)this;
    u8 *base;
    u8 *vtable;
    u8 *chain;
    base = (u8 *)self;
    ((League *)base)->times_played = 2;
    base[0xc2] = 3;
    ((League *)base)->round_count = 0x22;
    base[0xc3] = 1;
    base[0xc4] = 2;
    base[0x42] = 1;
    base[0xc5] = 4;
    base[0xc6] = 1;
    base[0xc7] = 2;
    base[0xc8] = 3;
    base[0xbe] = 3;
    base[0xbf] = 0;
    base[0xc0] = 0;
    base[0xc1] = 3;
    ((League *)base)->higher_division_id = PORTUGUESE_PREMIER_DIVISION;
    chain = (u8 *)((League *)base)->competition;
    chain = *(u8 **)(chain + 93);
    if ((*(chain + 284) & 4) != 0) {
        ((League *)base)->lower_division_id = PORTUGUESE_SECOND_DIVISION_B;
    } else {
        ((League *)base)->lower_division_id = 0xffffffffu;
    }
    base[0x4a] = 3;
    base[0x52] = 2;
    vtable = (u8 *)((League *)base)->vtable;
    base[0x49] = 7;
    ((League *)base)->fixture_list = (LeagueRound *)((V3c_0 *)self)->call(-1, (void *)&((League *)base)->round_count, (void *)&((League *)base)->competition_name_id, 0);
    return 1;
}

// fn_007d1760 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_por_second()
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
        REPORT_ERROR(por_second_source, 484);
        return;
    }
    if (enter_division_clubs_por_second() == 0) {
        REPORT_ERROR(por_second_source, 491);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(por_second_source, 497);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(por_second_source, 504);
        return;
    }
    ((V5c_2 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
