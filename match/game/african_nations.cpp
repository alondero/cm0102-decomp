// african_nations.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00401000 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct AfricanNationsCupObject : LeagueObject {  // fn_00401000_00401220
    AfricanNationsCupObject(s16, s32);
    virtual ~AfricanNationsCupObject();
    virtual void apply_result();  // fn_00685d30
    virtual void reset_for_next_edition();  // fn_00401d20
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_on_date();  // fn_004025a0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_00401e10
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00401b90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_004012e0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_placing_news();  // fn_00401ba0
    virtual void write_outcome_news();  // fn_0079fea0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void record_final_placings();  // fn_004027d0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void record_club_placings();  // fn_004029c0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_00401ab0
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

AfricanNationsCupObject::AfricanNationsCupObject(s16 year, s32 id)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *compstats;
    self->competition = (Competition *)id;
    s16 next_year = year + 1;
    self->team_label_kind = 4;
    self->higher_division_id = -1;
    self->lower_division_id = -1;
    self->rule_book_index = 0;
    self->year = next_year;
    if ((next_year - 1996) % 2 != 0) {
        do {
            self->year += 1;
        } while ((self->year - 1996) % 2 != 0);
    }
    self->importance_rating = 15;
    if (self->load_stored_league(1) == 0) {
        self->table_rule_flags = 40;
        self->is_stage_created = 0;
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)4;
        self->child_stages = (char *)allocate(16);
        if (((AfricanNationsCup *)self)->set_up_rules() == 0) {
            REPORT_ERROR(african_nations_source, 88);
        } else {
            compstats = (CompStats *)new CompetitionStatsObject((s32)self);
            self->stats = compstats;
            if (compstats == 0) REPORT_ERROR(african_nations_source, 95);
        }
    }
}

// fn_004011c0 exact
s16 AfricanNationsCup::get_slot28_value(s32 index)
{
    return 0;
}

// fn_004011d0 exact
s8 AfricanNationsCup::get_slot29_value(s32 index)
{
    return 0;
}

// fn_004011e0 exact
s8 AfricanNationsCup::get_slot42_value(s32 index)
{
    return -1;
}

// fn_004011f0 exact
void AfricanNationsCup::ignore_slot43(s32 first, s32 second)
{
}

// fn_00401200 exact
AfricanNationsCup *AfricanNationsCup::scalar_delete(u32 flags)
{
    AfricanNationsCup *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00401220 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_00401220
    virtual ~AfricanNationsBase();
    virtual void apply_result();  // fn_00685d30
    virtual void reset_for_next_edition();  // fn_00401d20
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_on_date();  // fn_004025a0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_00401e10
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00401b90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_004012e0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_placing_news();  // fn_00401ba0
    virtual void write_outcome_news();  // fn_0079fea0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void record_final_placings();  // fn_004027d0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void record_club_placings();  // fn_004029c0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00401ab0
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

// fn_004012e0 exact
ScheduledRound2 *AfricanNationsCup::build_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
{
    char unused[256];
    char unused_2[256];
    s32 zero_fill;
    if (stage < 3) {
        zero_fill = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 1;
        }
        *(s16 *)team_total = 3;
        *(s16 *)name_id = stage + 1001;
        ScheduledRound2 *rounds = (ScheduledRound2 *)allocate(195);
        if (rounds == 0) {
            REPORT_ERROR(african_nations_source, 158);
            return 0;
        }
        set_round_date((s32)rounds, 0, 8, 1, 0, 6, 1, this->year, 1);
        set_round_draw((s32)rounds, 0, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 12, 1, 0, 3, 1, this->year, 1);
        set_round_draw((s32)rounds, 1, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 16, 1, 0, 0, 1, this->year, 1);
        set_round_draw((s32)rounds, 2, 2, -1, -1, -1, 0);
        u32 group_index = stage + 1;
        switch ((s32)group_index) {
        case 0:
            set_round_draw((s32)rounds, 0, 0, 5, 1, 3, 4);
            set_round_draw((s32)rounds, 0, 1, 6, 1, 3, 64);
            set_round_draw((s32)rounds, 1, 0, 2, 1, 3, 4);
            set_round_draw((s32)rounds, 1, 1, 2, 2, 3, 64);
            set_round_draw((s32)rounds, 2, 0, 6, 1, 3, 4);
            set_round_draw((s32)rounds, 2, 1, 6, 1, 3, 64);
            break;
        case 1:
            set_round_draw((s32)rounds, 0, 0, 0, 1, 3, 4);
            set_round_draw((s32)rounds, 0, 1, 0, 2, 3, 64);
            set_round_draw((s32)rounds, 1, 0, 3, 1, 3, 4);
            set_round_draw((s32)rounds, 1, 1, 3, 2, 3, 64);
            set_round_draw((s32)rounds, 2, 0, 0, 1, 3, 4);
            set_round_draw((s32)rounds, 2, 1, 0, 1, 3, 64);
            break;
        case 2:
            set_round_draw((s32)rounds, 0, 0, 6, 1, 3, 128);
            set_round_draw((s32)rounds, 0, 1, 6, 2, 3, 128);
            set_round_draw((s32)rounds, 1, 0, 2, 2, 3, 128);
            set_round_draw((s32)rounds, 1, 1, 3, 2, 3, 128);
            set_round_draw((s32)rounds, 2, 0, 0, 2, 3, 128);
            set_round_draw((s32)rounds, 2, 1, 0, 2, 3, 64);
            break;
        case 3:
            set_round_draw((s32)rounds, 0, 0, 0, 2, 3, 128);
            set_round_draw((s32)rounds, 0, 1, 1, 2, 3, 128);
            set_round_draw((s32)rounds, 1, 0, 4, 1, 3, 128);
            set_round_draw((s32)rounds, 1, 1, 4, 2, 3, 128);
            set_round_draw((s32)rounds, 2, 0, 1, 1, 3, 64);
            set_round_draw((s32)rounds, 2, 1, 1, 1, 3, 128);
            break;
        }
        return rounds;
    }
    if (stage == 3) {
        zero_fill = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 0;
        }
        *(s16 *)team_total = 4;
        *(s16 *)name_id = 0;
        ScheduledRound2 *final_rounds = (ScheduledRound2 *)allocate(416);
        if (final_rounds == 0) {
            REPORT_ERROR(african_nations_source, 224);
            return 0;
        }
        set_round_day((s32)final_rounds, 0, 18, 1, 0, 2, this->year);
        set_round_dates_with_time((s32)final_rounds, 0, 21, 1, 0, 5, 1, this->year, 1);
        set_round_broadcast_slot(final_rounds, 0, 0, 4, 2, 3, 128);
        set_round_broadcast_slot(final_rounds, 0, 1, 5, 1, 3, 4);
        set_round_broadcast_slot(final_rounds, 0, 2, 5, 2, 3, 64);
        set_round_broadcast_slot(final_rounds, 0, 3, 6, 1, 3, 64);
        set_round_broadcast_slot(final_rounds, 0, 4, -1, -1, -1, 0);
        final_rounds->round_name_id = 120;
        final_rounds->fixture_round_number = 0;
        final_rounds->draw_rule_flags = 0;
        final_rounds->first_match_rule_flags = 771;
        final_rounds->fixture_priority = 10;
        final_rounds->team_count = 8;
        final_rounds->tie_count = 4;
        final_rounds->new_entrant_count = 8;
        final_rounds->match_rule_flags = 0;
        final_rounds->first_new_entrant = 0;
        final_rounds->max_replays = 0;
        final_rounds->legs_per_tie = 1;
        final_rounds->replay_delay_days = 0;
        final_rounds->match_prize_money = 0;
        final_rounds->winner_prize_money = 0;
        final_rounds->loser_prize_money = 0;
        set_round_day((s32)final_rounds, 1, 23, 1, 0, 0, this->year);
        set_round_dates_with_time((s32)final_rounds, 1, 25, 1, 0, 2, 1, this->year, 1);
        set_round_broadcast_slot(final_rounds, 1, 0, 2, 1, 3, 4);
        set_round_broadcast_slot(final_rounds, 1, 1, 2, 2, 3, 128);
        set_round_broadcast_slot(final_rounds, 1, 2, -1, -1, -1, 0);
        *(s16 *)((s32)final_rounds + 111) = 130;
        *(s16 *)((s32)final_rounds + 113) = 1;
        *(s16 *)((s32)final_rounds + 115) = 0;
        *(s16 *)((s32)final_rounds + 117) = 771;
        *(s8 *)((s32)final_rounds + 127) = 10;
        *(s16 *)((s32)final_rounds + 128) = 4;
        *(s16 *)((s32)final_rounds + 130) = 2;
        *(s16 *)((s32)final_rounds + 132) = 0;
        *(s16 *)((s32)final_rounds + 119) = 0;
        *(s16 *)((s32)final_rounds + 134) = 0;
        *(s8 *)((s32)final_rounds + 136) = 0;
        *(s8 *)((s32)final_rounds + 137) = 1;
        *(s8 *)((s32)final_rounds + 138) = 0;
        *(s32 *)((s32)final_rounds + 196) = 0;
        *(s32 *)((s32)final_rounds + 200) = 0;
        *(s32 *)((s32)final_rounds + 204) = 0;
        set_round_day((s32)final_rounds, 2, 26, 1, 0, 3, this->year);
        set_round_dates_with_time((s32)final_rounds, 2, 28, 1, 0, 5, 1, this->year, 4);
        *(s16 *)((s32)final_rounds + 215) = 150;
        *(s16 *)((s32)final_rounds + 217) = 2;
        *(s16 *)((s32)final_rounds + 219) = 0;
        *(s16 *)((s32)final_rounds + 221) = 515;
        *(s8 *)((s32)final_rounds + 231) = 10;
        *(s16 *)((s32)final_rounds + 232) = 2;
        *(s16 *)((s32)final_rounds + 234) = 1;
        *(s16 *)((s32)final_rounds + 236) = 0;
        *(s16 *)((s32)final_rounds + 223) = 0;
        *(s16 *)((s32)final_rounds + 238) = 0;
        *(s8 *)((s32)final_rounds + 240) = 0;
        *(s8 *)((s32)final_rounds + 241) = 1;
        *(s8 *)((s32)final_rounds + 242) = 0;
        *(s32 *)((s32)final_rounds + 300) = 0;
        *(s32 *)((s32)final_rounds + 304) = 0;
        *(s32 *)((s32)final_rounds + 308) = 0;
        set_round_day((s32)final_rounds, 3, 26, 1, 0, 3, this->year);
        set_round_dates_with_time((s32)final_rounds, 3, 27, 1, 0, 4, 2, this->year, 64);
        *(s16 *)((s32)final_rounds + 319) = 140;
        *(s16 *)((s32)final_rounds + 321) = 3;
        *(s16 *)((s32)final_rounds + 323) = 0;
        *(s16 *)((s32)final_rounds + 325) = 515;
        *(s8 *)((s32)final_rounds + 335) = 10;
        *(s16 *)((s32)final_rounds + 336) = 2;
        *(s16 *)((s32)final_rounds + 338) = 1;
        *(s16 *)((s32)final_rounds + 340) = 0;
        *(s16 *)((s32)final_rounds + 327) = 0;
        *(s16 *)((s32)final_rounds + 342) = 0;
        *(s8 *)((s32)final_rounds + 344) = 0;
        *(s8 *)((s32)final_rounds + 345) = 1;
        *(s8 *)((s32)final_rounds + 346) = 0;
        *(s32 *)((s32)final_rounds + 404) = 0;
        *(s32 *)((s32)final_rounds + 408) = 0;
        *(s32 *)((s32)final_rounds + 412) = 0;
        return final_rounds;
    }
    return 0;
}

// fn_004019c0 exact
u32 League::create_table_entries()
{
    char file_extension[256];
    char file_name[256];
    char *allocate_2;
    this->team_count = 4;
    allocate_2 = (char *)allocate(236);
    this->table_entries = (LeagueTableEntry4 *)allocate_2;
    if (allocate_2 == 0) {
        split_path(african_nations_source, 0, 0, file_name, file_extension);
        print_to_text(message_text, error_format, version_text(), file_name, file_extension, 497);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s8 index = 0;
    if (this->team_count > 0) {
        do {
            set_table_entry(index, (Club *)((s32 *)this->entry_list)[index], 0, 0);
            index++;
        } while (index < this->team_count);
    }
    send_group_draw_news();
    return 1;
}

// fn_00401ab0 exact
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 AfricanNationsCup::set_up_rules()
{
    this->points_for_win = 3;
    this->field_43 = 2;
    this->field_c6 = 2;
    this->field_be = 2;
    this->field_c7 = 3;
    this->field_4a = 3;
    this->field_3c = 1;
    this->points_for_draw = 1;
    this->field_c4 = 10;
    this->sort_rules = 1;
    this->field_bf = 0;
    this->field_c0 = 0;
    this->field_c1 = 0;
    this->field_49 = 7;
    Date date(5, 9, (s16)(this->year - 1), 5);
    this->field_b6 = date.day;
    this->field_b8 = -1;
    this->rounds = ((V3c_0 *)this)->call(-1, (s32)this + 169, (s32)this + 58, 0);
    return 1;
}

// fn_00401b90 exact alone
#include "match.h"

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
    u8 pad[12];
    Target *target;
};
struct T {
    u8 pad[12];
    Link *link;
    void finish_season();  // fn_00401b90
};

void T::finish_season()  // fn_00401b90
{
    link->target->v12();
}

// fn_00401ba0 exact
namespace here {
    s32 interpolate_percentage(s8, s8, s16, s16);  // fn_004bf850
}

s32 AfricanNationsCup::award_placing_news(Club *club, s8 round, s8 stage, s32 value, Fixture *match, Row1573_418 *extra)
{
    if (stage < 3) {
        if (round == 6) {
            staff_records->add_club_achievement(club, this->competition, 0, 120, 25);
            return 0;
        }
        if (round == -2) {
            staff_records->record_yearly_award(club, this->competition, 1052, 25);
            return 0;
        }
    } else {
        if (stage == 3) {
            if (round == 0) {
                staff_records->add_club_achievement(club, this->competition, match->stage_name_id, *(s16 *)(*(s32 *)(*(s32 *)(this->stages + 12) + 163) + match->round_index * 104 + 111), (s8)here::interpolate_percentage(40, 100, match->round_index, 3));
                return 0;
            }
            if (round == -1) {
                staff_records->record_monthly_award(club, this->competition, match->stage_name_id, match->round_name_id, here::interpolate_percentage(40, 100, match->round_index, 3));
                return 0;
            }
            if (round != 4) {
                if (round == 1) {
                    staff_records->record_cup_win(club, (MatchFixture *)match, extra);
                    return 0;
                }
                if (round == 2) {
                    staff_records->record_cup_runner_up(club, (MatchFixture *)match, extra);
                    return 0;
                }
                if (round == 3) {
                    staff_records->record_cup_third_place(club, (MatchFixture *)match, extra);
                }
            }
        }
    }
    return 0;
}

// fn_00401d20 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());

void League::reset_for_next_edition()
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
    this->year += 2;
    this->current_stage = (Club *)-1;
    this->is_stage_created = 0;
    if (((V8c_1 *)this)->call() == 0) REPORT_ERROR(african_nations_source, 680);
}

// fn_00401e10 exact
void WcAsiaLeague::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->stage_count - 1) {
        REPORT_ERROR(african_nations_source, 698);
        return;
    }
    s32 next_stage = current_stage + 1;
    this->current_stage = next_stage;
    if (next_stage == 3) {
        create_knockout_stage();
    }
}

// fn_00401ea0 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::create_group_stage(s32 group)
{
    League *self = this;
    u8 frame[4];
    s32 round_count;
    s32 schedule_id;
    s32 ok;
    s32 group_teams = allocate(16);
    if (group_teams == 0) {
        REPORT_ERROR(african_nations_source, 732);
        ok = 0;
        return ok;
    }
    s32 team = 0;
    s32 offset = group * 16 + 16;
    do {
        offset = offset + 4;
        ((s32 *)group_teams)[team] = *(s32 *)(offset + (s32)self->entry_list - 4);
        team = team + 1;
    } while (team < 4);
    s32 fixtures = ((V3c_0 *)self)->call(group, (u32)&round_count, (u32)&schedule_id, 0);
    ((s32 *)self->child_stages)[group] = (s32)new LeagueStageObject((s32)self, 4, group_teams, 1, (s32)self->competition, fixtures, round_count, self->points_for_win, self->points_for_draw, self->fixture_priority, (s32)&self->sort_rules, (s32)&self->top_zone_places, self->year, group, schedule_id, self->importance_rating, 4, 0, self->table_rule_flags, -1, 0, 2);
    free_memory(group_teams);
    free_memory(fixtures);
    if (((s32 *)self->child_stages)[group] == 0) {
        REPORT_ERROR(african_nations_source, 754);
        ok = 0;
        return ok;
    }
    self->current_stage = (Club *)group;
    ((League *)((s32 *)self->child_stages)[group])->send_group_draw_news();
    ok = 1;
    return ok;
    return ok;
}

// fn_00402090 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void WcAsiaLeague::create_knockout_stage()
{
    u8 frame__4[4];
    u8 frame__0[4];
    Cup *cup;
    Preferences *qualifiers;
    qualifiers = (Preferences *)allocate(32);
    if (qualifiers == 0) {
        REPORT_ERROR(african_nations_source, 785);
        return;
    }
    qualifiers->id = (s32)get_team_entry(0)->club;
    qualifiers->favourite_clubs[0] = ((WcAsiaLeague *)this->stages->first_stage)->get_team_entry(1)->club;
    qualifiers->favourite_clubs[1] = ((WcAsiaLeague *)this->stages->second_stage)->get_team_entry(0)->club;
    qualifiers->favourite_clubs[2] = ((WcAsiaLeague *)this->stages->third_stage)->get_team_entry(1)->club;
    qualifiers->disliked_clubs[0] = ((WcAsiaLeague *)this->stages->second_stage)->get_team_entry(1)->club;
    qualifiers->disliked_clubs[1] = ((WcAsiaLeague *)this->stages->third_stage)->get_team_entry(0)->club;
    qualifiers->disliked_clubs[2] = ((WcAsiaLeague *)this->stages->first_stage)->get_team_entry(0)->club;
    qualifiers->favourite_staff[0] = (Person *)get_team_entry(1)->club;
    s32 fixtures = ((V3c_0 *)this)->call(3, (u32)&frame__0, (u32)&frame__4, 0);
    this->stages->fourth_stage = (s32)new CupStageObject((s32)this, 8, (s32)qualifiers, *(s32 *)&frame__0, (s32)this->competition, fixtures, this->year, 3, 4, *(s32 *)&frame__4, 20, 0, 0, 0, 0);
    free_memory((s32)qualifiers);
    free_memory(fixtures);
    cup = (Cup *)this->stages->fourth_stage;
    if (cup == 0) {
        REPORT_ERROR(african_nations_source, 812);
        return;
    }
    cup->advance_to_round(0);
    this->current_stage = 3;
}

// fn_004022c0 plays
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 League::draw_groups()
{
    struct Frame {
        s32 host_nation_ids;
        s32 co_host_nation_id;
        u8 unused[512];
    } frame;
    char *groups;
    s8 retry_pick;
    Nation *nation;
    s32 *entry_list;
    Continent *continent;
    Club *national_team;
    s32 *host_id_cursor;
    char *entry_memory;
    s32 value_3 = 0;
    s32 team_count = 0;
    *(s16 *)&this->entrant_count = 16;
    entry_memory = (char *)allocate(200);
    this->entry_list = (EntrantTrio *)entry_memory;
    if (entry_memory == 0) {
        REPORT_ERROR(african_nations_source, 841);
        return 0;
    }
    s8 host_result = host_countries->get_host_nations((MatchFixture *)AFRICAN_CUP_OF_NATIONS, this->year, (u32)&frame.host_nation_ids, (u32)&frame.co_host_nation_id, 1);
    s8 host_count = host_result;
    if (host_result > 0) {
        s32 hosts_left = host_result;
        host_id_cursor = &frame.host_nation_ids;
        do {
            national_team = get_national_team(&nations[*host_id_cursor]);
            host_id_cursor++;
            ((s32 *)this->entry_list)[team_count] = (s32)national_team;
            team_count++;
            hosts_left--;
        } while (hosts_left != 0);
        host_count = host_result;
    }
    nation = nations;
    for (s16 nation_index = 0; nation_index < nation_count; nation_index = nation_index + 1, nation = nation + 1) {
        continent = nation->continent;
        if (continent != 0 && continent->id == AFRICA && team_count < 50) {
            s32 already_in = 0;
            if (host_count > 0) {
                entry_list = (s32 *)this->entry_list;
                s32 hosts_to_check = host_count;
                do {
                    if (*(s32 *)(*entry_list + 83) == (s32)nation) {
                        already_in = 1;
                    }
                    entry_list++;
                    hosts_to_check--;
                } while (hosts_to_check != 0);
                if (already_in != 0) {
                    continue;
                }
            }
            ((s32 *)this->entry_list)[team_count] = (s32)get_national_team(nation);
            team_count++;
            host_count = host_result;
        }
    }
    if (team_count < 16) {
        return 0;
    }
    here::sort_array((s32)this->entry_list + host_count * 4, team_count - host_count, 4, (u32)compare_club_reputation_nulls_last);
    groups = (char *)allocate(64);
    value_3 = 0;
    if (groups == 0) {
        REPORT_ERROR(african_nations_source, 896);
        return 0;
    }
    s32 group_start = 0;
    for (s32 groups_left = 4; groups_left != 0; groups_left--) {
        s32 placed = 0;
        s32 pot_offset = 0;
        s32 teams_left = 4;
        do {
            s8 first_pick = random_below(4);
            s16 pick = first_pick;
            if (*(s32 *)((s32)this->entry_list + first_pick * 4 + pot_offset * 4) == 0) {
                do {
                    retry_pick = random_below(4);
                    pick = retry_pick;
                } while (*(s32 *)((s32)this->entry_list + retry_pick * 4 + pot_offset * 4) == 0);
            }
            s32 slot_offset = pick * 4 + pot_offset * 4;
            pot_offset += 4;
            *(s32 *)((s32)groups + group_start * 4 + placed++ * 4) = *(s32 *)(slot_offset + (s32)this->entry_list);
            *(s32 *)(slot_offset + (s32)this->entry_list) = 0;
            teams_left--;
        } while (teams_left != 0);
        group_start += 4;
    }
    free_memory((s32)this->entry_list);
    this->entry_list = (EntrantTrio *)groups;
    return 1;
}

// fn_004025a0 exact
struct Words2 {
    u32 at[2];
};
SLOT(23, V5c_0, void, ());

s8 League::update_on_date(s32 date, NewsObject2 *news)
{
    s32 date_value;
    s32 unused = *(s32 *)(date + 4);
    Date unused_2 = *(Date *)date;
    if (news == 0) {
        return update_league_for_date((Date *)date, 0);
    }
    Date date_2(this->draw_day, (s16)(this->draw_year_offset + this->year));
    s16 year = date_2.year;
    *(Words2 *)&date_value = *(Words2 *)date;
    s32 packed_date = *(s32 *)&date_2;
    if (date_earlier((u32)&date_value, (u32)&date_2) != 0) {
        return (s8)0;
    }
    *(Words2 *)&date_value = *(Words2 *)date;
    if (*(s16 *)((u8 *)&date_value + 2) == year && (s16)date_value == (s16)packed_date && this->is_stage_created == 0) {
        draw_groups();
        ((V5c_0 *)this)->call();
        if (create_table_entries() == 0) {
            REPORT_ERROR(african_nations_source, 962);
            return (s8)0;
        }
        if (make_fixture_list() == 0) {
            REPORT_ERROR(african_nations_source, 968);
            return (s8)0;
        }
        if (sort_table(0) == 0) {
            REPORT_ERROR(african_nations_source, 975);
            return (s8)0;
        }
        for (s32 i = 0; i < 3; i++) {
            create_group_stage(i);
        }
        free_memory((s32)this->entry_list);
        this->entry_list = 0;
        *(s16 *)&this->entrant_count = 0;
        this->is_stage_created = (NewsObject2 *)1;
    }
    return update_league_for_date((Date *)date, news);
}

// fn_004027d0 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void AfricanNationsCup::record_final_placings()
{
    char unused[512];
    Club **sorted_clubs;
    if (this->statistics == 0) {
        REPORT_ERROR(african_nations_source, 1012);
        return;
    }
    sorted_clubs = (Club **)allocate(this->entrant_count * 4);
    if (sorted_clubs == 0) {
        REPORT_ERROR(african_nations_source, 1020);
        return;
    }
    memcpy((s32 *)sorted_clubs, (s32 *)this->field_ee, this->entrant_count * 4);
    here::sort_array((s32)sorted_clubs, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    this->statistics->add_club_result(*sorted_clubs, 1);
    this->statistics->add_club_result(sorted_clubs[1], 2);
    this->statistics->add_club_result(sorted_clubs[2], 3);
    this->statistics->add_club_result(sorted_clubs[3], 4);
    this->statistics->add_club_result(sorted_clubs[4], 5);
    this->statistics->add_club_result(sorted_clubs[5], 5);
    this->statistics->add_club_result(sorted_clubs[6], 5);
    this->statistics->add_club_result(sorted_clubs[7], 5);
    this->statistics->add_club_result(sorted_clubs[8], 9);
    this->statistics->add_club_result(sorted_clubs[9], 9);
    this->statistics->add_club_result(sorted_clubs[10], 9);
    this->statistics->add_club_result(sorted_clubs[11], 9);
    this->statistics->add_club_result(sorted_clubs[12], 13);
    this->statistics->add_club_result(sorted_clubs[13], 13);
    this->statistics->add_club_result(sorted_clubs[14], 13);
    this->statistics->add_club_result(sorted_clubs[15], 13);
    free_memory((s32)sorted_clubs);
}

// fn_004029c0 exact
void AfricanNationsCup::record_club_placings(Club *club, s8 stage, u8 group_place, u8 cup_place, u8 final_place)
{
    u8 *stats_entry = (u8 *)this->statistics->find_club_record(club);
    if (stage < 3) {
        switch (cup_place) {
        case 1:
        case 2:
            cup_place = 1;
            break;
        case 3:
            cup_place = 9;
            break;
        case 4:
            cup_place = 13;
            break;
        }
        switch (final_place) {
        case 1:
            final_place = 5;
            break;
        case 2:
        case 3:
            final_place = 9;
            break;
        case 4:
            final_place = 13;
            break;
        }
        switch (group_place) {
        case 1:
            group_place = 5;
            break;
        case 2:
        case 3:
            group_place = 9;
            break;
        case 4:
            group_place = 13;
            break;
        }
    }
    stats_entry[116] = cup_place;
    stats_entry[115] = group_place;
    stats_entry[117] = final_place;
}

// fn_00402ac0 plays alone
#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);

void AfricanNationsCup::set_up_area(s32 left_edge, s32 top_edge, s16 width_id, u32 left, u32 top, u32 right, u32 bottom, u8 flags, char *row_heights, u8 column_count, char *column_widths, u32 style, u16 font, s16 parent)
{
    AfricanNationsCup *self = this;
    u8 row_count;
    s32 row_height_source;
    u8 column_width_count;
    s32 column_width_source;
    s32 style_flag_bit;
    s32 style_bits;
    s16 font_value;
    s8 flags_2;
    s8 column_total;
    s32 clipped_bottom;
    s32 clipped_right;
    Competition *clipped_top;
    s32 clipped_left;
    if (*(s16 *)(&bottom + 7) != -1) {
        clipped_right = 0;
        memset((s32 *)((s32)self + 2989), 1, 58);
        clipped_left = 0;
        bottom = 0;
        clipped_top = 0;
        *(s8 *)(&bottom + 1) = 1;
        *(s8 *)(&bottom + 3) = 0;
        *(s32 *)(&bottom + 2) = 0;
        *(s32 *)(&bottom + 4) = 0;
        memset((s32 *)((s32)self + 3047), 1, 2);
    } else {
        if ((s32)left > (s32)right) {
            swap_bytes((u32)&left, (u32)&right, 4);
        }
        clipped_right = right;
        clipped_left = left;
        clipped_top = (Competition *)top;
        if ((s32)clipped_top > (s32)bottom) {
            swap_bytes((u32)&top, (u32)&bottom, 4);
            clipped_right = right;
            clipped_top = (Competition *)top;
            clipped_left = left;
        }
    }
    if (clipped_right >= 799) {
        clipped_right = 799;
    }
    if ((s32)bottom >= 599) {
        bottom = 599;
    }
    self->field_0 = clipped_left > 0 ? clipped_left : 0;
    column_total = *(s8 *)(&bottom + 3);
    self->competition = (s32)clipped_top > 0 ? clipped_top : 0;
    clipped_bottom = bottom;
    self->statistics = (CompStats *)clipped_right;
    flags_2 = *(s8 *)(&bottom + 1);
    self->stages = clipped_bottom;
    self->field_bac = column_total;
    self->field_bab = flags_2;
    self->field_10 = 0x7fffffff;
    self->field_14 = 0;
    memset((s32 *)((s32)self + 2938), 0, 49);
    font_value = *(s16 *)(&bottom + 6);
    self->field_20e = *(s16 *)(&bottom + 7);
    self->field_204 = left_edge;
    self->field_208 = top_edge;
    self->field_b72 = width_id;
    style_bits = *(s32 *)(&bottom + 5);
    self->field_20c = font_value;
    self->field_bed = 0;
    style_flag_bit = style_bits & 0x80000;
    self->field_200 = 0;
    self->field_ba6 = 0;
    self->field_210 = -1;
    self->field_be9 = 1;
    self->field_b76 = -1;
    self->average_table = style_bits;
    self->field_1fc = -1;
    if (style_flag_bit == 0) {
        column_width_source = *(s32 *)(&bottom + 2);
        if (column_width_source != 0) {
            column_width_count = self->field_bab;
            if (column_width_count > 0 && column_width_count < 30) {
                memcpy((s32 *)((s32)self + 2989), (s32 *)column_width_source, column_width_count);
            } else {
                memset((s32 *)((s32)self + 2989), 1, self->field_bab);
            }
        } else {
            memset((s32 *)((s32)self + 2989), 1, self->field_bab);
        }
        row_height_source = *(s32 *)(&bottom + 4);
        if (row_height_source != 0) {
            row_count = self->field_bac;
            if (row_count > 0 && row_count < 30) {
                memcpy((s32 *)((s32)self + 3019), (s32 *)row_height_source, row_count);
                return;
            }
        }
        memset((s32 *)((s32)self + 3019), 1, self->field_bac);
    }
}
