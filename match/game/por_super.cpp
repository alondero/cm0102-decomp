// por_super.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007d2e40 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct fn_00518640_00518690 { virtual ~fn_00518640_00518690(); fn_00518640_00518690(); };
#pragma pack(push, 1)
struct fn_007d2e40_007d3020 : fn_00518640_00518690 { fn_007d2e40_007d3020(u16, u32); virtual ~fn_007d2e40_007d3020(); virtual void fn_0051a150(); virtual void fn_007d3490(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_007d30f0(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_007d2e40_007d3020::fn_007d2e40_007d3020(u16 year, u32 competition)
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
    self->field_50 = 0x17;
    self->field_b1 = 0;
    if (((Cup2 *)self)->load_from_disk(1) != 0) {
        return;
    }
    if ((s32)((PorSuper *)self)->init_charity_teams() < 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(por_super_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x3fu);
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
            split_path(por_super_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x4du);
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
            split_path(por_super_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x54u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
}

// fn_007d3000 exact
PorSuper *PorSuper::delete_portuguese_super_cup(u32 flags)
{
    PorSuper *self = this;
    self->free_cup_data();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_007d3020 exact
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct fn_00518690 { virtual ~fn_00518690(); };
#pragma pack(push, 1)
struct fn_007d3020 : fn_00518690 { virtual ~fn_007d3020(); virtual void fn_0051a150(); virtual void fn_007d3490(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_007d30f0(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_007d3020::~fn_007d3020()
{
    void *self = (void *)this;
    char *edi_val;
    CupTie *entrant_list = (CupTie *)((Cup *)self)->entrants;
    if (entrant_list != 0) {
        free_memory((s32)entrant_list);
    }
    entrant_list = (CupTie *)((Cup *)self)->round_table;
    if (entrant_list != 0) {
        free_memory((s32)entrant_list);
    }
    entrant_list = (CupTie *)((Cup *)self)->round_ties;
    if (entrant_list != 0) {
        for (s32 i = 0; i < ((Cup *)self)->round_count; i++) {
            entrant_list = (CupTie *)((u32 *)((Cup *)self)->round_ties)[(u32)i];
            if (entrant_list != 0) {
                free_memory((s32)entrant_list);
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

// fn_007d30f0 exact
RoundScheduleTable *PorSuper::make_cup_rounds(s8 stage, s32 round_count, s32 extra_count, s32 two_legs)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (two_legs != 0) {
            *(s32 *)two_legs = 0;
        }
        *(s16 *)round_count = 1;
        *(s16 *)extra_count = 0;
        RoundScheduleTable *rounds = (RoundScheduleTable *)allocate(104);
        if (rounds == 0) {
            REPORT_ERROR(por_super_source, 149);
        } else {
            set_round_day((s32)rounds, 0, 5, 6, 0, 5, this->year);
            s16 year = this->year;
            if (year != 2000) {
                set_round_dates_with_time((s32)rounds, 0, 12, 7, 0, 5, 1, year, 4);
            } else {
                set_round_dates_with_time((s32)rounds, 0, 12, 7, 0, 5, 1, 2000, 0);
            }
            rounds->field_7 = 0;
            rounds->field_9 = 0;
            rounds->field_b = 0;
            rounds->field_d = 0;
            rounds->field_17 = 6;
            rounds->team_count = 2;
            rounds->tie_count = 1;
            rounds->field_1c = 2;
            rounds->match_rule_flags = 0;
            rounds->field_11 = 3;
            rounds->field_1e = 0;
            rounds->field_20 = 1;
            rounds->field_21 = 2;
            rounds->field_22 = 126;
            if (this->year != 2000) {
                rounds->field_d = 3;
                rounds->field_21 = 1;
            }
            rounds->field_5c = 0;
            rounds->field_60 = 0;
            rounds->field_64 = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_007d3260 exact
u32 PorSuper::init_charity_teams()
{
    this->field_3e = 2;
    SuperCupEntrants *slots = (SuperCupEntrants *)allocate(12);
    this->entry_records = slots;
    if (slots == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(por_super_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 202);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return -1;
    }
    this->entry_records->league_winner = get_latest_placed_club(&competitions[PORTUGUESE_PREMIER_DIVISION], 0);
    if (this->entry_records->league_winner == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(por_super_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 211);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    this->entry_records->cup_winner = get_latest_placed_club(&competitions[PORTUGUESE_CUP], 0);
    SuperCupEntrants *entry_records = this->entry_records;
    Club *cup_winner_club = entry_records->cup_winner;
    if (cup_winner_club == 0) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(por_super_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 220);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (entry_records->league_winner == cup_winner_club) {
        this->entry_records->cup_winner = get_latest_placed_club(&competitions[PORTUGUESE_CUP], 1);
        entry_records = this->entry_records;
        if (entry_records->cup_winner == 0) {
            {
                char file_name_4[256];
                {
                    char file_type_4[256];
                    split_path(por_super_source, 0, 0, file_name_4, file_type_4);
                    print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 232);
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

// fn_007d3490 exact
struct T {
    s32 fn_007d3260();
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());

void PorSuper::reset_fra_super_season()
{
    char unused[256];
    char unused_2[256];
    CompStats *comp_stats;
    SuperCupEntrants *table_a = this->entry_records;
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
    comp_stats = this->field_8;
    if (comp_stats != 0) {
        comp_stats->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->fn_007d3260() < 0) {
        REPORT_ERROR(por_super_source, 301);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(por_super_source, 308);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(por_super_source, 315);
        return;
    }
}
