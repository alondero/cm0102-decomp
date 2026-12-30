// gre_super.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005ec040 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct fn_00518640_00518690 { virtual ~fn_00518640_00518690(); fn_00518640_00518690(); };
#pragma pack(push, 1)
struct fn_005ec040_005ec220 : fn_00518640_00518690 { fn_005ec040_005ec220(u16, u32); virtual ~fn_005ec040_005ec220(); virtual void fn_0051a150(); virtual void fn_005ec6b0(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_005ec2f0(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_005ec040_005ec220::fn_005ec040_005ec220(u16 year, u32 competition)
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
    self->field_50 = 0x20;
    self->field_b1 = 0;
    if (((Cup2 *)self)->load_from_disk(1) != 0) {
        return;
    }
    if ((s32)((GreSuper *)self)->select_super_cup_entrants() < 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(gre_super_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x41u);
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
            split_path(gre_super_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x4fu);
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
            split_path(gre_super_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x56u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
}

// fn_005ec200 exact
GreSuper *GreSuper::delete_this(u32 flags)
{
    GreSuper *self = this;
    self->destroy_bra_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_005ec220 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_00518690 { virtual ~fn_00518690(); };
#pragma pack(push, 1)
struct fn_005ec220 : fn_00518690 { virtual ~fn_005ec220(); virtual void fn_0051a150(); virtual void fn_005ec6b0(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_005ec2f0(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_005ec220::~fn_005ec220()
{
    GreSuper *self = (GreSuper *)this;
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
        ((T *)child)->fn_0049f450();
        delete_object((s32)child);
    }
}

// fn_005ec2f0 exact
RoundScheduleTable *GreSuper::get_round_schedule(s8 stage, s32 round_count, s32 prize_code, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)round_count = 1;
        *(s16 *)prize_code = 0;
        RoundScheduleTable *rounds = (RoundScheduleTable *)allocate(104);
        if (rounds == 0) {
            REPORT_ERROR(gre_super_source, 151);
        } else {
            set_round_day((s32)rounds, 0, 5, 6, 0, 5, this->year);
            set_round_dates_with_time((s32)rounds, 0, 2, 7, 0, 2, 2, this->year, 4);
            rounds->team_count = 2;
            rounds->field_1c = 2;
            rounds->field_7 = 0;
            rounds->field_9 = 0;
            rounds->field_b = 0;
            rounds->field_d = 3;
            rounds->field_17 = 6;
            rounds->tie_count = 1;
            rounds->match_rule_flags = 0;
            rounds->field_11 = 0;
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

// fn_005ec430 exact
u32 GreSuper::select_super_cup_entrants()
{
    char unused[256];
    char unused_2[256];
    this->team_count = 2;
    EntrantList *allocate_2 = (EntrantList *)allocate(12);
    this->entry_records = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(gre_super_source, 195);
        return -1;
    }
    this->entry_records->club = get_latest_placed_club(&competitions[GREEK_PREMIER_DIVISION], 0);
    if (this->entry_records->club == 0) {
        for (s32 i = 0; i < club_count; i++) {
            if ((s32)clubs[i].nation == *(s32 *)(this->competition + 93)) {
                this->entry_records->club = &clubs[i];
                break;
            }
        }
    }
    this->entry_records->second_club = get_latest_placed_club(&competitions[GREEK_CUP], 0);
    if (this->entry_records->second_club == 0) {
        for (s32 j = 0; j < club_count; j++) {
            if ((s32)clubs[j].nation == *(s32 *)(this->competition + 93) && j != this->entry_records->club->id) {
                this->entry_records->second_club = &clubs[j];
                break;
            }
        }
    }
    if (this->entry_records->club == this->entry_records->second_club) {
        this->entry_records->second_club = get_latest_placed_club(&competitions[GREEK_PREMIER_DIVISION], 1);
        if (this->entry_records->second_club == 0) {
            REPORT_ERROR(gre_super_source, 241);
            return 0;
        }
    }
    this->entry_records->field_4 = 0;
    this->entry_records->field_5 = 0;
    this->entry_records->field_a = 0;
    this->entry_records->field_b = 0;
    return 1;
}

// fn_005ec6b0 exact
struct T {
    s32 fn_005ec430();
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());

void GreSuper::start_new_season_2()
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
    EntrantList *table_b = this->rounds;
    if (table_b != 0) {
        free_memory((s32)table_b);
        this->rounds = 0;
    }
    if (this->round_ties != 0) {
        for (s32 index = 0; index < this->field_3c; index++) {
            EntrantList *entry = (EntrantList *)((s32 *)this->round_ties)[index];
            if (entry != 0) {
                free_memory((s32)entry);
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
    if (((T *)this)->fn_005ec430() < 0) {
        REPORT_ERROR(gre_super_source, 310);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(gre_super_source, 317);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(gre_super_source, 324);
        return;
    }
}
