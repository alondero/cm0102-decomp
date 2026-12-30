// eng_charity.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0056d380 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct fn_00518640_00518690 { virtual ~fn_00518640_00518690(); fn_00518640_00518690(); };
#pragma pack(push, 1)
struct fn_0056d380_0056d570 : fn_00518640_00518690 { fn_0056d380_0056d570(u16, u32); virtual ~fn_0056d380_0056d570(); virtual void fn_0051a150(); virtual void fn_0056d9b0(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0056d640(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00571650(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_0056d380_0056d570::fn_0056d380_0056d570(u16 year, u32 competition)
    : fn_00518640_00518690()
{
    CupCompetition *self = (CupCompetition *)this;
    self->season_year = year;
    self->competition = competition;
    self->current_round = 0;
    self->group_index = -1;
    self->stage_count = 0;
    self->current_stage = 0xffffffffu;
    self->field_42 = 1;
    self->field_49 = 7;
    self->field_4a = 5;
    self->field_50 = 9;
    self->field_b1 = 0;
    if (((Cup2 *)self)->load_from_disk(1) != 0) {
        return;
    }
    if ((s32)((EngCharity *)self)->init_charity_teams() < 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(eng_charity_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x43);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->prize_fund = 0x493e0;
    self->rounds = (CompStats *)((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3c, (u32)self + 0x3a, 0);
    if ((s32)((Cup *)self)->map_fixture_tree() < 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(eng_charity_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x51);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    CompStats *new_statistics = (CompStats *)new fn_0049ee70((u32)self);
    self->statistics = new_statistics;
    if (new_statistics == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(eng_charity_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x58);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup2 *)self)->rank_teams();
    }
}

// fn_0056d550 exact
EngCharity *EngCharity::delete_this(u32 flags)
{
    EngCharity *self = this;
    self->destroy_bra_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0056d570 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_00518690 { virtual ~fn_00518690(); };
#pragma pack(push, 1)
struct fn_0056d570 : fn_00518690 { virtual ~fn_0056d570(); virtual void fn_0051a150(); virtual void fn_0056d9b0(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0056d640(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00571650(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_0056d570::~fn_0056d570()
{
    EngCharity *self = (EngCharity *)this;
    char *child;
    EntrantList *value = self->entry_records;
    if (value != 0) {
        free_memory((u32)value);
    }
    value = self->entrants;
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
        ((T *)child)->fn_0049f450();
        delete_object((s32)child);
    }
}

// fn_0056d640 exact
RoundScheduleTable *EngCharity::get_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (has_groups != 0) {
            *(s32 *)has_groups = 0;
        }
        *(s16 *)team_total = 1;
        *(s16 *)name_id = 0;
        RoundScheduleTable *rounds = (RoundScheduleTable *)allocate(104);
        if (rounds == 0) {
            REPORT_ERROR(eng_charity_source, 156);
        } else {
            set_round_day((s32)rounds, 0, 5, 6, 0, 5, this->year);
            set_round_dates_with_time((s32)rounds, 0, 13, 7, 0, 6, 1, this->year, 4);
            rounds->team_count = 2;
            rounds->field_1c = 2;
            rounds->field_7 = 0;
            rounds->field_9 = 0;
            rounds->field_b = 0;
            rounds->field_d = 1;
            rounds->field_17 = 6;
            rounds->tie_count = 1;
            rounds->match_rule_flags = 0;
            rounds->field_1e = 0;
            rounds->field_20 = 0;
            rounds->field_21 = 1;
            rounds->field_22 = 0;
            rounds->field_5c = 0;
            rounds->field_60 = 0;
            rounds->field_64 = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_0056d780 exact
u32 EngCharity::init_charity_teams()
{
    this->team_count = 2;
    EntrantList *slots = (EntrantList *)allocate(12);
    this->entry_records = slots;
    if (slots == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(eng_charity_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 197);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return -1;
    }
    this->entry_records->club = get_latest_placed_club(&competitions[ENGLISH_PREMIER_DIVISION], 0);
    if (this->entry_records->club == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(eng_charity_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 206);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    this->entry_records->second_club = get_latest_placed_club(&competitions[ENGLISH_FA_CUP], 0);
    EntrantList *entry_records = this->entry_records;
    Club *last_club = entry_records->second_club;
    if (last_club == 0) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(eng_charity_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 215);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (entry_records->club == last_club) {
        this->entry_records->second_club = get_latest_placed_club(&competitions[ENGLISH_PREMIER_DIVISION], 1);
        entry_records = this->entry_records;
        if (entry_records->second_club == 0) {
            {
                char file_name_4[256];
                {
                    char file_type_4[256];
                    split_path(eng_charity_source, 0, 0, file_name_4, file_type_4);
                    print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 227);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    entry_records->field_4 = 0;
    this->entry_records->field_5 = 0;
    this->entry_records->field_a = 0;
    this->entry_records->field_b = 0;
    return 1;
}

// fn_0056d9b0 exact
struct T {
    s32 fn_0056d780();
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());
namespace here {
    void fn_009452ca(s32) throw();
}

void EngCharity::start_new_season_2()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    EntrantList *entry_records = this->entry_records;
    this->field_4c = 0;
    if (entry_records != 0) {
        here::fn_009452ca((s32)entry_records);
        this->entry_records = 0;
    }
    EntrantList *old_entrants = this->entrants;
    if (old_entrants != 0) {
        here::fn_009452ca((s32)old_entrants);
        this->entrants = 0;
    }
    if (this->round_ties != 0) {
        for (s32 index = 0; index < this->field_3c; index++) {
            EntrantList *round_ty = (EntrantList *)((s32 *)this->round_ties)[index];
            if (round_ty != 0) {
                here::fn_009452ca((s32)round_ty);
                ((s32 *)this->round_ties)[index] = 0;
            }
        }
        here::fn_009452ca(this->round_ties);
        this->round_ties = 0;
    }
    stats = this->statistics;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->fn_0056d780() < 0) {
        REPORT_ERROR(eng_charity_source, 296);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(eng_charity_source, 303);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(eng_charity_source, 310);
        return;
    }
    ((V5c_2 *)this)->call();
}
