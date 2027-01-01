// spa_super.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_008586b0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct fn_00518640_00518690 { virtual ~fn_00518640_00518690(); fn_00518640_00518690(); };
#pragma pack(push, 1)
struct fn_008586b0_00858890 : fn_00518640_00518690 { fn_008586b0_00858890(u16, u32); virtual ~fn_008586b0_00858890(); virtual void fn_0051a150(); virtual void fn_00858cd0(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00858960(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_008586b0_00858890::fn_008586b0_00858890(u16 year, u32 competition)
    : fn_00518640_00518690()
{
    CompetitionBase *self = (CompetitionBase *)this;
    u32 scratch[130];
    self->year = year;
    self->competition_id = competition;
    self->field_ab = 0;
    self->field_44 = -1;
    self->stage_count = 0;
    self->current_stage = 0xffffffffu;
    self->field_42 = 1;
    self->field_49 = 7;
    self->field_4a = 3;
    self->field_50 = 0x1a;
    self->field_b1 = 0;
    if (((Cup2 *)self)->load_from_disk(1) != 0) {
        return;
    }
    if ((s32)((SpaSuper *)self)->choose_charity_teams() < 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(spa_super_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x43u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->field_a3 = ((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3cu, (s32)&self->field_3a, 0);
    if ((s32)((Cup *)self)->map_fixture_tree() < 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(spa_super_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x51u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    CompStats *result = (CompStats *)new fn_0049ee70((u32)self);
    self->statistics = result;
    if (result == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(spa_super_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x58u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
}

// fn_00858870 exact
SpaSuper *SpaSuper::delete_this(u32 flags)
{
    SpaSuper *self = this;
    self->free_cup_data();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00858890 exact
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct fn_00518690 { virtual ~fn_00518690(); };
#pragma pack(push, 1)
struct fn_00858890 : fn_00518690 { virtual ~fn_00858890(); virtual void fn_0051a150(); virtual void fn_00858cd0(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00858960(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_00858890::~fn_00858890()
{
    void *self = (void *)this;
    char *edi_val;
    CupTie *block_pointer = (CupTie *)((Cup *)self)->entrants;
    if (block_pointer != 0) {
        free_memory((s32)block_pointer);
    }
    block_pointer = (CupTie *)((Cup *)self)->round_table;
    if (block_pointer != 0) {
        free_memory((s32)block_pointer);
    }
    block_pointer = (CupTie *)((Cup *)self)->round_ties;
    if (block_pointer != 0) {
        for (s32 i = 0; i < ((Cup *)self)->round_count; i++) {
            block_pointer = (CupTie *)((u32 *)((Cup *)self)->round_ties)[(u32)i];
            if (block_pointer != 0) {
                free_memory((s32)block_pointer);
            }
        }
        free_memory((u32)((Cup *)self)->round_ties);
    }
    edi_val = (char *)((Cup *)self)->statistics;
    if (edi_val != 0) {
        ((T *)edi_val)->fn_0049f450();
        delete_object((s32)edi_val);
    }
}

// fn_00858960 exact
RoundScheduleTable *SpaSuper::get_round_schedule(s8 stage, s32 round_count, ScheduledRound2 *first_round, s32 stage_count)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (stage_count != 0) {
            *(s32 *)stage_count = 0;
        }
        *(s16 *)round_count = 1;
        first_round->field_0 = 0;
        RoundScheduleTable *rounds = (RoundScheduleTable *)allocate(104);
        if (rounds == 0) {
            REPORT_ERROR(spa_super_source, 153);
        } else {
            set_round_day((s32)rounds, 0, 5, 6, 0, 5, this->year);
            set_round_dates_with_time((s32)rounds, 0, 20, 7, 0, 6, 1, this->year, 0);
            rounds->team_count = 2;
            rounds->field_1c = 2;
            rounds->field_21 = 2;
            rounds->field_7 = 0;
            rounds->field_9 = 0;
            rounds->field_b = 0;
            rounds->field_d = 512;
            rounds->field_17 = 6;
            rounds->tie_count = 1;
            rounds->match_rule_flags = 1;
            rounds->field_1e = 0;
            rounds->field_20 = 0;
            rounds->field_22 = 7;
            rounds->field_5c = 0;
            rounds->field_60 = 0;
            rounds->field_64 = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_00858aa0 exact
u32 SpaSuper::choose_charity_teams()
{
    this->team_count = 2;
    EntrantList *team_slots = (EntrantList *)allocate(12);
    this->entry_records = team_slots;
    if (team_slots == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(spa_super_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 194);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return -1;
    }
    this->entry_records->club = get_latest_placed_club(&competitions[SPANISH_CUP], 0);
    if (this->entry_records->club == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(spa_super_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 203);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    this->entry_records->second_club = get_latest_placed_club(&competitions[SPANISH_FIRST_DIVISION], 0);
    EntrantList *entry_records = this->entry_records;
    Club *last_club = entry_records->second_club;
    if (last_club == 0) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(spa_super_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 212);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (entry_records->club == last_club) {
        this->entry_records->club = get_latest_placed_club(&competitions[SPANISH_CUP], 1);
        entry_records = this->entry_records;
        if (entry_records->club == 0) {
            {
                char file_name_4[256];
                {
                    char file_type_4[256];
                    split_path(spa_super_source, 0, 0, file_name_4, file_type_4);
                    print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 224);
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

// fn_00858cd0 exact
struct T {
    s32 fn_00858aa0();
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());

void SpaSuper::start_new_season_2()
{
    char unused[256];
    char unused_2[256];
    CompStats *statistics;
    EntrantList *table_a = this->entry_records;
    this->field_4c = 0;
    if (table_a != 0) {
        free_memory((s32)table_a);
        this->entry_records = 0;
    }
    s32 table_b = this->field_a3;
    if (table_b != 0) {
        free_memory(table_b);
        this->field_a3 = 0;
    }
    if (this->round_ties != 0) {
        for (s32 index = 0; index < this->field_3c; index++) {
            s32 entry = ((s32 *)this->round_ties)[index];
            if (entry != 0) {
                free_memory(entry);
                ((s32 *)this->round_ties)[index] = 0;
            }
        }
        free_memory(this->round_ties);
        this->round_ties = 0;
    }
    statistics = this->statistics;
    if (statistics != 0) {
        statistics->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->fn_00858aa0() < 0) {
        REPORT_ERROR(spa_super_source, 293);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(spa_super_source, 300);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(spa_super_source, 307);
        return;
    }
}
