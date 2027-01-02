// ire_super_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0063ab60 exact
void IreSuperCup::set_club_status(Club *club, s32 mode, s8 code_a, s8 code_b, s8 code_c)
{
    char *record;
    record = this->statistics->find_club_record(club);
    if (code_b == 10) {
        code_b = 10;
    }
    if (code_c == 10) {
        code_c = 11;
    }
    record[115] = code_a;
    record[116] = code_b;
    record[117] = code_c;
}

// fn_0063aba0 exact
s8 IreSuperCup::get_club_qualify_code(s32 club_ref)
{
    s32 club_id = *(s32 *)club_ref;
    s8 index = 0;
    while (index < 10) {
        if (*(s32 *)(index * 5 + (s32)this + 238) == club_id) {
            return *(s8 *)(index * 5 + (s32)this + 242);
        }
        index++;
    }
    return -1;
}

// fn_0063abe0 exact
void IreSuperCup::set_club_qualify_code(s32 club_ref, s8 code)
{
    League *league;
    char *entry_list;
    Club *clubs_2;
    entry_list = (char *)*(s32 *)club_ref;
    s8 index = 0;
    while (index < 10) {
        if (*(s32 *)(index * 5 + (s32)this + 238) == (s32)entry_list) {
            *(s8 *)(index * 5 + (s32)this + 242) = code;
            return;
        }
        index++;
    }
    clubs_2 = clubs;
    s8 slot = 0;
    while (slot < 10) {
        s32 qualify_club = *(s32 *)(slot * 5 + (s32)this + 238);
        if (qualify_club == -1 || clubs_2[qualify_club].division != this->competition) {
            league = (League *)(slot * 5 + (s32)this);
            league->entry_list = (EntrantTrio *)entry_list;
            *(s8 *)&league->entrant_count = code;
            return;
        }
        slot++;
    }
}

// fn_0063ac80 exact
s32 IreSuperCup::load_extra_data(char *file)
{
    return read_file((s32)this + 238, 5, 10, file) == 10;
}

// fn_0063acb0 exact
void IreSuperCup::save_extra_data(char *file)
{
    write_file((s32)this + 238, 5, 10, file);
}

// fn_0063acd0 plays
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct IrishSuperCupObject : LeagueObject {  // fn_0063acd0_0063aea0
    IrishSuperCupObject(s16, s32);
    virtual ~IrishSuperCupObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_ire_super_cup();  // fn_0063b550
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_ire_super_cup();  // fn_0063b300
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0063af60
    virtual void send_outcome_news();  // fn_00686670
    virtual void return_zero_six_args();  // fn_0048c6c0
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
    virtual void set_up_rules();  // fn_0063b4c0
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
void before() {}

IrishSuperCupObject::IrishSuperCupObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    char unused[264];
    u8 frame[4];
    CompStats *comp_stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->substitutes_named = 7;
    self->substitutes_allowed = 5;
    self->rule_book_index = 16;
    if (self->load_stored_league(1) == 0) {
        self->fixture_priority = 2;
        self->third_tie_break = 2;
        self->points_for_win = 3;
        self->fourth_tie_break = 3;
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        self->times_played = 1;
        self->points_for_draw = 1;
        self->team_label_kind = 1;
        self->sort_rules = 4;
        self->second_tie_break = 1;
        self->top_zone_places = 0;
        self->second_zone_places = 0;
        self->lower_zone_places = 0;
        self->relegation_places = 0;
        self->higher_division_id = -1;
        self->lower_division_id = -1;
        self->fixture_list = (LeagueRound *)(char *)((V3c_0 *)self)->call(-1, (s32)&self->round_count, (s32)&self->competition_name_id, 0);
        self->team_count = 0;
        self->table_entries = 0;
        self->is_stage_created = 0;
        comp_stats = (CompStats *)new CompetitionStatsObject((s32)self);
        self->stats = comp_stats;
        if (comp_stats == 0) REPORT_ERROR(ire_super_cup_source, 81);
    }
}

// fn_0063ae80 exact
IreSuperCup *IreSuperCup::delete_this(u8 arg_flag)
{
    IreSuperCup *self = this;
    self->destroy_african_nations();
    if ((arg_flag & 1) != 0) {
        delete_object((s32)self);
    }
    return self;
}

// fn_0063aea0 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_0063aea0
    virtual ~AfricanNationsBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_ire_super_cup();  // fn_0063b550
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_ire_super_cup();  // fn_0063b300
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0063af60
    virtual void send_outcome_news();  // fn_00686670
    virtual void return_zero_six_args();  // fn_0048c6c0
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
    virtual void set_up_rules();  // fn_0063b4c0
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

// fn_0063af60 exact
u32 IreSuperCup::get_round_schedule(s8 stage, s32 count_out, s32 extra_out, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)count_out = 3;
        *(s16 *)extra_out = 0;
        LeagueRound *rounds = (LeagueRound *)allocate(195);
        if (rounds == 0) {
            REPORT_ERROR(ire_super_cup_source, 145);
        } else {
            set_round_date((s32)rounds, 0, 27, 5, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 1, 29, 5, 0, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 2, 1, 6, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
            return (s32)rounds;
        }
    }
    return 0;
}

// fn_0063b0c0 exact
u32 League::collect_super_cup_clubs()
{
    char unused[256];
    char unused_2[256];
    Club *clubs_2;
    Competition *division;
    Club *clubs_3;
    Nation *nation;
    Club *clubs_4;
    Nation *nation_2;
    Club *club;
    Nation *nation_3;
    char *allocate_2;
    s32 added = 0;
    this->team_count = 4;
    allocate_2 = (char *)allocate(236);
    this->table_entries = (LeagueTableEntry *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(ire_super_cup_source, 181);
        return -1;
    }
    club = clubs;
    for (s16 index = 0; index < club_count; index = index + 1, club = club + 1) {
        nation_3 = club->nation;
        if (nation_3 != 0 && nation_3->id == REPUBLIC_OF_IRELAND && club->euro_flag == EUROPEAN_CHAMPIONS_CUP && added < this->team_count) {
            set_table_entry((s8)added++, club, 0, 0);
        }
        if (added == this->team_count) {
            break;
        }
    }
    clubs_4 = clubs;
    for (s16 i = 0; i < club_count; i = i + 1, clubs_4 = clubs_4 + 1) {
        nation_2 = clubs_4->nation;
        if (nation_2 != 0 && nation_2->id == REPUBLIC_OF_IRELAND && clubs_4->euro_flag == UEFA_CUP && added < this->team_count) {
            set_table_entry((s8)added++, clubs_4, 0, 0);
        }
        if (added == this->team_count) {
            break;
        }
    }
    clubs_3 = clubs;
    for (s16 j = 0; j < club_count; j = j + 1, clubs_3 = clubs_3 + 1) {
        nation = clubs_3->nation;
        if (nation != 0 && nation->id == REPUBLIC_OF_IRELAND && clubs_3->euro_flag == INTER_TOTO_CUP && added < this->team_count) {
            set_table_entry((s8)added++, clubs_3, 0, 0);
        }
        if (added == this->team_count) {
            break;
        }
    }
    clubs_2 = clubs;
    for (s16 k = 0; k < club_count - nation_count * 2; k = k + 1, clubs_2 = clubs_2 + 1) {
        if (added >= this->team_count) {
            break;
        }
        division = clubs_2->division;
        if (division != 0 && division->id == IRISH_PREMIER_DIVISION) {
            set_table_entry((s8)added++, clubs_2, 0, 0);
        }
    }
    return added == this->team_count;
}

// fn_0063b300 exact
SLOT(23, V5c_0, void, ());

void League::update_for_date_ire_super_cup(Date *date, NewsObject2 *news)
{
    char unused[256];
    char unused_2[256];
    if (this->is_stage_created == 0 && uefa_seeding_2->year == this->year && news != 0) {
        if (collect_super_cup_clubs() == 0) {
            REPORT_ERROR(ire_super_cup_source, 257);
        }
        s32 made = make_fixture_list();
        if (made == 0) {
            REPORT_ERROR(ire_super_cup_source, 262);
        }
        if (sort_table(0) == 0) {
            REPORT_ERROR(ire_super_cup_source, 268);
        }
        ((V5c_0 *)this)->call();
        this->is_stage_created = (NewsObject2 *)1;
    }
    update_league_for_date(date, news);
}

// fn_0063b4c0 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 IreSuperCup::set_up_rules()
{
    void *self = (void *)this;
    u8 *base;
    void *vtable;
    u32 (__fastcall *slot)(void *, s32, void *, void *, s32);
    base = (u8 *)self;
    base[0xc4] = 2;
    base[0xc7] = 2;
    vtable = *(void **)self;
    base[0xbe] = 0;
    base[0xbf] = 0;
    base[0xc0] = 0;
    base[0xc1] = 0;
    base[0xc2] = 3;
    base[0xc8] = 3;
    ((League *)base)->higher_division_id = -1;
    ((League *)base)->lower_division_id = -1;
    ((League *)base)->times_played = 1;
    base[0xc3] = 1;
    base[0x42] = 1;
    base[0xc5] = 4;
    base[0xc6] = 1;
    slot = *(u32 (__fastcall **)(void *, s32, void *, void *, s32))((u8 *)vtable + 0x3c);
    LeagueRound *result = (LeagueRound *)((V3c_0 *)self)->call(-1, (void *)&((League *)base)->round_count, (void *)&((League *)base)->competition_name_id, 0);
    ((League *)base)->fixture_list = result;
    return 1;
}

// fn_0063b550 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());

void League::start_new_season_ire_super_cup()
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
    for (s32 i = 0; i <= (s32)this->current_stage; i++) {
        League *child_stage = (League *)((s32 *)this->child_stages)[i];
        if (child_stage != 0) {
            ((V0_0 *)child_stage)->call(1);
        }
    }
    this->year++;
    this->current_stage = (Club *)-1;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(ire_super_cup_source, 349);
        return;
    }
    this->is_stage_created = 0;
}
