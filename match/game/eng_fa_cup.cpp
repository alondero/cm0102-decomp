// eng_fa_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0056f040 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct EnglishFaCupObject : CupObject {  // fn_0056f040_0056f250
    EnglishFaCupObject(u16, u32);
    virtual ~EnglishFaCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_00570390
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_for_date_eng_fa_cup();  // fn_00570550
    virtual void load_from_disk_2();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void load_extra_data();  // fn_00570830
    virtual void save_extra_data();  // fn_005708a0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void record_final_places();  // fn_00519a90
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0056f320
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

EnglishFaCupObject::EnglishFaCupObject(u16 year, u32 competition)
    : CupObject()
{
    Block185 *self = (Block185 *)this;
    char *value;
    self->field_40 = year;
    self->field_4 = competition;
    self->field_ab = 0;
    self->field_44 = -1;
    self->field_2c = 0;
    self->field_30 = 0xffffffffu;
    self->field_42 = 1;
    self->field_50 = 9;
    self->field_b1 = 0;
    self->field_45 = 0;
    if (((Cup *)self)->load_from_disk(1) != 0) {
        return;
    }
    self->field_b2 = 0;
    self->field_b4 = 1;
    self->field_b3 = 0;
    self->field_3e = 0x98;
    value = (char *)allocate_zeroed(0x98, 6);
    self->field_a7 = (u32)value;
    if (value == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(eng_fa_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x63);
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
            split_path(eng_fa_cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x71);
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
            split_path(eng_fa_cup_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x79);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
}

// fn_0056f230 exact
EngFaCup *EngFaCup::delete_this(u8 flags)
{
    EngFaCup *self = this;
    self->destroy_bra_cup();
    if (flags & 1) {
        delete_object((s32)self);
    }
    return self;
}

// fn_0056f250 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct BraCupBase : CupBase {  // fn_0056f250
    virtual ~BraCupBase();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_00570390
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_for_date_eng_fa_cup();  // fn_00570550
    virtual void load_from_disk();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void load_extra_data();  // fn_00570830
    virtual void save_extra_data();  // fn_005708a0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void record_final_places();  // fn_00519a90
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0056f320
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
    EngFaCup *self = (EngFaCup *)this;
    char *child;
    u32 first_field = (u32)self->entrant_records;
    if (first_field != 0) {
        free_memory(first_field);
    }
    first_field = self->field_a3;
    if (first_field != 0) {
        free_memory(first_field);
    }
    if (self->rounds != 0) {
        for (s32 index = 0; index < self->field_3c; index++) {
            first_field = ((u32 *)self->rounds)[index];
            if (first_field != 0) {
                free_memory(first_field);
            }
        }
        free_memory((u32)self->rounds);
    }
    child = (char *)self->statistics;
    if (child != 0) {
        ((T *)child)->destroy_competition_stats();
        delete_object((s32)child);
    }
}

// fn_0056f320 exact
void *EngFaCup::get_round_schedule(s8 stage, u16 *round_count, u16 *extra_days, u32 *extra_out)
{
    EngFaCup *self = this;
    char scratch[512];
    if (stage == -1) {
        if (extra_out != (u32 *)0x0) {
            *extra_out = 0;
        }
        *round_count = 9;
        *extra_days = 0;
        CupRound *pvVar2 = (CupRound *)allocate(0x3a8);
        if (pvVar2 == 0) {
            {
                char file_name[256];
                char file_type[256];
                split_path(eng_fa_cup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0xb6);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
        } else {
            set_round_day((s32)pvVar2, 0, 9, 9, 0, 5, (s32)self->year);
            set_round_dates_with_time((s32)pvVar2, 0, 0x10, 9, 0, 5, 1, (s32)self->year, 0);
            pvVar2->round_name_id = (s16)0xdc;
            pvVar2->fixture_round_number = 0;
            pvVar2->draw_rule_flags = 0;
            pvVar2->first_match_rule_flags = 0;
            pvVar2->fixture_priority = (s8)4;
            pvVar2->team_count = (s16)0x38;
            pvVar2->tie_count = (s16)0x1c;
            pvVar2->new_entrant_count = (s16)0x38;
            pvVar2->match_rule_flags = (s16)3;
            pvVar2->venue = 0;
            pvVar2->first_new_entrant = 0;
            pvVar2->max_replays = (s8)1;
            pvVar2->legs_per_tie = 0;
            pvVar2->replay_delay_days = (s8)10;
            pvVar2->match_prize_money = 0;
            pvVar2->winner_prize_money = 10000;
            pvVar2->loser_prize_money = 0;
            set_round_day((s32)pvVar2, 1, 0x11, 9, 0, 6, (s32)self->year);
            set_round_dates_with_time((s32)pvVar2, 1, 0x12, 10, 0, 5, 1, (s32)self->year, 0);
            pvVar2[1].round_name_id = (s16)10;
            pvVar2[1].fixture_round_number = (s16)1;
            pvVar2[1].draw_rule_flags = 0;
            pvVar2[1].first_match_rule_flags = 0;
            pvVar2[1].fixture_priority = (s8)4;
            pvVar2[1].team_count = (s16)0x50;
            pvVar2[1].tie_count = (s16)0x28;
            pvVar2[1].new_entrant_count = (s16)0x34;
            pvVar2[1].match_rule_flags = (s16)3;
            pvVar2[1].venue = 0;
            pvVar2[1].first_new_entrant = (s16)0x38;
            pvVar2[1].max_replays = (s8)1;
            pvVar2[1].legs_per_tie = (s8)1;
            pvVar2[1].replay_delay_days = (s8)10;
            pvVar2[1].match_prize_money = 0;
            pvVar2[1].winner_prize_money = 20000;
            pvVar2[1].loser_prize_money = 0;
            set_round_day((s32)pvVar2, 2, 0x13, 10, 0, 6, (s32)self->year);
            set_round_dates_with_time((s32)pvVar2, 2, 9, 0xb, 0, 5, 1, (s32)self->year, 0);
            pvVar2[2].round_name_id = (s16)0x14;
            pvVar2[2].fixture_round_number = (s16)2;
            pvVar2[2].draw_rule_flags = 0;
            pvVar2[2].first_match_rule_flags = 0;
            pvVar2[2].match_rule_flags = (s16)3;
            pvVar2[2].venue = 0;
            pvVar2[2].fixture_priority = (s8)4;
            if (self->is_holder_withdrawn == '\x01') {
                pvVar2[2].team_count = (s16)0x28;
                pvVar2[2].tie_count = (s16)0x13;
                pvVar2[2].new_entrant_count = 0;
                pvVar2[2].first_new_entrant = 0;
            } else {
                pvVar2[2].team_count = (s16)(self->english_holder_count * 6 + 0x28);
                pvVar2[2].tie_count = (s16)(self->english_holder_count * 3 + 0x14);
                pvVar2[2].new_entrant_count = (s16)(self->english_holder_count * 6);
                pvVar2[2].first_new_entrant = (s16)0x6c;
            }
            pvVar2[2].max_replays = (s8)1;
            pvVar2[2].legs_per_tie = (s8)1;
            pvVar2[2].replay_delay_days = (s8)10;
            pvVar2[2].match_prize_money = 0;
            pvVar2[2].winner_prize_money = 20000;
            pvVar2[2].loser_prize_money = 0;
            set_round_day((s32)pvVar2, 3, 10, 0xb, 0, 6, (s32)self->year);
            set_round_dates_with_time((s32)pvVar2, 3, 6, 0, 1, 5, 1, (s32)self->year, 0);
            pvVar2[3].round_name_id = (s16)0x1e;
            pvVar2[3].fixture_round_number = (s16)3;
            pvVar2[3].draw_rule_flags = 0;
            pvVar2[3].first_match_rule_flags = 0;
            pvVar2[3].match_rule_flags = (s16)3;
            pvVar2[3].venue = 0;
            pvVar2[3].fixture_priority = (s8)4;
            if (self->is_holder_withdrawn == '\x01') {
                pvVar2[3].team_count = (s16)0x40;
                pvVar2[3].tie_count = (s16)0x20;
                pvVar2[3].new_entrant_count = (s16)0x2b;
                pvVar2[3].first_new_entrant = (s16)0x6c;
            } else {
                pvVar2[3].team_count = (0x10 - self->english_holder_count) * 4;
                pvVar2[3].tie_count = (0x10 - self->english_holder_count) * 2;
                pvVar2[3].new_entrant_count = (s16)(self->english_holder_count * -7 + 0x2c);
                pvVar2[3].first_new_entrant = (s16)((self->english_holder_count + 0x12) * 6);
            }
            pvVar2[3].max_replays = (s8)1;
            pvVar2[3].legs_per_tie = (s8)1;
            pvVar2[3].replay_delay_days = (s8)10;
            pvVar2[3].match_prize_money = 0;
            pvVar2[3].winner_prize_money = 30000;
            pvVar2[3].loser_prize_money = 0;
            set_round_day((s32)pvVar2, 4, 7, 0, 1, 6, (s32)self->year);
            set_round_dates_with_time((s32)pvVar2, 4, 0x1b, 0, 1, 5, 1, (s32)self->year, 0);
            pvVar2[4].round_name_id = (s16)0x28;
            pvVar2[4].fixture_round_number = (s16)4;
            pvVar2[4].draw_rule_flags = 0;
            pvVar2[4].first_match_rule_flags = 0;
            pvVar2[4].fixture_priority = (s8)4;
            pvVar2[4].team_count = (0x10 - self->english_holder_count) * 2;
            pvVar2[4].tie_count = (s16)(0x10 - self->english_holder_count);
            pvVar2[4].new_entrant_count = 0;
            pvVar2[4].match_rule_flags = (s16)3;
            pvVar2[4].venue = 0;
            pvVar2[4].first_new_entrant = 0;
            pvVar2[4].max_replays = (s8)1;
            pvVar2[4].legs_per_tie = (s8)1;
            pvVar2[4].replay_delay_days = (s8)10;
            pvVar2[4].match_prize_money = 0;
            pvVar2[4].winner_prize_money = 50000;
            pvVar2[4].loser_prize_money = 0;
            set_round_day((s32)pvVar2, 5, 0x1c, 0, 1, 6, (s32)self->year);
            set_round_dates_with_time((s32)pvVar2, 5, 0x11, 1, 1, 5, 1, (s32)self->year, 0);
            pvVar2[5].round_name_id = (s16)0x32;
            pvVar2[5].fixture_round_number = (s16)5;
            pvVar2[5].draw_rule_flags = 0;
            pvVar2[5].first_match_rule_flags = 0;
            pvVar2[5].fixture_priority = (s8)4;
            pvVar2[5].team_count = (s16)0x10;
            pvVar2[5].tie_count = (s16)8;
            pvVar2[5].new_entrant_count = (s16)self->english_holder_count;
            pvVar2[5].match_rule_flags = (s16)3;
            pvVar2[5].venue = 0;
            pvVar2[5].first_new_entrant = (s16)(self->team_count - (s16)self->english_holder_count);
            pvVar2[5].max_replays = (s8)1;
            pvVar2[5].legs_per_tie = (s8)1;
            pvVar2[5].replay_delay_days = (s8)10;
            pvVar2[5].match_prize_money = 0;
            pvVar2[5].winner_prize_money = 75000;
            pvVar2[5].loser_prize_money = 0;
            set_round_day((s32)pvVar2, 6, 0x12, 1, 1, 6, (s32)self->year);
            set_round_dates_with_time((s32)pvVar2, 6, 10, 2, 1, 5, 1, (s32)self->year, 0);
            pvVar2[6].round_name_id = (s16)0x78;
            pvVar2[6].fixture_round_number = (s16)6;
            pvVar2[6].draw_rule_flags = 0;
            pvVar2[6].first_match_rule_flags = 0;
            pvVar2[6].fixture_priority = (s8)6;
            pvVar2[6].team_count = (s16)8;
            pvVar2[6].tie_count = (s16)4;
            pvVar2[6].new_entrant_count = 0;
            pvVar2[6].match_rule_flags = (s16)3;
            pvVar2[6].venue = 0;
            pvVar2[6].first_new_entrant = 0;
            pvVar2[6].max_replays = (s8)1;
            pvVar2[6].legs_per_tie = (s8)1;
            pvVar2[6].replay_delay_days = (s8)10;
            pvVar2[6].match_prize_money = 0;
            pvVar2[6].winner_prize_money = 150000;
            pvVar2[6].loser_prize_money = 0;
            set_round_day((s32)pvVar2, 7, 0xb, 2, 1, 6, (s32)self->year);
            set_round_dates_with_time((s32)pvVar2, 7, 8, 3, 1, 6, 1, (s32)self->year, 0x2a);
            pvVar2[7].round_name_id = (s16)0x82;
            pvVar2[7].fixture_round_number = (s16)7;
            pvVar2[7].draw_rule_flags = 0;
            pvVar2[7].first_match_rule_flags = (s16)3;
            pvVar2[7].fixture_priority = (s8)6;
            pvVar2[7].team_count = (s16)4;
            pvVar2[7].tie_count = (s16)2;
            pvVar2[7].new_entrant_count = 0;
            pvVar2[7].match_rule_flags = 0;
            pvVar2[7].first_new_entrant = 0;
            pvVar2[7].max_replays = 0;
            pvVar2[7].legs_per_tie = (s8)1;
            pvVar2[7].replay_delay_days = (s8)10;
            pvVar2[7].match_prize_money = 0;
            pvVar2[7].winner_prize_money = 400000;
            pvVar2[7].loser_prize_money = 0;
            set_round_day((s32)pvVar2, 8, 9, 3, 1, 0, (s32)self->year);
            set_round_dates_with_time((s32)pvVar2, 8, 0xc, 4, 1, 5, 1, (s32)self->year, 4);
            pvVar2[8].round_name_id = (s16)0x96;
            pvVar2[8].fixture_round_number = (s16)8;
            pvVar2[8].draw_rule_flags = 0;
            pvVar2[8].first_match_rule_flags = (s16)3;
            pvVar2[8].fixture_priority = (s8)6;
            pvVar2[8].team_count = (s16)2;
            pvVar2[8].tie_count = (s16)1;
            pvVar2[8].new_entrant_count = 0;
            pvVar2[8].match_rule_flags = 0;
            pvVar2[8].first_new_entrant = 0;
            pvVar2[8].max_replays = 0;
            pvVar2[8].legs_per_tie = (s8)1;
            pvVar2[8].replay_delay_days = 0;
            pvVar2[8].match_prize_money = 0;
            pvVar2[8].winner_prize_money = 2000000;
            pvVar2[8].loser_prize_money = 1000000;
            return (void *)pvVar2;
        }
    }
    return (void *)0x0;
}

// fn_0056fab0 plays
SLOT(22, V58_0, s32, (s32, s32));
#pragma pack(1)
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

s32 Cup::select_cup_entrants_eng_fa_cup()
{
    struct Frame {
        s32 first_holder_club;
        u8 unused[12];
        s32 champion_list_result;
        s32 champion_count_result;
        s32 values[22];
        s32 values_2[300];
        u8 unused_2[512];
    } frame;
    s32 entrant_count;
    s16 holder_index;
    s32 holder_offset;
    s16 premier_index;
    s32 premier_offset;
    Club *premier_club;
    Competition *premier_division;
    s32 shuffles_left;
    s32 swap_club;
    s32 first_swap_address;
    s8 first_pick;
    char *entrants;
    s32 second_swap_offset;
    s8 second_pick;
    s16 first_division_index;
    s32 first_division_offset;
    Club *first_division_club;
    Competition *first_division;
    s16 second_division_index;
    s32 second_division_offset;
    Club *second_division_club;
    Competition *second_division;
    s16 third_division_index;
    s32 third_division_offset;
    Club *third_division_club;
    Competition *third_division;
    Club *latest_placed_club;
    Club *first_trophy_club;
    Club *scan_club;
    s32 second_trophy_offset;
    s32 first_trophy_offset;
    s32 conference_left;
    s8 conference_entrant_count;
    s8 quota_outside_league;
    s32 conference_quota;
    s8 quota_conference;
    s8 quota_third_division;
    s8 quota_second_division;
    s8 quota_first_division;
    s8 quota_premier;
    s8 quota_lower_division;
    s8 quota_null_division;
    s8 quota_without_division;
    s32 conference_offset;
    s32 conference_club;
    s32 *conference_entry;
    s32 non_league_left;
    s8 non_league_entrant_count;
    s32 non_league_quota;
    s8 open_places_conference;
    s8 open_places_third_division;
    s8 open_places_second_division;
    s8 open_places_first_division;
    s8 open_places_premier;
    s8 open_places_lower_division;
    s8 open_places_null_division;
    s8 open_places_after_conference;
    s8 open_places_without_division;
    s32 non_league_offset;
    s32 non_league_club;
    s32 *non_league_entry;
    s32 non_league_total;
    s32 non_league_count;
    s32 second_swap_club;
    s32 second_slot_address;
    s8 second_random_slot;
    s32 limit_slot_address;
    s32 limit;
    s16 conference_club_count;
    s16 conferences_found;
    s32 first_swap_club;
    s8 first_random_slot;
    s32 last_slot_address;
    s32 runner_up_found;
    s16 runner_up_search_index;
    s32 second_trophy_division_id;
    Competition *second_trophy_division;
    s16 i;
    s32 winner_found;
    s16 winner_search_index;
    Club *club;
    s32 first_trophy_division_id;
    Competition *first_trophy_division;
    s16 j;
    s16 club_index;
    s32 scanned_division_id;
    Competition *scanned_division;
    s32 search_nation_id;
    s32 total_clubs;
    s16 conference_scan_index;
    Competition *conference_scan_division;
    char *entrant_memory;
    s16 holder_count;
    s32 champion_list;
    s16 champion_index;
    s32 champion_club;
    s32 home_nation_id;
    s32 champion_nation;
    s32 world_championship;
    s16 competition_index;
    s32 competition_list;
    s32 loaded_competition_count;
    s32 competition_index_again;
    s32 competition_id;
    loaded_competition_count = world_club_slot_competition_count;
    conferences_found = 0;
    conference_club_count = 0;
    competition_index = 0;
    non_league_count = 0;
    holder_count = 0;
    conference_quota = 22;
    non_league_quota = 38;
    frame.first_holder_club = 0;
    frame.champion_list_result = 0;
    holder_count = 0;
    if (loaded_competition_count > 0) {
        competition_list = world_club_slot_competition_list;
        competition_id = FIFA_CLUB_WORLD_CHAMPIONSHIP;
        competition_index_again = 0;
        do {
            if (*(s32 *)*(s32 *)(((s32 *)competition_list)[competition_index_again] + 4) == competition_id) {
                world_championship = ((s32 *)competition_list)[competition_index];
                if (world_championship != 0 && *(s16 *)(world_championship + 64) == this->season_year) {
                    champion_index = 0;
                    frame.champion_count_result = ((V58_0 *)world_championship)->call((u32)&frame.champion_list_result, 0);
                    champion_list = frame.champion_list_result;
                    if ((s16)frame.champion_count_result > 0) {
                        home_nation_id = ENGLAND;
                        do {
                            if (holder_count >= 2) {
                                break;
                            }
                            champion_club = ((s32 *)champion_list)[champion_index];
                            champion_nation = *(s32 *)(champion_club + 83);
                            if (champion_nation != 0 && *(s32 *)champion_nation == home_nation_id) {
                                (&frame.first_holder_club)[holder_count++] = champion_club;
                            }
                            champion_index++;
                        } while (champion_index < *(s16 *)&frame.champion_count_result);
                    }
                    if (champion_list != 0) {
                        free_memory(champion_list);
                        break;
                    }
                    break;
                }
                break;
            }
            competition_index++;
            competition_index_again = competition_index;
        } while (competition_index_again < loaded_competition_count);
    }
    if (this->season_year == 1999 && holder_count == 1 && *(s8 *)((s32)this + 178) != 2) {
        *(s8 *)((s32)this + 180) = holder_count;
        *(s8 *)((s32)this + 179) = 0;
    } else {
        *(s8 *)((s32)this + 180) = 0;
        *(s8 *)((s32)this + 179) = holder_count;
    }
    this->team_count = 152;
    entrant_memory = (char *)allocate(912);
    this->entrants = (EntrantList *)entrant_memory;
    if (entrant_memory == 0) {
        REPORT_ERROR(eng_fa_cup_source, 466);
        return -1;
    }
    if ((s8)(this->competition->nation->league_selected & 4) == 0 && this->season_year != 2001) {
        total_clubs = club_count;
        scan_club = clubs;
        conference_scan_index = 0;
        latest_placed_club = 0;
        if (total_clubs > 0) {
            first_trophy_club = 0;
            club = 0;
            while (1) {
                latest_placed_club = 0;
                if (club == 0) {
                    conference_scan_division = scan_club->division;
                    if (conference_scan_division != 0) {
                        if (conference_scan_division->id == ENGLISH_CONFERENCE) {
                            club = scan_club;
                            first_trophy_club = scan_club;
                        } else {
                            club = first_trophy_club;
                        }
                    }
                    conference_scan_index++;
                    if (conference_scan_index >= total_clubs) {
                        latest_placed_club = 0;
                        break;
                    }
                } else {
                    break;
                }
            }
        } else {
            first_trophy_club = 0;
            club = 0;
        }
    } else {
        first_trophy_club = get_latest_placed_club(&competitions[ENGLISH_FA_TROPHY], 0);
        latest_placed_club = get_latest_placed_club(&competitions[ENGLISH_FA_TROPHY], 1);
        scan_club = clubs;
        total_clubs = club_count;
        club = first_trophy_club;
    }
    club_index = 0;
    non_league_total = 0;
    if (total_clubs > 0) {
        search_nation_id = ENGLAND;
        non_league_total = 0;
        do {
            scanned_division = scan_club->division;
            if (scanned_division != 0) {
                scanned_division_id = scanned_division->id;
                if (scanned_division_id != A_LOWER_DIVISION && scanned_division_id != ENGLISH_PREMIER_DIVISION && scanned_division_id != ENGLISH_FIRST_DIVISION && scanned_division_id != ENGLISH_SECOND_DIVISION && scanned_division_id != ENGLISH_THIRD_DIVISION) {
                    if (scanned_division_id != ENGLISH_CONFERENCE) {
                        non_league_count = non_league_total;
                        if (scan_club->nation == &nations[search_nation_id]) {
                            non_league_count = non_league_total;
                            if ((s16)non_league_total < 300) {
                                non_league_count = non_league_total + 1;
                                frame.values_2[(s16)non_league_total] = (s32)scan_club;
                                non_league_total = non_league_count;
                                goto next_round;
                            }
                        }
                    }
                }
                if (scanned_division_id == ENGLISH_CONFERENCE) {
                    frame.values[conferences_found++] = (s32)scan_club;
                }
            }
        next_round:;
            club_index++;
            scan_club++;
        } while (club_index < club_count);
        club = first_trophy_club;
        conference_club_count = conferences_found;
    }
    if (club != 0) {
        first_trophy_division = club->division;
        if (first_trophy_division != 0) {
            if (first_trophy_division->id == ENGLISH_CONFERENCE) {
                for (j = 0; j < conference_club_count; j++) {
                    if (frame.values[j] == (s32)club) {
                        conference_club_count--;
                        frame.values[j] = frame.values[conference_club_count];
                    }
                }
                conference_quota = 21;
            } else {
                non_league_quota = 38;
                if (first_trophy_division != 0) {
                    first_trophy_division_id = first_trophy_division->id;
                    non_league_quota = 38;
                    if (first_trophy_division_id != A_LOWER_DIVISION) {
                        non_league_quota = 38;
                        if (first_trophy_division_id != ENGLISH_PREMIER_DIVISION) {
                            non_league_quota = 38;
                            if (first_trophy_division_id != ENGLISH_FIRST_DIVISION) {
                                non_league_quota = 38;
                                if (first_trophy_division_id != ENGLISH_SECOND_DIVISION) {
                                    non_league_quota = 38;
                                    if (first_trophy_division_id != ENGLISH_THIRD_DIVISION) {
                                        non_league_quota = 38;
                                        if (first_trophy_division_id != ENGLISH_CONFERENCE) {
                                            winner_found = 0;
                                            winner_search_index = 0;
                                            if ((s16)non_league_count > 0) {
                                                do {
                                                    if (frame.values_2[winner_search_index] == (s32)club) {
                                                        non_league_count--;
                                                        frame.values_2[winner_search_index] = frame.values_2[(s16)non_league_count];
                                                        winner_found = 1;
                                                    }
                                                    winner_search_index++;
                                                } while (winner_search_index < (s16)non_league_count);
                                            }
                                            if (winner_found == 0) {
                                                non_league_count--;
                                                frame.values_2[0] = frame.values_2[(s16)non_league_count];
                                            }
                                            non_league_quota = 37;
                                            non_league_total = non_league_count;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            non_league_quota = 38;
        }
    } else {
        non_league_quota = 38;
    }
    quota_outside_league = conference_quota;
    quota_conference = conference_quota;
    quota_third_division = conference_quota;
    quota_second_division = conference_quota;
    quota_first_division = conference_quota;
    quota_premier = conference_quota;
    quota_lower_division = conference_quota;
    quota_null_division = conference_quota;
    quota_without_division = conference_quota;
    conference_entrant_count = conference_quota;
    open_places_conference = non_league_quota;
    open_places_third_division = non_league_quota;
    open_places_second_division = non_league_quota;
    open_places_first_division = non_league_quota;
    open_places_premier = non_league_quota;
    open_places_lower_division = non_league_quota;
    open_places_null_division = non_league_quota;
    open_places_after_conference = non_league_quota;
    open_places_without_division = non_league_quota;
    non_league_entrant_count = non_league_quota;
    if (latest_placed_club != 0) {
        second_trophy_division = latest_placed_club->division;
        conference_entrant_count = quota_without_division;
        non_league_entrant_count = open_places_without_division;
        if (second_trophy_division != 0) {
            if (second_trophy_division->id == ENGLISH_CONFERENCE) {
                for (i = 0; i < conference_club_count; i++) {
                    if (frame.values[i] == (s32)latest_placed_club) {
                        conference_club_count--;
                        frame.values[i] = frame.values[conference_club_count];
                    }
                }
                conference_entrant_count = conference_quota - 1;
                non_league_entrant_count = open_places_after_conference;
            } else {
                conference_entrant_count = quota_null_division;
                non_league_entrant_count = open_places_null_division;
                if (second_trophy_division != 0) {
                    second_trophy_division_id = second_trophy_division->id;
                    conference_entrant_count = quota_lower_division;
                    non_league_entrant_count = open_places_lower_division;
                    if (second_trophy_division_id != A_LOWER_DIVISION) {
                        conference_entrant_count = quota_premier;
                        non_league_entrant_count = open_places_premier;
                        if (second_trophy_division_id != ENGLISH_PREMIER_DIVISION) {
                            conference_entrant_count = quota_first_division;
                            non_league_entrant_count = open_places_first_division;
                            if (second_trophy_division_id != ENGLISH_FIRST_DIVISION) {
                                conference_entrant_count = quota_second_division;
                                non_league_entrant_count = open_places_second_division;
                                if (second_trophy_division_id != ENGLISH_SECOND_DIVISION) {
                                    conference_entrant_count = quota_third_division;
                                    non_league_entrant_count = open_places_third_division;
                                    if (second_trophy_division_id != ENGLISH_THIRD_DIVISION) {
                                        conference_entrant_count = quota_conference;
                                        non_league_entrant_count = open_places_conference;
                                        if (second_trophy_division_id != ENGLISH_CONFERENCE) {
                                            runner_up_found = 0;
                                            runner_up_search_index = 0;
                                            if ((s16)non_league_count > 0) {
                                                do {
                                                    if (frame.values_2[runner_up_search_index] == (s32)latest_placed_club) {
                                                        non_league_count--;
                                                        frame.values_2[runner_up_search_index] = frame.values_2[(s16)non_league_count];
                                                        runner_up_found = 1;
                                                    }
                                                    runner_up_search_index++;
                                                } while (runner_up_search_index < (s16)non_league_count);
                                            }
                                            if (runner_up_found == 0) {
                                                non_league_count--;
                                                frame.values_2[1] = frame.values_2[(s16)non_league_count];
                                            }
                                            non_league_entrant_count = non_league_quota - 1;
                                            conference_entrant_count = quota_outside_league;
                                            non_league_total = non_league_count;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    limit = conference_club_count - 2;
    first_random_slot = random_below(limit);
    second_random_slot = random_below(limit);
    first_swap_club = frame.values[first_random_slot];
    limit_slot_address = (s32)&frame.values[limit];
    last_slot_address = (s32)&(&frame.champion_count_result)[conference_club_count];
    frame.values[first_random_slot] = *(s32 *)last_slot_address;
    second_slot_address = (s32)&frame.values[second_random_slot];
    *(s32 *)last_slot_address = first_swap_club;
    second_swap_club = *(s32 *)second_slot_address;
    *(s32 *)second_slot_address = *(s32 *)limit_slot_address;
    *(s32 *)limit_slot_address = second_swap_club;
    here::shuffle_top_clubs((u32)frame.values_2, non_league_total, non_league_entrant_count);
    if (non_league_entrant_count > 0) {
        entrant_count = 0;
        non_league_offset = 0;
        non_league_left = non_league_entrant_count;
        non_league_entry = frame.values_2;
        do {
            non_league_club = *non_league_entry;
            if (non_league_club != 0) {
                entrant_count++;
                *(s32 *)((s32)this->entrants + non_league_offset) = non_league_club;
                *(s8 *)((s32)this->entrants + non_league_offset + 4) = 0;
                *(s8 *)((s32)this->entrants + non_league_offset + 5) = 0;
                non_league_offset += 6;
            }
            non_league_entry++;
            non_league_left--;
        } while (non_league_left != 0);
    } else {
        entrant_count = 0;
    }
    if (conference_entrant_count > 0) {
        conference_offset = entrant_count * 6;
        conference_left = conference_entrant_count;
        conference_entry = frame.values;
        do {
            conference_club = *conference_entry;
            if (conference_club != 0) {
                entrant_count++;
                *(s32 *)((s32)this->entrants + conference_offset) = conference_club;
                *(s8 *)((s32)this->entrants + conference_offset + 4) = 0;
                *(s8 *)((s32)this->entrants + conference_offset + 5) = 0;
                conference_offset += 6;
            }
            conference_entry++;
            conference_left--;
        } while (conference_left != 0);
    }
    if (first_trophy_club != 0) {
        first_trophy_offset = entrant_count * 6;
        entrant_count++;
        *(s32 *)((s32)this->entrants + first_trophy_offset) = (s32)first_trophy_club;
        *(s8 *)((s32)this->entrants + first_trophy_offset + 4) = 0;
        *(s8 *)((s32)this->entrants + first_trophy_offset + 5) = 0;
    }
    if (latest_placed_club != 0) {
        second_trophy_offset = entrant_count * 6;
        entrant_count++;
        *(s32 *)((s32)this->entrants + second_trophy_offset) = (s32)latest_placed_club;
        *(s8 *)((s32)this->entrants + second_trophy_offset + 4) = 0;
        *(s8 *)((s32)this->entrants + second_trophy_offset + 5) = 0;
    }
    third_division_club = clubs;
    third_division_index = 0;
    if (club_count > 0) {
        third_division_offset = entrant_count * 6;
        do {
            if (third_division_club != first_trophy_club && third_division_club != latest_placed_club) {
                third_division = third_division_club->division;
                if (third_division != 0 && third_division->id == ENGLISH_THIRD_DIVISION && (s32)third_division_club != frame.first_holder_club && third_division_club != 0) {
                    entrant_count++;
                    *(s32 *)(third_division_offset + (s32)this->entrants) = (s32)third_division_club;
                    *(s8 *)(third_division_offset + (s32)this->entrants + 4) = 0;
                    *(s8 *)(third_division_offset + (s32)this->entrants + 5) = 0;
                    third_division_offset += 6;
                    if (entrant_count == this->team_count) {
                        break;
                    }
                }
            }
            third_division_index++;
            third_division_club++;
        } while (third_division_index < club_count);
    }
    second_division_club = clubs;
    second_division_index = 0;
    if (club_count > 0) {
        second_division_offset = entrant_count * 6;
        do {
            second_division = second_division_club->division;
            if (second_division != 0 && second_division->id == ENGLISH_SECOND_DIVISION && (s32)second_division_club != frame.first_holder_club && second_division_club != 0) {
                entrant_count++;
                *(s32 *)(second_division_offset + (s32)this->entrants) = (s32)second_division_club;
                *(s8 *)(second_division_offset + (s32)this->entrants + 4) = 0;
                *(s8 *)(second_division_offset + (s32)this->entrants + 5) = 0;
                second_division_offset += 6;
                if (entrant_count == this->team_count) {
                    break;
                }
            }
            second_division_index++;
            second_division_club++;
        } while (second_division_index < club_count);
    }
    first_division_club = clubs;
    first_division_index = 0;
    if (club_count > 0) {
        first_division_offset = entrant_count * 6;
        do {
            first_division = first_division_club->division;
            if (first_division != 0 && first_division->id == ENGLISH_FIRST_DIVISION && (s32)first_division_club != frame.first_holder_club && first_division_club != 0) {
                entrant_count++;
                *(s32 *)(first_division_offset + (s32)this->entrants) = (s32)first_division_club;
                *(s8 *)(first_division_offset + (s32)this->entrants + 4) = 0;
                *(s8 *)(first_division_offset + (s32)this->entrants + 5) = 0;
                first_division_offset += 6;
                if (entrant_count == this->team_count) {
                    break;
                }
            }
            first_division_index++;
            first_division_club++;
        } while (first_division_index < club_count);
    }
    for (shuffles_left = 60; shuffles_left != 0; shuffles_left--) {
        first_pick = random_below(24);
        second_pick = random_below(24);
        entrants = (char *)this->entrants;
        first_swap_address = (entrant_count - first_pick - 1) * 6 + (s32)entrants;
        second_swap_offset = entrant_count * 6 - second_pick * 6 - 6;
        swap_club = *(s32 *)first_swap_address;
        *(s32 *)first_swap_address = *(s32 *)((s32)entrants + second_swap_offset);
        *(s32 *)(second_swap_offset + (s32)this->entrants) = swap_club;
    }
    premier_club = clubs;
    premier_index = 0;
    if (club_count > 0) {
        premier_offset = entrant_count * 6;
        do {
            premier_division = premier_club->division;
            if (premier_division != 0 && premier_division->id == ENGLISH_PREMIER_DIVISION && (s32)premier_club != frame.first_holder_club && premier_club != 0) {
                entrant_count++;
                *(s32 *)(premier_offset + (s32)this->entrants) = (s32)premier_club;
                *(s8 *)(premier_offset + (s32)this->entrants + 4) = 0;
                *(s8 *)(premier_offset + (s32)this->entrants + 5) = 0;
                premier_offset += 6;
                if (entrant_count == this->team_count) {
                    break;
                }
            }
            premier_index++;
            premier_club++;
        } while (premier_index < club_count);
    }
    holder_index = 0;
    if (*(s8 *)((s32)this + 179) > 0) {
        holder_offset = entrant_count * 6;
        do {
            entrant_count++;
            holder_offset += 6;
            *(s32 *)(holder_offset + (s32)this->entrants - 6) = (&frame.first_holder_club)[holder_index++];
            *(s8 *)(holder_offset + (s32)this->entrants - 2) = 0;
            *(s8 *)(holder_offset + (s32)this->entrants - 1) = 0;
        } while (holder_index < *(s8 *)((s32)this + 179));
    }
    if (*(s8 *)((s32)this + 180) == 1) {
        this->team_count--;
    }
    return entrant_count == this->team_count;
}

// fn_00570390 exact
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());

void EngFaCup::start_new_season()
{
    char unused[256];
    char unused_2[256];
    char *result;
    CompStats *statistics;
    char *text;
    text = this->entrant_records;
    this->field_4c = 0;
    if (text != 0) {
        free_memory((s32)text);
        this->entrant_records = 0;
    }
    s32 round_block = this->field_a3;
    if (round_block != 0) {
        free_memory(round_block);
        this->field_a3 = 0;
    }
    if (this->rounds != 0) {
        for (s32 index = 0; index < this->field_3c; index++) {
            s32 round = ((s32 *)this->rounds)[index];
            if (round != 0) {
                free_memory(round);
                ((s32 *)this->rounds)[index] = 0;
            }
        }
        free_memory(this->rounds);
        this->rounds = 0;
    }
    statistics = this->statistics;
    if (statistics != 0) {
        statistics->close_stats_season(1);
    }
    this->year++;
    this->field_ac = 0;
    this->field_ab = 0;
    this->field_b1 = 0;
    this->field_45 = 0;
    this->holder_withdrawal_state = 0;
    result = (char *)allocate_zeroed(this->team_count, 6);
    this->entrant_records = result;
    if (result == 0) {
        REPORT_ERROR(eng_fa_cup_source, 882);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(eng_fa_cup_source, 889);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(eng_fa_cup_source, 896);
        return;
    }
}

// fn_00570550 exact
struct Words2 {
    u32 at[2];
};
SLOT(35, V8c_0, s32, ());
SLOT(37, ChooseWinner, s32, ());
SLOT(23, ListEntrants, void, ());

s8 Cup::update_for_date_eng_fa_cup(s32 date, s32 allow_setup)
{
    s32 reference_date_2;
    char *entrants;
    bool b__;
    if (this->is_active == 0 && allow_setup != 0) {
        *(Words2 *)&reference_date_2 = *(Words2 *)(u32)&Date(1, 9, 1999, -1);
        if (*(s16 *)((u8 *)&reference_date_2 + 2) == *(s16 *)(date + 2) && (s16)reference_date_2 == *(s16 *)date && (b__ = *(s8 *)((s32)this + 178) == 0)) {
            *(s8 *)((s32)this + 178) = 1;
            if (is_managed_by_human(&clubs[MANCHESTER_UNITED], 0, 1, 0, 0) != 0) {
                Message message(40, 0);
                ((NewsObject *)&message)->set_value(0, 1);
                news_manager->send_to_club((char *)&message, &clubs[MANCHESTER_UNITED]);
            }
        } else {
            *(Words2 *)&reference_date_2 = *(Words2 *)(u32)&Date(3, 9, *(s16 *)(date + 2), -1);
            if (*(s16 *)((u8 *)&reference_date_2 + 2) == *(s16 *)(date + 2) && (s16)reference_date_2 == *(s16 *)date) {
                entrants = (char *)this->entrants;
                if (entrants != 0) {
                    free_memory((s32)entrants);
                }
                CupRound *round_table = this->round_table;
                if (round_table != 0) {
                    free_memory((s32)round_table);
                }
                if (this->round_ties != 0) {
                    for (s32 i = 0; i < this->round_count; i++) {
                        CupTie *round_ty = (CupTie *)((s32 *)this->round_ties)[i];
                        if (round_ty != 0) {
                            free_memory((s32)round_ty);
                        }
                    }
                    free_memory((s32)this->round_ties);
                }
                this->is_active = 1;
                if (select_cup_entrants_eng_fa_cup() < 0) {
                    REPORT_ERROR(eng_fa_cup_source, 982);
                    return 1;
                }
                if (((V8c_0 *)this)->call() < 0) {
                    REPORT_ERROR(eng_fa_cup_source, 989);
                    return 1;
                }
                if (((ChooseWinner *)this)->call() < 0) {
                    REPORT_ERROR(eng_fa_cup_source, 996);
                    return 1;
                }
                ((ListEntrants *)this)->call();
                advance_to_round(0);
            }
        }
    }
    return update_on_date(date, allow_setup);
}

// fn_00570830 exact
extern "C" s32 abs(s32);

s32 EngFaCup::load_extra_data(char *file)
{
    read_file((s32)&this->english_holder_count, 1, 1, file);
    read_file((s32)&this->is_holder_withdrawn, 1, 1, file);
    if (abs(save_version) > 0x3e001) {
        read_file((s32)&this->holder_withdrawal_state, 1, 1, file);
        return 1;
    }
    this->holder_withdrawal_state = 3;
    return 1;
}

// fn_005708a0 exact
void EngFaCup::save_extra_data(char *file)
{
    write_file((s32)&this->english_holder_count, 1, 1, file);
    write_file((s32)&this->is_holder_withdrawn, 1, 1, file);
    write_file((s32)&this->holder_withdrawal_state, 1, 1, file);
}
