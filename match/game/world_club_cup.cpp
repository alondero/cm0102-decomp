// world_club_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0092b400 plays
#pragma optimize("p", on)

s32 compare_clubs_by_strength(s32 first, s32 second)
{
    Club *first_club;
    Club *second_club;
    Nation *second_nation;
    Nation *first_nation;
    first_club = (Club *)*(s32 *)first;
    second_club = (Club *)*(s32 *)second;
    first_nation = first_club->nation;
    if (first_nation == 0 && second_club->nation == 0) {
        return 0;
    }
    if (first_nation == 0) {
        return -1;
    }
    second_nation = second_club->nation;
    if (second_nation == 0) {
        return 1;
    }
    double coefficient_diff = second_nation->continent->ranking_coefficient - first_nation->continent->ranking_coefficient;
    if (coefficient_diff > 0.0) {
        return 1;
    }
    if (coefficient_diff < 0.0) {
        return -1;
    }
    s32 reputation_diff = second_nation->reputation - first_nation->reputation;
    if (reputation_diff == 0) {
        s32 id_diff = first_nation->id - second_nation->id;
        if (id_diff == 0) {
            return second_club->reputation - first_club->reputation;
        }
        return id_diff;
    }
    return reputation_diff;
}

// fn_0092b4b0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct WorldClubCupObject : CupObject {  // fn_0092b4b0_0092b6a0
    WorldClubCupObject(u16, u32);
    virtual ~WorldClubCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_0092bda0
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
    virtual void get_round_schedule();  // fn_0092b770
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

WorldClubCupObject::WorldClubCupObject(u16 year, u32 competition)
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
    self->field_52 = 3;
    self->field_49 = 7;
    self->field_4a = 3;
    self->field_50 = -1;
    self->field_b1 = 0;
    if (((Cup *)self)->load_from_disk(1) != 0) {
        return;
    }
    if ((s32)((WorldClubCup *)self)->setup_entrants() < 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(world_club_cup_source, 0, 0, file_name, file_type);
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
            split_path(world_club_cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x4f);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    CompStats *statistics_object = (CompStats *)new CompetitionStatsObject((u32)self);
    self->statistics = statistics_object;
    if (statistics_object == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(world_club_cup_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x56);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup *)self)->rank_teams();
    }
}

// fn_0092b680 exact
WorldClubCup *WorldClubCup::delete_this(u32 flags)
{
    WorldClubCup *self = this;
    self->free_uefa_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0092b6a0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct fn_0092b6a0 : CupBase {
    virtual ~fn_0092b6a0();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_0092bda0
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
    virtual void get_round_schedule();  // fn_0092b770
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

fn_0092b6a0::~fn_0092b6a0()
{
    void *self = (void *)this;
    char *pointer;
    pointer = (char *)((Cup *)self)->entrants;
    if (pointer != 0u) {
        free_memory((s32)pointer);
    }
    pointer = (char *)((Cup *)self)->round_table;
    if (pointer != 0u) {
        free_memory((s32)pointer);
    }
    pointer = (char *)((Cup *)self)->round_ties;
    if (pointer != 0u) {
        for (s32 index = 0u; index < ((Cup *)self)->round_count; ++index) {
            pointer = (char *)((Cup *)self)->round_ties;
            pointer = (char *)((u32 *)pointer)[index];
            if (pointer != 0u) {
                free_memory((s32)pointer);
            }
        }
        free_memory((u32)((Cup *)self)->round_ties);
    }
    pointer = (char *)((Cup *)self)->statistics;
    if (pointer != 0u) {
        ((T *)pointer)->destroy_competition_stats();
        delete_object((s32)pointer);
    }
}

// fn_0092b770 exact
CupRound *WorldClubCup::get_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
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
            REPORT_ERROR(world_club_cup_source, 154);
        } else {
            set_round_day((s32)rounds, 0, 10, 9, 0, 5, this->year);
            set_round_dates_with_time((s32)rounds, 0, 1, 11, 0, 1, 2, this->year, 4);
            rounds->team_count = 2;
            rounds->new_entrant_count = 2;
            rounds->round_name_id = 0;
            rounds->fixture_round_number = 0;
            rounds->draw_rule_flags = 0;
            rounds->first_match_rule_flags = 3;
            rounds->fixture_priority = 6;
            rounds->tie_count = 1;
            rounds->match_rule_flags = 0;
            rounds->first_new_entrant = 0;
            rounds->max_replays = 0;
            rounds->legs_per_tie = 1;
            rounds->replay_delay_days = 0;
            rounds->match_prize_money = 0;
            rounds->winner_prize_money = 0;
            rounds->loser_prize_money = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_0092b8b0 plays alone
#include "game.h"
#pragma pack(1)
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

u32 WorldClubCup::setup_entrants()
{
    struct Frame {
        u8 unused[512];
        s32 values[1000];
    } frame;
    Club *alternate;
    Continent *alternate_continent;
    Nation *alternate_nation;
    s32 count;
    Continent *second_continent;
    Nation *second_nation;
    Club *second_club;
    Nation *j;
    Club *other_club;
    Club **other_slot;
    Continent *other_continent;
    Nation *other_nation;
    s32 i;
    Club *club;
    Club **slot;
    Continent *continent;
    Nation *nation;
    EntrantList *memory;
    this->team_count = 2;
    memory = (EntrantList *)allocate(12);
    count = 0;
    this->entry_records = memory;
    if (memory == 0) {
        REPORT_ERROR(world_club_cup_source, 198);
        return -1;
    }
    if (is_continent_selected(&continents[EUROPE]) == 0 && this->year != 2001) {
        club = clubs;
        if (club_count > 0) {
            i = 0;
            slot = (Club **)frame.values;
            do {
                if (is_national_team(club) != 0) {
                    break;
                }
                if (club->reputation > 0x1388) {
                    nation = club->nation;
                    if (nation != 0) {
                        continent = nation->continent;
                        if (continent != 0 && continent->id == EUROPE) {
                            *slot = club;
                            count++;
                            slot++;
                        }
                    }
                }
                i++;
                club++;
            } while (i < club_count);
        }
        if (count != 0) {
            here::shuffle_top_clubs((u32)frame.values, count, 1);
            count = 0;
            this->entry_records->club = (Club *)frame.values[0];
        } else {
            char file_name_1[256];
            char file_type_2[256];
            split_path(world_club_cup_source, (char *)count, (char *)count, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 234);
            show_message(error_title, message_text, count);
            left_button_down = count;
            this->entry_records->second_club = get_latest_placed_club(&competitions[EUROPEAN_CHAMPIONS_CUP], count);
        }
    } else {
        this->entry_records->club = get_latest_placed_club(&competitions[EUROPEAN_CHAMPIONS_CUP], 0);
        if (this->entry_records->club == 0) {
            {
                char file_name_3[256];
                char file_type_4[256];
                split_path(world_club_cup_source, 0, 0, file_name_3, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 209);
                show_message(error_title, message_text, 0);
                left_button_down = count;
            }
            return 0;
        }
    }
    if (is_continent_selected(&continents[SOUTH_AMERICA]) == 0 && this->year != 2001) {
        other_club = clubs;
        if (club_count > 0) {
            other_slot = (Club **)frame.values;
            j = (Nation *)count;
            do {
                if (is_national_team(other_club) != 0) {
                    break;
                }
                if (other_club->reputation > 0x1388) {
                    other_nation = other_club->nation;
                    if (other_nation != 0) {
                        other_continent = other_nation->continent;
                        if (other_continent != 0 && other_continent->id == SOUTH_AMERICA) {
                            *other_slot = other_club;
                            count++;
                            other_slot++;
                        }
                    }
                }
                j = (Nation *)((s32)j + 1);
                other_club++;
            } while ((s32)j < club_count);
        }
        if (count != 0) {
            here::shuffle_top_clubs((u32)frame.values, count, 1);
            this->entry_records->second_club = (Club *)frame.values[0];
        } else {
            REPORT_ERROR(world_club_cup_source, 298);
            this->entry_records->second_club = get_latest_placed_club(&competitions[SOUTH_AMERICAN_COPA_LIBERTADORES], 0);
        }
    } else {
        this->entry_records->second_club = get_latest_placed_club(&competitions[SOUTH_AMERICAN_COPA_LIBERTADORES], count);
        second_club = this->entry_records->second_club;
        if ((s32)second_club == count) {
            {
                char file_name_7[256];
                char file_type_8[256];
                split_path(world_club_cup_source, (char *)count, (char *)count, file_name_7, file_type_8);
                print_to_text(message_text, error_format, version_text(), file_name_7, file_type_8, 255);
                show_message(error_title, message_text, count);
                left_button_down = count;
            }
            return 0;
        }
        second_nation = second_club->nation;
        if ((s32)second_nation != count) {
            second_continent = second_nation->continent;
            if ((s32)second_continent != count && second_continent->id == SOUTH_AMERICA) {
                alternate = get_latest_placed_club(&competitions[SOUTH_AMERICAN_COPA_LIBERTADORES], 1);
                alternate_nation = alternate->nation;
                if ((s32)alternate_nation != count) {
                    alternate_continent = alternate_nation->continent;
                    if ((s32)alternate_continent != count && alternate_continent->id == SOUTH_AMERICA) {
                        this->entry_records->second_club = alternate;
                    }
                }
            }
        }
    }
    this->entry_records->seeding = 0;
    this->entry_records->finishing_place = 0;
    this->entry_records->second_seeding = 0;
    this->entry_records->second_finishing_place = 0;
    return 1;
}

// fn_0092bda0 exact
struct T {
    s32 setup_entrants();  // fn_0092b8b0
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void WorldClubCup::start_new_season()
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
    s32 round_block = this->field_a3;
    if (round_block != 0) {
        free_memory(round_block);
        this->field_a3 = 0;
    }
    if (this->round_ties != 0) {
        for (s32 index = 0; index < this->field_3c; index++) {
            s32 round_ty = ((s32 *)this->round_ties)[index];
            if (round_ty != 0) {
                free_memory(round_ty);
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
    if (((T *)this)->setup_entrants() < 0) {
        REPORT_ERROR(world_club_cup_source, 374);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(world_club_cup_source, 381);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(world_club_cup_source, 388);
        return;
    }
    ((V5c_2 *)this)->call();
}
