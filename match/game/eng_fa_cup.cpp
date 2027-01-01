// eng_fa_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0056f040 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct fn_00518640_00518690 { virtual ~fn_00518640_00518690(); fn_00518640_00518690(); };
#pragma pack(push, 1)
struct fn_0056f040_0056f250 : fn_00518640_00518690 { fn_0056f040_0056f250(u16, u32); virtual ~fn_0056f040_0056f250(); virtual void fn_0051a150(); virtual void fn_00570390(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_00570550(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_00570830(); virtual void fn_005708a0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0056f320(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_004c15f0(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_0056f040_0056f250::fn_0056f040_0056f250(u16 year, u32 competition)
    : fn_00518640_00518690()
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
    if (((Cup2 *)self)->load_from_disk(1) != 0) {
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
    value = (char *)new fn_0049ee70((u32)self);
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
struct fn_00518690 { virtual ~fn_00518690(); };
#pragma pack(push, 1)
struct fn_0056f250 : fn_00518690 { virtual ~fn_0056f250(); virtual void fn_0051a150(); virtual void fn_00570390(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_00570550(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_00570830(); virtual void fn_005708a0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0056f320(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_004c15f0(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_0056f250::~fn_0056f250()
{
    EngFaCup *self = (EngFaCup *)this;
    char *child;
    u32 first_field = (u32)self->field_a7;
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
        ((T *)child)->fn_0049f450();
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
        RoundSchedule2 *pvVar2 = (RoundSchedule2 *)allocate(0x3a8);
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
            pvVar2->field_7 = 0xdc;
            pvVar2->field_9 = 0;
            pvVar2->field_b = 0;
            pvVar2->field_d = 0;
            pvVar2->field_17 = 4;
            pvVar2->team_count = 0x38;
            pvVar2->tie_count = 0x1c;
            pvVar2->field_1c = 0x38;
            pvVar2->field_f = 3;
            pvVar2->field_13 = 0;
            pvVar2->field_1e = 0;
            pvVar2->field_20 = 1;
            pvVar2->field_21 = 0;
            pvVar2->field_22 = 10;
            *(u32 *)((u32)pvVar2 + 0x5c) = 0;
            *(u32 *)((u32)pvVar2 + 0x60) = 10000;
            *(u32 *)((u32)pvVar2 + 100) = 0;
            set_round_day((s32)pvVar2, 1, 0x11, 9, 0, 6, (s32)self->year);
            set_round_dates_with_time((s32)pvVar2, 1, 0x12, 10, 0, 5, 1, (s32)self->year, 0);
            *(u16 *)((u32)pvVar2 + 0x6f) = 10;
            *(u16 *)((u32)pvVar2 + 0x71) = 1;
            *(u16 *)((u32)pvVar2 + 0x73) = 0;
            *(u16 *)((u32)pvVar2 + 0x75) = 0;
            *(u8 *)((u32)pvVar2 + 0x7f) = 4;
            *(u16 *)((u32)pvVar2 + 0x80) = 0x50;
            *(u16 *)((u32)pvVar2 + 0x82) = 0x28;
            *(u16 *)((u32)pvVar2 + 0x84) = 0x34;
            *(u16 *)((u32)pvVar2 + 0x77) = 3;
            *(u32 *)((u32)pvVar2 + 0x7b) = 0;
            *(u16 *)((u32)pvVar2 + 0x86) = 0x38;
            *(u8 *)((u32)pvVar2 + 0x88) = 1;
            *(u8 *)((u32)pvVar2 + 0x89) = 1;
            *(u8 *)((u32)pvVar2 + 0x8a) = 10;
            *(u32 *)((u32)pvVar2 + 0xc4) = 0;
            *(u32 *)((u32)pvVar2 + 200) = 20000;
            *(u32 *)((u32)pvVar2 + 0xcc) = 0;
            set_round_day((s32)pvVar2, 2, 0x13, 10, 0, 6, (s32)self->year);
            set_round_dates_with_time((s32)pvVar2, 2, 9, 0xb, 0, 5, 1, (s32)self->year, 0);
            *(u16 *)((u32)pvVar2 + 0xd7) = 0x14;
            *(u16 *)((u32)pvVar2 + 0xd9) = 2;
            *(u16 *)((u32)pvVar2 + 0xdb) = 0;
            *(u16 *)((u32)pvVar2 + 0xdd) = 0;
            *(u16 *)((u32)pvVar2 + 0xdf) = 3;
            *(u32 *)((u32)pvVar2 + 0xe3) = 0;
            *(u8 *)((u32)pvVar2 + 0xe7) = 4;
            if (self->field_b4 == '\x01') {
                *(u16 *)((u32)pvVar2 + 0xe8) = 0x28;
                *(u16 *)((u32)pvVar2 + 0xea) = 0x13;
                *(u16 *)((u32)pvVar2 + 0xec) = 0;
                *(u16 *)((u32)pvVar2 + 0xee) = 0;
            } else {
                *(s16 *)((u32)pvVar2 + 0xe8) = self->field_b3 * 6 + 0x28;
                *(s16 *)((u32)pvVar2 + 0xea) = self->field_b3 * 3 + 0x14;
                *(s16 *)((u32)pvVar2 + 0xec) = self->field_b3 * 6;
                *(u16 *)((u32)pvVar2 + 0xee) = 0x6c;
            }
            *(u8 *)((u32)pvVar2 + 0xf0) = 1;
            *(u8 *)((u32)pvVar2 + 0xf1) = 1;
            *(u8 *)((u32)pvVar2 + 0xf2) = 10;
            *(u32 *)((u32)pvVar2 + 300) = 0;
            *(u32 *)((u32)pvVar2 + 0x130) = 20000;
            *(u32 *)((u32)pvVar2 + 0x134) = 0;
            set_round_day((s32)pvVar2, 3, 10, 0xb, 0, 6, (s32)self->year);
            set_round_dates_with_time((s32)pvVar2, 3, 6, 0, 1, 5, 1, (s32)self->year, 0);
            *(u16 *)((u32)pvVar2 + 0x13f) = 0x1e;
            *(u16 *)((u32)pvVar2 + 0x141) = 3;
            *(u16 *)((u32)pvVar2 + 0x143) = 0;
            *(u16 *)((u32)pvVar2 + 0x145) = 0;
            *(u16 *)((u32)pvVar2 + 0x147) = 3;
            *(u32 *)((u32)pvVar2 + 0x14b) = 0;
            *(u8 *)((u32)pvVar2 + 0x14f) = 4;
            if (self->field_b4 == '\x01') {
                *(u16 *)((u32)pvVar2 + 0x150) = 0x40;
                *(u16 *)((u32)pvVar2 + 0x152) = 0x20;
                *(u16 *)((u32)pvVar2 + 0x154) = 0x2b;
                *(u16 *)((u32)pvVar2 + 0x156) = 0x6c;
            } else {
                *(s16 *)((u32)pvVar2 + 0x150) = (0x10 - self->field_b3) * 4;
                *(s16 *)((u32)pvVar2 + 0x152) = (0x10 - self->field_b3) * 2;
                *(s16 *)((u32)pvVar2 + 0x154) = self->field_b3 * -7 + 0x2c;
                *(s16 *)((u32)pvVar2 + 0x156) = (self->field_b3 + 0x12) * 6;
            }
            *(u8 *)((u32)pvVar2 + 0x158) = 1;
            *(u8 *)((u32)pvVar2 + 0x159) = 1;
            *(u8 *)((u32)pvVar2 + 0x15a) = 10;
            *(u32 *)((u32)pvVar2 + 0x194) = 0;
            *(u32 *)((u32)pvVar2 + 0x198) = 30000;
            *(u32 *)((u32)pvVar2 + 0x19c) = 0;
            set_round_day((s32)pvVar2, 4, 7, 0, 1, 6, (s32)self->year);
            set_round_dates_with_time((s32)pvVar2, 4, 0x1b, 0, 1, 5, 1, (s32)self->year, 0);
            *(u16 *)((u32)pvVar2 + 0x1a7) = 0x28;
            *(u16 *)((u32)pvVar2 + 0x1a9) = 4;
            *(u16 *)((u32)pvVar2 + 0x1ab) = 0;
            *(u16 *)((u32)pvVar2 + 0x1ad) = 0;
            *(u8 *)((u32)pvVar2 + 0x1b7) = 4;
            *(s16 *)((u32)pvVar2 + 0x1b8) = (0x10 - self->field_b3) * 2;
            *(s16 *)((u32)pvVar2 + 0x1ba) = 0x10 - self->field_b3;
            *(u16 *)((u32)pvVar2 + 0x1bc) = 0;
            *(u16 *)((u32)pvVar2 + 0x1af) = 3;
            *(u32 *)((u32)pvVar2 + 0x1b3) = 0;
            *(u16 *)((u32)pvVar2 + 0x1be) = 0;
            *(u8 *)((u32)pvVar2 + 0x1c0) = 1;
            *(u8 *)((u32)pvVar2 + 0x1c1) = 1;
            *(u8 *)((u32)pvVar2 + 0x1c2) = 10;
            *(u32 *)((u32)pvVar2 + 0x1fc) = 0;
            *(u32 *)((u32)pvVar2 + 0x200) = 50000;
            *(u32 *)((u32)pvVar2 + 0x204) = 0;
            set_round_day((s32)pvVar2, 5, 0x1c, 0, 1, 6, (s32)self->year);
            set_round_dates_with_time((s32)pvVar2, 5, 0x11, 1, 1, 5, 1, (s32)self->year, 0);
            *(u16 *)((u32)pvVar2 + 0x20f) = 0x32;
            *(u16 *)((u32)pvVar2 + 0x211) = 5;
            *(u16 *)((u32)pvVar2 + 0x213) = 0;
            *(u16 *)((u32)pvVar2 + 0x215) = 0;
            *(u8 *)((u32)pvVar2 + 0x21f) = 4;
            *(u16 *)((u32)pvVar2 + 0x220) = 0x10;
            *(u16 *)((u32)pvVar2 + 0x222) = 8;
            *(s16 *)((u32)pvVar2 + 0x224) = (s16)self->field_b3;
            *(u16 *)((u32)pvVar2 + 0x217) = 3;
            *(u32 *)((u32)pvVar2 + 0x21b) = 0;
            *(s16 *)((u32)pvVar2 + 0x226) = (s16)(self->team_count - (s16)self->field_b3);
            *(u8 *)((u32)pvVar2 + 0x228) = 1;
            *(u8 *)((u32)pvVar2 + 0x229) = 1;
            *(u8 *)((u32)pvVar2 + 0x22a) = 10;
            *(u32 *)((u32)pvVar2 + 0x264) = 0;
            *(u32 *)((u32)pvVar2 + 0x268) = 75000;
            *(u32 *)((u32)pvVar2 + 0x26c) = 0;
            set_round_day((s32)pvVar2, 6, 0x12, 1, 1, 6, (s32)self->year);
            set_round_dates_with_time((s32)pvVar2, 6, 10, 2, 1, 5, 1, (s32)self->year, 0);
            *(u16 *)((u32)pvVar2 + 0x277) = 0x78;
            *(u16 *)((u32)pvVar2 + 0x279) = 6;
            *(u16 *)((u32)pvVar2 + 0x27b) = 0;
            *(u16 *)((u32)pvVar2 + 0x27d) = 0;
            *(u8 *)((u32)pvVar2 + 0x287) = 6;
            *(u16 *)((u32)pvVar2 + 0x288) = 8;
            *(u16 *)((u32)pvVar2 + 0x28a) = 4;
            *(u16 *)((u32)pvVar2 + 0x28c) = 0;
            *(u16 *)((u32)pvVar2 + 0x27f) = 3;
            *(u32 *)((u32)pvVar2 + 0x283) = 0;
            *(u16 *)((u32)pvVar2 + 0x28e) = 0;
            *(u8 *)((u32)pvVar2 + 0x290) = 1;
            *(u8 *)((u32)pvVar2 + 0x291) = 1;
            *(u8 *)((u32)pvVar2 + 0x292) = 10;
            *(u32 *)((u32)pvVar2 + 0x2cc) = 0;
            *(u32 *)((u32)pvVar2 + 0x2d0) = 150000;
            *(u32 *)((u32)pvVar2 + 0x2d4) = 0;
            set_round_day((s32)pvVar2, 7, 0xb, 2, 1, 6, (s32)self->year);
            set_round_dates_with_time((s32)pvVar2, 7, 8, 3, 1, 6, 1, (s32)self->year, 0x2a);
            *(u16 *)((u32)pvVar2 + 0x2df) = 0x82;
            *(u16 *)((u32)pvVar2 + 0x2e1) = 7;
            *(u16 *)((u32)pvVar2 + 0x2e3) = 0;
            *(u16 *)((u32)pvVar2 + 0x2e5) = 3;
            *(u8 *)((u32)pvVar2 + 0x2ef) = 6;
            *(u16 *)((u32)pvVar2 + 0x2f0) = 4;
            *(u16 *)((u32)pvVar2 + 0x2f2) = 2;
            *(u16 *)((u32)pvVar2 + 0x2f4) = 0;
            *(u16 *)((u32)pvVar2 + 0x2e7) = 0;
            *(u16 *)((u32)pvVar2 + 0x2f6) = 0;
            *(u8 *)((u32)pvVar2 + 0x2f8) = 0;
            *(u8 *)((u32)pvVar2 + 0x2f9) = 1;
            *(u8 *)((u32)pvVar2 + 0x2fa) = 10;
            *(u32 *)((u32)pvVar2 + 0x334) = 0;
            *(u32 *)((u32)pvVar2 + 0x338) = 400000;
            *(u32 *)((u32)pvVar2 + 0x33c) = 0;
            set_round_day((s32)pvVar2, 8, 9, 3, 1, 0, (s32)self->year);
            set_round_dates_with_time((s32)pvVar2, 8, 0xc, 4, 1, 5, 1, (s32)self->year, 4);
            *(u16 *)((u32)pvVar2 + 0x347) = 0x96;
            *(u16 *)((u32)pvVar2 + 0x349) = 8;
            *(u16 *)((u32)pvVar2 + 0x34b) = 0;
            *(u16 *)((u32)pvVar2 + 0x34d) = 3;
            *(u8 *)((u32)pvVar2 + 0x357) = 6;
            *(u16 *)((u32)pvVar2 + 0x358) = 2;
            *(u16 *)((u32)pvVar2 + 0x35a) = 1;
            *(u16 *)((u32)pvVar2 + 0x35c) = 0;
            *(u16 *)((u32)pvVar2 + 0x34f) = 0;
            *(u16 *)((u32)pvVar2 + 0x35e) = 0;
            *(u8 *)((u32)pvVar2 + 0x360) = 0;
            *(u8 *)((u32)pvVar2 + 0x361) = 1;
            *(u8 *)((u32)pvVar2 + 0x362) = 0;
            *(u32 *)((u32)pvVar2 + 0x39c) = 0;
            *(u32 *)((u32)pvVar2 + 0x3a0) = 2000000;
            *(u32 *)((u32)pvVar2 + 0x3a4) = 1000000;
            return (void *)pvVar2;
        }
    }
    return (void *)0x0;
}

// fn_0056fab0 plays
SLOT(22, V58_0, s32, (s32, s32));
#pragma pack(1)
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

s32 Cup::select_cup_entrants_eng_fa_cup()
{
    struct Frame {
        s32 value;
        u8 unused[12];
        s32 value_2;
        s32 value_3;
        s32 values[22];
        s32 values_2[300];
        u8 unused_2[512];
    } frame;
    s32 count;
    s16 count_2;
    s32 entrant_offset;
    s16 count_3;
    s32 entrant_offset_2;
    Club *clubs_2;
    Competition *division;
    s32 left;
    s32 swap_club;
    s32 value_6;
    s8 result;
    char *entrants;
    s32 entrant_offset_3;
    s8 random_index;
    s16 count_4;
    s32 entrant_offset_4;
    Club *clubs_3;
    Competition *division_2;
    s16 count_5;
    s32 entrant_offset_5;
    Club *clubs_4;
    Competition *division_3;
    s16 count_6;
    s32 entrant_offset_6;
    Club *clubs_5;
    Competition *division_4;
    Club *latest_placed_club;
    Club *latest_placed_club_2;
    Club *clubs_6;
    s32 entrant_offset_7;
    s32 entrant_offset_8;
    s32 count_7;
    s8 value_13;
    s8 value_14;
    s32 value_15;
    s8 value_16;
    s8 value_17;
    s8 value_18;
    s8 value_19;
    s8 value_20;
    s8 value_21;
    s8 value_22;
    s8 value_23;
    s32 entrant_offset_9;
    s32 entrant_club;
    s32 *count_8;
    s32 count_9;
    s8 value_26;
    s32 value_27;
    s8 value_28;
    s8 value_29;
    s8 value_30;
    s8 value_31;
    s8 value_32;
    s8 value_33;
    s8 value_34;
    s8 value_35;
    s8 value_36;
    s32 entrant_offset_10;
    s32 shuffles;
    s32 *count_10;
    s32 count_20;
    s32 count_11;
    s32 value_39;
    s32 value_40;
    s8 random_index_2;
    s32 value_41;
    s32 limit;
    s16 count_12;
    s16 count_13;
    s32 value_42;
    s8 random_index_3;
    s32 value_43;
    s32 value_44;
    s16 count_14;
    s32 division_id;
    Competition *division_5;
    s16 i;
    s32 value_46;
    s16 count_15;
    Club *club;
    s32 division_id_2;
    Competition *division_6;
    s16 j;
    s16 count_16;
    s32 division_id_3;
    Competition *division_7;
    s32 nation_id;
    s32 club_count_2;
    s16 count_17;
    Competition *division_8;
    char *allocate_2;
    s16 holder_count;
    s32 value_50;
    s16 count_18;
    s32 club_record;
    s32 nation_id_2;
    s32 nation_record;
    s32 competition_record;
    s16 count_19;
    s32 competition_list;
    s32 competition_count_3;
    s32 count_21;
    s32 competition_id;
    competition_count_3 = g_00b63dfc;
    count_13 = 0;
    count_12 = 0;
    count_19 = 0;
    count_11 = 0;
    holder_count = 0;
    value_15 = 22;
    value_27 = 38;
    frame.value = 0;
    frame.value_2 = 0;
    holder_count = 0;
    if (competition_count_3 > 0) {
        competition_list = g_00b63e00;
        competition_id = FIFA_CLUB_WORLD_CHAMPIONSHIP;
        count_21 = 0;
        do {
            if (*(s32 *)*(s32 *)(((s32 *)competition_list)[count_21] + 4) == competition_id) {
                competition_record = ((s32 *)competition_list)[count_19];
                if (competition_record != 0 && *(s16 *)(competition_record + 64) == this->season_year) {
                    count_18 = 0;
                    frame.value_3 = ((V58_0 *)competition_record)->call((u32)&frame.value_2, 0);
                    value_50 = frame.value_2;
                    if ((s16)frame.value_3 > 0) {
                        nation_id_2 = ENGLAND;
                        do {
                            if (holder_count >= 2) {
                                break;
                            }
                            club_record = ((s32 *)value_50)[count_18];
                            nation_record = *(s32 *)(club_record + 83);
                            if (nation_record != 0 && *(s32 *)nation_record == nation_id_2) {
                                (&frame.value)[holder_count++] = club_record;
                            }
                            count_18++;
                        } while (count_18 < *(s16 *)&frame.value_3);
                    }
                    if (value_50 != 0) {
                        free_memory(value_50);
                        break;
                    }
                    break;
                }
                break;
            }
            count_19++;
            count_21 = count_19;
        } while (count_21 < competition_count_3);
    }
    if (this->season_year == 1999 && holder_count == 1 && *(s8 *)((s32)this + 178) != 2) {
        *(s8 *)((s32)this + 180) = holder_count;
        *(s8 *)((s32)this + 179) = 0;
    } else {
        *(s8 *)((s32)this + 180) = 0;
        *(s8 *)((s32)this + 179) = holder_count;
    }
    this->team_count = 152;
    allocate_2 = (char *)allocate(912);
    this->entrants = (EntrantList *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(eng_fa_cup_source, 466);
        return -1;
    }
    if ((s8)(this->competition->nation->league_selected & 4) == 0 && this->season_year != 2001) {
        club_count_2 = club_count;
        clubs_6 = clubs;
        count_17 = 0;
        latest_placed_club = 0;
        if (club_count_2 > 0) {
            latest_placed_club_2 = 0;
            club = 0;
            while (1) {
                latest_placed_club = 0;
                if (club == 0) {
                    division_8 = clubs_6->division;
                    if (division_8 != 0) {
                        if (division_8->id == ENGLISH_CONFERENCE) {
                            club = clubs_6;
                            latest_placed_club_2 = clubs_6;
                        } else {
                            club = latest_placed_club_2;
                        }
                    }
                    count_17++;
                    if (count_17 >= club_count_2) {
                        latest_placed_club = 0;
                        break;
                    }
                } else {
                    break;
                }
            }
        } else {
            latest_placed_club_2 = 0;
            club = 0;
        }
    } else {
        latest_placed_club_2 = get_latest_placed_club(&competitions[ENGLISH_FA_TROPHY], 0);
        latest_placed_club = get_latest_placed_club(&competitions[ENGLISH_FA_TROPHY], 1);
        clubs_6 = clubs;
        club_count_2 = club_count;
        club = latest_placed_club_2;
    }
    count_16 = 0;
    count_20 = 0;
    if (club_count_2 > 0) {
        nation_id = ENGLAND;
        count_20 = 0;
        do {
            division_7 = clubs_6->division;
            if (division_7 != 0) {
                division_id_3 = division_7->id;
                if (division_id_3 != A_LOWER_DIVISION && division_id_3 != ENGLISH_PREMIER_DIVISION && division_id_3 != ENGLISH_FIRST_DIVISION && division_id_3 != ENGLISH_SECOND_DIVISION && division_id_3 != ENGLISH_THIRD_DIVISION) {
                    if (division_id_3 != ENGLISH_CONFERENCE) {
                        count_11 = count_20;
                        if (clubs_6->nation == &nations[nation_id]) {
                            count_11 = count_20;
                            if ((s16)count_20 < 300) {
                                count_11 = count_20 + 1;
                                frame.values_2[(s16)count_20] = (s32)clubs_6;
                                count_20 = count_11;
                                goto next_round;
                            }
                        }
                    }
                }
                if (division_id_3 == ENGLISH_CONFERENCE) {
                    frame.values[count_13++] = (s32)clubs_6;
                }
            }
        next_round:;
            count_16++;
            clubs_6++;
        } while (count_16 < club_count);
        club = latest_placed_club_2;
        count_12 = count_13;
    }
    if (club != 0) {
        division_6 = club->division;
        if (division_6 != 0) {
            if (division_6->id == ENGLISH_CONFERENCE) {
                for (j = 0; j < count_12; j++) {
                    if (frame.values[j] == (s32)club) {
                        count_12--;
                        frame.values[j] = frame.values[count_12];
                    }
                }
                value_15 = 21;
            } else {
                value_27 = 38;
                if (division_6 != 0) {
                    division_id_2 = division_6->id;
                    value_27 = 38;
                    if (division_id_2 != A_LOWER_DIVISION) {
                        value_27 = 38;
                        if (division_id_2 != ENGLISH_PREMIER_DIVISION) {
                            value_27 = 38;
                            if (division_id_2 != ENGLISH_FIRST_DIVISION) {
                                value_27 = 38;
                                if (division_id_2 != ENGLISH_SECOND_DIVISION) {
                                    value_27 = 38;
                                    if (division_id_2 != ENGLISH_THIRD_DIVISION) {
                                        value_27 = 38;
                                        if (division_id_2 != ENGLISH_CONFERENCE) {
                                            value_46 = 0;
                                            count_15 = 0;
                                            if ((s16)count_11 > 0) {
                                                do {
                                                    if (frame.values_2[count_15] == (s32)club) {
                                                        count_11--;
                                                        frame.values_2[count_15] = frame.values_2[(s16)count_11];
                                                        value_46 = 1;
                                                    }
                                                    count_15++;
                                                } while (count_15 < (s16)count_11);
                                            }
                                            if (value_46 == 0) {
                                                count_11--;
                                                frame.values_2[0] = frame.values_2[(s16)count_11];
                                            }
                                            value_27 = 37;
                                            count_20 = count_11;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            value_27 = 38;
        }
    } else {
        value_27 = 38;
    }
    value_14 = value_15;
    value_16 = value_15;
    value_17 = value_15;
    value_18 = value_15;
    value_19 = value_15;
    value_20 = value_15;
    value_21 = value_15;
    value_22 = value_15;
    value_23 = value_15;
    value_13 = value_15;
    value_28 = value_27;
    value_29 = value_27;
    value_30 = value_27;
    value_31 = value_27;
    value_32 = value_27;
    value_33 = value_27;
    value_34 = value_27;
    value_35 = value_27;
    value_36 = value_27;
    value_26 = value_27;
    if (latest_placed_club != 0) {
        division_5 = latest_placed_club->division;
        value_13 = value_23;
        value_26 = value_36;
        if (division_5 != 0) {
            if (division_5->id == ENGLISH_CONFERENCE) {
                for (i = 0; i < count_12; i++) {
                    if (frame.values[i] == (s32)latest_placed_club) {
                        count_12--;
                        frame.values[i] = frame.values[count_12];
                    }
                }
                value_13 = value_15 - 1;
                value_26 = value_35;
            } else {
                value_13 = value_22;
                value_26 = value_34;
                if (division_5 != 0) {
                    division_id = division_5->id;
                    value_13 = value_21;
                    value_26 = value_33;
                    if (division_id != A_LOWER_DIVISION) {
                        value_13 = value_20;
                        value_26 = value_32;
                        if (division_id != ENGLISH_PREMIER_DIVISION) {
                            value_13 = value_19;
                            value_26 = value_31;
                            if (division_id != ENGLISH_FIRST_DIVISION) {
                                value_13 = value_18;
                                value_26 = value_30;
                                if (division_id != ENGLISH_SECOND_DIVISION) {
                                    value_13 = value_17;
                                    value_26 = value_29;
                                    if (division_id != ENGLISH_THIRD_DIVISION) {
                                        value_13 = value_16;
                                        value_26 = value_28;
                                        if (division_id != ENGLISH_CONFERENCE) {
                                            value_44 = 0;
                                            count_14 = 0;
                                            if ((s16)count_11 > 0) {
                                                do {
                                                    if (frame.values_2[count_14] == (s32)latest_placed_club) {
                                                        count_11--;
                                                        frame.values_2[count_14] = frame.values_2[(s16)count_11];
                                                        value_44 = 1;
                                                    }
                                                    count_14++;
                                                } while (count_14 < (s16)count_11);
                                            }
                                            if (value_44 == 0) {
                                                count_11--;
                                                frame.values_2[1] = frame.values_2[(s16)count_11];
                                            }
                                            value_26 = value_27 - 1;
                                            value_13 = value_14;
                                            count_20 = count_11;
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
    limit = count_12 - 2;
    random_index_3 = random_below(limit);
    random_index_2 = random_below(limit);
    value_42 = frame.values[random_index_3];
    value_41 = (s32)&frame.values[limit];
    value_43 = (s32)&(&frame.value_3)[count_12];
    frame.values[random_index_3] = *(s32 *)value_43;
    value_40 = (s32)&frame.values[random_index_2];
    *(s32 *)value_43 = value_42;
    value_39 = *(s32 *)value_40;
    *(s32 *)value_40 = *(s32 *)value_41;
    *(s32 *)value_41 = value_39;
    here::fn_004afbd0((u32)frame.values_2, count_20, value_26);
    if (value_26 > 0) {
        count = 0;
        entrant_offset_10 = 0;
        count_9 = value_26;
        count_10 = frame.values_2;
        do {
            shuffles = *count_10;
            if (shuffles != 0) {
                count++;
                *(s32 *)((s32)this->entrants + entrant_offset_10) = shuffles;
                *(s8 *)((s32)this->entrants + entrant_offset_10 + 4) = 0;
                *(s8 *)((s32)this->entrants + entrant_offset_10 + 5) = 0;
                entrant_offset_10 += 6;
            }
            count_10++;
            count_9--;
        } while (count_9 != 0);
    } else {
        count = 0;
    }
    if (value_13 > 0) {
        entrant_offset_9 = count * 6;
        count_7 = value_13;
        count_8 = frame.values;
        do {
            entrant_club = *count_8;
            if (entrant_club != 0) {
                count++;
                *(s32 *)((s32)this->entrants + entrant_offset_9) = entrant_club;
                *(s8 *)((s32)this->entrants + entrant_offset_9 + 4) = 0;
                *(s8 *)((s32)this->entrants + entrant_offset_9 + 5) = 0;
                entrant_offset_9 += 6;
            }
            count_8++;
            count_7--;
        } while (count_7 != 0);
    }
    if (latest_placed_club_2 != 0) {
        entrant_offset_8 = count * 6;
        count++;
        *(s32 *)((s32)this->entrants + entrant_offset_8) = (s32)latest_placed_club_2;
        *(s8 *)((s32)this->entrants + entrant_offset_8 + 4) = 0;
        *(s8 *)((s32)this->entrants + entrant_offset_8 + 5) = 0;
    }
    if (latest_placed_club != 0) {
        entrant_offset_7 = count * 6;
        count++;
        *(s32 *)((s32)this->entrants + entrant_offset_7) = (s32)latest_placed_club;
        *(s8 *)((s32)this->entrants + entrant_offset_7 + 4) = 0;
        *(s8 *)((s32)this->entrants + entrant_offset_7 + 5) = 0;
    }
    clubs_5 = clubs;
    count_6 = 0;
    if (club_count > 0) {
        entrant_offset_6 = count * 6;
        do {
            if (clubs_5 != latest_placed_club_2 && clubs_5 != latest_placed_club) {
                division_4 = clubs_5->division;
                if (division_4 != 0 && division_4->id == ENGLISH_THIRD_DIVISION && (s32)clubs_5 != frame.value && clubs_5 != 0) {
                    count++;
                    *(s32 *)(entrant_offset_6 + (s32)this->entrants) = (s32)clubs_5;
                    *(s8 *)(entrant_offset_6 + (s32)this->entrants + 4) = 0;
                    *(s8 *)(entrant_offset_6 + (s32)this->entrants + 5) = 0;
                    entrant_offset_6 += 6;
                    if (count == this->team_count) {
                        break;
                    }
                }
            }
            count_6++;
            clubs_5++;
        } while (count_6 < club_count);
    }
    clubs_4 = clubs;
    count_5 = 0;
    if (club_count > 0) {
        entrant_offset_5 = count * 6;
        do {
            division_3 = clubs_4->division;
            if (division_3 != 0 && division_3->id == ENGLISH_SECOND_DIVISION && (s32)clubs_4 != frame.value && clubs_4 != 0) {
                count++;
                *(s32 *)(entrant_offset_5 + (s32)this->entrants) = (s32)clubs_4;
                *(s8 *)(entrant_offset_5 + (s32)this->entrants + 4) = 0;
                *(s8 *)(entrant_offset_5 + (s32)this->entrants + 5) = 0;
                entrant_offset_5 += 6;
                if (count == this->team_count) {
                    break;
                }
            }
            count_5++;
            clubs_4++;
        } while (count_5 < club_count);
    }
    clubs_3 = clubs;
    count_4 = 0;
    if (club_count > 0) {
        entrant_offset_4 = count * 6;
        do {
            division_2 = clubs_3->division;
            if (division_2 != 0 && division_2->id == ENGLISH_FIRST_DIVISION && (s32)clubs_3 != frame.value && clubs_3 != 0) {
                count++;
                *(s32 *)(entrant_offset_4 + (s32)this->entrants) = (s32)clubs_3;
                *(s8 *)(entrant_offset_4 + (s32)this->entrants + 4) = 0;
                *(s8 *)(entrant_offset_4 + (s32)this->entrants + 5) = 0;
                entrant_offset_4 += 6;
                if (count == this->team_count) {
                    break;
                }
            }
            count_4++;
            clubs_3++;
        } while (count_4 < club_count);
    }
    for (left = 60; left != 0; left--) {
        result = random_below(24);
        random_index = random_below(24);
        entrants = (char *)this->entrants;
        value_6 = (count - result - 1) * 6 + (s32)entrants;
        entrant_offset_3 = count * 6 - random_index * 6 - 6;
        swap_club = *(s32 *)value_6;
        *(s32 *)value_6 = *(s32 *)((s32)entrants + entrant_offset_3);
        *(s32 *)(entrant_offset_3 + (s32)this->entrants) = swap_club;
    }
    clubs_2 = clubs;
    count_3 = 0;
    if (club_count > 0) {
        entrant_offset_2 = count * 6;
        do {
            division = clubs_2->division;
            if (division != 0 && division->id == ENGLISH_PREMIER_DIVISION && (s32)clubs_2 != frame.value && clubs_2 != 0) {
                count++;
                *(s32 *)(entrant_offset_2 + (s32)this->entrants) = (s32)clubs_2;
                *(s8 *)(entrant_offset_2 + (s32)this->entrants + 4) = 0;
                *(s8 *)(entrant_offset_2 + (s32)this->entrants + 5) = 0;
                entrant_offset_2 += 6;
                if (count == this->team_count) {
                    break;
                }
            }
            count_3++;
            clubs_2++;
        } while (count_3 < club_count);
    }
    count_2 = 0;
    if (*(s8 *)((s32)this + 179) > 0) {
        entrant_offset = count * 6;
        do {
            count++;
            entrant_offset += 6;
            *(s32 *)(entrant_offset + (s32)this->entrants - 6) = (&frame.value)[count_2++];
            *(s8 *)(entrant_offset + (s32)this->entrants - 2) = 0;
            *(s8 *)(entrant_offset + (s32)this->entrants - 1) = 0;
        } while (count_2 < *(s8 *)((s32)this + 179));
    }
    if (*(s8 *)((s32)this + 180) == 1) {
        this->team_count--;
    }
    return count == this->team_count;
}

// fn_00570390 exact
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());

void EngFaCup::start_new_season_2()
{
    char unused[256];
    char unused_2[256];
    char *result;
    CompStats *statistics;
    char *text;
    text = this->field_a7;
    this->field_4c = 0;
    if (text != 0) {
        free_memory((s32)text);
        this->field_a7 = 0;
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
    this->field_b2 = 0;
    result = (char *)allocate_zeroed(this->team_count, 6);
    this->field_a7 = result;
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
    read_file((s32)&this->field_b3, 1, 1, file);
    read_file((s32)&this->field_b4, 1, 1, file);
    if (abs(save_version) > 0x3e001) {
        read_file((s32)&this->field_b2, 1, 1, file);
        return 1;
    }
    this->field_b2 = 3;
    return 1;
}

// fn_005708a0 exact
void EngFaCup::save_extra_data(char *file)
{
    write_file((s32)&this->field_b3, 1, 1, file);
    write_file((s32)&this->field_b4, 1, 1, file);
    write_file((s32)&this->field_b2, 1, 1, file);
}
