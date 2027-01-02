// fra_super.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005bf320 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct FrenchChampionsTrophyObject : CupObject {  // fn_005bf320_005bf500
    FrenchChampionsTrophyObject(u16, u32);
    virtual ~FrenchChampionsTrophyObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_005bf9a0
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
    virtual void get_round_schedule();  // fn_005bf5d0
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
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

FrenchChampionsTrophyObject::FrenchChampionsTrophyObject(u16 year, u32 competition)
    : CupObject()
{
    CompetitionBase *self = (CompetitionBase *)this;
    u32 scratch[130];
    self->year = year;
    self->competition_id = competition;
    self->current_round = 0;
    self->group_index = -1;
    self->stage_count = 0;
    self->current_stage = 0xffffffffu;
    self->participant_kind = 1;
    self->discipline_rules_id = 0xc;
    self->is_draw_complete = 0;
    if (((Cup *)self)->load_from_disk(1) != 0) {
        return;
    }
    if ((s32)((FraSuper *)self)->init_charity_teams() < 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(fra_super_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x3fu);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->rounds = ((V3c_0 *)self)->call(0xffffffffu, (s32)&self->field_3c, (s32)&self->stage_name_id, 0);
    if ((s32)((Cup *)self)->map_fixture_tree() < 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(fra_super_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x4du);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    CompStats *result = (CompStats *)new CompetitionStatsObject((u32)self);
    self->statistics = result;
    if (result == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(fra_super_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x54u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
}

// fn_005bf4e0 exact
FraSuper *FraSuper::delete_this(u32 flags)
{
    FraSuper *self = this;
    self->destroy_bra_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_005bf500 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct BraCupBase : CupBase {  // fn_005bf500
    virtual ~BraCupBase();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_005bf9a0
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
    virtual void get_round_schedule();  // fn_005bf5d0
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

BraCupBase::~BraCupBase()
{
    FraSuper *self = (FraSuper *)this;
    char *child;
    EntrantList *value = self->entry_records;
    if (value != 0) {
        free_memory((u32)value);
    }
    value = self->rounds;
    if (value != 0) {
        free_memory((u32)value);
    }
    if (self->round_ties != 0) {
        for (s32 index = 0; index < self->field_3c; index++) {
            value = (EntrantList *)((u32 *)self->round_ties)[index];
            if (value != 0) {
                free_memory((u32)value);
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

// fn_005bf5d0 exact
Block186 *FraSuper::get_round_schedule(s8 mode, s32 round_count, s32 start_round, s32 has_fixtures)
{
    s16 draw_levels[6];
    char unused[256];
    char unused_2[256];
    if (mode == -1) {
        draw_levels[0] = 512;
        draw_levels[1] = 1024;
        draw_levels[2] = 2048;
        draw_levels[3] = 0x1000;
        draw_levels[4] = 0x2000;
        draw_levels[5] = 0x4000;
        if (has_fixtures != 0) {
            *(s32 *)has_fixtures = 0;
        }
        *(s16 *)round_count = 1;
        *(s16 *)start_round = 0;
        Block186 *schedule = (Block186 *)allocate(104);
        if (schedule == 0) {
            REPORT_ERROR(fra_super_source, 151);
        } else {
            set_round_day((s32)schedule, 0, 5, 6, 0, 5, this->year);
            if (this->year == 2001) {
                set_round_dates_with_time((s32)schedule, 0, 24, 6, 0, 5, 2, 2001, 1024);
            } else {
                set_round_dates_with_time((s32)schedule, 0, 24, 6, 0, 5, 2, this->year, draw_levels[random_below(6)]);
            }
            schedule->field_7 = 0;
            schedule->field_9 = 0;
            schedule->field_b = 0;
            schedule->field_d = 1;
            schedule->field_17 = 6;
            schedule->field_18 = 2;
            schedule->field_1a = 1;
            schedule->field_1c = 2;
            schedule->field_f = 0;
            schedule->field_1e = 0;
            schedule->field_20 = 0;
            schedule->field_21 = 1;
            schedule->field_22 = 0;
            schedule->field_5c = 0xea60;
            schedule->field_60 = 0;
            schedule->field_64 = 0;
            return schedule;
        }
    }
    return 0;
}

// fn_005bf770 exact
u32 FraSuper::init_charity_teams()
{
    this->team_count = 2;
    EntrantList *slots = (EntrantList *)allocate(12);
    this->entry_records = slots;
    if (slots == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(fra_super_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 196);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return -1;
    }
    this->entry_records->club = get_latest_placed_club(&competitions[FRENCH_FIRST_DIVISION], 0);
    if (this->entry_records->club == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(fra_super_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 205);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    this->entry_records->second_club = get_latest_placed_club(&competitions[FRENCH_CUP], 0);
    EntrantList *entry_records = this->entry_records;
    Club *second_club_2 = entry_records->second_club;
    if (second_club_2 == 0) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(fra_super_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 214);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (entry_records->club == second_club_2) {
        this->entry_records->second_club = get_latest_placed_club(&competitions[FRENCH_FIRST_DIVISION], 1);
        entry_records = this->entry_records;
        if (entry_records->second_club == 0) {
            {
                char file_name_4[256];
                {
                    char file_type_4[256];
                    split_path(fra_super_source, 0, 0, file_name_4, file_type_4);
                    print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 226);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    entry_records->seeding = 0;
    this->entry_records->finishing_place = 0;
    this->entry_records->second_seeding = 0;
    this->entry_records->second_finishing_place = 0;
    return 1;
}

// fn_005bf9a0 exact
struct T {
    s32 init_charity_teams();  // fn_005bf770
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
namespace here {
    void free_memory(s32) throw();  // fn_009452ca
}

void FraSuper::start_new_season()
{
    char unused[256];
    char unused_2[256];
    CompStats *statistics;
    EntrantList *table_a = this->entry_records;
    this->field_4c = 0;
    if (table_a != 0) {
        here::free_memory((s32)table_a);
        this->entry_records = 0;
    }
    EntrantList *table_b = this->rounds;
    if (table_b != 0) {
        here::free_memory((s32)table_b);
        this->rounds = 0;
    }
    if (this->round_ties != 0) {
        for (s32 index = 0; index < this->field_3c; index++) {
            EntrantList *entry = (EntrantList *)((s32 *)this->round_ties)[index];
            if (entry != 0) {
                here::free_memory((s32)entry);
                ((s32 *)this->round_ties)[index] = 0;
            }
        }
        here::free_memory(this->round_ties);
        this->round_ties = 0;
    }
    statistics = this->statistics;
    if (statistics != 0) {
        statistics->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->init_charity_teams() < 0) {
        REPORT_ERROR(fra_super_source, 295);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(fra_super_source, 302);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(fra_super_source, 309);
        return;
    }
}
