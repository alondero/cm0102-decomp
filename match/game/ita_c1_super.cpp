// ita_c1_super.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0063c4e0 exact
s32 ItaC1Super::count_club_loan(ClubTransferEntry *transfer)
{
    s32 club_id_2 = transfer->club_id;
    s32 club_record = (s32)clubs + club_id_2;
    s32 club_entry = club_id_2 * 580 + club_record;
    s32 result = club_entry;
    Nation *nation = (Nation *)*(s32 *)(club_entry + 83);
    if (nation != 0) {
        if (nation->id == REPUBLIC_OF_IRELAND) {
            s32 result_2 = *(s32 *)result * 16 + (s32)all_transfers->club_transfer_table;
            *(s8 *)result_2 += 1;
            return result_2;
        }
    }
    return result;
}

// fn_0063c530 exact
s32 ItalyRules::is_loan_return_allowed_ita_c1_super(Club *club, Person *person, char *out, Date *date, s32 reason)
{
    char out_2[100];
    if (date == 0) date = &game_date;
    if (!is_window_open(date, 0)) {
        if (out) {
            get_nation_adjective(&nations[REPUBLIC_OF_IRELAND], out_2, 100, 10);
            if (club == person->club) format_text(out, loan_return_wait_format, 100, 100, out_2);
            else format_text(out, loan_recall_limit_format, 100, 100, out_2);
        }
        return 0;
    }
    return 1;
}

// fn_0063c5e0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct fn_00518640_00518690 { virtual ~fn_00518640_00518690(); fn_00518640_00518690(); };
#pragma pack(push, 1)
struct fn_0063c5e0_0063c7c0 : fn_00518640_00518690 { fn_0063c5e0_0063c7c0(u16, u32); virtual ~fn_0063c5e0_0063c7c0(); virtual void fn_0051a150(); virtual void fn_0063caa0(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0063c890(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_0063c5e0_0063c7c0::fn_0063c5e0_0063c7c0(u16 year, u32 competition)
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
    self->field_4a = 3;
    self->field_49 = 7;
    self->field_50 = 0x11;
    self->field_b1 = 0;
    if (((Cup2 *)self)->load_from_disk(1) != 0) {
        return;
    }
    if ((s32)((ItaC1Super *)self)->create_two_entries() < 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(ita_c1_super_source, 0, 0, file_name, file_type);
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
            split_path(ita_c1_super_source, 0, 0, file_name_1, file_type_2);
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
            split_path(ita_c1_super_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x58u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
}

// fn_0063c7a0 exact
ItaC1Super *ItaC1Super::delete_this(u8 flags)
{
    ItaC1Super *self = this;
    self->destroy_cup();
    if (flags & 1u) {
        delete_object((s32)self);
    }
    return self;
}

// fn_0063c7c0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_00518690 { virtual ~fn_00518690(); };
#pragma pack(push, 1)
struct fn_0063c7c0 : fn_00518690 { virtual ~fn_0063c7c0(); virtual void fn_0051a150(); virtual void fn_0063caa0(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0063c890(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_0063c7c0::~fn_0063c7c0()
{
    ItaC1Super *self = (ItaC1Super *)this;
    char *child;
    EntrantList *pointer = self->entrant_records;
    if (pointer != 0) {
        free_memory((u32)pointer);
    }
    pointer = self->field_a3;
    if (pointer != 0) {
        free_memory((u32)pointer);
    }
    if (self->rounds != 0) {
        for (s32 index = 0; index < self->field_3c; ++index) {
            pointer = (EntrantList *)((u32 *)self->rounds)[index];
            if (pointer != 0) {
                free_memory((u32)pointer);
            }
        }
        free_memory((u32)self->rounds);
    }
    child = (char *)self->statistics;
    if (child != 0) {
        ((T *)child)->fn_0049f450();
        delete_object((s32)child);
    }
}

// fn_0063c890 exact
RoundScheduleTable *ItaC1Super::get_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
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
            REPORT_ERROR(ita_c1_super_source, 153);
        } else {
            set_round_day((s32)rounds, 0, 15, 4, 1, 0, this->year);
            set_round_dates_with_time((s32)rounds, 0, 21, 4, 1, 6, 1, this->year, 0);
            rounds->team_count = 2;
            rounds->field_1c = 2;
            rounds->field_7 = 0;
            rounds->field_9 = 0;
            rounds->field_b = 0;
            rounds->field_d = 515;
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

// fn_0063c9d0 exact
u32 ItaC1Super::create_two_entries()
{
    char file_type[256];
    char file_name[256];
    this->team_count = 2;
    EntrantList *entries = (EntrantList *)allocate(12);
    this->entrant_records = entries;
    if (entries == 0) {
        split_path(ita_c1_super_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 194);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return -1;
    }
    entries->club = 0;
    this->entrant_records->second_club = 0;
    this->entrant_records->field_4 = 0;
    this->entrant_records->field_5 = 0;
    this->entrant_records->field_a = 0;
    this->entrant_records->field_b = 0;
    return 1;
}

// fn_0063caa0 exact
struct T {
    s32 create_two_entries();  // fn_0063c9d0
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());

void ItaC1Super::start_new_season_2()
{
    char unused[256];
    char unused_2[256];
    CompStats *statistics;
    EntrantList *table_a = this->entrant_records;
    this->field_4c = 0;
    if (table_a != 0) {
        free_memory((s32)table_a);
        this->entrant_records = 0;
    }
    EntrantList *table_b = this->field_a3;
    if (table_b != 0) {
        free_memory((s32)table_b);
        this->field_a3 = 0;
    }
    if (this->rounds != 0) {
        for (s32 index = 0; index < this->field_3c; index++) {
            EntrantList *entry = (EntrantList *)((s32 *)this->rounds)[index];
            if (entry != 0) {
                free_memory((s32)entry);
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
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->create_two_entries() < 0) {
        REPORT_ERROR(ita_c1_super_source, 266);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(ita_c1_super_source, 273);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(ita_c1_super_source, 280);
        return;
    }
}
