// swe_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0088c970 exact
SweCup *SweCup::delete_this(u32 flags)
{
    SweCup *self = this;
    self->destroy_cup_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0088c990 exact
struct cmre_seh_frame {
    void *prev;
    void *handler;
    u32 state;
};
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct CupLeagueBase : LeagueBase {  // fn_0088c990
    virtual ~CupLeagueBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season();  // fn_00682760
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
    virtual void get_round_schedule();  // fn_00682650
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
    virtual void set_up_rules_league();  // fn_006826f0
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

CupLeagueBase::~CupLeagueBase()
{
    u32 *pointer = (u32 *)this;
    ((League *)pointer)->free_table((NewsObject2 *)0);
}

// fn_0088c9f0 plays alone
#include "game.h"
SLOT(1, V4_0, void, (s32, s32));
#pragma pack(1)
void before() {}

u32 SweCup2::play_fixtures_between_entrants(s32 first_stage, s32 second_stage, s32 start_date, s32 end_date, s32 season, s32 match_type, LinkedList *fixtures)
{
    struct Frame {
        u8 unused[7];
        s8 start_slot;
        s32 start_day;
        s32 part_c;
        u8 unused_2[40];
    } frame;
    MatchFixture *fixture;
    s8 found_away;
    s8 found_home;
    s32 entry_count;
    s32 i;
    Club *club;
    s32 entry;
    s16 month;
    List result_list;
    frame.start_slot = 0;
    if (fixtures == 0) {
        month = *(s16 *)(start_date + 2);
        frame.start_day = (u16)*(s16 *)start_date;
        frame.part_c = (u16)month;
        if (first_stage == -1) {
            fixture_manager->collect_fixtures_in_window((u32)&frame.part_c, (u32)&frame.start_day, (u32)&frame.start_slot, 1, season, -1, -1, -1, -1, 0, 0, 0, match_type, (LinkedList *)&result_list, 1, -2, -1, 0);
        } else {
            fixture_manager->collect_fixtures_in_window((u32)&frame.part_c, (u32)&frame.start_day, (u32)&frame.start_slot, 1, season, first_stage, second_stage, -1, -1, -1, -1, -1, match_type, (LinkedList *)&result_list, 1, -2, -1, 0);
        }
        fixtures = (LinkedList *)&result_list;
    }
    fixtures->current_node = fixtures->head_node;
    fixture = (MatchFixture *)fixtures->next_item();
    if (fixture != 0) {
        do {
            if ((end_date == 0 || date_later((u32)&Date(fixture->match_day, fixture->match_year), end_date) == 0) && fixture->home_goals != -1) {
                entry_count = this->field_3e;
                found_home = 0;
                i = 0;
                if (entry_count > 0) {
                    entry = this->field_b1;
                    found_away = 0;
                    do {
                        club = (Club *)*(s32 *)entry;
                        if (club == fixture->home_club) {
                            found_home = 1;
                        }
                        if (club == fixture->away_club) {
                            found_away = 1;
                        }
                        if (found_home != 0 && found_away != 0) {
                            break;
                        }
                        i++;
                        entry += 59;
                    } while (i < entry_count);
                    if (found_home != 0 && found_away != 0) {
                        ((V4_0 *)this)->call((s32)fixture, 0);
                    }
                }
            }
            fixture = (MatchFixture *)fixtures->next_item();
        } while (fixture != 0);
    }
    return 1;
}

// fn_0088cbb0 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct SwedishCupObject : CupObject {  // fn_0088cbb0_0088ce20
    SwedishCupObject(s16, s32);
    virtual ~SwedishCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_0088d690
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_for_date_swe_cup();  // fn_0088d8a0
    virtual void load_from_disk_2();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_0088dfd0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00637750
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0088cf40
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void award_club_outcome();  // fn_0088e2f0
    virtual void write_outcome_news_swe_cup();  // fn_0088d910
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_0088e420
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_0088e580
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_007ce6f0
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

SwedishCupObject::SwedishCupObject(s16 year, s32 competition)
    : CupObject()
{
    CupCompetition *self = (CupCompetition *)this;
    self->season_year = year;
    self->current_round = 0;
    self->group_index = -1;
    self->competition = competition;
    self->current_stage = -1;
    self->stage_count = 8;
    self->participant_kind = 1;
    self->substitutes_named = 5;
    self->substitutes_allowed = 3;
    self->discipline_rules_id = 29;
    self->is_draw_complete = 0;
    self->entrant_clubs = 0;
    if (((Cup2 *)self)->load_from_disk(1) == 0) {
        s32 round_count = self->stage_count;
        if (round_count > 0) {
            self->stages = allocate(round_count * 4);
        } else {
            self->stages = 0;
        }
        ((SweCup *)self)->collect_swe_cup_clubs();
        if (((SweCup *)self)->build_swe_cup_entries() == 0) {
            REPORT_ERROR(swe_cup_source, 85);
        } else {
            self->prize_fund = 0xc3500;
            self->rounds = (CompStats *)((V3c_0 *)self)->call(-1, (s32)self + 60, (s32)self + 58, 0);
            if (((Cup *)self)->map_fixture_tree() == 0) {
                REPORT_ERROR(swe_cup_source, 99);
            } else {
                CompStats *stats = (CompStats *)new CompetitionStatsObject((s32)self);
                self->statistics = stats;
                if (stats == 0) {
                    REPORT_ERROR(swe_cup_source, 106);
                } else {
                    for (s8 round = 0; round < 7; round++) {
                        ((SweCup *)self)->build_swe_cup_group(round);
                    }
                    free_memory(self->entrant_clubs);
                    self->entrant_clubs = 0;
                    ((SweCup *)self)->collect_swe_cup_clubs();
                    ((SweCup *)self)->rank_entrants();
                    free_memory(self->entrant_clubs);
                    self->entrant_clubs = 0;
                }
            }
        }
    }
}

// fn_0088ce00 exact
SweCup *SweCup::delete_this_2(u32 flags)
{
    SweCup *self = this;
    self->destroy_swe_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0088ce20 exact
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct SweCupBase : CupBase {  // fn_0088ce20
    virtual ~SweCupBase();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_0088d690
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_for_date_swe_cup();  // fn_0088d8a0
    virtual void load_from_disk();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_0088dfd0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00637750
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0088cf40
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void award_club_outcome();  // fn_0088e2f0
    virtual void write_outcome_news_swe_cup();  // fn_0088d910
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0088e420
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_0088e580
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_007ce6f0
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

SweCupBase::~SweCupBase()
{
    void *self = (void *)this;
    char *edi_v;
    u32 elem;
    s32 i;
    u32 block_pointer = ((SweCupLayout *)self)->field_a7;
    if (block_pointer != 0) {
        free_memory(block_pointer);
    }
    block_pointer = ((SweCupLayout *)self)->field_a3;
    if (block_pointer != 0) {
        free_memory(block_pointer);
    }
    if (((SweCupLayout *)self)->round_ties != 0) {
        for (i = 0; i < ((SweCupLayout *)self)->field_3c; i++) {
            elem = ((u32 *)((SweCupLayout *)self)->round_ties)[i];
            if (elem != 0) {
                free_memory(elem);
            }
        }
        free_memory(((SweCupLayout *)self)->round_ties);
    }
    edi_v = (char *)((SweCupLayout *)self)->field_8;
    if (edi_v != 0) {
        ((T *)edi_v)->destroy_competition_stats();
        delete_object((s32)edi_v);
    }
    block_pointer = ((SweCupLayout *)self)->field_b2;
    if (block_pointer != 0) {
        free_memory(block_pointer);
    }
    for (i = 0; i <= ((SweCupLayout *)self)->field_30; i++) {
        elem = ((u32 *)((SweCupLayout *)self)->stages)[i];
        if (elem != 0) {
            u32 vt = *(u32 *)elem;
            ((V0_0 *)elem)->call(1);
        }
    }
    u32 arr = ((SweCupLayout *)self)->stages;
    if (arr != 0) {
        free_memory(arr);
        ((SweCupLayout *)self)->stages = 0;
    }
}

// fn_0088cf40 exact
RoundSchedule2 *SweCup::get_round_schedule(s8 round, s32 stage_count, s32 name_id, s32 draw_flag)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    s32 team_count;
    if (round < 7) {
        value = 0;
        if (draw_flag != 0) {
            *(s32 *)draw_flag = 0;
        }
        *(s16 *)stage_count = 2;
        *(s16 *)name_id = round + 1124;
        RoundSchedule2 *group_stages = (RoundSchedule2 *)allocate(208);
        if (group_stages == 0) {
            REPORT_ERROR(swe_cup_source, 203);
            return 0;
        }
        set_round_day((s32)group_stages, 0, 15, 6, 0, 5, this->year);
        set_round_dates_with_time((s32)group_stages, 0, 27, 6, 0, 6, 1, this->year, 0);
        group_stages->round_name_id = 10;
        group_stages->round_number = 0;
        group_stages->field_b = 1;
        group_stages->match_rule_flags = 131;
        group_stages->fixture_priority = 4;
        if (round % 2 == 0) {
            team_count = 30;
            group_stages->team_count = 30;
            group_stages->tie_count = 15;
        } else {
            team_count = 28;
            group_stages->tie_count = 14;
            group_stages->team_count = 28;
        }
        group_stages->new_entrant_count = team_count;
        group_stages->replay_rule_flags = 0;
        group_stages->first_entrant_index = 0;
        group_stages->max_replays = 0;
        group_stages->leg_count = 1;
        group_stages->replay_delay_days = 0;
        *(s32 *)((s32)group_stages + 92) = 0;
        *(s32 *)((s32)group_stages + 96) = -1;
        *(s32 *)((s32)group_stages + 100) = 0;
        set_round_day((s32)group_stages, 1, 28, 6, 0, 0, this->year);
        set_round_dates_with_time((s32)group_stages, 1, 27, 7, 0, 2, 2, this->year, 0);
        *(s16 *)((s32)group_stages + 111) = 20;
        *(s16 *)((s32)group_stages + 113) = 1;
        *(s16 *)((s32)group_stages + 115) = 1;
        *(s16 *)((s32)group_stages + 117) = 131;
        *(s16 *)((s32)group_stages + 119) = 0;
        *(s8 *)((s32)group_stages + 127) = 4;
        *(s16 *)((s32)group_stages + 128) = 16;
        *(s16 *)((s32)group_stages + 130) = 8;
        if (round % 2 == 0) {
            *(s16 *)((s32)group_stages + 132) = 1;
            *(s16 *)((s32)group_stages + 134) = 30;
        } else {
            *(s16 *)((s32)group_stages + 132) = 2;
            *(s16 *)((s32)group_stages + 134) = 28;
        }
        *(s8 *)((s32)group_stages + 136) = 0;
        *(s8 *)((s32)group_stages + 137) = 1;
        *(s8 *)((s32)group_stages + 138) = 0;
        *(s32 *)((s32)group_stages + 196) = 0;
        *(s32 *)((s32)group_stages + 200) = -1;
        *(s32 *)((s32)group_stages + 204) = 0;
        return group_stages;
    }
    if (round == 7) {
        value = 0;
        if (draw_flag != 0) {
            *(s32 *)draw_flag = 0;
        }
        *(s16 *)stage_count = 6;
        *(s16 *)name_id = 0;
        RoundSchedule2 *cup_stages = (RoundSchedule2 *)allocate(624);
        if (cup_stages == 0) {
            REPORT_ERROR(swe_cup_source, 281);
            return 0;
        }
        set_round_day((s32)cup_stages, 0, 29, 7, 0, 3, this->year);
        set_round_dates_with_time((s32)cup_stages, 0, 25, 8, 0, 2, 2, this->year, 0);
        cup_stages->round_name_id = 30;
        cup_stages->round_number = 0;
        cup_stages->field_b = 1;
        cup_stages->match_rule_flags = 131;
        cup_stages->replay_rule_flags = 0;
        cup_stages->fixture_priority = 4;
        cup_stages->team_count = 64;
        cup_stages->tie_count = 32;
        cup_stages->new_entrant_count = 64;
        cup_stages->first_entrant_index = 0;
        cup_stages->max_replays = 0;
        cup_stages->leg_count = 1;
        cup_stages->replay_delay_days = 0;
        *(s32 *)((s32)cup_stages + 92) = 0;
        *(s32 *)((s32)cup_stages + 96) = -1;
        *(s32 *)((s32)cup_stages + 100) = 0;
        set_round_day((s32)cup_stages, 1, 26, 8, 0, 3, this->year);
        set_round_dates_with_time((s32)cup_stages, 1, 29, 2, 1, 6, 1, this->year, 0);
        *(s16 *)((s32)cup_stages + 111) = 40;
        *(s16 *)((s32)cup_stages + 113) = 1;
        *(s16 *)((s32)cup_stages + 115) = 1;
        *(s16 *)((s32)cup_stages + 117) = 131;
        *(s16 *)((s32)cup_stages + 119) = 0;
        *(s8 *)((s32)cup_stages + 127) = 4;
        *(s16 *)((s32)cup_stages + 128) = 32;
        *(s16 *)((s32)cup_stages + 130) = 16;
        *(s16 *)((s32)cup_stages + 132) = 0;
        *(s16 *)((s32)cup_stages + 134) = 0;
        *(s8 *)((s32)cup_stages + 136) = 0;
        *(s8 *)((s32)cup_stages + 137) = 0;
        *(s8 *)((s32)cup_stages + 138) = 0;
        *(s32 *)((s32)cup_stages + 196) = 0;
        *(s32 *)((s32)cup_stages + 200) = -1;
        *(s32 *)((s32)cup_stages + 204) = 0;
        set_round_day((s32)cup_stages, 2, 30, 2, 1, 0, this->year);
        set_round_dates_with_time((s32)cup_stages, 2, 9, 3, 1, 2, 2, this->year, 0);
        *(s16 *)((s32)cup_stages + 215) = 50;
        *(s16 *)((s32)cup_stages + 217) = 2;
        *(s16 *)((s32)cup_stages + 219) = 1;
        *(s16 *)((s32)cup_stages + 221) = 131;
        *(s8 *)((s32)cup_stages + 231) = 4;
        *(s16 *)((s32)cup_stages + 232) = 16;
        *(s16 *)((s32)cup_stages + 234) = 8;
        *(s16 *)((s32)cup_stages + 236) = 0;
        *(s16 *)((s32)cup_stages + 223) = 3;
        *(s16 *)((s32)cup_stages + 238) = 0;
        *(s8 *)((s32)cup_stages + 240) = 0;
        *(s8 *)((s32)cup_stages + 241) = 1;
        *(s8 *)((s32)cup_stages + 242) = 0;
        *(s32 *)((s32)cup_stages + 300) = 0;
        *(s32 *)((s32)cup_stages + 304) = -1;
        *(s32 *)((s32)cup_stages + 308) = 0;
        set_round_day((s32)cup_stages, 3, 10, 3, 1, 3, this->year);
        set_round_dates_with_time((s32)cup_stages, 3, 30, 3, 1, 2, 2, this->year, 0);
        *(s16 *)((s32)cup_stages + 319) = 120;
        *(s16 *)((s32)cup_stages + 321) = 3;
        *(s16 *)((s32)cup_stages + 323) = 0;
        *(s16 *)((s32)cup_stages + 325) = 131;
        *(s8 *)((s32)cup_stages + 335) = 6;
        *(s16 *)((s32)cup_stages + 336) = 8;
        *(s16 *)((s32)cup_stages + 338) = 4;
        *(s16 *)((s32)cup_stages + 340) = 0;
        *(s16 *)((s32)cup_stages + 327) = 0;
        *(s16 *)((s32)cup_stages + 342) = 0;
        *(s8 *)((s32)cup_stages + 344) = 0;
        *(s8 *)((s32)cup_stages + 345) = 1;
        *(s8 *)((s32)cup_stages + 346) = 0;
        *(s32 *)((s32)cup_stages + 404) = 0;
        *(s32 *)((s32)cup_stages + 408) = -1;
        *(s32 *)((s32)cup_stages + 412) = 0;
        set_round_day((s32)cup_stages, 4, 1, 4, 1, 3, this->year);
        set_round_dates_with_time((s32)cup_stages, 4, 7, 4, 1, 2, 1, this->year, 0);
        *(s16 *)((s32)cup_stages + 423) = 130;
        *(s16 *)((s32)cup_stages + 425) = 4;
        *(s16 *)((s32)cup_stages + 427) = 0;
        *(s16 *)((s32)cup_stages + 429) = 131;
        *(s8 *)((s32)cup_stages + 439) = 6;
        *(s16 *)((s32)cup_stages + 440) = 4;
        *(s16 *)((s32)cup_stages + 442) = 2;
        *(s16 *)((s32)cup_stages + 444) = 0;
        *(s16 *)((s32)cup_stages + 431) = 0;
        *(s16 *)((s32)cup_stages + 446) = 0;
        *(s8 *)((s32)cup_stages + 448) = 0;
        *(s8 *)((s32)cup_stages + 449) = 0;
        *(s8 *)((s32)cup_stages + 450) = 0;
        *(s32 *)((s32)cup_stages + 508) = 0;
        *(s32 *)((s32)cup_stages + 512) = -1;
        *(s32 *)((s32)cup_stages + 516) = 0;
        set_round_day((s32)cup_stages, 5, 8, 4, 1, 3, this->year);
        set_round_dates_with_time((s32)cup_stages, 5, 21, 4, 1, 2, 1, this->year, 4);
        *(s16 *)((s32)cup_stages + 527) = 150;
        *(s16 *)((s32)cup_stages + 529) = 5;
        *(s16 *)((s32)cup_stages + 531) = 0;
        *(s16 *)((s32)cup_stages + 533) = 0;
        *(s8 *)((s32)cup_stages + 543) = 6;
        *(s16 *)((s32)cup_stages + 544) = 2;
        *(s16 *)((s32)cup_stages + 546) = 1;
        *(s16 *)((s32)cup_stages + 548) = 0;
        *(s16 *)((s32)cup_stages + 535) = 131;
        *(s16 *)((s32)cup_stages + 550) = 0;
        *(s8 *)((s32)cup_stages + 552) = 0;
        *(s8 *)((s32)cup_stages + 553) = 2;
        *(s8 *)((s32)cup_stages + 554) = 7;
        *(s32 *)((s32)cup_stages + 612) = 0;
        *(s32 *)((s32)cup_stages + 616) = -1;
        *(s32 *)((s32)cup_stages + 620) = 0;
        return cup_stages;
    }
    return 0;
}

// fn_0088d5a0 exact
#pragma pack(push, 1)
struct E6 { s32 a; s8 b; s8 c; };
#pragma pack(pop)

u32 SweCup::build_swe_cup_entries()
{
    char unused[256];
    char unused_2[256];
    this->team_count = 30;
    s32 entries = allocate(180);
    this->entry_records = entries;
    if (entries == 0) {
        REPORT_ERROR(swe_cup_source, 420);
        return -1;
    }
    for (s32 i = 0; i < this->team_count; i++) {
        ((E6 *)this->entry_records)[i].a = ((s32 *)this->entrant_clubs)[i];
        ((E6 *)this->entry_records)[i].b = 0;
        ((E6 *)this->entry_records)[i].c = 0;
        ((s32 *)this->entrant_clubs)[i] = 0;
    }
    return 1;
}

// fn_0088d690 exact
struct T {
    s32 build_swe_cup_entries();  // fn_0088d5a0
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void SweCup::start_new_season()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    s32 entries = this->entry_records;
    this->field_4c = 0;
    if (entries != 0) {
        free_memory(entries);
        this->entry_records = 0;
    }
    s32 stage_data = this->rounds;
    if (stage_data != 0) {
        free_memory(stage_data);
        this->rounds = 0;
    }
    if (this->round_ties != 0) {
        for (s32 i = 0; i < this->field_3c; i++) {
            s32 item = ((s32 *)this->round_ties)[i];
            if (item != 0) {
                free_memory(item);
                ((s32 *)this->round_ties)[i] = 0;
            }
        }
        free_memory(this->round_ties);
        this->round_ties = 0;
    }
    stats = this->statistics;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    collect_swe_cup_clubs();
    if (((T *)this)->build_swe_cup_entries() < 0) {
        REPORT_ERROR(swe_cup_source, 497);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(swe_cup_source, 504);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(swe_cup_source, 511);
        return;
    }
    for (s8 round = 0; round < 7; round++) {
        build_swe_cup_group(round);
    }
    free_memory(this->entrant_clubs);
    this->entrant_clubs = 0;
    collect_swe_cup_clubs();
    ((V5c_2 *)this)->call();
    free_memory(this->entrant_clubs);
    this->entrant_clubs = 0;
}

// fn_0088d8a0 exact
struct Words2 {
    u32 at[2];
};
SLOT(3, Vc_0, s8, ());
SLOT(2, V8_1, void, ());

void Cup::update_for_date_swe_cup(s32 date, s32 news)
{
    char text[8];
    char unused[8];
    if (news != 0 && ((Vc_0 *)this)->call() != 0) {
        *(Words2 *)text = *(Words2 *)&Date(1, 6, year_of((Date *)date), -1);
        if (*(Date *)text == *(Date *)date) {
            ((V8_1 *)this)->call();
        }
    }
    update_on_date(date, news);
}

// fn_0088d910 exact
void ArgSecond::write_outcome_news_swe_cup(Club *club, s32 outcome, s32 stage, s32 value, Fixture *match, s32 round, s32 value_2, s32 leg, s32 is_draw, CompText *news)
{
    if (is_draw != 0) {
        format_cup_result_news(club, match, leg, outcome, round, news);
        return;
    }
    if ((s8)stage < 7 && (s8)outcome == 1) {
        format_text(text_buffer, outcome_news_swe_cup_text_1, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club].short_name, this->competition->short_name);
        news->set_text(text_buffer);
        news->add_replacement(clubs[(s32)club].short_name, 2005, (s32)&clubs[(s32)club]);
        news->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
        return;
    }
    format_league_fate_news((s32)club, outcome, stage, value, (s32)match, round, 0, leg, 0, news);
}

// fn_0088da20 plays
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 SweCup::collect_swe_cup_clubs()
{
    char unused[512];
    s8 seeded_count;
    s32 group_size;
    Club *last_club;
    Competition *last_division;
    Club *other_club;
    Competition *other_division;
    Club *club;
    Competition *club_division;
    Nation *nation;
    Club *top_club;
    Competition *division;
    s16 offset = 0;
    this->entrant_count = 244;
    s32 count = 0;
    s32 allocate_2 = allocate(976);
    this->entrant_clubs = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(swe_cup_source, 670);
        return 0;
    }
    top_club = clubs;
    for (s32 i = 0; i < club_count; i = i + 1, top_club = top_club + 1) {
        division = top_club->division;
        if (division != 0 && division->id == SWEDISH_SECOND_DIVISION) {
            count++;
            ((s32 *)this->entrant_clubs)[count - 1] = (s32)top_club;
        }
    }
    club = clubs;
    for (s32 j = 0; j < club_count; j = j + 1, club = club + 1) {
        nation = club->nation;
        if (nation != 0 && nation->id == SWEDEN) {
            club_division = club->division;
            if (club_division != 0 && club_division->id == SWEDISH_LOWER_DIVISION && count < this->entrant_count - 30) {
                count++;
                ((s32 *)this->entrant_clubs)[count - 1] = (s32)club;
            }
        }
    }
    other_club = clubs;
    for (s32 k = 0; k < club_count; k = k + 1, other_club = other_club + 1) {
        other_division = other_club->division;
        if (other_division != 0 && other_division->id == SWEDISH_FIRST_DIVISION && count < this->entrant_count) {
            count++;
            ((s32 *)this->entrant_clubs)[count - 1] = (s32)other_club;
        }
    }
    shuffle_pointers((char *)(this->entrant_clubs + count * 4 - 64), 16);
    last_club = clubs;
    for (s32 m = 0; m < club_count; m = m + 1, last_club = last_club + 1) {
        last_division = last_club->division;
        if (last_division != 0 && last_division->id == SWEDISH_PREMIER_DIVISION && count < this->entrant_count) {
            count++;
            ((s32 *)this->entrant_clubs)[count - 1] = (s32)last_club;
        }
    }
    here::sort_array(this->entrant_clubs, 232, 4, (u32)compare_clubs_by_latitude);
    s32 grouped = allocate(this->entrant_count * 4);
    if (grouped == 0) {
        REPORT_ERROR(swe_cup_source, 729);
        return 0;
    }
    s32 group = 0;
    for (s32 groups_left = 8; groups_left != 0; groups_left--) {
        if (group % 2 == 0) {
            group_size = 30;
            seeded_count = 2;
        } else {
            group_size = 31;
            seeded_count = 1;
        }
        s32 slot = (s8)group_size;
        s32 seeds_left = seeded_count;
        s32 unseeded_count = slot - seeds_left;
        s32 taken = 0;
        s32 source = 0;
        if (unseeded_count > 0) {
            do {
                if (source >= this->entrant_count) {
                    break;
                }
                Club *entry = (Club *)((s32 *)this->entrant_clubs)[source];
                if (entry != 0) {
                    *(s32 *)(grouped + offset * 4 + taken++ * 4) = (s32)entry;
                    ((s32 *)this->entrant_clubs)[source] = 0;
                }
                source++;
            } while (taken < unseeded_count);
        }
        if (seeds_left > 0) {
            do {
                s32 pick = random_below(12) + 232;
                if (((s32 *)this->entrant_clubs)[pick] == 0) {
                    do {
                        pick = random_below(12) + 232;
                    } while (((s32 *)this->entrant_clubs)[pick] == 0);
                }
                seeds_left--;
                *(s32 *)(grouped + offset * 4 + slot-- * 4 - 4) = ((s32 *)this->entrant_clubs)[pick];
                ((s32 *)this->entrant_clubs)[pick] = 0;
            } while (seeds_left != 0);
        }
        offset += (s8)group_size;
        group++;
    }
    free_memory(this->entrant_clubs);
    this->entrant_clubs = grouped;
    return 1;
}

// fn_0088dda0 exact
struct T {
    void build_swe_cup_group(s32);  // fn_0088dda0
};
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, s32, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void T::build_swe_cup_group(s32 group)
{
    u8 frame[4];
    s32 round_count;
    s32 first_round_number;
    s32 group_index = (s8)group;
    s16 team_count = group_index % 2 != 0 ? 30 : 31;
    s32 teams = allocate(team_count * 4);
    if (teams == 0) {
        REPORT_ERROR(swe_cup_source, 811);
    } else {
        s16 source = 0;
        s16 taken = 0;
        if (team_count > 0) {
            while (1) {
                if (source < ((SweCup *)this)->entrant_count) {
                    s32 source_offset = source * 4;
                    s32 club = *(s32 *)(((SweCup *)this)->entrant_clubs + source_offset);
                    if (club != 0) {
                        ((s32 *)teams)[taken++] = club;
                        *(s32 *)(((SweCup *)this)->entrant_clubs + source_offset) = 0;
                    }
                    source++;
                    if (taken >= team_count) {
                        break;
                    }
                } else {
                    break;
                }
            }
        }
        s32 fixtures = ((V3c_0 *)this)->call(group, (u32)&round_count, (u32)&first_round_number, 0);
        ((s32 *)((SweCup *)this)->stages)[group_index] = (s32)new CupStageObject((s32)this, team_count, teams, round_count, (s32)((SweCup *)this)->competition, fixtures, ((SweCup *)this)->year, group, 1, first_round_number, ((SweCup *)this)->field_51, 0, 0, 0, 0);
        free_memory(teams);
        free_memory(fixtures);
        if (((s32 *)((SweCup *)this)->stages)[group_index] == 0) {
            REPORT_ERROR(swe_cup_source, 839);
        } else {
            ((SweCup *)this)->current_stage = group_index;
        }
    }
}

// fn_0088dfd0 exact
void SweCup::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(swe_cup_source, 859);
        return;
    }
    s32 next_stage = current_stage + 1;
    this->current_stage = next_stage;
    if (next_stage == 7) {
        build_swe_cup_knockout();
    }
}

// fn_0088e060 plays
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}
#pragma pack(1)

void SweCup::build_swe_cup_knockout()
{
    struct Frame {
        u8 unused_0[4];
        s32 part_4;
        s32 part_8;
        u8 unused_c[1036];
    } locals;
    u8 frame[4];
    Cup *round;
    SweCup *stage;
    s16 counter = 0;
    s16 winner_count = 0;
    s32 winners = allocate(256);
    if (winners == 0) {
        REPORT_ERROR(swe_cup_source, 896);
    } else {
        s8 group = -1;
        s32 group_as_byte = 255;
        do {
            if (group == -1) {
                stage = this;
            } else {
                stage = (SweCup *)((s32 *)this->stages)[group];
            }
            s32 entry_offset = 0;
            for (s32 i = 0; i < stage->team_count; i = i + 1, entry_offset = entry_offset + 6) {
                s32 entry = stage->entry_records + entry_offset;
                if (*(s8 *)(entry + 5) == 1) {
                    if (winner_count == 64) {
                        REPORT_ERROR(swe_cup_source, 915);
                        return;
                    }
                    ((s32 *)winners)[winner_count] = *(s32 *)entry;
                    group = group_as_byte;
                    winner_count = counter + 1;
                    counter = winner_count;
                }
            }
            group++;
            group_as_byte = (u8)group;
        } while (group < 7);
        s32 fixtures = ((V3c_0 *)this)->call(7, (u32)&locals.part_4, (u32)&locals.part_8, 0);
        Cup *cup_round = (Cup *)new CupStageObject((s32)this, 64, winners, locals.part_4, (s32)this->competition, fixtures, this->year, 7, 1, locals.part_8, 20, 0, 0, 0, 0);
        *(s32 *)(this->stages + 28) = (s32)cup_round;
        free_memory(fixtures);
        round = (Cup *)*(s32 *)(this->stages + 28);
        if (round == 0) {
            REPORT_ERROR(swe_cup_source, 936);
        } else {
            round->draw_round(0);
            free_memory(winners);
        }
    }
}

// fn_0088e2f0 exact
namespace here {
    s32 interpolate_percentage(s8, s8, s16, s16);  // fn_004bf850
}

s32 SweCup::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 value, Fixture *match, Row1573_418 *extra)
{
    if (stage < 7) {
        if (outcome == -1 || outcome == 2) {
            staff_records->record_monthly_award(club, this->competition, match->stage_name_id, match->round_name_id, here::interpolate_percentage(1, 80, match->round_index, 2));
            return 0;
        }
        if (outcome == 0) {
            staff_records->add_club_achievement(club, this->competition, match->stage_name_id, *(s16 *)(this->rounds + match->round_index * 104 + 111), here::interpolate_percentage(1, 80, match->round_index, 2));
            return 0;
        }
        if (outcome == 1) {
            staff_records->add_club_achievement(club, this->competition, 0, 30, 90);
            return 0;
        }
    } else {
        if (stage == 7) {
            if (outcome == 1) {
                staff_records->record_cup_win(club, (MatchFixture *)match, extra);
                return 0;
            }
            if (outcome == 2) {
                staff_records->record_cup_runner_up(club, (MatchFixture *)match, extra);
            }
        }
    }
    return 0;
}

// fn_0088e420 plays
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void SweCup::rank_entrants()
{
    struct Frame {
        u8 unused[4];
        char text[20];
        u8 unused_2[512];
    } frame;
    s16 rest;
    s32 place;
    s32 groups_left;
    CompStats *stats;
    s32 next_club = 1;
    s32 position = 1;
    frame.text[0] = 1;
    stats = this->statistics;
    frame.text[1] = 2;
    frame.text[2] = 4;
    frame.text[3] = 8;
    frame.text[4] = 16;
    frame.text[5] = 32;
    if (stats == 0) {
        REPORT_ERROR(swe_cup_source, 1032);
        return;
    }
    here::sort_array(this->entrant_clubs, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    *(s32 *)&frame.text[8] = (u32)&frame.text[5];
    *(s32 *)&frame.text[12] = 6;
    do {
        frame.text[16] = position;
        s8 group_size = *(s8 *)*(s32 *)&frame.text[8];
        place = *(s32 *)&frame.text[16];
        if (group_size > 0) {
            s32 left = group_size;
            position = (u8)(position + group_size);
            do {
                this->statistics->add_club_result((Club *)((s32 *)this->entrant_clubs)[(s16)next_club++], place);
                left--;
            } while (left != 0);
        }
        rest = next_club;
        groups_left = *(s32 *)&frame.text[12] - 1;
        *(s32 *)&frame.text[8] -= 1;
        *(s32 *)&frame.text[12] = groups_left;
    } while (groups_left != 0);
    if ((s16)next_club < this->entrant_count) {
        do {
            this->statistics->add_club_result((Club *)((s32 *)this->entrant_clubs)[rest], place);
            rest++;
        } while (rest < this->entrant_count);
    }
}
