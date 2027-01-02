// swe_second.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00891370 plays alone
#include "game.h"
#pragma optimize("p", on)

u32 League::rate_club_region_fit(Club *club, s32 division_id)
{
    double longitude;
    s32 city;
    Stadium *stadium;
    double latitude;
    stadium = club->stadium;
    if (stadium != 0) {
        city = (s32)stadium->city;
        if (city != 0) {
            longitude = *(double *)(city + 43);
            latitude = *(double *)(city + 35);
            if (division_id == SWEDISH_SECOND_DIVISION_SOUTH_GOTALAND) {
                if (latitude < 54.0) {
                    return 100;
                }
                if (latitude < 55.0) {
                    return 80;
                }
                if (latitude < 56.0) {
                    return 70;
                }
                if (latitude < 57.0) {
                    return 60;
                }
                if (latitude < 59.0) {
                    return 40;
                }
            } else if (division_id == SWEDISH_SECOND_DIVISION_NORTH) {
                if (latitude > 62.0) {
                    return 100;
                }
                if (latitude > 61.0) {
                    return 90;
                }
                if (latitude > 60.0) {
                    return 70;
                }
                if (latitude > 58.0) {
                    return 50;
                }
            } else {
                if (division_id == SWEDISH_SECOND_DIVISION_EAST_GOTALAND) {
                    if (latitude > 57.0 && latitude < 59.0 && longitude > 14.0 && longitude < 17.0) {
                        return 100;
                    }
                    if (latitude <= 56.0) {
                        return 0;
                    }
                } else {
                    if (division_id == SWEDISH_SECOND_DIVISION_WEST_GOTALAND) {
                        if (latitude > 58.0 && latitude < 58.5 && longitude < 15.0) {
                            return 100;
                        }
                        if (latitude > 57.5) {
                            if (latitude < 59.0 && longitude < 16.0) {
                                return 80;
                            }
                            return 0;
                        }
                        return 0;
                    }
                    if (division_id == SWEDISH_SECOND_DIVISION_EAST_SVEALAND) {
                        if (latitude > 57.0 && latitude < 59.0 && longitude > 17.0) {
                            return 100;
                        }
                        if (latitude > 56.0) {
                            if (latitude < 60.0 && longitude > 16.0) {
                                return 80;
                            }
                            return 0;
                        }
                        return 0;
                    }
                    if (division_id == SWEDISH_SECOND_DIVISION_WEST_SVEALAND) {
                        if (latitude > 59.3 && latitude < 59.7 && longitude > 14.0 && longitude < 17.0) {
                            return 100;
                        }
                        if (latitude <= 59.0) {
                            return 0;
                        }
                    } else {
                        return 0;
                    }
                }
                if (latitude < 60.0 && longitude > 13.0) {
                    if (longitude >= 18.0) {
                        return 0;
                    }
                    return 80;
                }
            }
            return 0;
        }
    }
    return 20;
}

// fn_008916b0 exact
void SweSecond::set_club_status(Club *club, s32 value, s8 first_zone, s8 second_zone, s8 third_zone)
{
    char *team_stats;
    team_stats = this->statistics->find_club_record(club);
    if (second_zone == 11 || second_zone == 12) {
        second_zone = 10;
    }
    if (third_zone == 11 || third_zone == 12) {
        third_zone = 13;
    }
    team_stats[115] = first_zone;
    team_stats[116] = second_zone;
    team_stats[117] = third_zone;
}

// fn_008916f0 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct SwedishSecondDivisionObject : LeagueObject {  // fn_008916f0_008919a0
    SwedishSecondDivisionObject(s16, s32);
    virtual ~SwedishSecondDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_swe_second();  // fn_00892410
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_008936e0
    virtual void save_extra_data();  // fn_00893700
    virtual void advance_stage();  // fn_008925d0
    virtual void return_zero();  // fn_0048ce70
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00891a60
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00892ee0
    virtual void write_outcome_news_swe_second();  // fn_00893160
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_00893470
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status_2();  // fn_008935e0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00892380
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void get_slot34_value();  // fn_00404480
    virtual void get_slot34_value_39();  // fn_00404480_39
    virtual void list_clubs();  // fn_00893320
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void run_promotion_chain();  // fn_00689c20
};
#pragma pack(pop)

SwedishSecondDivisionObject::SwedishSecondDivisionObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 28;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)7;
        self->child_stages = (char *)allocate(28);
        self->times_played = 2;
        self->points_for_win = 3;
        self->points_for_draw = 1;
        self->fixture_priority = 2;
        self->team_label_kind = 1;
        self->sort_rules = 1;
        self->second_tie_break = 2;
        self->third_tie_break = 0;
        self->top_zone_places = 0;
        self->second_zone_places = 1;
        self->lower_zone_places = 1;
        self->relegation_places = 2;
        self->higher_division_id = SWEDISH_FIRST_DIVISION;
        self->lower_division_id = -1;
        self->table_rule_flags = 66;
        self->fixture_list = (LeagueRound *)(char *)((V3c_0 *)self)->call(-1, (s32)&self->round_count, (s32)&self->competition_name_id, 0);
        if (self->build_swe_second_entries() == 0) {
            REPORT_ERROR(swe_second_source, 80);
        } else {
            if (self->sort_table(0) == 0) {
                REPORT_ERROR(swe_second_source, 87);
            } else {
                stats = (CompStats *)new CompetitionStatsObject((s32)self);
                self->stats = stats;
                if (stats == 0) {
                    REPORT_ERROR(swe_second_source, 95);
                } else {
                    if (self->make_fixture_list() == 0) {
                        REPORT_ERROR(swe_second_source, 104);
                    } else {
                        for (s8 group = 0; group < 5; group++) {
                            self->build_swe_second_group(group);
                        }
                        ((SweSecond *)self)->rank_entrants();
                    }
                }
            }
        }
    }
}

// fn_00891980 exact
SweSecond *SweSecond::delete_this(u32 flags)
{
    SweSecond *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_008919a0 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_008919a0
    virtual ~AfricanNationsBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_swe_second();  // fn_00892410
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_008936e0
    virtual void save_extra_data();  // fn_00893700
    virtual void advance_stage();  // fn_008925d0
    virtual void return_zero();  // fn_0048ce70
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00891a60
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00892ee0
    virtual void write_outcome_news_swe_second();  // fn_00893160
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_00893470
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status_2();  // fn_008935e0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00892380
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void get_slot34_value();  // fn_00404480
    virtual void get_slot34_value_39();  // fn_00404480_39
    virtual void list_clubs();  // fn_00893320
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

// fn_00891a60 exact
CupRound *SweSecond::get_round_schedule(s8 stage, s32 round_count, s32 name_id, s32 is_league)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage < 5) {
        value = 0;
        if (is_league != 0) {
            *(s32 *)is_league = 1;
        }
        u32 name_index = stage + 1;
        switch ((s32)name_index) {
        case 0:
            *(s16 *)name_id = 1132;
            break;
        case 1:
            *(s16 *)name_id = 1133;
            break;
        case 2:
            *(s16 *)name_id = 1134;
            break;
        case 3:
            *(s16 *)name_id = 1135;
            break;
        case 4:
            *(s16 *)name_id = 1136;
            break;
        case 5:
            *(s16 *)name_id = 1137;
            break;
        }
        *(s16 *)round_count = 22;
        LeagueRound *league_rounds = (LeagueRound *)allocate(1430);
        if (league_rounds == 0) {
            REPORT_ERROR(swe_second_source, 185);
            return 0;
        }
        set_round_date((s32)league_rounds, 0, 6, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 1, 13, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 2, 20, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 3, 27, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 4, 4, 4, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 4, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 5, 11, 4, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 5, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 6, 18, 4, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 6, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 7, 7, 5, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 7, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 8, 19, 6, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 8, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 9, 2, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 9, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 10, 9, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 10, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 11, 16, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 11, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 12, 23, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 12, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 13, 30, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 13, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 14, 6, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 14, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 15, 13, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 15, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 16, 20, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 16, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 17, 4, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 17, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 18, 18, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 18, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 19, 25, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 19, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 20, 31, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 20, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 21, 8, 10, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 21, 0, -1, -1, -1, 0);
        return (CupRound *)league_rounds;
    }
    if (stage == 5) {
        value = 0;
        if (is_league != 0) {
            *(s32 *)is_league = 0;
        }
        *(s16 *)round_count = 1;
        *(s16 *)name_id = 1080;
        CupRound *playoff_round = (CupRound *)allocate(104);
        if (playoff_round == 0) {
            REPORT_ERROR(swe_second_source, 299);
            return 0;
        }
        set_round_day((s32)playoff_round, 0, 9, 10, 0, 0, this->year);
        set_round_dates_with_time((s32)playoff_round, 0, 15, 10, 0, 6, 1, this->year, 0);
        playoff_round->team_count = 6;
        playoff_round->tie_count = 3;
        playoff_round->new_entrant_count = 6;
        playoff_round->match_rule_flags = 3;
        playoff_round->round_name_id = 160;
        playoff_round->fixture_round_number = 0;
        playoff_round->draw_rule_flags = 0;
        playoff_round->first_match_rule_flags = 0;
        playoff_round->fixture_priority = 5;
        playoff_round->first_new_entrant = 0;
        playoff_round->max_replays = 0;
        playoff_round->legs_per_tie = 2;
        playoff_round->replay_delay_days = 7;
        playoff_round->match_prize_money = 0;
        playoff_round->winner_prize_money = 0;
        playoff_round->loser_prize_money = 0;
        return playoff_round;
    }
    if (stage == 6) {
        value = 0;
        if (is_league != 0) {
            *(s32 *)is_league = 0;
        }
        *(s16 *)round_count = 2;
        *(s16 *)name_id = 1106;
        CupRound *cup_rounds = (CupRound *)allocate(208);
        if (cup_rounds == 0) {
            REPORT_ERROR(swe_second_source, 339);
            return 0;
        }
        set_round_day((s32)cup_rounds, 0, 9, 10, 0, 0, this->year);
        set_round_dates_with_time((s32)cup_rounds, 0, 15, 10, 0, 6, 1, this->year, 0);
        cup_rounds->round_name_id = 10;
        cup_rounds->fixture_round_number = 0;
        cup_rounds->draw_rule_flags = 0;
        cup_rounds->first_match_rule_flags = 0;
        cup_rounds->fixture_priority = 5;
        cup_rounds->team_count = 12;
        cup_rounds->tie_count = 6;
        cup_rounds->new_entrant_count = 12;
        cup_rounds->match_rule_flags = 3;
        cup_rounds->first_new_entrant = 0;
        cup_rounds->max_replays = 0;
        cup_rounds->legs_per_tie = 2;
        cup_rounds->replay_delay_days = 7;
        cup_rounds->match_prize_money = 0;
        cup_rounds->winner_prize_money = 0;
        cup_rounds->loser_prize_money = 0;
        set_round_day((s32)cup_rounds, 1, 23, 10, 0, 0, this->year);
        set_round_dates_with_time((s32)cup_rounds, 1, 29, 10, 0, 6, 1, this->year, 0);
        cup_rounds[1].tie_count = 6;
        cup_rounds[1].new_entrant_count = 6;
        cup_rounds[1].round_name_id = 20;
        cup_rounds[1].fixture_round_number = 1;
        cup_rounds[1].draw_rule_flags = 0;
        cup_rounds[1].first_match_rule_flags = 1024;
        cup_rounds[1].fixture_priority = 5;
        cup_rounds[1].team_count = 12;
        cup_rounds[1].match_rule_flags = 3;
        cup_rounds[1].first_new_entrant = 12;
        cup_rounds[1].max_replays = 0;
        cup_rounds[1].legs_per_tie = 2;
        cup_rounds[1].replay_delay_days = 7;
        cup_rounds[1].match_prize_money = 0;
        cup_rounds[1].winner_prize_money = 0;
        cup_rounds[1].loser_prize_money = 0;
        return cup_rounds;
    }
    return 0;
}

// fn_008921b0 exact
u32 League::build_swe_second_entries()
{
    s32 out_info;
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    Competition *reserve_division;
    char *table;
    s8 count = 0;
    this->team_count = 12;
    s8 idx = 0;
    table = (char *)allocate(708);
    this->table_entries = (LeagueTableEntry *)table;
    if (table == 0) {
        REPORT_ERROR(swe_second_source, 408);
        return 0;
    }
    club = clubs;
    for (s32 i = 0; i < club_count - nation_count * 2; i = i + 1, club = club + 1) {
        division = club->division;
        if (division != 0) {
            reserve_division = club->reserve_division;
            if (reserve_division != 0 && reserve_division->id == SWEDISH_SECOND_DIVISION_NORTH && division == this->competition) {
                if (count >= this->team_count) {
                    REPORT_ERROR(swe_second_source, 425);
                    club->division = 0;
                    break;
                }
                set_table_entry(idx, club, 0, 0);
                if (get_linked_club(club, (Person *)&out_info, 1) != 0 && out_info == 0) {
                    this->table_entries[count].outcome_status = -4;
                }
                count++;
                idx = count;
            }
        }
    }
    return count == this->team_count;
}

// fn_00892380 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 SweSecond::set_up_rules()
{
    void *self = (void *)this;
    u8 *base;
    u8 *vtable;
    base = (u8 *)self;
    vtable = (u8 *)((League *)base)->vtable;
    ((League *)base)->times_played = 2;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc4] = 2;
    base[0x42] = 1;
    base[0xc5] = 1;
    base[0xc6] = 2;
    base[0xc7] = 0;
    base[0xbe] = 0;
    base[0xbf] = 1;
    base[0xc0] = 1;
    base[0xc1] = 2;
    ((League *)base)->higher_division_id = SWEDISH_FIRST_DIVISION;
    ((League *)base)->lower_division_id = 0xffffffffu;
    ((League *)base)->table_rule_flags = 0x42;
    ((League *)base)->fixture_list = (LeagueRound *)((V3c_0 *)self)->call(-1, (void *)&((League *)base)->round_count, (void *)&((League *)base)->competition_name_id, 0);
    return 1;
}

// fn_00892410 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_swe_second()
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
        REPORT_ERROR(swe_second_source, 524);
        return;
    }
    if (build_swe_second_entries() == 0) {
        REPORT_ERROR(swe_second_source, 531);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(swe_second_source, 538);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(swe_second_source, 544);
        return;
    }
    for (s32 j = 0; j < 5; j++) {
        build_swe_second_group(j);
    }
    ((V5c_2 *)this)->call();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_008925d0 exact
void SweSecond::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 stage = this->current_stage;
    if (stage >= this->field_2c - 1) {
        REPORT_ERROR(swe_second_source, 574);
        return;
    }
    s32 next_stage = stage + 1;
    this->current_stage = next_stage;
    if (next_stage == 5) {
        build_second_winner_playoff();
        build_second_promotion_playoff();
    }
}

// fn_00892670 plays
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, s32, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}
#pragma pack(1)

void League::build_swe_second_group(s8 group)
{
    struct Frame {
        u8 unused_0[4];
        s32 part_4;
        u8 unused_8[4];
        s32 part_c;
        s32 part_10;
        u8 unused_14[1036];
    } locals;
    u8 frame[4];
    Club *club;
    Competition *division;
    s32 region_id;
    Competition *reserve_division;
    s16 count = 0;
    s16 total = 0;
    s16 team_count = this->team_count;
    s32 fixtures = ((V3c_0 *)this)->call(group, (u32)&locals.part_4, (u32)&locals.part_c, 0);
    if ((s8)group == 0) {
        region_id = SWEDISH_SECOND_DIVISION_EAST_SVEALAND;
    } else if ((s8)group == 1) {
        region_id = SWEDISH_SECOND_DIVISION_WEST_SVEALAND;
    } else {
        if ((s8)group == 2) {
            region_id = SWEDISH_SECOND_DIVISION_EAST_GOTALAND;
        } else {
            if ((s8)group == 3) {
                region_id = SWEDISH_SECOND_DIVISION_WEST_GOTALAND;
            } else {
                region_id = SWEDISH_SECOND_DIVISION_SOUTH_GOTALAND;
            }
        }
    }
    s32 left = team_count;
    s32 teams = allocate(left * 4);
    if (teams == 0) {
        REPORT_ERROR(swe_second_source, 626);
        return;
    }
    club = clubs;
    for (s32 i = 0; i < club_count - nation_count * 2; i++) {
        division = club->division;
        if (division != 0) {
            reserve_division = club->reserve_division;
            if (reserve_division != 0 && reserve_division->id == region_id && division == this->competition) {
                if (count >= team_count) {
                    REPORT_ERROR(swe_second_source, 643);
                    club->division = 0;
                } else {
                    ((s32 *)teams)[count++] = (s32)club;
                }
            }
        }
        club++;
        total = count;
    }
    if (total < team_count) {
        REPORT_ERROR(swe_second_source, 656);
        return;
    }
    League *league = (League *)new LeagueStageObject((s32)this, team_count, teams, 2, (s32)this->competition, fixtures, locals.part_4, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (s32)&this->top_zone_places, this->year, group, locals.part_c, this->importance_rating, 1, 0, this->table_rule_flags, -1, 0, 2);
    s32 group_index = (s8)group;
    ((s32 *)this->child_stages)[group_index] = (s32)league;
    if (((s32 *)this->child_stages)[group_index] == 0) {
        REPORT_ERROR(swe_second_source, 667);
        return;
    }
    free_memory(teams);
    free_memory(fixtures);
    if (left > 0) {
        s32 offset = 0;
        do {
            if (get_linked_club((Club *)*(s32 *)((s32)((League *)((s32 *)this->child_stages)[group_index])->table_entries + offset), (Person *)&locals.part_10, 1) != 0 && locals.part_10 == 0) {
                *(s8 *)((s32)((League *)((s32 *)this->child_stages)[group_index])->table_entries + offset + 55) = -4;
            }
            offset += 59;
            left--;
        } while (left != 0);
    }
    this->current_stage = (Club *)group_index;
}

// fn_00892a10 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void SweSecond::build_second_winner_playoff()
{
    u8 frame[4];
    s32 first_round_number;
    s32 round_count;
    s32 values[6];
    SweSecond *league;
    for (s16 group = -1; group < 5; group++) {
        if (group == -1) {
            league = this;
        } else {
            league = (SweSecond *)this->stages[group];
        }
        for (s16 i = 0; i < league->team_count; i++) {
            if (*(s8 *)(i * 59 + league->table + 55) == 1) {
                values[group + 1] = *(s32 *)(league->table + i * 59);
                break;
            }
        }
    }
    s32 fixtures = ((V3c_0 *)this)->call(5, (u32)&round_count, (u32)&first_round_number, 0);
    this->stages[5] = (s32)new CupStageObject((s32)this, 6, (u32)values, round_count, (s32)this->competition, fixtures, this->year, 5, 1, first_round_number, 20, 0, 0, 0, 0);
    if (this->stages[5] == 0) {
        REPORT_ERROR(swe_second_source, 736);
    } else {
        free_memory(fixtures);
        ((Cup *)this->stages[5])->draw_round(0);
        this->current_stage = 5;
    }
}

// fn_00892bb0 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}
void before() {}
#pragma pack(1)

void SweSecond::build_second_promotion_playoff()
{
    struct Frame {
        u8 unused_0[4];
        s32 part_4;
        char text_8[20];
        s32 part_1c;
        char text_20[56];
        char text_58[20];
        u8 unused_6c[1024];
        char text_46c[1600];
        u8 unused_aac[12];
    } locals;
    u8 frame[4];
    Cup *round;
    SweSecond *league;
    s32 next_club_index;
    Club *club;
    Nation *nation;
    Competition *division;
    club = clubs;
    s32 total = club_count - nation_count * 2;
    s32 count = 0;
    s8 qualifying_status = 2;
    *(s8 *)locals.text_8 = 2;
    *(s8 *)(locals.text_8 + 1) = 2;
    *(s8 *)(locals.text_8 + 2) = 2;
    *(s8 *)(locals.text_8 + 3) = 2;
    *(s8 *)(locals.text_8 + 4) = 2;
    *(s8 *)(locals.text_8 + 5) = 2;
    *(s8 *)(locals.text_8 + 6) = 2;
    *(s8 *)(locals.text_8 + 7) = 2;
    *(s8 *)(locals.text_8 + 8) = 2;
    *(s8 *)(locals.text_8 + 9) = 2;
    *(s8 *)(locals.text_8 + 10) = 2;
    *(s8 *)(locals.text_8 + 11) = 2;
    *(s8 *)(locals.text_8 + 12) = 1;
    *(s8 *)(locals.text_8 + 13) = 1;
    *(s8 *)(locals.text_8 + 14) = 1;
    *(s8 *)(locals.text_8 + 15) = 1;
    *(s8 *)(locals.text_8 + 16) = 1;
    *(s8 *)(locals.text_8 + 17) = 1;
    locals.part_4 = 0;
    if (total > 0) {
        do {
            nation = club->nation;
            if (nation != 0) {
                division = club->division;
                if (division != 0) {
                    if (division->id == SWEDISH_LOWER_DIVISION && nation->id == SWEDEN) {
                        *(s32 *)((u32)locals.text_46c + (s16)count++ * 4) = (s32)club;
                        if ((s16)count == 400) {
                            qualifying_status = 2;
                            break;
                        }
                    }
                    qualifying_status = 2;
                }
            }
            club++;
            next_club_index = locals.part_4 += 1;
        } while ((s16)next_club_index < total);
        if ((s16)count >= 24) {
            here::shuffle_top_clubs((u32)locals.text_46c, count, 24);
            YearRatings *target = (YearRatings *)((s32)this + 238);
            s32 left = 12;
            s32 source = (u32)locals.text_46c;
            do {
                s32 source_slot = source + 4;
                YearRatings *rating_slot = (YearRatings *)&target->rating_count;
                left--;
                target->ratings = (char *)*(s32 *)*(s32 *)source;
                source = source_slot;
                target = rating_slot;
            } while (left != 0);
            s8 group = -1;
            memcpy((s32 *)(locals.text_20 + 4), (s32 *)(locals.text_46c + 48), 48);
            s32 group_byte = 255;
            do {
                if (group == -1) {
                    league = this;
                } else {
                    league = (SweSecond *)this->stages[group];
                }
                s16 entry_count = league->team_count;
                s16 i = 0;
                if (entry_count > 0) {
                    s32 entries = league->table;
                    do {
                        if (*(s8 *)(i * 59 + entries + 55) == qualifying_status) {
                            *(s32 *)((u32)locals.text_58 + (s8)group_byte * 4) = *(s32 *)(entries + i * 59);
                            break;
                        }
                        i++;
                    } while (i < entry_count);
                    group = group_byte;
                }
                group++;
                group_byte = (u8)group;
            } while (group < 5);
            s32 fixtures = ((V3c_0 *)this)->call(6, (u32)&locals.part_1c, (u32)&locals.part_4, 0);
            Cup *cup_round = (Cup *)new CupStageObject((s32)this, 18, (u32)(locals.text_20 + 4), locals.part_1c, (s32)this->competition, fixtures, this->year, 6, 1, locals.part_4, 20, 0, 0, 0, (u32)locals.text_8);
            this->stages[6] = (s32)cup_round;
            round = (Cup *)this->stages[6];
            if (round == 0) {
                REPORT_ERROR(swe_second_source, 831);
                return;
            }
            round->advance_to_round(0);
            free_memory(fixtures);
            this->current_stage = 6;
            return;
        }
    }
    REPORT_ERROR(swe_second_source, 787);
}

// fn_00892ee0 plays
s32 SweSecond::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 value, s32 value_2, s32 value_3)
{
    char unused[512];
    char *entry;
    s32 group_league;
    Competition *club_division;
    s32 league;
    Competition *reserve_division;
    if (stage < 5) {
        if (outcome == 1) {
            staff_records->add_club_achievement(club, this->competition, 1112, 0, 40);
        }
    } else {
        if (stage == 5) {
            reserve_division = club->reserve_division;
            if (reserve_division == 0) {
                return 0;
            }
            s32 division_id = reserve_division->id;
            if (division_id == SWEDISH_SECOND_DIVISION_NORTH) {
                league = (s32)this;
            } else if (division_id == SWEDISH_SECOND_DIVISION_EAST_SVEALAND) {
                league = this->stages[0];
            } else if (division_id == SWEDISH_SECOND_DIVISION_WEST_SVEALAND) {
                league = this->stages[1];
            } else if (division_id == SWEDISH_SECOND_DIVISION_EAST_GOTALAND) {
                league = this->stages[2];
            } else if (division_id == SWEDISH_SECOND_DIVISION_WEST_GOTALAND) {
                league = this->stages[3];
            } else {
                if (division_id != SWEDISH_SECOND_DIVISION_SOUTH_GOTALAND) {
                    REPORT_ERROR(swe_second_source, 907);
                    return -1;
                }
                league = this->stages[4];
            }
            entry = ((League *)league)->find_table_row(club, 0);
            if (entry == 0) {
                return -1;
            }
            if (outcome == 1) {
                entry[55] = 0;
                staff_records->record_promotion(club, this->competition, 100);
                return 0;
            }
        } else {
            if (stage == 6) {
                club_division = club->reserve_division;
                if (club_division != 0 && club->division == this->competition) {
                    s32 group_id = club_division->id;
                    if (group_id == SWEDISH_SECOND_DIVISION_NORTH) {
                        group_league = (s32)this;
                    } else if (group_id == SWEDISH_SECOND_DIVISION_EAST_SVEALAND) {
                        group_league = this->stages[0];
                    } else if (group_id == SWEDISH_SECOND_DIVISION_WEST_SVEALAND) {
                        group_league = this->stages[1];
                    } else if (group_id == SWEDISH_SECOND_DIVISION_EAST_GOTALAND) {
                        group_league = this->stages[2];
                    } else if (group_id == SWEDISH_SECOND_DIVISION_WEST_GOTALAND) {
                        group_league = this->stages[3];
                    } else {
                        if (group_id != SWEDISH_SECOND_DIVISION_SOUTH_GOTALAND) {
                            REPORT_ERROR(swe_second_source, 955);
                            return -1;
                        }
                        group_league = this->stages[4];
                    }
                    entry = ((League *)group_league)->find_table_row(club, 0);
                    if (entry != 0) {
                        if (outcome == 1) {
                            entry[55] = -2;
                            return 0;
                        }
                        entry[55] = 3;
                        staff_records->record_relegation(club, this->competition);
                        return 0;
                    }
                }
                return -1;
            }
            return 0;
        }
        ;
        entry[55] = -2;
        return 0;
    }
    return 0;
}

// fn_00893160 exact
void ArgSecond::write_outcome_news_swe_second(Club *club, char *outcome, s32 stage, s32 value, Fixture *match, s32 round, s32 value_2, s32 leg, s32 is_draw, CompText *news)
{
    if ((s8)stage < 5) {
        format_league_fate_news((s32)club, (s32)outcome, stage, value, (s32)match, round, 0, leg, is_draw, news);
        return;
    }
    if ((s8)stage == 5) {
        if (is_draw != 0) {
            format_cup_result_news(club, match, leg, (s32)outcome, round, news);
            return;
        }
        if ((s8)(s32)outcome == 1) {
            format_text(text_buffer, win_promotion_format, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name);
        } else {
            format_text(text_buffer, promotion_miss_news_format, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name);
        }
        news->set_text(text_buffer);
        news->add_replacement(clubs[(s32)club].short_name, 2005, (s32)&clubs[(s32)club]);
    } else {
        if ((s8)stage != 6) {
            return;
        }
        if (is_draw != 0) {
            format_cup_result_news(club, match, leg, (s32)outcome, round, news);
            return;
        }
        if ((s8)(s32)outcome == 1) {
            format_text(text_buffer, avoid_relegation_format, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name);
        } else {
            if ((s8)(s32)outcome != 2 && (s8)(s32)outcome != -1) {
                format_league_result_news(club, match, outcome, news);
                return;
            }
            format_text(text_buffer, placing_news_format, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name);
        }
        news->set_text(text_buffer);
        news->add_replacement(clubs[(s32)club].short_name, 2005, (s32)&clubs[(s32)club]);
    }
}

// fn_00893320 exact
void SweSecond::list_clubs(s32 out_list, s32 out_count)
{
    SweSecond *self = this;
    char unused[256];
    char unused_2[256];
    s32 left;
    s32 group;
    *(s16 *)out_count = 72;
    RoundScheduleEntry *allocate_2 = (RoundScheduleEntry *)allocate(288);
    *(s32 *)out_list = (s32)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(swe_second_source, 1124);
        *(s16 *)out_count = 0;
        return;
    }
    for (s16 i = 0; i < self->team_count; i++) {
        ((s32 *)*(s32 *)out_list)[i] = *(s32 *)(i * 59 + self->table);
    }
    for (group = 0, left = 5; left > 0; left--, group++) {
        for (s16 j = 0; j < ((SweSecond *)self->stages[group])->team_count; j++) {
            *(s32 *)(*(s32 *)out_list + self->team_count * 4 + j * 4) = *(s32 *)(((SweSecond *)self->stages[group])->table + j * 59);
        }
    }
}

// fn_00893470 exact
namespace here {
    s32 free_memory(s32) throw();  // fn_009452ca
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

s32 SweSecond::rank_entrants()
{
    SweSecond *league;
    s16 next_index;
    if (this->statistics == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(swe_second_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1163);
            }
        }
        s32 first_error = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return first_error;
    }
    s32 clubs_buffer = allocate(48);
    if (clubs_buffer == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(swe_second_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1171);
            }
        }
        s32 second_error = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return second_error;
    }
    for (s8 group = -1; group < 5; group++) {
        if (group == -1) {
            league = this;
        } else {
            league = (SweSecond *)this->stages[group];
        }
        s16 i = 0;
        if (league->team_count > 0) {
            do {
                ((s32 *)clubs_buffer)[i] = *(s32 *)(i * 59 + league->table);
                next_index = i + 1;
                i = next_index;
            } while (next_index < league->team_count);
        }
        here::sort_array(clubs_buffer, league->team_count, 4, (u32)compare_club_reputation_nulls_last);
        s16 j = 0;
        if (league->team_count > 0) {
            do {
                this->statistics->add_club_result((Club *)((s32 *)clubs_buffer)[j], (s8)(j * 6 + 1));
                j++;
            } while (j < league->team_count);
        }
    }
    return here::free_memory(clubs_buffer);
}

// fn_008935e0 plays
s8 SweSecond::set_club_status_2(Club *club, s8 stage, u8 first_level, u8 second_level, u8 third_level)
{
    char *record;
    record = this->statistics->find_club_record(club);
    if (stage < 5) {
        second_level = second_level * 5 - 4;
        third_level = third_level * 5 - 4;
        first_level = first_level * 5 - 4;
    }
    if (stage != 5 && stage == 6) {
        switch (second_level) {
        case 13:
            second_level = 67;
            break;
        case 7:
            second_level = 61;
            break;
        case 1:
            second_level = 55;
            break;
        }
        switch (third_level) {
        case 13:
            third_level = 67;
            break;
        case 7:
            third_level = 61;
            break;
        case 1:
            third_level = 55;
            break;
        }
        switch (first_level) {
        case 13:
            record[116] = second_level;
            record[115] = 67;
            record[117] = third_level;
            return 67;
        case 7:
            record[116] = second_level;
            record[115] = 61;
            record[117] = third_level;
            return 61;
        case 1:
            first_level = 55;
            break;
        }
    }
    record[115] = first_level;
    record[116] = second_level;
    record[117] = third_level;
    return first_level;
}
