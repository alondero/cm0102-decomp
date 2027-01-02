// con_champ.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_004c0aa0 exact
namespace here {
    s32 start_file_search(s32, s32) throw();  // fn_009467ce
    s32 continue_file_search(s32, s32) throw();  // fn_00946898
}

u32 find_first_matching_file(char *pattern, FileSearch *search, s32 attribute)
{
    s32 values[5];
    char text[260];
    search->attribute_filter = attribute;
    s32 find_handle_2 = here::start_file_search((s32)pattern, (u32)values);
    search->find_handle = find_handle_2;
    if (find_handle_2 != -1) {
        do {
            if (search->attribute_filter == 16 && (s8)(values[0] & 16) != 0 || search->attribute_filter == 0 && (s8)(values[0] & 16) == 0) {
                s32 value_2 = values[4];
                search->field_8 = values[0];
                search->field_4 = value_2;
                copy_text_padded((char *)((s32)search + 16), text, 255);
                search->field_10f = 0;
                return 0;
            }
        } while (here::continue_file_search(search->find_handle, (u32)values) != -1);
    }
    return -1;
}

// fn_004c0b50 exact
namespace here {
    s32 continue_file_search(s32, s32) throw();  // fn_00946898
}

u32 find_next_matching_file(FileSearch *search)
{
    s32 values[5];
    char text[260];
    if (search->find_handle != -1) {
        s32 saved_attributes = search->field_8;
        values[4] = search->field_4;
        values[0] = saved_attributes;
        copy_text_padded(text, (char *)((s32)search + 16), 256);
        if (here::continue_file_search(search->find_handle, (u32)values) != -1) {
            do {
                s32 attributes = values[0];
                if (search->attribute_filter == 16 && (s8)(attributes & 16) != 0 || search->attribute_filter == 0 && (s8)(attributes & 16) == 0) {
                    search->field_4 = values[4];
                    search->field_8 = attributes;
                    copy_text_padded((char *)((s32)search + 16), text, 255);
                    search->field_10f = 0;
                    return 0;
                }
            } while (here::continue_file_search(search->find_handle, (u32)values) != -1);
        }
    }
    return -1;
}

// fn_004c0c10 exact
u32 close_file_search(s32 object)
{
    u32 handle = *(u32 *)object;
    if (handle == 0xffffffffu) {
        return 0xffffffffu;
    }
    end_file_search(handle);
    *(u32 *)object = 0xffffffffu;
    return 0;
}

// fn_004c0c40 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct ConcacafChampionsCupObject : CupObject {  // fn_004c0c40_004c0e30
    ConcacafChampionsCupObject(u16, u32);
    virtual ~ConcacafChampionsCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_next_season();  // fn_004c1440
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_champion_cup();  // fn_004c1620
    virtual void load_from_disk_2();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void record_final_places();  // fn_00519a90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_champion_cup_rounds();  // fn_004c0f00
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
    virtual void set_fixtures_and_prize();  // fn_004c15f0
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

ConcacafChampionsCupObject::ConcacafChampionsCupObject(u16 year, u32 competition)
    : CupObject()
{
    Block182 *self = (Block182 *)this;
    char *value;
    self->field_40 = year;
    self->field_4 = competition;
    self->field_ab = 0;
    self->field_44 = -1;
    self->field_2c = 0;
    self->field_30 = 0xffffffffu;
    self->field_42 = 2;
    self->field_50 = -1;
    self->field_b1 = 0;
    if (((Cup2 *)self)->load_from_disk(1) != 0) {
        return;
    }
    self->field_3e = 8;
    value = (char *)allocate_zeroed(8, 6);
    self->field_a7 = (u32)value;
    if (value == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(con_champ_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x41);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->field_28 = 0x1e8480;
    self->field_a3 = ((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3c, (u32)self + 0x3a, 0);
    if ((s32)((Cup *)self)->map_fixture_tree() < 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(con_champ_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x4f);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    value = (char *)new CompetitionStatsObject((u32)self);
    self->field_8 = (u32)value;
    if (value == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(con_champ_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x56);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
}

// fn_004c0e10 exact
ConChamp *ConChamp::delete_continental_championship(u8 flags)
{
    ConChamp *self = this;
    self->destroy_bra_cup();
    if (flags & 1) {
        delete_object((s32)self);
    }
    return self;
}

// fn_004c0e30 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct BraCupBase : CupBase {  // fn_004c0e30
    virtual ~BraCupBase();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_next_season();  // fn_004c1440
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_champion_cup();  // fn_004c1620
    virtual void load_from_disk();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void record_final_places();  // fn_00519a90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_champion_cup_rounds();  // fn_004c0f00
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
    virtual void set_fixtures_and_prize();  // fn_004c15f0
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

BraCupBase::~BraCupBase()
{
    ConChamp *self = (ConChamp *)this;
    char *child;
    u32 value = (u32)self->entry_records;
    if (value != 0) {
        free_memory(value);
    }
    value = self->field_a3;
    if (value != 0) {
        free_memory(value);
    }
    if (self->rounds != 0) {
        for (s32 index = 0; index < self->field_3c; index++) {
            value = ((u32 *)self->rounds)[index];
            if (value != 0) {
                free_memory(value);
            }
        }
        free_memory((u32)self->rounds);
    }
    child = (char *)self->field_8;
    if (child != 0) {
        ((T *)child)->destroy_competition_stats();
        delete_object((s32)child);
    }
}

// fn_004c0f00 exact
ScheduledRound2 *ConChamp::build_champion_cup_rounds(s8 stage_index, s32 out_round_count, s32 out_type, s32 out_extra)
{
    char unused[256];
    char unused_2[256];
    if (stage_index == -1) {
        if (out_extra != 0) {
            *(s32 *)out_extra = 0;
        }
        *(s16 *)out_round_count = 3;
        *(s16 *)out_type = 0;
        ScheduledRound2 *rounds = (ScheduledRound2 *)allocate(312);
        if (rounds == 0) {
            REPORT_ERROR(con_champ_source, 151);
        } else {
            set_round_day((s32)rounds, 0, 1, 7, 0, 5, this->year);
            set_round_dates_with_time((s32)rounds, 0, 28, 8, 0, 3, 2, this->year, 0);
            set_round_broadcast_slot(rounds, 0, 0, -1, -1, -1, 0);
            rounds->round_name_id = 10;
            rounds->fixture_round_number = 0;
            rounds->draw_rule_flags = 0;
            rounds->first_match_rule_flags = 3;
            rounds->fixture_priority = 8;
            rounds->team_count = 8;
            rounds->tie_count = 4;
            rounds->new_entrant_count = 8;
            rounds->match_rule_flags = 0;
            rounds->first_new_entrant = 0;
            rounds->max_replays = 0;
            rounds->legs_per_tie = 0;
            rounds->replay_delay_days = 0;
            rounds->match_prize_money = 0;
            rounds->winner_prize_money = -1;
            rounds->loser_prize_money = 0;
            set_round_day((s32)rounds, 1, 29, 8, 0, 4, this->year);
            set_round_dates_with_time((s32)rounds, 1, 1, 9, 0, 6, 2, this->year, 0);
            set_round_broadcast_slot(rounds, 1, 0, -1, -1, -1, 0);
            *(s16 *)((s32)rounds + 111) = 130;
            *(s16 *)((s32)rounds + 113) = 1;
            *(s16 *)((s32)rounds + 115) = 0;
            *(s16 *)((s32)rounds + 117) = 3;
            *(s8 *)((s32)rounds + 127) = 8;
            *(s16 *)((s32)rounds + 128) = 4;
            *(s16 *)((s32)rounds + 130) = 2;
            *(s16 *)((s32)rounds + 132) = 0;
            *(s16 *)((s32)rounds + 119) = 0;
            *(s16 *)((s32)rounds + 134) = 0;
            *(s8 *)((s32)rounds + 136) = 0;
            *(s8 *)((s32)rounds + 137) = 0;
            *(s8 *)((s32)rounds + 138) = 0;
            *(s32 *)((s32)rounds + 196) = 0;
            *(s32 *)((s32)rounds + 200) = -1;
            *(s32 *)((s32)rounds + 204) = 0;
            set_round_day((s32)rounds, 2, 2, 9, 0, 0, this->year);
            set_round_dates_with_time((s32)rounds, 2, 4, 9, 0, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 217) = 2;
            *(s16 *)((s32)rounds + 232) = 2;
            *(s16 *)((s32)rounds + 215) = 150;
            *(s16 *)((s32)rounds + 219) = 0;
            *(s16 *)((s32)rounds + 221) = 3;
            *(s8 *)((s32)rounds + 231) = 8;
            *(s16 *)((s32)rounds + 234) = 1;
            *(s16 *)((s32)rounds + 236) = 0;
            *(s16 *)((s32)rounds + 223) = 0;
            *(s16 *)((s32)rounds + 238) = 0;
            *(s8 *)((s32)rounds + 240) = 0;
            *(s8 *)((s32)rounds + 241) = 0;
            *(s8 *)((s32)rounds + 242) = 0;
            *(s32 *)((s32)rounds + 300) = 0;
            *(s32 *)((s32)rounds + 304) = -1;
            *(s32 *)((s32)rounds + 308) = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_004c11a0 exact
namespace here {
    void shuffle_top_clubs(s32, s16, s32);  // fn_004afbd0
}

u32 Cup::pick_champion_cup_entrants()
{
    Cup *self = this;
    Club *club[12];
    Club *club_2[200];
    Club *club_3[200];
    Club *club_4[200];
    s32 team_index;
    Club *clubs_2;
    Nation *nation;
    Competition *division;
    s8 home_count = 0;
    home_count = 0;
    self->team_count = 8;
    clubs_2 = clubs;
    u8 first_count = 0;
    u8 second_count = 0;
    u8 third_count = 0;
    s32 other_comp = ((s32 *)competition_objects)[US_OPEN_CUP];
    for (s32 index = 0; index < club_count; index++) {
        if (is_national_team(&clubs_2[index]) != 0) {
            break;
        }
        nation = clubs_2[index].nation;
        if (nation != 0) {
            s32 nation_id = nation->id;
            if (nation_id == MEXICO) {
                if (first_count < 200) {
                    club_3[first_count] = &clubs_2[index];
                    first_count++;
                }
            } else {
                division = clubs_2[index].division;
                if (division != 0 && division->id == AMERICAN_MAJOR_LEAGUE) {
                    if (home_count < 12) {
                        club[home_count++] = &clubs_2[index];
                    }
                } else {
                    if (nation_id != UNITED_STATES && nation->region == 7) {
                        if (second_count < 200) {
                            club_2[second_count] = &clubs_2[index];
                            second_count++;
                        }
                    } else {
                        if (nation->region == 6 && third_count < 200) {
                            club_4[third_count++] = &clubs_2[index];
                        }
                    }
                }
            }
        }
    }
    here::shuffle_top_clubs((u32)club_3, first_count, 2);
    here::shuffle_top_clubs((u32)club_2, second_count, 3);
    here::shuffle_top_clubs((u32)club_4, third_count, 1);
    here::shuffle_top_clubs((u32)club, home_count, 1);
    self->entrants->field_c = (s32)club_3[0];
    self->entrants->field_12 = (s32)club_3[1];
    self->entrants->field_18 = (s32)club_2[0];
    self->entrants->field_1e = (s32)club_2[1];
    self->entrants->field_24 = (s32)club_2[2];
    self->entrants->field_2a = (s32)club_4[0];
    if (other_comp == 0) {
        self->entrants->club = (Club *)(s32)club[0];
        self->entrants->second_club = (Club *)(s32)club[1];
    } else {
        self->entrants->club = get_latest_placed_club(&competitions[AMERICAN_MAJOR_LEAGUE], 0);
        self->entrants->second_club = get_latest_placed_club((Competition *)*(s32 *)(other_comp + 4), 0);
        if (self->entrants->club == self->entrants->second_club) {
            self->entrants->club = get_latest_placed_club(&competitions[AMERICAN_MAJOR_LEAGUE], 1);
        }
    }
    s32 entry_index = 0;
    if (self->team_count > 0) {
        do {
            team_index = entry_index + 1;
            *(s8 *)((s32)self->entrants + entry_index * 6 + 4) = 0;
            *(s8 *)((s32)self->entrants + entry_index * 6 + 5) = 0;
            entry_index = team_index;
        } while (team_index < self->team_count);
    }
    return 1;
}

// fn_004c1440 exact
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());

void ConChamp::start_next_season()
{
    char unused[256];
    char unused_2[256];
    char *result;
    CompStats *comp_stats;
    char *text;
    text = this->entry_records;
    this->field_4c = 0;
    if (text != 0) {
        free_memory((s32)text);
        this->entry_records = 0;
    }
    s32 entrant_list = this->field_a3;
    if (entrant_list != 0) {
        free_memory(entrant_list);
        this->field_a3 = 0;
    }
    if (this->rounds != 0) {
        for (s32 i = 0; i < this->field_3c; i++) {
            s32 round = ((s32 *)this->rounds)[i];
            if (round != 0) {
                free_memory(round);
                ((s32 *)this->rounds)[i] = 0;
            }
        }
        free_memory(this->rounds);
        this->rounds = 0;
    }
    comp_stats = this->field_8;
    if (comp_stats != 0) {
        comp_stats->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    result = (char *)allocate_zeroed(this->field_3e, 6);
    this->entry_records = result;
    if (result == 0) {
        REPORT_ERROR(con_champ_source, 388);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(con_champ_source, 395);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(con_champ_source, 402);
        return;
    }
}

// fn_004c15f0 exact
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));

u32 ConChamp::set_fixtures_and_prize()
{
    u8 *self = (u8 *)this;
    u32 table = *(u32 *)self;
    *(u32 *)(self + 40) = 0x1e8480;
    u32 result = ((V3c_0 *)self)->call(0xffffffffu, (void *)(self + 60), (void *)(self + 58), 0);
    *(u32 *)(self + 163) = result;
    return 1;
}

// fn_004c1620 exact
struct T {
    s32 pick_champion_cup_entrants();  // fn_004c11a0
};
SLOT(23, V5c_0, void, ());

s8 Cup::update_champion_cup(s32 first, s32 draw_entrants)
{
    char unused[256];
    char unused_2[256];
    if (this->entrants->club == 0 && draw_entrants != 0) {
        if (((T *)this)->pick_champion_cup_entrants() < 0) {
            REPORT_ERROR(con_champ_source, 442);
            return 0;
        }
        ((V5c_0 *)this)->call();
    }
    return update_on_date(first, draw_entrants);
}
