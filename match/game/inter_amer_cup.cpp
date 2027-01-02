// inter_amer_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00632040 exact
struct T {
    s32 is_date_after(s32, s32);  // fn_00456740
    s32 is_date_before(s32, s32);  // fn_00456770
};

s32 compare_friendly_date_inter_amer_cup(s32 left, s32 right)
{
    ClubScreens *date;
    date = (ClubScreens *)(left + 8);
    if (((T *)date)->is_date_before(*(s32 *)(right + 8), *(s32 *)(right + 12)) != 0) {
        return -1;
    }
    return ((T *)date)->is_date_after(*(s32 *)(right + 8), *(s32 *)(right + 12)) != 0;
}

// fn_00632080 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct InterAmericanCupObject : CupObject {  // fn_00632080_00632270
    InterAmericanCupObject(u16, u32);
    virtual ~InterAmericanCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_00632910
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_on_date();  // fn_0051f890
    virtual void load_from_disk_2();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void record_final_places();  // fn_00519a90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00632340
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void record_club_cup_outcome();  // fn_00519890
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_teams_2();  // fn_005223a0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void build_entry_schedule();  // fn_00858e70
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

InterAmericanCupObject::InterAmericanCupObject(u16 year, u32 competition)
    : CupObject()
{
    CupCompetitionBase *self = (CupCompetitionBase *)this;
    self->year = year;
    self->competition = competition;
    self->field_ab = 0;
    self->field_44 = -1;
    self->field_2c = 0;
    self->current_stage = 0xffffffffu;
    self->field_42 = 2;
    self->field_52 = 2;
    self->field_49 = 7;
    self->field_4a = 3;
    self->field_50 = -1;
    self->field_b1 = 0;
    if (((Cup *)self)->load_from_disk(1) != 0) {
        return;
    }
    if ((s32)((InterAmerCup *)self)->choose_entrant_clubs() < 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(inter_amer_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x41);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->field_a3 = (CompStats *)((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3c, (s32)&self->stage_name_id, 0);
    if ((s32)((Cup *)self)->map_fixture_tree() < 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(inter_amer_cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x4f);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    CompStats *new_stats = (CompStats *)new CompetitionStatsObject((u32)self);
    self->statistics = new_stats;
    if (new_stats == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(inter_amer_cup_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x56);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup *)self)->rank_teams();
    }
}

// fn_00632250 exact
InterAmerCup *InterAmerCup::delete_this(u32 flags)
{
    InterAmerCup *self = this;
    self->destroy_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00632270 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct fn_00632270 : CupBase {
    virtual ~fn_00632270();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_00632910
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_on_date();  // fn_0051f890
    virtual void load_from_disk();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void record_final_places();  // fn_00519a90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00632340
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void record_club_cup_outcome();  // fn_00519890
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_teams();  // fn_005223a0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void build_entry_schedule();  // fn_00858e70
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

fn_00632270::~fn_00632270()
{
    InterAmerCup *self = (InterAmerCup *)this;
    char *child;
    EntrantList *pointer = self->entry_records;
    if (pointer != 0) {
        free_memory((u32)pointer);
    }
    pointer = self->round_schedule;
    if (pointer != 0) {
        free_memory((u32)pointer);
    }
    if (self->round_ties != 0) {
        for (s32 index = 0; index < self->field_3c; ++index) {
            pointer = (EntrantList *)((u32 *)self->round_ties)[index];
            if (pointer != 0) {
                free_memory((u32)pointer);
            }
        }
        free_memory((u32)self->round_ties);
    }
    child = (char *)self->statistics;
    if (child != 0) {
        ((T *)child)->destroy_competition_stats();
        delete_object((s32)child);
    }
}

// fn_00632340 exact
CupRound *InterAmerCup::get_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (has_groups != 0) {
            *(s32 *)has_groups = 0;
        }
        *(s16 *)team_total = 1;
        *(s16 *)name_id = 0;
        CupRound *rounds = (CupRound *)allocate(104);
        if (rounds == 0) {
            REPORT_ERROR(inter_amer_cup_source, 154);
        } else {
            set_round_day((s32)rounds, 0, 10, 9, 0, 5, this->year);
            set_round_dates_with_time((s32)rounds, 0, 26, 0, 1, 2, 2, this->year, 0);
            rounds->team_count = 2;
            rounds->new_entrant_count = 2;
            rounds->round_name_id = 0;
            rounds->fixture_round_number = 0;
            rounds->draw_rule_flags = 0;
            rounds->first_match_rule_flags = 0;
            rounds->fixture_priority = 8;
            rounds->tie_count = 1;
            rounds->match_rule_flags = 3;
            rounds->first_new_entrant = 0;
            rounds->max_replays = 0;
            rounds->legs_per_tie = 2;
            rounds->replay_delay_days = 7;
            rounds->match_prize_money = 0;
            rounds->winner_prize_money = 0;
            rounds->loser_prize_money = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_00632480 plays alone
#include "game.h"
#pragma pack(1)
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

u32 InterAmerCup::choose_entrant_clubs()
{
    struct Frame {
        u8 unused[512];
        s32 values[1000];
    } frame;
    s32 count;
    s32 count_2;
    Club *clubs_2;
    Club **club;
    Continent *continent;
    Nation *nation;
    s32 count_3;
    Club *club_2;
    Club **club_3;
    Continent *continent_2;
    Nation *nation_2;
    EntrantList *allocate_2;
    this->team_count = 2;
    allocate_2 = (EntrantList *)allocate(12);
    count = 0;
    this->entry_records = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(inter_amer_cup_source, 198);
        return -1;
    }
    if (is_continent_selected(&continents[NORTH_AMERICA]) == 0 && this->year != 2001) {
        club_2 = clubs;
        if (club_count > 0) {
            count_3 = 0;
            club_3 = (Club **)frame.values;
            do {
                if (is_national_team(club_2) != 0) {
                    break;
                }
                if (club_2->reputation > 1000) {
                    nation_2 = club_2->nation;
                    if (nation_2 != 0) {
                        continent_2 = nation_2->continent;
                        if (continent_2 != 0 && continent_2->id == NORTH_AMERICA) {
                            *club_3 = club_2;
                            count++;
                            club_3++;
                        }
                    }
                }
                count_3++;
                club_2++;
            } while (count_3 < club_count);
        }
        if (count != 0) {
            here::shuffle_top_clubs((u32)frame.values, count, 1);
            count = 0;
            this->entry_records->club = (Club *)frame.values[0];
        } else {
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(inter_amer_cup_source, (char *)count, (char *)count, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 234);
                show_message(error_title, message_text, count);
                left_button_down = count;
            }
            this->entry_records->second_club = get_latest_placed_club(&competitions[CONCACAF_CHAMPIONS_CUP], count);
        }
    } else {
        this->entry_records->club = get_latest_placed_club(&competitions[CONCACAF_CHAMPIONS_CUP], 0);
        if (this->entry_records->club == 0) {
            {
                char file_name_3[256];
                char file_type_4[256];
                split_path(inter_amer_cup_source, 0, 0, file_name_3, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 209);
                show_message(error_title, message_text, 0);
                left_button_down = count;
            }
            return 0;
        }
    }
    if (is_continent_selected(&continents[SOUTH_AMERICA]) == 0 && this->year != 2001) {
        clubs_2 = clubs;
        if (club_count > 0) {
            club = (Club **)frame.values;
            count_2 = count;
            do {
                if (is_national_team(clubs_2) != 0) {
                    break;
                }
                if (clubs_2->reputation > 0x1388) {
                    nation = clubs_2->nation;
                    if (nation != 0) {
                        continent = nation->continent;
                        if (continent != 0 && continent->id == SOUTH_AMERICA) {
                            *club = clubs_2;
                            count++;
                            club++;
                        }
                    }
                }
                count_2++;
                clubs_2++;
            } while (count_2 < club_count);
        }
        if (count != 0) {
            here::shuffle_top_clubs((u32)frame.values, count, 1);
            this->entry_records->second_club = (Club *)frame.values[0];
        } else {
            REPORT_ERROR(inter_amer_cup_source, 280);
            this->entry_records->second_club = get_latest_placed_club(&competitions[SOUTH_AMERICAN_COPA_LIBERTADORES], 0);
        }
    } else {
        this->entry_records->second_club = get_latest_placed_club(&competitions[SOUTH_AMERICAN_COPA_LIBERTADORES], count);
        if ((s32)this->entry_records->second_club == count) {
            {
                char file_name_7[256];
                char file_type_8[256];
                split_path(inter_amer_cup_source, (char *)count, (char *)count, file_name_7, file_type_8);
                print_to_text(message_text, error_format, version_text(), file_name_7, file_type_8, 255);
                show_message(error_title, message_text, count);
                left_button_down = count;
            }
            return 0;
        }
    }
    this->entry_records->seeding = 0;
    this->entry_records->finishing_place = 0;
    this->entry_records->second_seeding = 0;
    this->entry_records->second_finishing_place = 0;
    return 1;
}

// fn_00632910 exact
struct T {
    s32 choose_entrant_clubs();  // fn_00632480
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void InterAmerCup::start_new_season()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    EntrantList *entry_records = this->entry_records;
    this->field_4c = 0;
    if (entry_records != 0) {
        free_memory((s32)entry_records);
        this->entry_records = 0;
    }
    EntrantList *old_list = this->round_schedule;
    if (old_list != 0) {
        free_memory((s32)old_list);
        this->round_schedule = 0;
    }
    if (this->round_ties != 0) {
        for (s32 index = 0; index < this->field_3c; index++) {
            EntrantList *round_ty = (EntrantList *)((s32 *)this->round_ties)[index];
            if (round_ty != 0) {
                free_memory((s32)round_ty);
                ((s32 *)this->round_ties)[index] = 0;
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
    if (((T *)this)->choose_entrant_clubs() < 0) {
        REPORT_ERROR(inter_amer_cup_source, 356);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(inter_amer_cup_source, 363);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(inter_amer_cup_source, 370);
        return;
    }
    ((V5c_2 *)this)->call();
}
