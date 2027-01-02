// hol_first.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005f5390 exact
void HolFirst::set_club_expectations(Club *club, s8 stage, u8 first, u8 second, u8 third)
{
    u8 *entry = (u8 *)this->statistics->find_club_record(club);
    if (stage < 19) {
        switch (second) {
        case 1:
        case 2:
            second = 1;
            break;
        case 3:
            second = 47;
            break;
        case 4:
            second = 77;
            break;
        }
        switch (third) {
        case 1:
            third = 27;
            break;
        case 2:
        case 3:
            third = 47;
            break;
        case 4:
            third = 77;
            break;
        }
        switch (first) {
        case 1:
        case 2:
            first = 17;
            break;
        case 3:
            first = 47;
            break;
        case 4:
            first = 77;
            break;
        }
    }
    entry[116] = second;
    entry[115] = first;
    entry[117] = third;
}

// fn_005f5490 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct DutchTotoDivisionObject : LeagueObject {  // fn_005f5490_005f56d0
    DutchTotoDivisionObject(s16, s32);
    virtual ~DutchTotoDivisionObject();
    virtual void record_match_result_hol_first();  // fn_005f65b0
    virtual void start_new_season_hol_first();  // fn_005f63f0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_005f7550
    virtual void save_extra_data();  // fn_005f75b0
    virtual void advance_stage();  // fn_005f6650
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_005f5790
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_005f6ee0
    virtual void write_outcome_news_hol_prm();  // fn_005f7110
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_005f73d0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_005f6340
    virtual void get_match_points();  // fn_0068aad0
    virtual void make_split_fixtures_hol_first();  // fn_005f6d20
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void run_promotion_chain();  // fn_00689c20
};
#pragma pack(pop)

DutchTotoDivisionObject::DutchTotoDivisionObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *comp_stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 15;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)6;
        self->child_stages = (char *)allocate(24);
        if (((HolFirst *)self)->set_up_rules() == 0) {
            REPORT_ERROR(hol_first_source, 73);
        } else {
            if (self->fill_entrant_clubs_hol_first() == 0) {
                REPORT_ERROR(hol_first_source, 80);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(hol_first_source, 87);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(hol_first_source, 96);
                    } else {
                        comp_stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = comp_stats;
                        if (comp_stats == 0) {
                            REPORT_ERROR(hol_first_source, 103);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_005f56b0 exact
HolFirst *HolFirst::delete_this(u32 flags)
{
    HolFirst *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_005f56d0 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_005f56d0
    virtual ~AfricanNationsBase();
    virtual void record_match_result_hol_first();  // fn_005f65b0
    virtual void start_new_season_hol_first();  // fn_005f63f0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_005f7550
    virtual void save_extra_data();  // fn_005f75b0
    virtual void advance_stage();  // fn_005f6650
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_005f5790
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_005f6ee0
    virtual void write_outcome_news_hol_prm();  // fn_005f7110
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_005f73d0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_005f6340
    virtual void get_match_points();  // fn_0068aad0
    virtual void make_split_fixtures_hol_first();  // fn_005f6d20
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

// fn_005f5790 exact
s32 HolFirst::get_round_schedule(s8 stage, s32 round_count, s32 prize_code, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)round_count = 34;
        *(s16 *)prize_code = 0;
        LeagueRound *rounds = (LeagueRound *)allocate(2210);
        if (rounds == 0) {
            REPORT_ERROR(hol_first_source, 173);
            return 0;
        }
        set_round_date((s32)rounds, 0, 14, 7, 0, 5, 2, this->year, 0);
        set_round_draw((s32)rounds, 0, 0, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 0, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 21, 7, 0, 5, 2, this->year, 0);
        set_round_draw((s32)rounds, 1, 0, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 1, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 28, 7, 0, 5, 2, this->year, 0);
        set_round_draw((s32)rounds, 2, 0, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 2, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 3, 11, 8, 0, 5, 2, this->year, 0);
        set_round_draw((s32)rounds, 3, 0, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 3, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 4, 15, 8, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 4, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 5, 18, 8, 0, 5, 2, this->year, 0);
        set_round_draw((s32)rounds, 5, 0, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 5, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 6, 25, 8, 0, 5, 2, this->year, 0);
        set_round_draw((s32)rounds, 6, 0, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 6, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 7, 29, 8, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 7, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 8, 2, 9, 0, 5, 2, this->year, 0);
        set_round_draw((s32)rounds, 8, 0, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 8, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 9, 13, 9, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 9, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 10, 16, 9, 0, 5, 2, this->year, 0);
        set_round_draw((s32)rounds, 10, 0, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 10, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 11, 23, 9, 0, 5, 2, this->year, 0);
        set_round_draw((s32)rounds, 11, 0, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 11, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 12, 30, 10, 0, 5, 2, this->year, 0);
        set_round_draw((s32)rounds, 12, 0, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 12, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 13, 6, 10, 0, 5, 2, this->year, 0);
        set_round_draw((s32)rounds, 13, 0, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 13, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 14, 20, 10, 0, 5, 2, this->year, 0);
        set_round_draw((s32)rounds, 14, 0, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 14, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 15, 27, 10, 0, 5, 2, this->year, 0);
        set_round_draw((s32)rounds, 15, 0, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 15, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 16, 4, 11, 0, 5, 2, this->year, 0);
        set_round_draw((s32)rounds, 16, 0, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 16, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 17, 11, 11, 0, 5, 2, this->year, 0);
        set_round_draw((s32)rounds, 17, 0, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 17, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 18, 18, 11, 0, 5, 2, this->year, 0);
        set_round_draw((s32)rounds, 18, 0, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 18, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 19, 5, 1, 1, 5, 2, this->year, 0);
        set_round_draw((s32)rounds, 19, 0, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 19, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 20, 12, 1, 1, 5, 2, this->year, 0);
        set_round_draw((s32)rounds, 20, 0, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 20, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 21, 19, 1, 1, 5, 2, this->year, 0);
        set_round_draw((s32)rounds, 21, 0, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 21, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 22, 26, 1, 1, 5, 2, this->year, 0);
        set_round_draw((s32)rounds, 22, 0, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 22, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 23, 4, 2, 1, 5, 2, this->year, 0);
        set_round_draw((s32)rounds, 23, 0, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 23, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 24, 11, 2, 1, 5, 2, this->year, 0);
        set_round_draw((s32)rounds, 24, 0, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 24, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 25, 18, 2, 1, 5, 2, this->year, 0);
        set_round_draw((s32)rounds, 25, 0, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 25, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 26, 25, 2, 1, 5, 2, this->year, 0);
        set_round_draw((s32)rounds, 26, 0, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 26, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 27, 1, 3, 1, 5, 2, this->year, 0);
        set_round_draw((s32)rounds, 27, 0, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 27, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 28, 8, 3, 1, 5, 2, this->year, 0);
        set_round_draw((s32)rounds, 28, 0, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 28, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 29, 15, 3, 1, 5, 2, this->year, 0);
        set_round_draw((s32)rounds, 29, 0, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 29, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 30, 22, 3, 1, 5, 2, this->year, 0);
        set_round_draw((s32)rounds, 30, 0, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 30, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 31, 29, 3, 1, 5, 2, this->year, 0);
        set_round_draw((s32)rounds, 31, 0, 0, 2, 1, 0);
        set_round_draw((s32)rounds, 31, 1, -1, -1, -1, 0);
        set_round_date((s32)rounds, 32, 7, 4, 1, 6, 2, this->year, 0);
        set_round_draw((s32)rounds, 32, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 33, 14, 4, 1, 6, 2, this->year, 0);
        set_round_draw((s32)rounds, 33, 0, -1, -1, -1, 0);
        return (s32)rounds;
    }
    if (stage != 4 && stage != 5) {
        return 0;
    }
    if (flag_out != 0) {
        *(s32 *)flag_out = 1;
    }
    *(s16 *)round_count = 6;
    *(s16 *)prize_code = stage != 4 ? 1049 : 1048;
    LeagueRound *rounds_2 = (LeagueRound *)allocate(390);
    if (rounds_2 == 0) {
        REPORT_ERROR(hol_first_source, 369);
        return 0;
    }
    set_round_date((s32)rounds_2, 0, 17, 4, 1, 2, 2, this->year, 0);
    set_round_draw((s32)rounds_2, 0, 0, -1, -1, -1, 0);
    set_round_date((s32)rounds_2, 1, 20, 4, 1, 5, 2, this->year, 0);
    set_round_draw((s32)rounds_2, 1, 0, -1, -1, -1, 0);
    set_round_date((s32)rounds_2, 2, 24, 4, 1, 2, 2, this->year, 0);
    set_round_draw((s32)rounds_2, 2, 0, -1, -1, -1, 0);
    set_round_date((s32)rounds_2, 3, 27, 4, 1, 5, 2, this->year, 0);
    set_round_draw((s32)rounds_2, 3, 0, -1, -1, -1, 0);
    set_round_date((s32)rounds_2, 4, 31, 4, 1, 2, 2, this->year, 0);
    set_round_draw((s32)rounds_2, 4, 0, -1, -1, -1, 0);
    set_round_date((s32)rounds_2, 5, 3, 5, 1, 5, 2, this->year, 0);
    set_round_draw((s32)rounds_2, 5, 0, -1, -1, -1, 0);
    return (s32)rounds_2;
}

// fn_005f6240 exact
u32 League::fill_entrant_clubs_hol_first()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *entries;
    s8 count = 0;
    this->team_count = 18;
    entries = (char *)allocate(1062);
    this->table_entries = (LeagueTableEntry *)entries;
    if (entries == 0) {
        REPORT_ERROR(hol_first_source, 413);
        return 0;
    }
    s16 index = 0;
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && division->id == DUTCH_TOTO_DIVISION) {
                set_table_entry(count++, club, 0, 0);
                if (count == this->team_count) {
                    break;
                }
            }
            index++;
            club++;
        } while (index < club_count);
    }
    return count == this->team_count;
}

// fn_005f6340 exact
SLOT(15, V3c_0, u32, (s32, u32, u32, u32));

u32 HolFirst::set_up_rules()
{
    DomesticLeague *obj = (DomesticLeague *)this;
    obj->times_played = 2;
    obj->fixture_priority = 2;
    obj->second_tie_break = 2;
    obj->points_for_win = 3;
    obj->points_for_draw = 1;
    obj->team_label_kind = 1;
    obj->sort_rules = 1;
    obj->third_tie_break = 0;
    obj->top_zone_places = 1;
    obj->second_zone_places = 0;
    obj->lower_zone_places = 0;
    obj->relegation_places = 0;
    obj->higher_division_id = DUTCH_KPN_TELECOMPETITION;
    obj->field_f1 = 0;
    obj->field_f0 = 0;
    obj->field_ef = 0;
    obj->field_ee = 0;
    obj->substitutes_allowed = 3;
    obj->lower_division_id = -1;
    obj->substitutes_named = 7;
    obj->rounds = ((V3c_0 *)obj)->call(-1, (u32)obj + 0xa9, (u32)obj + 0x3a, 0);
    return 1;
}

// fn_005f63f0 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_hol_first()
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
        REPORT_ERROR(hol_first_source, 511);
        return;
    }
    if (fill_entrant_clubs_hol_first() == 0) {
        REPORT_ERROR(hol_first_source, 518);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(hol_first_source, 524);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(hol_first_source, 531);
        return;
    }
    ((V5c_2 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_005f65b0 exact
SLOT(1, V4_0, void, (s32, s32));

s32 League::record_match_result_hol_first(MatchFixture *fixture, MatchAttendance *context)
{
    CompStats *stats;
    apply_result(fixture, context);
    if (fixture->stage_index == -1) {
        s16 round = fixture->round_number;
        if (round < 8) {
            fixture->stage_index = 0;
        } else {
            if (round < 16) {
                fixture->stage_index = 1;
            } else {
                fixture->stage_index = round >= 26 ? 3 : 2;
            }
        }
        if ((s32)this->current_stage < fixture->stage_index) {
            do {
                create_period_group((s8)(*(s8 *)&this->current_stage + 1));
            } while ((s32)this->current_stage < fixture->stage_index);
        }
        stats = this->stats;
        this->stats = 0;
        ((V4_0 *)((s32 *)this->child_stages)[fixture->stage_index])->call((s32)fixture, (s32)context);
        this->stats = stats;
        fixture->stage_index = -1;
    }
    return 1;
}

// fn_005f6650 exact
SLOT(4, V10_0, s8, (s32, s32));
SLOT(37, V94_1, void, ());

void HolFirst::advance_stage()
{
    char unused[256];
    char unused_2[256];
    if (this->current_stage >= this->field_2c - 1) {
        REPORT_ERROR(hol_first_source, 611);
        return;
    }
    if (((V10_0 *)((s32 *)competition_objects)[DUTCH_KPN_TELECOMPETITION])->call(0, 1) != 0) {
        ((V94_1 *)((s32 *)competition_objects)[DUTCH_KPN_TELECOMPETITION])->call();
        s32 next_stage = this->current_stage += 1;
        if (next_stage == 4) {
            create_playoff_groups();
        }
    }
}

// fn_005f6720 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, s16, s32, s16, s32, s32, s32, u8, u8, u8, s32, s32, s16, u8, s32, u8, u8, s16, s16, s16, s32, u8); };  // fn_0068b100
SLOT(16, V40_0, void, (s32, s32, s8, s32, s32));
SLOT(26, V68_1, void, (s32, s8, s32, s32, s32));
SLOT(15, V3c_2, s32, (s32, s32, s32, s32));

void HolFirst::create_playoff_groups()
{
    u8 frame[4];
    s32 group_flags;
    s32 stage_name_id;
    s32 round_count;
    WcAsiaLeague *wc_asia_league;
    s32 index;
    *(s8 *)&group_flags = 4;
    *(s8 *)((u8 *)&group_flags + 1) = 1;
    *(s8 *)((u8 *)&group_flags + 2) = 2;
    *(s8 *)((u8 *)&group_flags + 3) = 0;
    s32 qualified = 0;
    for (index = 0; index < this->team_count; index++) {
        if (*(s8 *)(this->table + index * 59 + 55) == 1) {
            qualified++;
        }
    }
    for (index = 0; index < this->team_count; index++) {
        if (qualified >= 6) {
            break;
        }
        if (*(s8 *)(this->table + index * 59 + 55) == -1) {
            *(s8 *)(this->table + index * 59 + 55) = 1;
            qualified++;
            ((V40_0 *)this)->call(*(s32 *)(this->table + index * 59), 1, this->group_index, 0, 0);
            ((V68_1 *)this)->call(*(s32 *)(this->table + index * 59), this->group_index, 2, 2, 7);
        }
    }
    s32 teams = allocate(32);
    if (teams == 0) {
        REPORT_ERROR(hol_first_source, 681);
    } else {
        s32 team_count = 0;
        for (index = 0; index < this->team_count; index++) {
            if (team_count >= 6) {
                break;
            }
            if (*(s8 *)(this->table + index * 59 + 55) == 1) {
                ((s32 *)teams)[team_count++] = *(s32 *)(this->table + index * 59);
            }
        }
        wc_asia_league = (WcAsiaLeague *)((s32 *)competition_objects)[DUTCH_KPN_TELECOMPETITION];
        for (s32 i = 0; team_count < 8; i++) {
            if (*(s8 *)((u32)wc_asia_league->get_team_entry(i) + 55) == 2) {
                ((s32 *)teams)[team_count++] = (s32)wc_asia_league->get_team_entry(i)->club;
            }
        }
        { s32 t = ((s32 *)teams)[7]; ((s32 *)teams)[7] = ((s32 *)teams)[0]; ((s32 *)teams)[0] = t; }
        s32 group_list_a = ((V3c_2 *)this)->call(4, (u32)&round_count, (u32)&stage_name_id, 0);
        this->field_c1 = 0;
        *(s32 *)(this->stages + 16) = (s32)new LeagueStageObject((s32)this, 4, teams, 2, (s32)this->competition, group_list_a, round_count, this->points_for_win, this->points_for_draw, this->field_c4, (u32)&group_flags, (s32)this + 190, this->year, 4, stage_name_id, 20, 1, 0, 34, -1, 0, 2);
        free_memory(group_list_a);
        s32 group_list_b = ((V3c_2 *)this)->call(5, (u32)&round_count, (u32)&stage_name_id, 0);
        *(s32 *)(this->stages + 20) = (s32)new LeagueStageObject((s32)this, 4, teams + 16, 2, (s32)this->competition, group_list_b, round_count, this->points_for_win, this->points_for_draw, this->field_c4, (u32)&group_flags, (s32)this + 190, this->year, 5, stage_name_id, 20, 1, 0, 34, -1, 0, 2);
        free_memory(teams);
        free_memory(group_list_b);
        if (*(s32 *)(this->stages + 16) == 0 || *(s32 *)(this->stages + 20) == 0) {
            REPORT_ERROR(hol_first_source, 742);
        } else {
            this->current_stage = 5;
        }
    }
}

// fn_005f6ad0 plays alone
#include "game.h"
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, u16, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, u16, s32, u8); };  // fn_0068b100
void before() {}

void League::create_period_group(s8 period)
{
    u8 frame[4];
    u8 text[8];
    s32 teams;
    s16 team_count;
    s32 team_index;
    s16 count;
    s32 row_offset;
    League *child_stage;
    s32 group_size;
    s32 stage_id;
    s16 next_team;
    s16 team_slot;
    s32 alloc_size;
    *(s8 *)text = 0;
    *(s8 *)&text[1] = 1;
    *(s8 *)&text[2] = 0;
    alloc_size = this->team_count * 4;
    *(s8 *)&text[3] = 0;
    teams = allocate(alloc_size);
    if (teams == 0) {
        REPORT_ERROR(hol_first_source, 768);
    } else {
        team_slot = 0;
        if (this->team_count > 0) {
            do {
                next_team = team_slot + 1;
                ((s32 *)teams)[team_slot] = (s32)this->table_entries[team_slot].club;
                team_slot = next_team;
            } while (next_team < this->team_count);
        }
        if (period == 0) {
            stage_id = 1081;
            group_size = 8;
        } else if (period == 1) {
            stage_id = 1082;
            group_size = 8;
        } else if (period == 2) {
            stage_id = 1083;
            group_size = 10;
        } else {
            stage_id = 1084;
            group_size = 8;
        }
        child_stage = (League *)new LeagueStageObject((s32)this, this->team_count, teams, 1, (s32)this->competition, 0, 0, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (u32)text, this->year, period, stage_id, 0, 1, 0, 34, (s8)group_size, 0, 2);
        ((s32 *)this->child_stages)[period] = (s32)child_stage;
        team_count = this->team_count;
        team_index = 0;
        *(s32 *)&text[4] = 0;
        if (team_count > 0) {
            do {
                row_offset = (s16)team_index * 59;
                if (((LeagueTableEntry *)((s32)this->table_entries + row_offset))->outcome_status == 1) {
                    count = 0;
                    if (team_count > 0) {
                        do {
                            if (((WcAsiaLeague *)((s32 *)this->child_stages)[period])->get_team_entry(count)->club == ((LeagueTableEntry *)((s32)this->table_entries + row_offset))->club) {
                                *(s8 *)((u32)((WcAsiaLeague *)((s32 *)this->child_stages)[period])->get_team_entry(count) + 55) = -2;
                                break;
                            }
                            count++;
                        } while (count < this->team_count);
                    }
                }
                team_count = this->team_count;
                team_index = *(s32 *)&text[4] += 1;
            } while ((s16)team_index < team_count);
        }
        this->current_stage = (Club *)period;
        free_memory(teams);
    }
}

// fn_005f6d20 plays
SLOT(26, V68_0, void, (s32, s8, s32, s32, s32));

s8 League::make_split_fixtures_hol_first()
{
    s8 pending_period;
    char *table_entries;
    s8 *pointer;
    update_table_status();
    if (*(s8 *)&this->entry_list == 0) {
        pending_period = 1;
    } else if (*(s8 *)((s32)this + 239) == 0) {
        pending_period = 2;
    } else if (*(s8 *)((s32)this + 240) == 0) {
        pending_period = 3;
    } else {
        s8 result = *(s8 *)((s32)this + 241);
        if (result == 0) {
            pending_period = 4;
        } else {
            return result;
        }
    }
    s32 current_stage = pending_period;
    s32 current_stage_2 = current_stage - 1;
    if ((s32)this->current_stage >= current_stage_2) {
        s32 team_count = this->team_count;
        s32 index = 0;
        if (team_count > 0) {
            s32 stage_table = *(s32 *)(((s32 *)this->child_stages)[current_stage - 1] + 177);
            pointer = (s8 *)(stage_table + 55);
            do {
                if (*pointer == 1) {
                    Club *stage_club = (Club *)*(s32 *)(stage_table + index * 59);
                    if (stage_club != 0) {
                        s32 count = 0;
                        if (team_count > 0) {
                            table_entries = (char *)this->table_entries;
                            LeagueTableEntry *table_row = (LeagueTableEntry *)table_entries;
                            do {
                                if (table_row->club == stage_club) {
                                    s8 entry_status = table_row->outcome_status;
                                    if (entry_status != 0 && entry_status != 5) {
                                        s32 row_offset = count * 59;
                                        ((LeagueTableEntry *)(row_offset + (s32)table_entries))->outcome_status = 1;
                                        this->send_period_winner_news((u32 *)*(s32 *)(row_offset + (s32)this->table_entries), pending_period);
                                        ((V68_0 *)this)->call(*(s32 *)(row_offset + (s32)this->table_entries), this->group_index, 2, 2, 7);
                                        break;
                                    }
                                }
                                count++;
                                table_row++;
                            } while (count < team_count);
                        }
                        if (current_stage <= (s32)this->current_stage) {
                            do {
                                for (s32 i = 0; i < this->team_count; i++) {
                                    if (((WcAsiaLeague *)((s32 *)this->child_stages)[current_stage])->get_team_entry(i)->club->id == stage_club->id) {
                                        *(s8 *)((u32)((WcAsiaLeague *)((s32 *)this->child_stages)[current_stage])->get_team_entry(i) + 55) = -2;
                                        break;
                                    }
                                }
                                current_stage++;
                            } while (current_stage <= (s32)this->current_stage);
                        }
                        s8 entry_list = *(s8 *)&this->entry_list;
                        if (entry_list == 0) {
                            *(s8 *)&this->entry_list = 1;
                            return entry_list;
                        }
                        s8 result_3 = *(s8 *)((s32)this + 239);
                        if (result_3 == 0) {
                            *(s8 *)((s32)this + 239) = 1;
                            return result_3;
                        }
                        s8 result_4 = *(s8 *)((s32)this + 240);
                        if (result_4 == 0) {
                            *(s8 *)((s32)this + 240) = 1;
                            return result_4;
                        }
                        *(s8 *)((s32)this + 241) = 1;
                        return result_4;
                    }
                    return index;
                }
                index++;
                pointer += 59;
            } while (index < team_count);
            return index;
        }
        return 0;
    }
    return current_stage_2;
}

// fn_005f6ee0 exact
#pragma pack(push, 1)
struct E { s32 id; u8 pad[51]; s8 f55; u8 pad2[3]; };
#pragma pack(pop)

s32 HolFirst::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 round, s32 fixture, s32 extra)
{
    HolFirst *hol_first;
    hol_first = (HolFirst *)((s32 *)competition_objects)[DUTCH_KPN_TELECOMPETITION];
    if (stage == -1) {
        if (outcome == 5) {
            staff_records->record_league_title(club, this->competition);
        } else {
            if (outcome == 0) {
                staff_records->record_promotion(club, this->competition, 100);
                return 0;
            }
            if (outcome == 1) {
                staff_records->add_club_achievement(club, this->competition, 160, 0, 40);
                return 0;
            }
            if (outcome == 3) {
                staff_records->record_relegation(club, this->competition);
                return 0;
            }
        }
    } else {
        if (stage < 4) {
            if (outcome == 1) {
                staff_records->add_club_achievement(club, this->competition, 160, 0, 40);
            }
            return -1;
        }
        if (stage == 4 || stage == 5) {
            if (club->division->id == DUTCH_TOTO_DIVISION) {
                s32 unused = this->team_count;
                for (s32 i = 0; i < this->team_count; i++) {
                    if (((E *)this->table)[i].id == (s32)club) {
                        if (outcome == 0) {
                            staff_records->record_promotion(club, this->competition, 50);
                            ((E *)this->table)[i].f55 = 0;
                            return DUTCH_TOTO_DIVISION;
                        }
                        if (outcome == -2) {
                            ((E *)this->table)[i].f55 = -2;
                            return -1;
                        }
                    }
                }
            }
            for (s32 j = 0; j < hol_first->team_count; j++) {
                if (((E *)hol_first->table)[j].id == (s32)club) {
                    if (outcome == 0) {
                        ((E *)hol_first->table)[j].f55 = -2;
                        return DUTCH_KPN_TELECOMPETITION;
                    }
                    if (outcome == -2) {
                        staff_records->record_relegation(club, this->competition);
                        ((E *)hol_first->table)[j].f55 = 3;
                        return DUTCH_KPN_TELECOMPETITION;
                    }
                }
            }
        }
    }
    return 0;
}
