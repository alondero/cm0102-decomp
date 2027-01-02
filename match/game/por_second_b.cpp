// por_second_b.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007d1920 exact
struct T {
    void create_group_league(s8);  // fn_007d2870
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct PortugueseSecondBObject : LeagueObject {  // fn_007d1920_007d1b80
    PortugueseSecondBObject(s16, s32);
    virtual ~PortugueseSecondBObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_por_second_b();  // fn_007d26b0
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
    virtual void get_round_schedule();  // fn_007d1c40
    virtual void send_outcome_news();  // fn_00686670
    virtual void record_league_outcome();  // fn_00686940
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_007d2cd0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_004241b0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_007d2610
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void list_clubs();  // fn_007d2b80
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void run_promotion_chain();  // fn_00689c20
};
#pragma pack(pop)

PortugueseSecondBObject::PortugueseSecondBObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 23;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)2;
        self->child_stages = (char *)allocate(8);
        if (((PorSecondB *)self)->set_up_rules() == 0) {
            REPORT_ERROR(por_second_b_source, 71);
        } else {
            if (self->enter_top_group_clubs() == 0) {
                REPORT_ERROR(por_second_b_source, 78);
            } else {
                if (self->sort_table(0) == 0) {
                    REPORT_ERROR(por_second_b_source, 85);
                } else {
                    CompStats *stats = (CompStats *)new CompetitionStatsObject((s32)self);
                    self->stats = stats;
                    if (stats == 0) {
                        REPORT_ERROR(por_second_b_source, 93);
                    } else {
                        if (self->make_fixture_list() == 0) {
                            REPORT_ERROR(por_second_b_source, 102);
                        } else {
                            for (s8 i = 0; i < 2; i++) {
                                ((T *)self)->create_group_league(i);
                            }
                            ((PorSecondB *)self)->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_007d1b60 exact
PorSecondB *PorSecondB::delete_this(u32 flags)
{
    PorSecondB *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_007d1b80 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_007d1b80
    virtual ~AfricanNationsBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_por_second_b();  // fn_007d26b0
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
    virtual void get_round_schedule();  // fn_007d1c40
    virtual void send_outcome_news();  // fn_00686670
    virtual void record_league_outcome();  // fn_00686940
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_007d2cd0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_004241b0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_007d2610
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void list_clubs();  // fn_007d2b80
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

// fn_007d1c40 exact
s32 PorSecondB::get_round_schedule(s8 stage, s32 round_count, s32 extra_count, s32 has_table)
{
    char unused[256];
    char unused_2[256];
    if (stage < 2) {
        if (has_table != 0) {
            *(s32 *)has_table = 1;
        }
        *(s16 *)round_count = 38;
        if (stage == -1) {
            *(s16 *)extra_count = 1107;
        } else {
            *(s16 *)extra_count = stage != 0 ? 1110 : 1111;
        }
        LeagueRound *rounds = (LeagueRound *)allocate(2470);
        if (rounds == 0) {
            REPORT_ERROR(por_second_b_source, 185);
        } else {
            set_round_date((s32)rounds, 0, 29, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 1, 12, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 2, 26, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 3, 2, 9, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 4, 17, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 4, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 5, 24, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 6, 31, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 6, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 7, 7, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 7, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 8, 21, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 8, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 9, 28, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 9, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 10, 4, 11, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 10, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 11, 8, 11, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 11, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 12, 12, 11, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 12, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 13, 19, 11, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 13, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 14, 2, 0, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 14, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 15, 16, 0, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 15, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 16, 23, 0, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 17, 30, 0, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 18, 6, 1, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 19, 13, 1, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 20, 20, 1, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 21, 27, 1, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 22, 4, 2, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 22, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 23, 12, 2, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 24, 19, 2, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 24, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 25, 26, 2, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 25, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 26, 2, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 26, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 27, 9, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 27, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 28, 16, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 28, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 29, 22, 3, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 29, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 30, 30, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 30, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 31, 7, 4, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 31, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 32, 10, 4, 1, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 32, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 33, 14, 4, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 33, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 34, 20, 4, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 34, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 35, 28, 4, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 35, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 36, 4, 5, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 36, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 37, 11, 5, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 37, 0, -1, -1, -1, 0);
            return (s32)rounds;
        }
    }
    return 0;
}

// fn_007d2400 exact
u32 League::enter_top_group_clubs()
{
    char unused[256];
    char unused_2[256];
    Club *other_club;
    Competition *current;
    Competition *reserve;
    char *table;
    Club *club;
    Club *first_club;
    Competition *division;
    this->team_count = 20;
    if (this->year == 2001) {
        first_club = clubs;
        club = first_club;
        for (s32 i = 0; i < club_count - nation_count * 2; i = i + 1, club = club + 1) {
            division = club->division;
            if (division != 0) {
                s32 division_id = division->id;
                if (division_id == PORTUGUESE_SECOND_DIVISION_B_NORTH || division_id == PORTUGUESE_SECOND_DIVISION_B_CENTRAL || division_id == PORTUGUESE_SECOND_DIVISION_B_SOUTH) {
                    club->reserve_division = club->division;
                    club->division = this->competition;
                }
            }
        }
    }
    s8 added = 0;
    table = (char *)allocate(this->team_count * 59);
    this->table_entries = (LeagueTableEntry *)table;
    if (table == 0) {
        REPORT_ERROR(por_second_b_source, 402);
        return 0;
    }
    other_club = clubs;
    for (s32 j = 0; j < club_count - nation_count * 2; j = j + 1, other_club = other_club + 1) {
        current = other_club->division;
        if (current != 0) {
            reserve = other_club->reserve_division;
            if (reserve != 0 && reserve->id == PORTUGUESE_SECOND_DIVISION_B_NORTH && current->id == PORTUGUESE_SECOND_DIVISION_B) {
                if (added >= this->team_count) {
                    REPORT_ERROR(por_second_b_source, 419);
                    other_club->division = 0;
                    break;
                }
                set_table_entry(added++, other_club, 0, 0);
            }
        }
    }
    return added == this->team_count;
}

// fn_007d2610 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 PorSecondB::set_up_rules()
{
    void *self = (void *)this;
    DomesticLeague *obj;
    u8 *vtable;
    obj = (DomesticLeague *)self;
    obj->times_played = 2;
    obj->points_for_win = 3;
    obj->points_for_draw = 1;
    obj->fixture_priority = 2;
    obj->team_label_kind = 1;
    obj->sort_rules = 4;
    obj->second_tie_break = 1;
    obj->third_tie_break = 2;
    obj->top_zone_places = 1;
    obj->second_zone_places = 0;
    obj->lower_zone_places = 0;
    obj->relegation_places = 4;
    u32 global = PORTUGUESE_SECOND_DIVISION;
    obj->higher_division_id = global;
    obj->field_52 = 2;
    vtable = (u8 *)obj->vtable;
    obj->lower_division_id = 0xffffffffu;
    obj->substitutes_named = 7;
    obj->substitutes_allowed = 3;
    u32 result = ((V3c_0 *)self)->call(-1, (void *)((s32)obj + 169), (void *)((s32)obj + 58), 0);
    obj->rounds = result;
    return 1;
}

// fn_007d26b0 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_por_second_b()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *rounds;
    this->season_recorded = 0;
    free_table(0);
    rounds = (char *)this->fixture_list;
    if (rounds != 0) {
        free_memory((s32)rounds);
        this->fixture_list = 0;
    }
    stats = this->stats;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    for (s32 i = 0; i <= (s32)this->current_stage; i++) {
        League *group = (League *)((s32 *)this->child_stages)[i];
        if (group != 0) {
            ((V0_0 *)group)->call(1);
        }
    }
    this->year++;
    this->current_stage = (Club *)-1;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(por_second_b_source, 510);
        return;
    }
    if (enter_top_group_clubs() == 0) {
        REPORT_ERROR(por_second_b_source, 517);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(por_second_b_source, 524);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(por_second_b_source, 530);
        return;
    }
    for (s32 j = 0; j < 2; j++) {
        create_group_league(j);
    }
    ((V5c_2 *)this)->call();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_007d2870 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, s32, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
namespace here {
    s32 free_memory(s32) throw();  // fn_009452ca
}

u32 League::create_group_league(s32 group)
{
    u8 frame[4];
    s32 stage_id;
    s32 round_count;
    s32 result;
    Club *club;
    Competition *division;
    s32 division_id;
    Competition *reserve;
    s16 count = 0;
    s32 rounds = ((V3c_0 *)this)->call(group, (u32)&round_count, (u32)&stage_id, 0);
    if ((s8)group == 0) {
        division_id = PORTUGUESE_SECOND_DIVISION_B_CENTRAL;
    } else {
        division_id = PORTUGUESE_SECOND_DIVISION_B_SOUTH;
    }
    s32 clubs_list = allocate(80);
    if (clubs_list == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(por_second_b_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 582);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    club = clubs;
    for (s32 i = 0; i < club_count - nation_count * 2; i = i + 1, club = club + 1) {
        division = club->division;
        if (division != 0) {
            reserve = club->reserve_division;
            if (reserve != 0 && reserve->id == division_id && division->id == PORTUGUESE_SECOND_DIVISION_B) {
                if (count >= 20) {
                    REPORT_ERROR(por_second_b_source, 599);
                    club->division = 0;
                } else {
                    ((s32 *)clubs_list)[count++] = (s32)club;
                }
            }
        }
    }
    if (count < 20) {
        {
            char file_name_4[256];
            char file_type_4[256];
            split_path(por_second_b_source, 0, 0, file_name_4, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 612);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
        return result;
    }
    League *league = (League *)new LeagueStageObject((s32)this, 20, clubs_list, 2, (s32)this->competition, rounds, round_count, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (s32)&this->top_zone_places, this->year, group, stage_id, this->importance_rating, 1, 0, this->table_rule_flags, -1, 0, 2);
    s32 index = (s8)group;
    ((s32 *)this->child_stages)[index] = (s32)league;
    if (((s32 *)this->child_stages)[index] == 0) {
        {
            char file_name_3[256];
            char file_type_3[256];
            split_path(por_second_b_source, 0, 0, file_name_3, file_type_3);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 623);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    here::free_memory(clubs_list);
    result = here::free_memory(rounds);
    this->current_stage = (Club *)index;
    return result;
}

// fn_007d2b80 exact
void PorSecondB::list_clubs(s32 out_list, s32 out_count)
{
    char unused[256];
    char unused_2[256];
    *(s16 *)out_count = 60;
    s32 list = allocate(240);
    *(s32 *)out_list = list;
    if (list == 0) {
        REPORT_ERROR(por_second_b_source, 656);
        *(s16 *)out_count = 0;
        return;
    }
    s16 i = 0;
    if (this->team_count > 0) {
        do {
            ((s32 *)*(s32 *)out_list)[i] = *(s32 *)(i * 59 + this->field_b1);
            i++;
        } while (i < this->team_count);
    }
    s32 offset = 0;
    for (s32 left = 2; left != 0; left--) {
        s16 size = this->team_count;
        s16 j = 0;
        if (size > 0) {
            do {
                *(s32 *)(*(s32 *)out_list + size * 4 + j * 4) = *(s32 *)(*(s32 *)(*(s32 *)(this->stages + offset) + 177) + j * 59);
                size = this->team_count;
                j++;
            } while (j < size);
        }
        offset += 4;
    }
}

// fn_007d2cd0 exact
namespace here {
    s32 free_memory(s32) throw();  // fn_009452ca
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

s32 PorSecondB::rank_entrants()
{
    PorSecondB *league;
    s16 next;
    if (this->statistics == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(por_second_b_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 695);
            }
        }
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    s32 clubs_list = allocate(80);
    if (clubs_list == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(por_second_b_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 703);
            }
        }
        s32 result_2 = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result_2;
    }
    for (s8 group = -1; group < 2; group++) {
        if (group == -1) {
            league = this;
        } else {
            league = (PorSecondB *)((s32 *)this->stages)[group];
        }
        s16 i = 0;
        if (league->team_count > 0) {
            do {
                ((s32 *)clubs_list)[i] = *(s32 *)(i * 59 + league->field_b1);
                next = i + 1;
                i = next;
            } while (next < league->team_count);
        }
        here::sort_array(clubs_list, league->team_count, 4, (u32)compare_club_reputation_nulls_last);
        s16 j = 0;
        if (league->team_count > 0) {
            do {
                this->statistics->add_club_result((Club *)((s32 *)clubs_list)[j], (s8)(j * 3 + 1));
                j++;
            } while (j < league->team_count);
        }
    }
    return here::free_memory(clubs_list);
}
