// nir_first.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0078afe0 exact
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));

u32 NirFirst::set_up_rules()
{
    u8 *self = (u8 *)this;
    u32 table = *(u32 *)self;
    *(u32 *)(self + 40) = 0;
    u32 result = ((V3c_0 *)self)->call(0xffffffffu, (void *)(self + 60), (void *)(self + 58), 0);
    *(u32 *)(self + 163) = result;
    return 1;
}

// fn_0078b010 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct NorthernIrishFirstDivisionObject : LeagueObject {  // fn_0078b010_0078b250
    NorthernIrishFirstDivisionObject(s16, s32);
    virtual ~NorthernIrishFirstDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_nir_first();  // fn_0078be10
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_0078bfd0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0078b310
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_0078c300
    virtual void write_outcome_news_nir_lge_cup();  // fn_0078c4f0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_0078c670
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_3_2();  // fn_0078bd70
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

NorthernIrishFirstDivisionObject::NorthernIrishFirstDivisionObject(s16 year, s32 competition)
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
        self->stage = (char *)1;
        self->child_stages = (char *)allocate(4);
        if (((NirFirst *)self)->set_up_rules_3() == 0) {
            REPORT_ERROR(nir_first_source, 73);
        } else {
            if (self->add_division_teams() == 0) {
                REPORT_ERROR(nir_first_source, 80);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(nir_first_source, 87);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(nir_first_source, 96);
                    } else {
                        stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = stats;
                        if (stats == 0) {
                            REPORT_ERROR(nir_first_source, 103);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_0078b230 exact
NirFirst *NirFirst::delete_this(u8 flags)
{
    NirFirst *self = this;
    self->destroy_african_nations();
    if ((flags & 1) != 0) {
        delete_object((s32)self);
    }
    return self;
}

// fn_0078b250 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_0078b250
    virtual ~AfricanNationsBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_nir_first();  // fn_0078be10
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_0078bfd0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0078b310
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_0078c300
    virtual void write_outcome_news_nir_lge_cup();  // fn_0078c4f0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_0078c670
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_3();  // fn_0078bd70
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

// fn_0078b310 exact
Row65_218 *NirFirst::get_round_schedule(s8 stage, s32 round_count, s32 stage_id, s32 is_league)
{
    char text[8];
    char unused[256];
    char unused_2[256];
    Row65_218 *playoff_rounds;
    s32 value;
    Row65_218 *rounds;
    if (stage == -1) {
        value = 0;
        if (is_league != 0) {
            *(s32 *)is_league = 1;
        }
        *(s16 *)round_count = 36;
        *(s16 *)stage_id = 0;
        rounds = (Row65_218 *)allocate(2340);
        if (rounds == 0) {
            REPORT_ERROR(nir_first_source, 174);
            return 0;
        }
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
        u32 week_offset = (s16)(*(s16 *)((s32)rounds + 1235) - (*((Date *)text)->set_date(1, 11, this->year, -1)).day + 1) - 13;
        switch ((s32)week_offset) {
        case 0:
            set_round_date((s32)rounds, 20, 23, 11, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 21, 30, 11, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
            break;
        case 1:
            set_round_date((s32)rounds, 20, 23, 11, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 21, 30, 11, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
            break;
        case 2:
            set_round_date((s32)rounds, 20, 23, 11, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 21, 27, 11, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
            break;
        case 3:
            set_round_date((s32)rounds, 20, 23, 11, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 21, 27, 11, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
            break;
        case 4:
            set_round_date((s32)rounds, 20, 20, 11, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 21, 27, 11, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
            break;
        case 5:
            set_round_date((s32)rounds, 20, 20, 11, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 21, 27, 11, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
            break;
        default:
            set_round_date((s32)rounds, 20, 20, 11, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 21, 23, 11, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
            break;
        }
        ;
        set_round_date((s32)rounds, 22, 6, 0, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 22, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 23, 13, 0, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 24, 17, 0, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 24, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 25, 27, 0, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 25, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 26, 3, 1, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 26, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 27, 10, 1, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 27, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 28, 24, 1, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 28, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 29, 3, 2, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 29, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 30, 17, 2, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 30, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 31, 31, 2, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 31, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 32, 11, 3, 1, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 32, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 33, 14, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 33, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 34, 21, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 34, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 35, 28, 3, 1, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 35, 0, -1, -1, -1, 0);
        return rounds;
    }
    value = 0;
    if (stage == 0) {
        if (is_league != 0) {
            *(s32 *)is_league = 0;
        }
        *(s16 *)round_count = 1;
        *(s16 *)stage_id = 0;
        playoff_rounds = (Row65_218 *)allocate(104);
        if (playoff_rounds == 0) {
            REPORT_ERROR(nir_first_source, 355);
            return 0;
        }
        set_round_day((s32)playoff_rounds, 0, 29, 3, 1, 0, this->year);
        set_round_dates_with_time((s32)playoff_rounds, 0, 5, 4, 1, 3, 1, this->year, 0);
        playoff_rounds->field_18 = 2;
        playoff_rounds->field_1c = 2;
        playoff_rounds->field_21 = 2;
        playoff_rounds->field_7 = 160;
        playoff_rounds->field_9 = 0;
        playoff_rounds->field_b = 0;
        playoff_rounds->field_d = 0;
        playoff_rounds->field_17 = 5;
        playoff_rounds->field_1a = 1;
        playoff_rounds->field_f = 3;
        playoff_rounds->field_1e = 0;
        playoff_rounds->field_20 = 0;
        playoff_rounds->field_22 = 7;
        *(s32 *)((s32)playoff_rounds + 92) = 0;
        *(s32 *)((s32)playoff_rounds + 96) = 0;
        *(s32 *)((s32)playoff_rounds + 100) = 0;
        return playoff_rounds;
    }
    return 0;
}

// fn_0078bc50 exact
u32 League::add_division_teams()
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
    this->table_entries = (LeagueTableEntry4 *)team_table;
    if (team_table == 0) {
        REPORT_ERROR(nir_first_source, 400);
        return 0;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && division->id == NORTHERN_IRELAND_FIRST_DIVISION) {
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
    this->prize_pool = get_prize_pool(300);
    this->prize_payout_mode = 1;
    return 1;
}

// fn_0078bd70 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 NirFirst::set_up_rules_3()
{
    void *self = (void *)this;
    u8 *base;
    u8 *vtable;
    base = (u8 *)self;
    ((League *)base)->times_played = 4;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc4] = 2;
    base[0xc7] = 4;
    base[0x42] = 1;
    base[0xc5] = 1;
    base[0xc6] = 2;
    base[0xbe] = 1;
    base[0xbf] = 1;
    base[0xc0] = 0;
    base[0xc1] = 0;
    ((League *)base)->higher_division_id = NORTHERN_IRELAND_PREMIER_DIVISION;
    base[0x49] = 3;
    base[0x4a] = 3;
    ((League *)base)->lower_division_id = 0xffffffffu;
    base[0x52] = 2;
    vtable = (u8 *)((League *)base)->vtable;
    ((League *)base)->fixture_list = (LeagueFixtureDate *)((V3c_0 *)self)->call(-1, (void *)&((League *)base)->round_count, (void *)&((League *)base)->competition_name_id, 0);
    return 1;
}

// fn_0078be10 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_nir_first()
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
        REPORT_ERROR(nir_first_source, 501);
        return;
    }
    if (add_division_teams() == 0) {
        REPORT_ERROR(nir_first_source, 508);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(nir_first_source, 514);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(nir_first_source, 521);
        return;
    }
    ((V5c_2 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_0078bfd0 exact
SLOT(4, V10_0, s8, (s32, s32));
SLOT(37, V94_1, void, ());

void NirFirst::advance_stage()
{
    char unused[256];
    char unused_2[256];
    if (this->current_stage >= this->field_2c - 1) {
        REPORT_ERROR(nir_first_source, 550);
        return;
    }
    if (((V10_0 *)((s32 *)competition_objects)[NORTHERN_IRELAND_PREMIER_DIVISION])->call(0, 1) != 0) {
        ((V94_1 *)((s32 *)competition_objects)[NORTHERN_IRELAND_PREMIER_DIVISION])->call();
        s32 new_stage = this->current_stage += 1;
        if (new_stage == 0) {
            start_promotion_playoff();
        }
    }
}

// fn_0078c0a0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupStageObject { u8 body[0xb2]; CupStageObject(u32, s16, u32, s16, u32, u32, u16, u8, u8, u16, u8, u32, u32, u32, u32); };  // fn_00522e00
SLOT(15, V3c_0, u32, (u32, u32 *, u32 *, u32));

void NirFirst::start_promotion_playoff()
{
    NirFirst *self = this;
    u32 *clubs;
    s32 i;
    TeamEntry *p;
    u32 a;
    u32 b;
    clubs = (u32 *)allocate(8);
    if (!clubs) {
        {
            char file_name[256];
            char file_type[256];
            split_path(nir_first_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x252);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    u32 found_2 = 0;
    for (i = 0; i < self->team_count; i++) {
        p = (TeamEntry *)((u32)self->table + i * 0x3b);
        if (*(u8 *)((u32)p + 0x37) == 1) {
            found_2 = 1;
            *clubs = (u32)p->club;
        }
    }
    if (!found_2) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(nir_first_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x262);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    WcAsiaLeague *other = (WcAsiaLeague *)((u32 *)competition_objects)[(u32)NORTHERN_IRELAND_PREMIER_DIVISION];
    u32 found = 0;
    i = 0;
    if (other->team_count <= 0) {
        return;
    }
    do {
        p = other->get_team_entry(i);
        if (*(u8 *)((u32)p + 0x37) == 2) {
            p = other->get_team_entry(i);
            found = 1;
            clubs[1] = (u32)p->club;
        }
        i++;
    } while (i < other->team_count);
    if (!found) {
        return;
    }
    u32 schedule = ((V3c_0 *)self)->call(0, &b, &a, 0);
    *(u32 *)self->stages = (u32)new CupStageObject((u32)self, 2, (u32)clubs, (s16)b, (u32)self->competition, schedule, (u16)self->year, 0, 1, (u16)a, 0x14, 0, 0, 0, 0);
    free_memory((s32)clubs);
    free_memory(schedule);
    p = (TeamEntry *)*(u32 *)self->stages;
    if (!p) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(nir_first_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x283);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup *)p)->advance_to_round(0);
    }
}

// fn_0078c300 exact
s32 NirFirst::award_club_outcome(Club *club, s8 outcome, s8 position, s32 value, s32 value_2, s32 value_3)
{
    s32 premier_competition = ((s32 *)competition_objects)[NORTHERN_IRELAND_PREMIER_DIVISION];
    if (position == -1) {
        if (outcome == 5) {
            staff_records->record_league_title(club, this->competition);
        } else {
            if (outcome == 0) {
                staff_records->record_promotion(club, this->competition, 100);
                return 0;
            }
            if (outcome == 1) {
                staff_records->add_club_achievement(club, this->competition, 0, 160, 40);
                return 0;
            }
            if (outcome == 3) {
                staff_records->record_relegation(club, this->competition);
                return 0;
            }
        }
    } else {
        if (club->division->id == NORTHERN_IRELAND_FIRST_DIVISION) {
            for (s32 i = 0; i < this->team_count; i++) {
                if (*(s32 *)(this->table + i * 59) == (s32)club) {
                    if (outcome == 1) {
                        staff_records->record_promotion(club, this->competition, 50);
                        *(s8 *)(i * 59 + this->table + 55) = 0;
                        return NORTHERN_IRELAND_FIRST_DIVISION;
                    }
                    *(s8 *)(this->table + i * 59 + 55) = -2;
                    return NORTHERN_IRELAND_FIRST_DIVISION;
                }
            }
        } else {
            for (s32 j = 0; j < *(s16 *)(premier_competition + 62); j++) {
                if (*(s32 *)(*(s32 *)(premier_competition + 177) + j * 59) == (s32)club) {
                    if (outcome == 1) {
                        *(s8 *)(*(s32 *)(premier_competition + 177) + j * 59 + 55) = -2;
                        return NORTHERN_IRELAND_PREMIER_DIVISION;
                    }
                    staff_records->record_relegation(club, &competitions[IRISH_PREMIER_DIVISION]);
                    *(s8 *)(j * 59 + *(s32 *)(premier_competition + 177) + 55) = 3;
                    return NORTHERN_IRELAND_PREMIER_DIVISION;
                }
            }
        }
    }
    return 0;
}
