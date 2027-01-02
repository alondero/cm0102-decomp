// world_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0092bf50 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct WorldCupObject : LeagueObject {  // fn_0092bf50_0092c1d0
    WorldCupObject(s16, s32);
    virtual ~WorldCupObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_world_cup();  // fn_0092d330
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_world_cup();  // fn_0092f1a0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_0092f000
    virtual void save_extra_data();  // fn_0092f150
    virtual void advance_stage_world_cup();  // fn_0092d4b0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_0092d310
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0092c290
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_0092ccf0
    virtual void write_outcome_news();  // fn_0092cea0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void get_slot20_value();  // fn_004110b0
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0092f680
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_0092f9e0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_elimination_code();  // fn_0092fae0
    virtual void get_change_for_history();  // fn_0092fb40
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void get_slot34_value();  // fn_00404480
    virtual void set_up_rules_2();  // fn_0092d200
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

WorldCupObject::WorldCupObject(s16 year, s32 id)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *compstats;
    char *memory;
    self->competition = (Competition *)id;
    s16 next_year = year + 1;
    self->team_label_kind = 4;
    self->higher_division_id = -1;
    self->lower_division_id = -1;
    self->field_4b = 1;
    self->rule_book_index = 0;
    self->year = next_year;
    if ((next_year - 1994) % 4 != 0) {
        do {
            self->year += 1;
        } while ((self->year - 1994) % 4 != 0);
    }
    self->importance_rating = 15;
    self->qualified_count = 0;
    self->qualifier_limit = 32;
    memory = (char *)allocate_zeroed(32, 6);
    self->qualified = (Row18 *)memory;
    if (memory == 0) {
        REPORT_ERROR(world_cup_source, 88);
    } else {
        if (self->load_stored_league(1) == 0) {
            self->table_rule_flags = 40;
            self->group_index = -1;
            self->current_stage = (Club *)-1;
            self->stage = (char *)8;
            self->child_stages = (char *)allocate(32);
            self->collect_entrants_world_cup();
            if (((WorldCup *)self)->set_up_rules() == 0) {
                REPORT_ERROR(world_cup_source, 114);
            } else {
                compstats = (CompStats *)new CompetitionStatsObject((s32)self);
                self->stats = compstats;
                if (compstats == 0) {
                    REPORT_ERROR(world_cup_source, 122);
                }
                if (self->year == year) {
                    self->qualified_count = 32;
                } else {
                    self->is_stage_created = 0;
                }
                self->table_entries = 0;
                self->team_count = 0;
            }
        }
    }
}

// fn_0092c1b0 exact
WorldCup *WorldCup::delete_this(u32 flags)
{
    WorldCup *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0092c1d0 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_0092c1d0
    virtual ~AfricanNationsBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_world_cup();  // fn_0092d330
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_world_cup();  // fn_0092f1a0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_0092f000
    virtual void save_extra_data();  // fn_0092f150
    virtual void advance_stage_world_cup();  // fn_0092d4b0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_0092d310
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0092c290
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_0092ccf0
    virtual void write_outcome_news();  // fn_0092cea0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void get_slot20_value();  // fn_004110b0
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0092f680
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_0092f9e0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_elimination_code();  // fn_0092fae0
    virtual void get_change_for_history();  // fn_0092fb40
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void get_slot34_value();  // fn_00404480
    virtual void set_up_rules();  // fn_0092d200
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

// fn_0092c290 exact
ScheduledRound2 *WorldCup::get_round_schedule(s8 stage, s32 out_rounds, s32 out_name_id, s32 out_is_knockout)
{
    char unused[256];
    char unused_2[256];
    s32 left_button_down_2;
    if (stage < 7) {
        left_button_down_2 = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 1;
        }
        *(s16 *)out_rounds = 3;
        *(s16 *)out_name_id = stage + 1056;
        ScheduledRound2 *rounds = (ScheduledRound2 *)allocate(195);
        if (rounds == 0) {
            REPORT_ERROR(world_cup_source, 204);
            return 0;
        }
        set_round_date((s32)rounds, 0, 12, 5, 0, 4, 1, this->year, 1);
        set_round_draw((s32)rounds, 0, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 19, 5, 0, 4, 1, this->year, 1);
        set_round_draw((s32)rounds, 1, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 24, 5, 0, 2, 1, this->year, 1);
        set_round_draw((s32)rounds, 2, 2, -1, -1, -1, 0);
        u32 group = stage + 1;
        switch ((s32)group) {
        case 0:
            set_round_draw((s32)rounds, 0, 0, 2, 1, 3, 4);
            set_round_draw((s32)rounds, 0, 1, 2, 2, 3, 0x4000);
            set_round_draw((s32)rounds, 1, 0, 1, 1, 3, 0x1000);
            set_round_draw((s32)rounds, 1, 1, 1, 2, 3, 1024);
            set_round_draw((s32)rounds, 2, 0, 1, 2, 3, 64);
            set_round_draw((s32)rounds, 2, 1, 1, 2, 3, 0x2000);
            break;
        case 1:
            set_round_draw((s32)rounds, 0, 0, 3, 1, 3, 0x1000);
            set_round_draw((s32)rounds, 0, 1, 3, 2, 3, 2048);
            set_round_draw((s32)rounds, 1, 0, 2, 1, 3, 0x2000);
            set_round_draw((s32)rounds, 1, 1, 2, 2, 3, 0x4000);
            set_round_draw((s32)rounds, 2, 0, 1, 1, 3, 4);
            set_round_draw((s32)rounds, 2, 1, 1, 1, 3, 1024);
            break;
        case 2:
            set_round_draw((s32)rounds, 0, 0, 4, 1, 3, 512);
            set_round_draw((s32)rounds, 0, 1, 4, 2, 3, 64);
            set_round_draw((s32)rounds, 1, 0, 3, 2, 3, 2048);
            set_round_draw((s32)rounds, 1, 1, 3, 1, 3, 4);
            set_round_draw((s32)rounds, 2, 0, 2, 1, 3, 256);
            set_round_draw((s32)rounds, 2, 1, 2, 1, 3, 0x1000);
            break;
        case 3:
            set_round_draw((s32)rounds, 0, 0, 4, 1, 3, 0x4000);
            set_round_draw((s32)rounds, 0, 1, 5, 1, 3, 1024);
            set_round_draw((s32)rounds, 1, 0, 5, 1, 3, 0x2000);
            set_round_draw((s32)rounds, 1, 1, 5, 2, 3, 128);
            set_round_draw((s32)rounds, 2, 0, 2, 2, 3, 512);
            set_round_draw((s32)rounds, 2, 1, 2, 2, 3, 2048);
            break;
        case 4:
            set_round_draw((s32)rounds, 0, 0, 5, 1, 3, 256);
            set_round_draw((s32)rounds, 0, 1, 5, 2, 3, 4);
            set_round_draw((s32)rounds, 1, 0, 5, 1, 3, 0x1000);
            set_round_draw((s32)rounds, 1, 1, 5, 2, 3, 64);
            set_round_draw((s32)rounds, 2, 0, 3, 1, 3, 0x2000);
            set_round_draw((s32)rounds, 2, 1, 3, 1, 3, 128);
            break;
        case 5:
            set_round_draw((s32)rounds, 0, 0, 6, 1, 3, 0x2000);
            set_round_draw((s32)rounds, 0, 1, 0, 2, 3, 128);
            set_round_draw((s32)rounds, 1, 0, 6, 1, 3, 512);
            set_round_draw((s32)rounds, 1, 1, 6, 2, 3, 256);
            set_round_draw((s32)rounds, 2, 0, 3, 2, 3, 0x4000);
            set_round_draw((s32)rounds, 2, 1, 3, 2, 3, 1024);
            break;
        case 6:
            set_round_draw((s32)rounds, 0, 0, 0, 1, 3, 64);
            set_round_draw((s32)rounds, 0, 1, 0, 2, 3, 256);
            set_round_draw((s32)rounds, 1, 0, 0, 1, 3, 0x4000);
            set_round_draw((s32)rounds, 1, 1, 0, 2, 3, 2048);
            set_round_draw((s32)rounds, 2, 0, 4, 2, 3, 4);
            set_round_draw((s32)rounds, 2, 1, 4, 2, 3, 512);
            break;
        case 7:
            set_round_draw((s32)rounds, 0, 0, 6, 1, 3, 2048);
            set_round_draw((s32)rounds, 0, 1, 6, 2, 3, 512);
            set_round_draw((s32)rounds, 1, 0, 5, 1, 3, 1024);
            set_round_draw((s32)rounds, 1, 1, 6, 1, 3, 128);
            set_round_draw((s32)rounds, 2, 0, 4, 1, 3, 0x1000);
            set_round_draw((s32)rounds, 2, 1, 4, 1, 3, 256);
            break;
        }
        return rounds;
    } else {
        if (stage == 7) {
            left_button_down_2 = 0;
            if (out_is_knockout != 0) {
                *(s32 *)out_is_knockout = 0;
            }
            *(s16 *)out_rounds = 5;
            *(s16 *)out_name_id = 0;
            ScheduledRound2 *knockout = (ScheduledRound2 *)allocate(520);
            if (knockout == 0) {
                REPORT_ERROR(world_cup_source, 302);
                return 0;
            }
            set_round_day((s32)knockout, 0, 26, 5, 0, 4, this->year);
            set_round_dates_with_time((s32)knockout, 0, 30, 5, 0, 1, 1, this->year, 1);
            set_round_broadcast_slot(knockout, 0, 0, 5, 1, 3, 64);
            set_round_broadcast_slot(knockout, 0, 1, 5, 2, 3, 128);
            set_round_broadcast_slot(knockout, 0, 2, 6, 2, 3, 512);
            set_round_broadcast_slot(knockout, 0, 3, 6, 1, 3, 4);
            set_round_broadcast_slot(knockout, 0, 4, 0, 2, 3, 0x4000);
            set_round_broadcast_slot(knockout, 0, 5, 0, 1, 3, 2048);
            set_round_broadcast_slot(knockout, 0, 6, 1, 2, 3, 0x1000);
            set_round_broadcast_slot(knockout, 0, 7, 1, 1, 3, 0x2000);
            knockout->round_name_id = 20;
            knockout->fixture_round_number = 0;
            knockout->draw_rule_flags = 0;
            knockout->first_match_rule_flags = 899;
            knockout->fixture_priority = 10;
            knockout->team_count = 16;
            knockout->tie_count = 8;
            knockout->new_entrant_count = 16;
            knockout->match_rule_flags = 0;
            knockout->first_new_entrant = 0;
            knockout->max_replays = 0;
            knockout->legs_per_tie = 1;
            knockout->replay_delay_days = 0;
            knockout->match_prize_money = 0;
            knockout->winner_prize_money = 0;
            knockout->loser_prize_money = 0;
            set_round_day((s32)knockout, 1, 1, 6, 0, 2, this->year);
            set_round_dates_with_time((s32)knockout, 1, 4, 6, 0, 5, 1, this->year, 1);
            set_round_broadcast_slot(knockout, 1, 0, 4, 2, 3, 4);
            set_round_broadcast_slot(knockout, 1, 1, 4, 1, 3, 1024);
            set_round_broadcast_slot(knockout, 1, 2, 5, 2, 3, 64);
            set_round_broadcast_slot(knockout, 1, 3, 5, 1, 3, 256);
            set_round_broadcast_slot(knockout, 1, 4, -1, -1, -1, 0);
            *(s16 *)((s32)knockout + 111) = 120;
            *(s16 *)((s32)knockout + 113) = 1;
            *(s16 *)((s32)knockout + 115) = 0;
            *(s16 *)((s32)knockout + 117) = 899;
            *(s8 *)((s32)knockout + 127) = 10;
            *(s16 *)((s32)knockout + 128) = 8;
            *(s16 *)((s32)knockout + 130) = 4;
            *(s16 *)((s32)knockout + 132) = 0;
            *(s16 *)((s32)knockout + 119) = 0;
            *(s16 *)((s32)knockout + 134) = 0;
            *(s8 *)((s32)knockout + 136) = 0;
            *(s8 *)((s32)knockout + 137) = 1;
            *(s8 *)((s32)knockout + 138) = 0;
            *(s32 *)((s32)knockout + 196) = 0;
            *(s32 *)((s32)knockout + 200) = 0;
            *(s32 *)((s32)knockout + 204) = 0;
            set_round_day((s32)knockout, 2, 5, 6, 0, 6, this->year);
            set_round_dates_with_time((s32)knockout, 2, 8, 6, 0, 2, 2, this->year, 1);
            set_round_broadcast_slot(knockout, 2, 0, 1, 2, 3, 64);
            set_round_broadcast_slot(knockout, 2, 1, 2, 2, 3, 4);
            set_round_broadcast_slot(knockout, 2, 2, -1, -1, -1, 0);
            *(s16 *)((s32)knockout + 215) = 130;
            *(s16 *)((s32)knockout + 217) = 2;
            *(s16 *)((s32)knockout + 219) = 0;
            *(s16 *)((s32)knockout + 221) = 899;
            *(s8 *)((s32)knockout + 231) = 10;
            *(s16 *)((s32)knockout + 232) = 4;
            *(s16 *)((s32)knockout + 234) = 2;
            *(s16 *)((s32)knockout + 236) = 0;
            *(s16 *)((s32)knockout + 223) = 0;
            *(s16 *)((s32)knockout + 238) = 0;
            *(s8 *)((s32)knockout + 240) = 0;
            *(s8 *)((s32)knockout + 241) = 1;
            *(s8 *)((s32)knockout + 242) = 0;
            *(s32 *)((s32)knockout + 300) = 0;
            *(s32 *)((s32)knockout + 304) = 0;
            *(s32 *)((s32)knockout + 308) = 0;
            set_round_day((s32)knockout, 3, 9, 6, 0, 3, this->year);
            set_round_dates_with_time((s32)knockout, 3, 12, 6, 0, 6, 1, this->year, 4);
            *(s16 *)((s32)knockout + 319) = 150;
            *(s16 *)((s32)knockout + 321) = 3;
            *(s16 *)((s32)knockout + 323) = 0;
            *(s16 *)((s32)knockout + 325) = 131;
            *(s8 *)((s32)knockout + 335) = 10;
            *(s16 *)((s32)knockout + 336) = 2;
            *(s16 *)((s32)knockout + 338) = 1;
            *(s16 *)((s32)knockout + 340) = 0;
            *(s16 *)((s32)knockout + 327) = 0;
            *(s16 *)((s32)knockout + 342) = 0;
            *(s8 *)((s32)knockout + 344) = 0;
            *(s8 *)((s32)knockout + 345) = 1;
            *(s8 *)((s32)knockout + 346) = 0;
            *(s32 *)((s32)knockout + 404) = 0;
            *(s32 *)((s32)knockout + 408) = 0;
            *(s32 *)((s32)knockout + 412) = 0;
            set_round_day((s32)knockout, 4, 9, 6, 0, 3, this->year);
            set_round_dates_with_time((s32)knockout, 4, 11, 6, 0, 5, 1, this->year, 128);
            *(s16 *)((s32)knockout + 423) = 140;
            *(s16 *)((s32)knockout + 425) = 4;
            *(s16 *)((s32)knockout + 427) = 0;
            *(s16 *)((s32)knockout + 429) = 3;
            *(s8 *)((s32)knockout + 439) = 10;
            *(s16 *)((s32)knockout + 440) = 2;
            *(s16 *)((s32)knockout + 442) = 1;
            *(s16 *)((s32)knockout + 444) = 0;
            *(s16 *)((s32)knockout + 431) = 0;
            *(s16 *)((s32)knockout + 446) = 0;
            *(s8 *)((s32)knockout + 448) = 0;
            *(s8 *)((s32)knockout + 449) = 1;
            *(s8 *)((s32)knockout + 450) = 0;
            *(s32 *)((s32)knockout + 508) = 0;
            *(s32 *)((s32)knockout + 512) = 0;
            *(s32 *)((s32)knockout + 516) = 0;
            return knockout;
        }
        return 0;
    }
    left_button_down = left_button_down_2;
    return 0;
}

// fn_0092ccf0 plays
namespace here {
    s32 interpolate_percentage(s32, s32, s32, s32);  // fn_004bf850
}

s32 WorldCup::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 out_status, Fixture *tie, Row1573_418 *extra)
{
    if (stage < 7) {
        if (outcome == 6) {
            staff_records->add_club_achievement(club, this->competition, 0, 20, 30);
            return 0;
        }
        if (outcome == -2) {
            staff_records->record_yearly_award(club, this->competition, 1052, 30);
            competition_manager->activate_next_competition(club->nation);
            return 0;
        }
    } else if (stage == 7) {
        if (outcome == 0) {
            staff_records->add_club_achievement(club, this->competition, tie->stage_name_id, *(s16 *)(*(s32 *)(*(s32 *)(this->stages + 28) + 163) + tie->round_index * 104 + 111), (s8)here::interpolate_percentage(50, 100, tie->round_index, 5));
            return 0;
        }
        if (outcome == -1) {
            staff_records->record_monthly_award(club, this->competition, tie->stage_name_id, tie->round_name_id, here::interpolate_percentage(50, 100, tie->round_index, 5));
        } else {
            if (outcome == 4) {
                competition_manager->activate_next_competition(club->nation);
                return 0;
            }
            if (outcome == 1) {
                staff_records->record_cup_win(club, (MatchFixture *)tie, extra);
                *(s8 *)out_status = 4;
            } else if (outcome == 2) {
                staff_records->record_cup_runner_up(club, (MatchFixture *)tie, extra);
            } else if (outcome == 3) {
                staff_records->record_cup_third_place(club, (MatchFixture *)tie, extra);
            } else {
                return 0;
            }
        }
        competition_manager->activate_next_competition(club->nation);
    }
    return 0;
}

// fn_0092cea0 exact
void WorldCup::write_outcome_news(Club *club_index, s32 outcome, s8 stage, s32 name_id, Fixture *match, s32 tie, s32 is_first, s32 leg, s32 is_history, CompText *news)
{
    if (stage < 7) {
        if ((s8)outcome == 6) {
            format_qualification_news((s32)club_index, name_id, this->competition, 6, is_history, news);
            return;
        }
        if ((s8)outcome == -2) {
            format_qualification_news((s32)club_index, name_id, this->competition, -2, is_history, news);
            return;
        }
    } else {
        if (stage == 7) {
            if (is_history != 0) {
                format_cup_result_news(club_index, match, leg, outcome, tie, news);
                return;
            }
            if ((s8)outcome == 1) {
                format_text(text_buffer, outcome_news_format_6, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club_index].short_name, this->competition->short_name);
            } else {
                if ((s8)outcome == 2) {
                    format_text(text_buffer, outcome_news_format_5, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club_index].short_name, this->competition->short_name);
                } else {
                    if ((s8)outcome == 3) {
                        format_text(text_buffer, outcome_news_format_4, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club_index].short_name, this->competition->short_name);
                    } else {
                        if ((s8)outcome == 4) {
                            format_text(text_buffer, outcome_news_format_3, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club_index].short_name, this->competition->short_name);
                        } else {
                            if ((s8)outcome != -1) {
                                format_text(text_buffer, outcome_news_format_2, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club_index].short_name, this->competition->short_name);
                            } else {
                                format_text(text_buffer, outcome_news_format, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club_index].short_name, this->competition->short_name);
                            }
                        }
                    }
                }
            }
            news->set_text(text_buffer);
            news->add_replacement(clubs[(s32)club_index].short_name, 2005, (s32)&clubs[(s32)club_index]);
            news->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
        }
    }
}

// fn_0092d0f0 exact
u32 League::setup_group_table(DrawEntry *draw)
{
    char unused[256];
    char unused_2[256];
    char *memory;
    this->team_count = 4;
    memory = (char *)allocate(236);
    this->table_entries = (LeagueTableEntry4 *)memory;
    if (memory == 0) {
        REPORT_ERROR(world_cup_source, 689);
        return 0;
    }
    s8 i = 0;
    s8 added = 0;
    while (i < 32) {
        if (added >= 4) {
            break;
        }
        s32 offset = i * 5 + (s32)draw;
        if (*(s8 *)(offset + 4) == 1) {
            set_table_entry(added++, &clubs[*(s32 *)offset], 0, 0);
        }
        i++;
    }
    send_group_draw_news();
    return 1;
}

// fn_0092d200 exact
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 WorldCup::set_up_rules()
{
    this->field_43 = 2;
    this->field_c7 = 2;
    this->points_for_win = 3;
    this->field_be = 2;
    this->field_3c = 1;
    this->points_for_draw = 1;
    this->field_c4 = 10;
    this->sort_rules = 4;
    this->field_c6 = 1;
    this->field_c8 = 0;
    this->field_4a = 3;
    this->field_bf = 0;
    this->field_c0 = 0;
    this->field_c1 = 0;
    this->field_3a = 1000;
    this->field_49 = 7;
    Date draw_date(15, 11, this->year, -1);
    this->seeding_day = draw_date.day;
    this->seeding_year_offset = -1;
    Date start_date(27, 11, this->year, -1);
    this->field_b6 = start_date.day;
    this->field_b8 = -1;
    this->rounds = ((V3c_0 *)this)->call(-1, (s32)this + 169, (s32)&this->field_3a, 0);
    return 1;
}

// fn_0092d310 exact
SLOT(12, V30_0, u32, ());

void WorldCup::finish_season()
{
    u32 *self = (u32 *)this;
    u32 object = self[3];
    NationalTeams *receiver = (NationalTeams *)*(u32 *)(object + 0x1c);
    LinkedList *table = receiver->team_entries;
    ((V30_0 *)receiver)->call();
    object = self[1];
    receiver = competition_manager;
    receiver->clear_human_competitions((Competition *)object);
}

// fn_0092d330 exact
SLOT(2, V8_0, void, ());
struct V0_1 {  virtual void call(s32); };
SLOT(35, V8c_2, s32, ());

void League::start_new_season_world_cup()
{
    char unused[256];
    char unused_2[256];
    CompStats *compstats;
    char *fixtures;
    this->season_recorded = 0;
    ((V8_0 *)((s32 *)competition_objects)[(s32)WORLD_CUP_CONCACAF_QUALIFYING_SECTION])->call();
    ((V8_0 *)((s32 *)competition_objects)[(s32)WORLD_CUP_OCEANIA_QUALIFYING_SECTION])->call();
    ((V8_0 *)((s32 *)competition_objects)[(s32)WORLD_CUP_ASIAN_QUALIFYING_SECTION])->call();
    ((V8_0 *)((s32 *)competition_objects)[WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION])->call();
    ((V8_0 *)((s32 *)competition_objects)[(s32)WORLD_CUP_AFRICAN_QUALIFYING_SECTION])->call();
    ((V8_0 *)((s32 *)competition_objects)[(s32)WORLD_CUP_EUROPEAN_QUALIFYING_SECTION])->call();
    free_table(0);
    fixtures = (char *)this->fixture_list;
    this->team_count = 0;
    this->is_stage_created = 0;
    if (fixtures != 0) {
        free_memory((s32)fixtures);
        this->fixture_list = 0;
    }
    compstats = this->stats;
    if (compstats != 0) {
        compstats->close_stats_season(1);
    }
    for (s32 i = 0; i <= (s32)this->current_stage; i++) {
        League *stage = (League *)((s32 *)this->child_stages)[i];
        if (stage != 0) {
            ((V0_1 *)stage)->call(1);
        }
    }
    this->year += 4;
    this->group_index = -1;
    this->current_stage = (Club *)-1;
    this->field_4b = 1;
    collect_entrants_world_cup();
    if (((V8c_2 *)this)->call() == 0) {
        REPORT_ERROR(world_cup_source, 818);
        return;
    }
    this->table_entries = 0;
}

// fn_0092d4b0 exact
void WcAsiaLeague::advance_stage_world_cup()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->stage_count - 1) {
        REPORT_ERROR(world_cup_source, 837);
        return;
    }
    s32 next_stage = current_stage + 1;
    this->current_stage = next_stage;
    if (next_stage == 7) {
        build_knockout_stage();
    }
}

// fn_0092d540 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::create_finals_group_world_cup(s32 group_index, DrawEntry *entries)
{
    u8 frame[4];
    s32 stage_name_id;
    s32 round_count;
    s32 result;
    s32 clubs_list = allocate(this->team_count * 4);
    if (clubs_list == 0) {
        REPORT_ERROR(world_cup_source, 870);
        result = 0;
        return result;
    }
    s16 count = 0;
    s16 count_2 = 0;
    while (count < 32) {
        if (count_2 >= 4) {
            break;
        }
        if (*(s8 *)(count * 5 + (s32)entries + 4) == group_index + 2) {
            ((s32 *)clubs_list)[count_2++] = (s32)&clubs[*(s32 *)(count * 5 + (s32)entries)];
        }
        count++;
    }
    s32 group_fixtures = ((V3c_0 *)this)->call(group_index, (u32)&round_count, (u32)&stage_name_id, 0);
    ((s32 *)this->child_stages)[group_index] = (s32)new LeagueStageObject((s32)this, this->team_count, clubs_list, 1, (s32)this->competition, group_fixtures, round_count, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (s32)&this->top_zone_places, this->year, group_index, stage_name_id, this->importance_rating, 4, 0, this->table_rule_flags, -1, 0, 2);
    free_memory(clubs_list);
    free_memory(group_fixtures);
    if (((s32 *)this->child_stages)[group_index] == 0) {
        REPORT_ERROR(world_cup_source, 896);
        result = 0;
        return result;
    }
    this->current_stage = (Club *)group_index;
    ((League *)((s32 *)this->child_stages)[group_index])->send_group_draw_news();
    result = 1;
    return result;
    return result;
}

// fn_0092d770 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void WcAsiaLeague::build_knockout_stage()
{
    u8 frame__8[4];
    s32 frame__4;
    s32 frame__0;
    Cup *cup;
    s32 *teams;
    ((RusCup2 *)((s32 *)discipline_manager->rule_books)[this->field_50])->clear_club_flags(0);
    teams = (s32 *)allocate(64);
    if (teams == 0) {
        REPORT_ERROR(world_cup_source, 928);
        return;
    }
    *teams = (s32)get_team_entry(0)->club;
    teams[1] = (s32)((WcAsiaLeague *)this->stages->first_stage)->get_team_entry(1)->club;
    teams[2] = (s32)((WcAsiaLeague *)this->stages->third_stage)->get_team_entry(0)->club;
    teams[3] = (s32)((WcAsiaLeague *)this->stages->second_stage)->get_team_entry(1)->club;
    teams[4] = (s32)((WcAsiaLeague *)this->stages->fourth_stage)->get_team_entry(0)->club;
    teams[5] = (s32)this->stages->field_10->get_team_entry(1)->club;
    teams[6] = (s32)this->stages->field_18->get_team_entry(0)->club;
    teams[7] = (s32)this->stages->field_14->get_team_entry(1)->club;
    teams[8] = (s32)((WcAsiaLeague *)this->stages->first_stage)->get_team_entry(0)->club;
    teams[9] = (s32)get_team_entry(1)->club;
    teams[10] = (s32)((WcAsiaLeague *)this->stages->second_stage)->get_team_entry(0)->club;
    teams[11] = (s32)((WcAsiaLeague *)this->stages->third_stage)->get_team_entry(1)->club;
    teams[12] = (s32)this->stages->field_10->get_team_entry(0)->club;
    teams[13] = (s32)((WcAsiaLeague *)this->stages->fourth_stage)->get_team_entry(1)->club;
    teams[14] = (s32)this->stages->field_14->get_team_entry(0)->club;
    teams[15] = (s32)this->stages->field_18->get_team_entry(1)->club;
    s32 fixtures = ((V3c_0 *)this)->call(7, (u32)&frame__0, (u32)&frame__4, 0);
    this->stages->field_1c = (Cup *)new CupStageObject((s32)this, 16, (s32)teams, frame__0, (s32)this->competition, fixtures, this->year, 7, 4, frame__4, 20, 1, 0, 0, 0);
    free_memory((s32)teams);
    free_memory(fixtures);
    cup = this->stages->field_1c;
    if (cup == 0) {
        REPORT_ERROR(world_cup_source, 964);
        return;
    }
    cup->advance_to_round(0);
    this->current_stage = 7;
}

// fn_0092da40 exact
u32 League::collect_entrants_world_cup()
{
    s32 host_nation_index;
    s32 other_host_index;
    Club *last_team;
    s16 last_count;
    Club *team;
    s16 next;
    Club *team_value;
    s16 entry_index;
    Club *national_team;
    s16 qualified_count;
    Club *national_team_2;
    s16 qualified_count_2;
    Club *national_team_3;
    s16 qualified_count_3;
    Club *national_team_4;
    s16 qualified_count_4;
    Club *national_team_5;
    s16 qualified_count_5;
    Club *national_team_6;
    s16 qualified_count_6;
    Club *national_team_7;
    s16 qualified_count_7;
    s16 count_two;
    Row18 *list;
    s8 host_total;
    s16 count;
    this->qualified_count = 0;
    this->qualified->field_4 = 2;
    *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)get_latest_placed_club(&competitions[FIFA_WORLD_CUP], 0);
    this->qualified_count++;
    host_total = host_countries->get_host_nations((MatchFixture *)FIFA_WORLD_CUP, this->year, (u32)&other_host_index, (u32)&host_nation_index, 1);
    if (host_total > 0) {
        *(s8 *)((s32)this->qualified + this->qualified_count * 6 + 4) = 1;
        *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)get_national_team(&nations[other_host_index]);
        list = this->qualified;
        this->qualified_count++;
        count = this->qualified_count;
        if (list->field_0 == list->field_6) {
            this->qualified_count = count - 1;
        }
        if (host_total > 1) {
            *(s8 *)((s32)list + this->qualified_count * 6 + 4) = 1;
            *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)get_national_team(&nations[host_nation_index]);
            this->qualified_count++;
            count_two = this->qualified_count;
            if (this->qualified->field_0 == this->qualified->third_club) {
                this->qualified_count = count_two - 1;
            }
        } else {
            this->qualified->third_club = get_national_team(&nations[CHINA]);
        }
    } else {
        this->qualified->field_6 = get_national_team(&nations[ICELAND]);
        this->qualified->third_club = get_national_team(&nations[HUNGARY]);
        this->qualified_count = 3;
    }
    *(s32 *)((char *)this->qualified + 18) = (s32)get_national_team(&nations[ITALY]);
    *(s32 *)((char *)this->qualified + 24) = (s32)get_national_team(&nations[SPAIN]);
    *(s32 *)((char *)this->qualified + 30) = (s32)get_national_team(&nations[ARGENTINA]);
    *(s32 *)((char *)this->qualified + 36) = (s32)get_national_team(&nations[ROMANIA]);
    *(s32 *)((char *)this->qualified + 42) = (s32)get_national_team(&nations[HOLLAND]);
    *(s32 *)((char *)this->qualified + 48) = (s32)get_national_team(&nations[NIGERIA]);
    *(s32 *)((char *)this->qualified + 54) = (s32)get_national_team(&nations[SOUTH_AFRICA]);
    *(s32 *)((char *)this->qualified + 60) = (s32)get_national_team(&nations[CAMEROON]);
    *(s32 *)((char *)this->qualified + 66) = (s32)get_national_team(&nations[TUNISIA]);
    *(s32 *)((char *)this->qualified + 72) = (s32)get_national_team(&nations[MOROCCO]);
    *(s32 *)((char *)this->qualified + 78) = (s32)get_national_team(&nations[MEXICO]);
    *(s32 *)((char *)this->qualified + 84) = (s32)get_national_team(&nations[JAMAICA]);
    *(s32 *)((char *)this->qualified + 90) = (s32)get_national_team(&nations[UNITED_STATES]);
    *(s32 *)((char *)this->qualified + 96) = (s32)get_national_team(&nations[ENGLAND]);
    *(s32 *)((char *)this->qualified + 102) = (s32)get_national_team(&nations[SCOTLAND]);
    *(s32 *)((char *)this->qualified + 108) = (s32)get_national_team(&nations[DENMARK]);
    *(s32 *)((char *)this->qualified + 114) = (s32)get_national_team(&nations[BULGARIA]);
    *(s32 *)((char *)this->qualified + 120) = (s32)get_national_team(&nations[YUGOSLAVIA]);
    *(s32 *)((char *)this->qualified + 126) = (s32)get_national_team(&nations[NORWAY]);
    *(s32 *)((char *)this->qualified + 132) = (s32)get_national_team(&nations[BELGIUM]);
    *(s32 *)((char *)this->qualified + 138) = (s32)get_national_team(&nations[CROATIA]);
    *(s32 *)((char *)this->qualified + 144) = (s32)get_national_team(&nations[AUSTRIA]);
    *(s32 *)((char *)this->qualified + 150) = (s32)get_national_team(&nations[COLOMBIA]);
    *(s32 *)((char *)this->qualified + 156) = (s32)get_national_team(&nations[PARAGUAY]);
    *(s32 *)((char *)this->qualified + 162) = (s32)get_national_team(&nations[CHILE]);
    *(s32 *)((char *)this->qualified + 168) = (s32)get_national_team(&nations[SOUTH_KOREA]);
    *(s32 *)((char *)this->qualified + 174) = (s32)get_national_team(&nations[JAPAN]);
    *(s32 *)((char *)this->qualified + 180) = (s32)get_national_team(&nations[SAUDI_ARABIA]);
    *(s32 *)((char *)this->qualified + 186) = (s32)get_national_team(&nations[IRAN]);
    if (this->year == 2002) {
        national_team_7 = get_national_team(&nations[COSTA_RICA]);
        qualified_count_7 = this->qualified_count;
        if (qualified_count_7 >= this->qualifier_limit) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(world_cup_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 1110);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            *(s8 *)((s32)this->qualified + qualified_count_7 * 6 + 4) = 6;
            *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)national_team_7;
            this->qualified_count++;
        }
        if (random_below(3) == 0) {
            national_team_6 = get_national_team(&nations[UNITED_STATES]);
            qualified_count_6 = this->qualified_count;
            if (qualified_count_6 >= this->qualifier_limit) {
                {
                    char file_name_2[256];
                    {
                        char file_type_2[256];
                        split_path(world_cup_source, 0, 0, file_name_2, file_type_2);
                        print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1110);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            } else {
                *(s8 *)((s32)this->qualified + qualified_count_6 * 6 + 4) = 6;
                *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)national_team_6;
                this->qualified_count++;
            }
            national_team_3 = get_national_team(&nations[HONDURAS]);
            qualified_count_3 = this->qualified_count;
            if (qualified_count_3 >= this->qualifier_limit) {
                {
                    char file_name_3[256];
                    {
                        char file_type_3[256];
                        split_path(world_cup_source, 0, 0, file_name_3, file_type_3);
                        print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 1110);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            } else {
                *(s8 *)((s32)this->qualified + qualified_count_3 * 6 + 4) = 6;
                *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)national_team_3;
                this->qualified_count++;
            }
        } else {
            if (random_below(2) == 0) {
                national_team_5 = get_national_team(&nations[UNITED_STATES]);
                qualified_count_5 = this->qualified_count;
                if (qualified_count_5 >= this->qualifier_limit) {
                    {
                        char file_name_4[256];
                        {
                            char file_type_4[256];
                            split_path(world_cup_source, 0, 0, file_name_4, file_type_4);
                            print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 1110);
                        }
                    }
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                } else {
                    *(s8 *)((s32)this->qualified + qualified_count_5 * 6 + 4) = 6;
                    *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)national_team_5;
                    this->qualified_count++;
                }
                national_team_3 = get_national_team(&nations[MEXICO]);
                qualified_count_3 = this->qualified_count;
                if (qualified_count_3 >= this->qualifier_limit) {
                    {
                        char file_name_5[256];
                        {
                            char file_type_5[256];
                            split_path(world_cup_source, 0, 0, file_name_5, file_type_5);
                            print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 1110);
                        }
                    }
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                } else {
                    *(s8 *)((s32)this->qualified + qualified_count_3 * 6 + 4) = 6;
                    *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)national_team_3;
                    this->qualified_count++;
                }
            } else {
                national_team_4 = get_national_team(&nations[HONDURAS]);
                qualified_count_4 = this->qualified_count;
                if (qualified_count_4 >= this->qualifier_limit) {
                    {
                        char file_name_6[256];
                        {
                            char file_type_6[256];
                            split_path(world_cup_source, 0, 0, file_name_6, file_type_6);
                            print_to_text(message_text, error_format, version_text(), file_name_6, file_type_6, 1110);
                        }
                    }
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                } else {
                    *(s8 *)((s32)this->qualified + qualified_count_4 * 6 + 4) = 6;
                    *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)national_team_4;
                    this->qualified_count++;
                }
                national_team_3 = get_national_team(&nations[MEXICO]);
                qualified_count_3 = this->qualified_count;
                if (qualified_count_3 >= this->qualifier_limit) {
                    {
                        char file_name_7[256];
                        {
                            char file_type_7[256];
                            split_path(world_cup_source, 0, 0, file_name_7, file_type_7);
                            print_to_text(message_text, error_format, version_text(), file_name_7, file_type_7, 1110);
                        }
                    }
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                } else {
                    *(s8 *)((s32)this->qualified + qualified_count_3 * 6 + 4) = 6;
                    *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)national_team_3;
                    this->qualified_count++;
                }
            }
        }
        national_team_2 = get_national_team(&nations[CAMEROON]);
        qualified_count_2 = this->qualified_count;
        if (qualified_count_2 >= this->qualifier_limit) {
            {
                char file_name_8[256];
                {
                    char file_type_8[256];
                    split_path(world_cup_source, 0, 0, file_name_8, file_type_8);
                    print_to_text(message_text, error_format, version_text(), file_name_8, file_type_8, 1110);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            *(s8 *)((s32)this->qualified + qualified_count_2 * 6 + 4) = 6;
            *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)national_team_2;
            this->qualified_count++;
        }
        national_team = get_national_team(&nations[NIGERIA]);
        qualified_count = this->qualified_count;
        if (qualified_count >= this->qualifier_limit) {
            {
                char file_name_9[256];
                {
                    char file_type_9[256];
                    split_path(world_cup_source, 0, 0, file_name_9, file_type_9);
                    print_to_text(message_text, error_format, version_text(), file_name_9, file_type_9, 1110);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            *(s8 *)((s32)this->qualified + qualified_count * 6 + 4) = 6;
            *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)national_team;
            this->qualified_count++;
        }
        team_value = get_national_team(&nations[SENEGAL]);
        entry_index = this->qualified_count;
        if (entry_index >= this->qualifier_limit) {
            {
                char file_name_10[256];
                {
                    char file_type_10[256];
                    split_path(world_cup_source, 0, 0, file_name_10, file_type_10);
                    print_to_text(message_text, error_format, version_text(), file_name_10, file_type_10, 1110);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            *(s8 *)((s32)this->qualified + entry_index * 6 + 4) = 6;
            *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)team_value;
            this->qualified_count++;
        }
        team = get_national_team(&nations[TUNISIA]);
        next = this->qualified_count;
        if (next >= this->qualifier_limit) {
            {
                char file_name_11[256];
                {
                    char file_type_11[256];
                    split_path(world_cup_source, 0, 0, file_name_11, file_type_11);
                    print_to_text(message_text, error_format, version_text(), file_name_11, file_type_11, 1110);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            *(s8 *)((s32)this->qualified + next * 6 + 4) = 6;
            *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)team;
            this->qualified_count++;
        }
        last_team = get_national_team(&nations[SOUTH_AFRICA]);
        last_count = this->qualified_count;
        if (last_count >= this->qualifier_limit) {
            {
                char unused[256];
                {
                    char unused_2[256];
                    REPORT_ERROR(world_cup_source, 1110);
                    return 1;
                }
            }
        }
        *(s8 *)((s32)this->qualified + last_count * 6 + 4) = 6;
        *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)last_team;
        this->qualified_count++;
    }
    return 1;
}

// fn_0092e740 exact
void WorldCup::add_qualified_club(Club *club)
{
    char file_type[256];
    char file_name[256];
    s16 qualifier_count = this->qualifier_count;
    if (qualifier_count >= this->field_38) {
        split_path(world_cup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1110);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    *(s8 *)(this->qualifiers + qualifier_count * 6 + 4) = 6;
    *(s32 *)(this->qualifiers + this->qualifier_count * 6) = (s32)club;
    this->qualifier_count++;
}

// fn_0092e7f0 exact
SLOT(23, V5c_0, void, ());

void League::build_finals_groups()
{
    DrawEntry *draw = draw_group_places();
    if (setup_group_table(draw) == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(world_cup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1133);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    s32 made = make_fixture_list();
    if (made == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(world_cup_source, (char *)made, (char *)made, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1139);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (sort_table(0) == 0) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(world_cup_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 1146);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    this->is_stage_created = (NewsObject2 *)1;
    for (s32 i = 0; i < 7; i++) {
        create_finals_group_world_cup(i, draw);
    }
    free_memory((s32)draw);
    ((V5c_0 *)this)->call();
    ((RusCup2 *)((s32 *)discipline_manager->rule_books)[this->rule_book_index])->clear_club_flags(0);
}

// fn_0092e940 exact
DrawEntry *League::draw_group_places()
{
    char group_sizes[8];
    char unused[256];
    char unused_2[256];
    League *pot;
    group_sizes[0] = 0;
    group_sizes[1] = 0;
    group_sizes[2] = 0;
    group_sizes[3] = 0;
    group_sizes[4] = 0;
    group_sizes[5] = 0;
    group_sizes[6] = 0;
    group_sizes[7] = 0;
    DrawEntry *draw = (DrawEntry *)allocate_zeroed(32, 5);
    if (draw == 0) {
        REPORT_ERROR(world_cup_source, 1205);
        return 0;
    }
    s16 i = 0;
    do {
        *(s8 *)((u32)group_sizes + i) += 1;
        if (i == 0) {
            draw->club_id = this->entry_list;
            draw->group_number = 1;
            *(s8 *)&this->entrant_count = -1;
        } else {
            if (i == 2) {
                s32 entry_slot = (s32)&draw->field_a;
                *(s32 *)entry_slot = *(s32 *)((s32)this + 243);
                draw->field_e = 3;
                *(s8 *)&this->group_slots = -1;
            } else {
                s16 pick = random_below(6) + 2;
                if (*(s8 *)(pick * 5 + (s32)this + 242) == -1) {
                    do {
                        pick = random_below(6) + 2;
                    } while (*(s8 *)(pick * 5 + (s32)this + 242) == -1);
                }
                pot = (League *)(pick * 5 + (s32)this);
                *(s32 *)((s32)draw + i * 5) = (s32)pot->entry_list;
                *(s8 *)((s32)draw + i * 5 + 4) = i + 1;
                *(s8 *)&pot->entrant_count = -1;
            }
        }
        i++;
    } while (i < 8);
    s32 second_pot = (s32)(draw + 2);
    s32 placed = 8;
    s32 left = 24;
    s32 slot = second_pot;
    s32 source = (s32)this + 278;
    do {
        s8 group_limit = placed / 8 + 1;
        s16 group = random_below(8);
        if (*(s8 *)((u32)group_sizes + group) >= group_limit) {
            do {
                group = random_below(8);
            } while (*(s8 *)((u32)group_sizes + group) >= group_limit);
        }
        s32 next_slot = slot + 5;
        s32 next_source = source + 5;
        *(s32 *)slot = *(s32 *)source;
        *(s8 *)(next_slot - 1) = group + 1;
        *(s8 *)((u32)group_sizes + group) += 1;
        placed++;
        left--;
        source = next_source;
        slot = next_slot;
    } while (left != 0);
    if (this->year == 2002) {
        draw->club_id = (EntrantTrio *)get_national_team(&nations[FRANCE])->id;
        draw->field_5 = get_national_team(&nations[SENEGAL])->id;
        draw->field_a = get_national_team(&nations[URUGUAY])->id;
        draw->field_f = get_national_team(&nations[DENMARK])->id;
        *(s32 *)((s32)draw + 20) = get_national_team(&nations[SPAIN])->id;
        *(s32 *)((s32)draw + 25) = get_national_team(&nations[SLOVENIA])->id;
        *(s32 *)((s32)draw + 30) = get_national_team(&nations[PARAGUAY])->id;
        *(s32 *)((s32)draw + 35) = get_national_team(&nations[SOUTH_AFRICA])->id;
        *(s32 *)second_pot = get_national_team(&nations[BRAZIL])->id;
        *(s32 *)((s32)draw + 45) = get_national_team(&nations[TURKEY])->id;
        *(s32 *)((s32)draw + 50) = get_national_team(&nations[CHINA])->id;
        *(s32 *)((s32)draw + 55) = get_national_team(&nations[COSTA_RICA])->id;
        *(s32 *)((s32)draw + 60) = get_national_team(&nations[SOUTH_KOREA])->id;
        *(s32 *)((s32)draw + 65) = get_national_team(&nations[POLAND])->id;
        *(s32 *)((s32)draw + 70) = get_national_team(&nations[UNITED_STATES])->id;
        *(s32 *)((s32)draw + 75) = get_national_team(&nations[PORTUGAL])->id;
        *(s32 *)((s32)draw + 80) = get_national_team(&nations[GERMANY])->id;
        *(s32 *)((s32)draw + 85) = get_national_team(&nations[SAUDI_ARABIA])->id;
        *(s32 *)((s32)draw + 90) = get_national_team(&nations[REPUBLIC_OF_IRELAND])->id;
        *(s32 *)((s32)draw + 95) = get_national_team(&nations[CAMEROON])->id;
        *(s32 *)((s32)draw + 100) = get_national_team(&nations[ARGENTINA])->id;
        *(s32 *)((s32)draw + 105) = get_national_team(&nations[NIGERIA])->id;
        *(s32 *)((s32)draw + 110) = get_national_team(&nations[ENGLAND])->id;
        *(s32 *)((s32)draw + 115) = get_national_team(&nations[SWEDEN])->id;
        *(s32 *)((s32)draw + 120) = get_national_team(&nations[ITALY])->id;
        *(s32 *)((s32)draw + 125) = get_national_team(&nations[ECUADOR])->id;
        *(s32 *)((s32)draw + 130) = get_national_team(&nations[CROATIA])->id;
        *(s32 *)((s32)draw + 135) = get_national_team(&nations[MEXICO])->id;
        *(s32 *)((s32)draw + 140) = get_national_team(&nations[JAPAN])->id;
        *(s32 *)((s32)draw + 145) = get_national_team(&nations[BELGIUM])->id;
        *(s32 *)((s32)draw + 150) = get_national_team(&nations[RUSSIA])->id;
        *(s32 *)((s32)draw + 155) = get_national_team(&nations[TUNISIA])->id;
        s32 place = 0;
        s32 offset = 0;
        s32 count = 32;
        s32 entry = (s32)draw;
        do {
            offset += 6;
            *(s32 *)((s32)this->qualified + offset - 6) = (s32)&clubs[(s32)((DrawEntry *)entry)->club_id];
            *(s8 *)((s32)this->qualified + offset - 2) = 6;
            ((DrawEntry *)entry)->group_number = place++ / 4 + 1;
            count--;
            entry += 5;
        } while (count != 0);
        this->qualified->field_4 = 2;
        *((char *)this->qualified + 76) = 1;
        *((char *)this->qualified + 172) = 1;
        this->qualified_count = 32;
    }
    return draw;
}

// fn_0092f000 exact
s32 WorldCup::load_extra_data(char *file)
{
    char unused[256];
    char unused_2[256];
    if (read_file((s32)this + 238, 5, 32, file) != 32) {
        REPORT_ERROR(world_cup_source, 1342);
        return 0;
    }
    if (read_file((s32)&this->seeding_day, 2, 1, file) != 1) {
        REPORT_ERROR(world_cup_source, 1350);
        return 0;
    }
    if (read_file((s32)&this->seeding_year_offset, 2, 1, file) != 1) {
        REPORT_ERROR(world_cup_source, 1357);
        return 0;
    }
    return 1;
}

// fn_0092f150 exact
void WorldCup::save_extra_data(char *file)
{
    write_file((s32)this + 238, 5, 32, file);
    write_file((s32)&this->seeding_day, 2, 1, file);
    write_file((s32)&this->seeding_year_offset, 2, 1, file);
}

// fn_0092f1a0 exact
struct T {
    u32 update_league_for_date(s16 *, s32);  // fn_006847c0
};

u32 League::update_for_date_world_cup(s16 *date, NewsObject2 *flag)
{
    u8 *self = (u8 *)this;
    u16 first_object_date = ((League *)self)->field_18e;
    u16 first_input_date = *(u16 *)date;
    if (first_object_date == first_input_date) {
        s32 start = ((League *)self)->field_190;
        s32 offset = ((League *)self)->year;
        u16 other = *(u16 *)(date + 1);
        if ((u32)(start + offset) == (u32)other && flag != 0) {
            ((League *)self)->seed_qualifiers();
        }
    }
    u16 second_object_date = ((League *)self)->draw_day;
    u16 second_input_date = *(u16 *)date;
    if (second_object_date == second_input_date) {
        s32 start_1 = ((League *)self)->draw_year_offset;
        s32 offset_2 = ((League *)self)->year;
        u16 other_3 = *(u16 *)(date + 1);
        if ((u32)(start_1 + offset_2) == (u32)other_3 && flag != 0) {
            if (((League *)self)->table_entries == 0) {
                ((League *)self)->build_finals_groups();
            }
        }
    }
    return ((T *)self)->update_league_for_date(date, (s32)flag);
}

// fn_0092f230 plays
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void League::seed_qualifiers()
{
    struct Frame {
        s32 second_host_nation;
        s32 first_host_nation;
        u8 unused[512];
    } frame;
    s16 k;
    s32 entrant_pot_address;
    s32 continent_id;
    Nation *nation;
    Club *club;
    s8 fixed;
    s32 fixed_count;
    Club *holder;
    Club *first_host;
    Club *second_host;
    s32 left;
    s16 third_swap_pot;
    s32 third_check_slot;
    char *third_list_base;
    s32 offset;
    s32 third_target_slot;
    s32 third_swap_club;
    s32 third_source_slot;
    s16 second_swap_pot;
    s32 second_check_slot;
    char *second_list_base;
    s32 second_target_slot;
    s32 second_swap_club;
    s32 second_source_slot;
    s16 holder_swap_pot;
    s32 holder_slot;
    s32 list_base;
    s32 list_start;
    Club *holder_swap_club;
    s32 second_host_id;
    s32 first_host_id;
    s32 i;
    s16 j;
    s16 count;
    fixed = 0;
    fixed_count = 0;
    if (this->year != 2002) {
        this->field_4b = 0;
        if (this->qualified_count < 32) {
            REPORT_ERROR(world_cup_source, 1438);
            for (i = 0; i < nation_count; i++) {
                count = this->qualified_count;
                if (count >= 32) {
                    break;
                }
                j = 0;
                if (count > 0) {
                    do {
                        if (*(s32 *)((s32)this->qualified + j * 6) == (s32)get_national_team(&nations[i])) {
                            goto next_i;
                        }
                        j++;
                    } while (j < this->qualified_count);
                }
                *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)get_national_team(&nations[i]);
                this->qualified_count++;
            next_i:;
            }
        }
        here::sort_array((s32)this->qualified, this->qualified_count, 6, (u32)compare_listed_reputation_descending);
        host_countries->get_host_nations((MatchFixture *)FIFA_WORLD_CUP, this->year, (u32)&frame.first_host_nation, (u32)&frame.second_host_nation, 1);
        first_host_id = frame.first_host_nation;
        if (first_host_id != -1) {
            first_host = get_national_team(&nations[first_host_id]);
        } else {
            first_host = 0;
        }
        second_host_id = frame.second_host_nation;
        if (second_host_id != -1) {
            second_host = get_national_team(&nations[second_host_id]);
        } else {
            second_host = 0;
        }
        holder = get_latest_placed_club(&competitions[FIFA_WORLD_CUP], 0);
        offset = 0;
        for (left = 32; left != 0; left--) {
            list_base = (s32)this->qualified;
            holder_slot = offset + list_base;
            if (*(s32 *)(offset + list_base) == (s32)holder) {
                holder_swap_club = (Club *)*(s32 *)holder_slot;
                holder_swap_pot = *(s16 *)(holder_slot + 4);
                *(s32 *)holder_slot = (s32)((Row18 *)list_base)->field_0;
                fixed = fixed_count;
                *(s16 *)(holder_slot + 4) = *(s16 *)(list_base + 4);
                list_start = (s32)this->qualified;
                *(s32 *)list_start = (s32)holder_swap_club;
                *(s16 *)(list_start + 4) = holder_swap_pot;
                if (fixed < 1) {
                    fixed = 1;
                    fixed_count = 1;
                }
            }
            second_list_base = (char *)this->qualified;
            second_check_slot = offset + (s32)second_list_base;
            if (*(s32 *)(offset + (s32)second_list_base) == (s32)first_host) {
                second_source_slot = (s32)(second_list_base + 6);
                second_swap_club = *(s32 *)second_check_slot;
                second_swap_pot = *(s16 *)(second_check_slot + 4);
                *(s32 *)second_check_slot = *(s32 *)second_source_slot;
                fixed = fixed_count;
                *(s16 *)(second_check_slot + 4) = *(s16 *)(second_source_slot + 4);
                second_target_slot = (s32)&this->qualified->field_6;
                *(s32 *)second_target_slot = second_swap_club;
                *(s16 *)(second_target_slot + 4) = second_swap_pot;
                if (fixed < 2) {
                    fixed = 2;
                    fixed_count = 2;
                }
            }
            third_list_base = (char *)this->qualified;
            third_check_slot = offset + (s32)third_list_base;
            if (*(s32 *)(offset + (s32)third_list_base) == (s32)second_host) {
                third_source_slot = (s32)(third_list_base + 12);
                third_swap_club = *(s32 *)third_check_slot;
                third_swap_pot = *(s16 *)(third_check_slot + 4);
                *(s32 *)third_check_slot = *(s32 *)third_source_slot;
                fixed = fixed_count;
                *(s16 *)(third_check_slot + 4) = *(s16 *)(third_source_slot + 4);
                third_target_slot = (s32)&this->qualified->third_club;
                *(s32 *)third_target_slot = third_swap_club;
                *(s16 *)(third_target_slot + 4) = third_swap_pot;
                if (fixed < 3) {
                    fixed = 3;
                    fixed_count = 3;
                }
            }
            offset += 6;
        }
        if (second_host == first_host || second_host == holder) {
            fixed = 2;
        }
        if (first_host == holder) {
            fixed = 1;
        }
        here::sort_array((s32)this->qualified + fixed * 6, -fixed + 32, 6, (u32)compare_listed_reputation_descending);
        k = 0;
        entrant_pot_address = (s32)&this->entrant_count;
        while (k < 32) {
            club = (Club *)*(s32 *)((s32)this->qualified + k * 6);
            *(s32 *)(entrant_pot_address - 4) = club->id;
            if (k < 8) {
                *(s8 *)entrant_pot_address = 0;
                *(s8 *)((s32)this->qualified + k * 6 + 4) = 3;
            } else {
                nation = club->nation;
                if (nation != 0 && nation->continent != 0) {
                    continent_id = nation->continent->id;
                    if (continent_id == EUROPE) {
                        *(s8 *)entrant_pot_address = 1;
                        *(s8 *)((s32)this->qualified + k * 6 + 4) = 10;
                    } else if (continent_id != OCEANIA && continent_id != ASIA && continent_id != SOUTH_AMERICA) {
                        if (continent_id == AFRICA || continent_id == NORTH_AMERICA) {
                            *(s8 *)entrant_pot_address = 3;
                            *(s8 *)((s32)this->qualified + k * 6 + 4) = 12;
                        }
                    } else {
                        *(s8 *)entrant_pot_address = 2;
                        *(s8 *)((s32)this->qualified + k * 6 + 4) = 11;
                    }
                } else {
                    REPORT_ERROR(world_cup_source, 1566);
                }
            }
            k++;
            entrant_pot_address += 5;
        }
        here::sort_array((s32)((char *)this->qualified + 48), 24, 6, (u32)compare_by_pot);
        here::sort_array((s32)this + 278, 24, 5, (u32)compare_by_pot);
    }
}

// fn_0092f660 exact
s32 compare_by_pot(s32 first, s32 second)
{
    return *(s8 *)(first + 4) - *(s8 *)(second + 4);
}

// fn_0092f680 plays
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void WorldCup::rank_entrants()
{
    char unused[512];
    Finance *sorted;
    s16 next;
    if (this->statistics == 0) {
        REPORT_ERROR(world_cup_source, 1649);
        return;
    }
    if (this->qualifier_count < 32) {
        REPORT_ERROR(world_cup_source, 1656);
        this->qualifier_count = 32;
    }
    sorted = (Finance *)allocate(this->qualifier_count * 4);
    if (sorted == 0) {
        REPORT_ERROR(world_cup_source, 1664);
        return;
    }
    s16 i = 0;
    if (this->qualifier_count > 0) {
        do {
            next = i + 1;
            ((s32 *)sorted)[i] = *(s32 *)(this->qualifiers + i * 6);
            i = next;
        } while (next < this->qualifier_count);
    }
    here::sort_array((s32)sorted, this->qualifier_count, 4, (u32)compare_club_reputation_nulls_last);
    this->statistics->add_club_result((Club *)sorted->club_finance_records, 1);
    this->statistics->add_club_result((Club *)sorted->competition, 2);
    this->statistics->add_club_result((Club *)sorted->club_id, 3);
    this->statistics->add_club_result(sorted->stages, 4);
    this->statistics->add_club_result((Club *)sorted->highest_wage, 5);
    this->statistics->add_club_result((Club *)sorted->wage_limit, 5);
    this->statistics->add_club_result(sorted->average_table, 5);
    this->statistics->add_club_result(sorted->placed_club_8, 5);
    this->statistics->add_club_result(sorted->placed_club_9, 9);
    this->statistics->add_club_result(sorted->placed_club_10, 9);
    this->statistics->add_club_result(sorted->placed_club_11, 9);
    this->statistics->add_club_result(sorted->placed_club_12, 9);
    this->statistics->add_club_result(sorted->current_stage, 9);
    this->statistics->add_club_result(sorted->average_count, 9);
    this->statistics->add_club_result(sorted->placed_club_15, 9);
    this->statistics->add_club_result(sorted->placed_club_16, 9);
    this->statistics->add_club_result(sorted->year, 17);
    this->statistics->add_club_result(sorted->group_index, 17);
    this->statistics->add_club_result(sorted->placed_club_19, 17);
    this->statistics->add_club_result(sorted->placed_club_20, 17);
    this->statistics->add_club_result(sorted->placed_club_21, 17);
    this->statistics->add_club_result(sorted->placed_club_22, 17);
    this->statistics->add_club_result(sorted->placed_club_23, 17);
    this->statistics->add_club_result((Club *)sorted->placed_club_24, 17);
    this->statistics->add_club_result(sorted->field_60, 25);
    this->statistics->add_club_result(sorted->placed_club_26, 25);
    this->statistics->add_club_result(sorted->placed_club_27, 25);
    this->statistics->add_club_result(sorted->field_6c, 25);
    this->statistics->add_club_result(sorted->field_70, 25);
    this->statistics->add_club_result(sorted->field_74, 25);
    this->statistics->add_club_result(sorted->placed_club_31, 25);
    this->statistics->add_club_result(sorted->field_7c, 25);
    for (s16 j = 0; j < this->qualifier_count; j++) {
        competition_manager->set_nation_competition(((Club *)((s32 *)sorted)[j])->nation, this->competition);
    }
    free_memory((s32)sorted);
}
