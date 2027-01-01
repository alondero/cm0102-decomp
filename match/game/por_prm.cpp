// por_prm.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007ce6f0 exact
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));

u32 PorPrm::set_up_rules_2()
{
    u8 *self = (u8 *)this;
    u32 table = *(u32 *)self;
    *(u32 *)(self + 40) = 0xc3500;
    u32 result = ((V3c_0 *)self)->call(0xffffffffu, (void *)(self + 60), (void *)(self + 58), 0);
    *(u32 *)(self + 163) = result;
    return 1;
}

// fn_007ce720 exact alone
#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    void *prev;
    u32 handler;
    u32 state;
};
struct A2 {
    u32 alloc_home;
    u32 self_home;
    u8 buf_a[256];
    u8 buf_b[256];
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 por_prm_source[];  // g_00a78724
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s8 *, s8 *, s32);  // fn_005e8290
s8 *version_text();  // fn_0090d130
extern "C" u32 print_to_text(u32, u32, ...);  // fn_00944c9f
extern "C" u32 split_path(u32, u32, u32, void *, void *);  // fn_00944cff
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
struct T {
    u32 clear_table(s32);  // fn_006827d0
    u32 make_fixture_list();  // fn_006835c0
    u32 fn_00687b10(s8);  // load_stored_league
    u32 fn_0068a850();  // rank_entrants
    u32 collect_division_clubs_por_prm();  // fn_007cf800
    u32 fn_007cf930();  // set_up_rules_3
};

struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_007ce720_007ce950 : fn_00682200_00682300 { fn_007ce720_007ce950(u16, u32); virtual ~fn_007ce720_007ce950(); virtual void fn_00685d30(); virtual void fn_007cf9e0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_007ce9e0(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_007cf930(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_007cfbf0(); };
#pragma pack(pop)

fn_007ce720_007ce950::fn_007ce720_007ce950(u16 year, u32 competition)
    : fn_00682200_00682300()
{
    u32 *pointer = (u32 *)this;
    u32 *created;
    *(u16 *)((u8 *)pointer + 0x40) = year;
    *(u32 *)((u8 *)pointer + 4) = competition;
    *((u8 *)pointer + 0x50) = 0x17;
    if (((T *)(s32 *)pointer)->fn_00687b10(1) != 0) {
        return;
    }
    *(s8 *)((u8 *)pointer + 0x44) = -1;
    *(u32 *)((u8 *)pointer + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)pointer + 0x2c) = 0;
    *(u32 *)((u8 *)pointer + 0x0c) = 0;
    if (((T *)pointer)->fn_007cf930() == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)por_prm_source, 0, 0, (void *)file_name, (void *)file_type);
            print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name, file_type, 0x45);
            show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    if (((T *)(u32)pointer)->collect_division_clubs_por_prm() == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)por_prm_source, 0, 0, (void *)file_name_1, (void *)file_type_2);
            print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name_1, file_type_2, 0x4c);
            show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    if (((T *)(s32 *)pointer)->make_fixture_list() == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)por_prm_source, 0, 0, (void *)file_name_3, (void *)file_type_4);
            print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name_3, file_type_4, 0x53);
            show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    if (((T *)(s32)pointer)->clear_table(0) == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            split_path((u32)por_prm_source, 0, 0, (void *)file_name_5, (void *)file_type_6);
            print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name_5, file_type_6, 0x5c);
            show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    created = (u32 *)(u32)new fn_0049ee70((u32)pointer);
    *(u32 *)((u8 *)pointer + 8) = (u32)created;
    if ((u32)created == 0) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            split_path((u32)por_prm_source, 0, 0, (void *)file_name_7, (void *)file_type_8);
            print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name_7, file_type_8, 99);
            show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    } else {
        ((T *)(u32)pointer)->fn_0068a850();
        return;
    }
}

// fn_007ce930 exact
PorPrm *PorPrm::delete_this(u32 flags)
{
    PorPrm *self = this;
    self->destroy_simple_league();
    if (((u8)flags & 1u) != 0) {
        delete_object((s32)self);
    }
    return self;
}

// fn_007ce950 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_00682300 { virtual ~fn_00682300(); };
#pragma pack(push, 1)
struct fn_007ce950 : fn_00682300 { virtual ~fn_007ce950(); virtual void fn_00685d30(); virtual void fn_007cf9e0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_007ce9e0(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_007cf930(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_007cfbf0(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_007ce950::~fn_007ce950()
{
    u8 *self = (u8 *)this;
    ((League *)self)->free_table(0);
    u32 pointer = *(u32 *)(self + 186);
    if (pointer != 0) {
        free_memory(pointer);
        *(u32 *)(self + 186) = 0;
    }
    pointer = *(u32 *)(self + 8);
    if (pointer != 0) {
        ((T *)pointer)->fn_0049f450();
        delete_object((s32)pointer);
    }
}

// fn_007ce9e0 exact
Row65_46 *PorPrm::get_round_schedule(s8 stage, s32 round_count, s32 extra_count, s32 has_table)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (has_table != 0) {
            *(s32 *)has_table = 1;
        }
        *(s16 *)round_count = 34;
        *(s16 *)extra_count = 0;
        Row65_46 *rounds = (Row65_46 *)allocate(2210);
        if (rounds == 0) {
            REPORT_ERROR(por_prm_source, 160);
        } else {
            set_round_date((s32)rounds, 0, 22, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 0, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 0, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 0, 2, 0, 2, 1, 0);
            set_round_draw(rounds, 0, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 1, 29, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 1, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 1, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 1, 2, 0, 2, 1, 0);
            set_round_draw(rounds, 1, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 2, 12, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 2, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 2, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 2, 2, 0, 2, 1, 0);
            set_round_draw(rounds, 2, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 3, 19, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 3, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 3, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 3, 2, 0, 2, 1, 0);
            set_round_draw(rounds, 3, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 4, 26, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 4, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 4, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 4, 2, 0, 2, 1, 0);
            set_round_draw(rounds, 4, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 5, 3, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 5, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 5, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 5, 2, 0, 2, 1, 0);
            set_round_draw(rounds, 5, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 6, 17, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 6, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 6, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 6, 2, 0, 2, 1, 0);
            set_round_draw(rounds, 6, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 7, 24, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 7, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 7, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 7, 2, 0, 2, 1, 0);
            set_round_draw(rounds, 7, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 8, 31, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 8, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 8, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 8, 2, 0, 2, 1, 0);
            set_round_draw(rounds, 8, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 9, 7, 10, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 9, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 9, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 9, 2, 0, 2, 1, 0);
            set_round_draw(rounds, 9, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 10, 21, 10, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 10, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 10, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 10, 2, 0, 2, 1, 0);
            set_round_draw(rounds, 10, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 11, 28, 10, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 11, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 11, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 11, 2, 0, 2, 1, 0);
            set_round_draw(rounds, 11, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 12, 5, 11, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 12, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 12, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 12, 2, 0, 2, 1, 0);
            set_round_draw(rounds, 12, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 13, 12, 11, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 13, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 13, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 13, 2, 0, 2, 1, 0);
            set_round_draw(rounds, 13, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 14, 19, 11, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 14, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 14, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 14, 2, 0, 2, 1, 0);
            set_round_draw(rounds, 14, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 15, 2, 0, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 15, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 15, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 15, 2, 0, 2, 1, 0);
            set_round_draw(rounds, 15, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 16, 16, 0, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 16, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 16, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 16, 2, 0, 2, 1, 0);
            set_round_draw(rounds, 16, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 17, 23, 0, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 17, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 17, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 17, 2, 0, 2, 1, 0);
            set_round_draw(rounds, 17, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 18, 30, 0, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 18, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 18, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 18, 2, 0, 2, 1, 0);
            set_round_draw(rounds, 18, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 19, 6, 1, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 19, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 19, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 19, 2, 0, 2, 1, 0);
            set_round_draw(rounds, 19, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 20, 13, 1, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 20, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 20, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 20, 2, 0, 2, 1, 0);
            set_round_draw(rounds, 20, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 21, 20, 1, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 21, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 21, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 21, 2, 0, 2, 1, 0);
            set_round_draw(rounds, 21, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 22, 27, 1, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 22, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 22, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 22, 2, 0, 2, 1, 0);
            set_round_draw(rounds, 22, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 23, 4, 2, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 23, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 23, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 23, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 24, 12, 2, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 24, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 24, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 24, 2, 0, 2, 1, 0);
            set_round_draw(rounds, 24, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 25, 19, 2, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 25, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 25, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 25, 2, 0, 2, 1, 0);
            set_round_draw(rounds, 25, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 26, 26, 2, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 26, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 26, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 26, 2, 0, 2, 1, 0);
            set_round_draw(rounds, 26, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 27, 2, 3, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 27, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 27, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 27, 2, 0, 2, 1, 0);
            set_round_draw(rounds, 27, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 28, 9, 3, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 28, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 28, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 28, 2, 0, 2, 1, 0);
            set_round_draw(rounds, 28, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 29, 16, 3, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 29, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 29, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 29, 2, 0, 2, 1, 0);
            set_round_draw(rounds, 29, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 30, 22, 3, 1, 5, 1, this->year, 0);
            set_round_draw(rounds, 30, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 30, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 30, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 31, 30, 3, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 31, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 31, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 31, 2, 0, 2, 1, 0);
            set_round_draw(rounds, 31, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 32, 7, 4, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 32, 0, 4, 2, 1, 0);
            set_round_draw(rounds, 32, 1, 5, 2, 1, 0);
            set_round_draw(rounds, 32, 2, 0, 2, 1, 0);
            set_round_draw(rounds, 32, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 33, 14, 4, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, 33, 0, -1, -1, -1, 0);
            return rounds;
        }
    }
    return 0;
}

// fn_007cf800 exact
u32 League::collect_division_clubs_por_prm()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *allocate_2;
    s8 added = 0;
    this->team_count = 18;
    allocate_2 = (char *)allocate(1062);
    s16 index = 0;
    this->table_entries = (LeagueTableEntry4 *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(por_prm_source, 424);
        return 0;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && division->id == PORTUGUESE_PREMIER_DIVISION) {
                set_table_entry(added++, club, 0, 0);
                if (added == this->team_count) {
                    break;
                }
            }
            index++;
            club++;
        } while (index < club_count);
    }
    if (added != this->team_count) {
        return 0;
    }
    this->prize_pool = get_prize_pool(0x186a0);
    this->field_e1 = 1;
    pay_each_club(0xf4240, 0);
    return 1;
}

// fn_007cf930 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, u32));

u32 PorPrm::set_up_rules_3()
{
    void *object = (void *)this;
    u8 *s;
    u32 (__fastcall *slot)(void *, s32, void *, void *, u32);
    s = (u8 *)object;
    ((League *)s)->times_played = 2;
    s[0xc2] = 3;
    s[0xc3] = 1;
    s[0xc4] = 2;
    ((League *)s)->field_ab = 0;
    ((League *)s)->field_db = 0;
    s[0x42] = 1;
    s[0xc5] = 4;
    s[0xc6] = 1;
    s[0xc7] = 2;
    s[0xc8] = 3;
    s[0xbe] = 0;
    s[0xbf] = 0;
    s[0xc0] = 0;
    s[0xc1] = 3;
    ((League *)s)->higher_division_id = 0xffffffffu;
    ((League *)s)->lower_division_id = PORTUGUESE_SECOND_DIVISION;
    s[0x4a] = 3;
    s[0x52] = 2;
    s[0x49] = 7;
    ((League *)s)->fixture_list = (LeagueFixtureDate *)((V3c_0 *)object)->call(-1, (void *)&((League *)s)->round_count, (void *)&((League *)s)->competition_name_id, 0);
    return 1;
}

// fn_007cf9e0 exact
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(2, V8_2, void, ());
SLOT(23, V5c_3, void, ());

void League::start_new_season_por_prm()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *rounds;
    this->field_4c = 0;
    if (((s32 *)competition_objects)[PORTUGUESE_SECOND_DIVISION_B] != 0) {
        move_reserve_teams();
    }
    ((Vb0_0 *)this)->call(1);
    if (((s32 *)competition_objects)[PORTUGUESE_SECOND_DIVISION_B] != 0) {
        swap_in_regional_clubs();
        share_clubs_between_divisions();
    } else {
        relegate_to_lower_leagues();
    }
    free_table(0);
    rounds = (char *)this->fixture_list;
    if (rounds != 0) {
        free_memory((s32)rounds);
        this->fixture_list = 0;
    }
    stats = this->stats;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(por_prm_source, 551);
        return;
    }
    if (collect_division_clubs_por_prm() == 0) {
        REPORT_ERROR(por_prm_source, 558);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(por_prm_source, 564);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(por_prm_source, 571);
        return;
    }
    ((V8_2 *)((s32 *)competition_objects)[PORTUGUESE_SECOND_DIVISION])->call();
    League *other = (League *)((s32 *)competition_objects)[PORTUGUESE_SECOND_DIVISION_B];
    if (other != 0) {
        ((V8_2 *)other)->call();
    }
    ((V5c_3 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_007cfbf0 exact
SLOT(41, Va4_0, void, ());

void League::link_divisions_por_prm(s32 date)
{
    ((Va4_0 *)((s32 *)competition_objects)[PORTUGUESE_PREMIER_DIVISION])->call();
    ((Va4_0 *)((s32 *)competition_objects)[PORTUGUESE_SECOND_DIVISION])->call();
    swap_promoted_clubs((League *)((s32 *)competition_objects)[PORTUGUESE_PREMIER_DIVISION], (League *)((s32 *)competition_objects)[PORTUGUESE_SECOND_DIVISION], 1, 1, -1, -1);
    League *league = (League *)((s32 *)competition_objects)[PORTUGUESE_SECOND_DIVISION_B];
    if (league != 0) {
        ((Va4_0 *)league)->call();
        ((Va4_0 *)*(s32 *)((League *)((s32 *)competition_objects)[PORTUGUESE_SECOND_DIVISION_B])->child_stages)->call();
        ((Va4_0 *)*(s32 *)((s32)((League *)((s32 *)competition_objects)[PORTUGUESE_SECOND_DIVISION_B])->child_stages + 4))->call();
        swap_promoted_clubs((League *)((s32 *)competition_objects)[PORTUGUESE_SECOND_DIVISION], (League *)((s32 *)competition_objects)[PORTUGUESE_SECOND_DIVISION_B], 1, 1, -1, -1);
        swap_promoted_clubs((League *)((s32 *)competition_objects)[PORTUGUESE_SECOND_DIVISION], (League *)*(s32 *)((League *)((s32 *)competition_objects)[PORTUGUESE_SECOND_DIVISION_B])->child_stages, 1, 1, -1, -1);
        swap_promoted_clubs((League *)((s32 *)competition_objects)[PORTUGUESE_SECOND_DIVISION], (League *)*(s32 *)((s32)((League *)((s32 *)competition_objects)[PORTUGUESE_SECOND_DIVISION_B])->child_stages + 4), 1, 1, -1, -1);
    }
}

// fn_007cfd30 plays
namespace here {
    void fn_004afbd0(s32, s32, s16);
}

void League::relegate_to_lower_leagues()
{
    s32 out_info;
    char unused[256];
    char unused_2[256];
    Club **entry;
    Competition *competition;
    Club *parent;
    Club *team;
    Competition *parent_division;
    Club *club;
    Nation *nation;
    Competition *division;
    League *league = (League *)*(s32 *)((s32)competition_objects + PORTUGUESE_SECOND_DIVISION * 4);
    s32 count = 0;
    s8 down_count = 0;
    s32 clubs_list = allocate(club_count * 4);
    if (clubs_list == 0) {
        REPORT_ERROR(por_prm_source, 653);
        return;
    }
    club = clubs;
    for (s32 i = 0; i < club_count; i = i + 1, club = club + 1) {
        division = club->division;
        if (division != 0) {
            nation = club->nation;
            if (nation != 0) {
                s32 division_id = division->id;
                if ((division_id == PORTUGUESE_SECOND_DIVISION_B_NORTH || division_id == PORTUGUESE_SECOND_DIVISION_B_CENTRAL || division_id == PORTUGUESE_SECOND_DIVISION_B_SOUTH) && nation->id == PORTUGAL) {
                    ((s32 *)clubs_list)[(s16)count++] = (s32)club;
                }
            }
        }
    }
    for (s32 j = 0; j < league->team_count; j++) {
        team = ((WcAsiaLeague *)league)->get_team_entry(j)->club;
        parent = get_linked_club(team, (Person *)&out_info, 1);
        if (parent != 0 && out_info == 0) {
            parent_division = parent->division;
            if (parent_division != 0 && parent_division->id == PORTUGUESE_SECOND_DIVISION && team->division->id != PORTUGUESE_PREMIER_DIVISION) {
                *(s8 *)((u32)((WcAsiaLeague *)league)->get_team_entry(j) + 55) = 3;
                ((Comp *)league)->send_promotion_news(this->competition, team, (u32)parent, 1);
            }
        }
        if (*(s8 *)((u32)((WcAsiaLeague *)league)->get_team_entry(j) + 55) == 3) {
            down_count++;
            competition = &competitions[PORTUGUESE_SECOND_DIVISION_B_NORTH];
            relegate_club(((WcAsiaLeague *)league)->get_team_entry(j)->club, competition, 1);
        }
    }
    if ((s16)count >= down_count) {
        here::fn_004afbd0(clubs_list, count, down_count);
        s32 left = down_count;
        if (left > 0) {
            entry = (Club **)clubs_list;
            do {
                move_club_to_division(*entry, &competitions[PORTUGUESE_SECOND_DIVISION], 1);
                entry++;
                left--;
            } while (left != 0);
        }
    }
    free_memory(clubs_list);
}

// fn_007cff70 plays
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

void League::swap_in_regional_clubs()
{
    u8 whole_frame[512];
    Club **slot;
    League *target;
    Club *club;
    Competition *division;
    Nation *nation;
    League *league = (League *)*(s32 *)((s32)competition_objects + PORTUGUESE_SECOND_DIVISION_B * 4);
    s32 count = 0;
    s32 i = 0;
    s8 down_count = 0;
    s32 clubs_list = allocate(club_count * 4);
    if (clubs_list == 0) {
        REPORT_ERROR(por_prm_source, 750);
        return;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0) {
                nation = club->nation;
                if (nation != 0 && nation->id == PORTUGAL) {
                    s32 division_id = division->id;
                    if (division_id == PORTUGUESE_THIRD_DIVISION || division_id == A_LOWER_DIVISION) {
                        ((s32 *)clubs_list)[(s16)count++] = (s32)club;
                    }
                }
            }
            i = i + 1;
            club = club + 1;
        } while (i < club_count);
        if ((s16)count != 0) {
            s8 group = -1;
            do {
                if (group == -1) {
                    target = league;
                } else {
                    target = (League *)((s32 *)league->child_stages)[group];
                }
                for (s32 j = 0; j < target->team_count; j = j + 1) {
                    s32 entry = (s32)&target->table_entries[j];
                    if (*(s8 *)(entry + 55) == 3) {
                        relegate_club((Club *)*(s32 *)entry, (Competition *)(PORTUGUESE_THIRD_DIVISION * 36 + PORTUGUESE_THIRD_DIVISION * 72 + (s32)competitions - PORTUGUESE_THIRD_DIVISION), 1);
                        down_count = down_count + 1;
                    }
                }
                group = group + 1;
            } while (group < 2);
            if (down_count > (s16)count) {
                REPORT_ERROR(por_prm_source, 800);
                return;
            }
            here::fn_004afbd0(clubs_list, count, down_count);
            s32 left = down_count;
            if (left > 0) {
                slot = (Club **)clubs_list;
                do {
                    move_club_to_division(*slot, &competitions[PORTUGUESE_SECOND_DIVISION_B], 1);
                    slot = slot + 1;
                    left = left - 1;
                } while (left != 0);
            }
            free_memory(clubs_list);
            return;
        }
    }
    free_memory(clubs_list);
    REPORT_ERROR(por_prm_source, 769);
}

// fn_007d0210 exact
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void League::share_clubs_between_divisions()
{
    Club *sorted[60];
    Competition *third;
    Competition *second;
    Competition *first;
    Club *club;
    Competition *fourth;
    Competition *division;
    fourth = &competitions[PORTUGUESE_SECOND_DIVISION_B];
    third = &competitions[PORTUGUESE_SECOND_DIVISION_B_NORTH];
    s8 count = 0;
    count = 0;
    first = &competitions[PORTUGUESE_SECOND_DIVISION_B_SOUTH];
    second = &competitions[PORTUGUESE_SECOND_DIVISION_B_CENTRAL];
    club = clubs;
    for (s16 i = 0; i < club_count; i++) {
        if (count >= 60) {
            break;
        }
        division = club->division;
        if (division == first || division == third || division == second || division == fourth) {
            sorted[count++] = club;
        }
        club++;
    }
    here::fn_00945333((u32)sorted, count, 4, (u32)compare_clubs_by_latitude);
    s16 j = 0;
    for (j = 0; j < count; j++) {
        s32 slot = (s32)&sorted[j];
        if (j < 20) {
            *(s32 *)(*(s32 *)slot + 96) = (s32)first;
        } else if (j < 40) {
            *(s32 *)(*(s32 *)slot + 96) = (s32)second;
        } else {
            *(s32 *)(*(s32 *)slot + 96) = (s32)third;
        }
    }
}

// fn_007d0320 plays alone
#include "game.h"
#pragma pack(1)

void League::move_reserve_teams()
{
    struct Frame {
        s32 out_info;
        u8 unused[4];
        char file_name[256];
        char file_type[256];
        char file_type_2[256];
        char file_name_2[256];
    } frame;
    LeagueDivision *first;
    char *table;
    s16 first_index;
    s32 first_status;
    League *third;
    League **sub_leagues;
    LeagueDivision *second;
    s16 n;
    s32 table_status;
    char *table_entries;
    s32 entry_offset;
    s8 count;
    League *fourth;
    s16 m;
    s32 other_table_status;
    char *table_entries_2;
    s32 other_offset;
    s8 count_2;
    s16 k;
    s32 second_status;
    s8 count_3;
    s16 j;
    s32 value_8;
    s32 value_9;
    s32 second_offset;
    s8 second_wanted;
    s8 moved;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s8 first_wanted;
    s16 i;
    Row475202 *entry;
    s32 reserve_division;
    Club *linked_club;
    s32 entry_status;
    s32 team_offset;
    s32 reserve_division_2;
    s32 reserve_division_id;
    Competition *reserve_division_3;
    Competition *division;
    s16 i_2;
    s32 reserve_division_4;
    Club *parent;
    s8 value_17;
    s32 reserve_id;
    Competition *reserve;
    s32 offset;
    Competition *division_2;
    s8 status;
    table = (char *)competition_objects;
    second = (LeagueDivision *)((s32 *)table)[PORTUGUESE_SECOND_DIVISION_B];
    first = (LeagueDivision *)((s32 *)table)[PORTUGUESE_SECOND_DIVISION];
    sub_leagues = (League **)second->field_c;
    third = sub_leagues[1];
    fourth = *sub_leagues;
    second_wanted = 0;
    moved = 0;
    i_2 = 0;
    if (this->team_count > 0) {
        count = 0;
        count_2 = 0;
        count_3 = 0;
        first_wanted = 0;
        entry = (Row475202 *)third;
        do {
            offset = i_2 * 59;
            parent = get_linked_club((Club *)*(s32 *)((s32)this->table_entries + offset), (Person *)&frame.out_info, 1);
            if (parent != 0 && frame.out_info != 0) {
                division_2 = parent->division;
                if (division_2 != 0) {
                    if (division_2->id == PORTUGUESE_SECOND_DIVISION) {
                        entry = (Row475202 *)((League *)first)->find_table_row(parent, 0);
                        if (entry == 0) {
                            split_path(por_prm_source, (char *)entry, (char *)entry, frame.file_name_2, frame.file_type_2);
                            print_to_text(message_text, error_format, version_text(), frame.file_name_2, frame.file_type_2, 912);
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        } else {
                            status = entry->field_37;
                            if (*(s8 *)((s32)this->table_entries + offset + 55) == 3) {
                                if (status != 3) {
                                    if (status == 0) {
                                        first_wanted++;
                                    }
                                    entry->field_37 = -5;
                                    ((Comp *)first)->send_promotion_news(this->competition, parent, *(s32 *)((s32)this->table_entries + offset), 1);
                                    moved++;
                                }
                                continue;
                            }
                            if (status != 3) {
                                if (status == 0) {
                                    first_wanted++;
                                }
                                entry->field_37 = -2;
                            }
                            continue;
                        }
                    } else if (division_2 != 0) {
                        reserve = parent->reserve_division;
                        if (reserve != 0 && division_2->id == PORTUGUESE_SECOND_DIVISION_B && *(s8 *)((s32)this->table_entries + offset + 55) == 3) {
                            reserve_id = reserve->id;
                            if (reserve_id == PORTUGUESE_SECOND_DIVISION_B_NORTH) {
                                entry = (Row475202 *)((League *)second)->find_table_row(parent, 0);
                            } else if (reserve_id == PORTUGUESE_SECOND_DIVISION_B_CENTRAL) {
                                entry = (Row475202 *)fourth->find_table_row(parent, 0);
                            } else if (reserve_id == PORTUGUESE_SECOND_DIVISION_B_SOUTH) {
                                entry = (Row475202 *)third->find_table_row(parent, 0);
                            }
                            if (entry == 0) {
                                {
                                    {
                                        split_path(por_prm_source, (char *)entry, (char *)entry, frame.file_name, frame.file_type);
                                        print_to_text(message_text, error_format, version_text(), frame.file_name, frame.file_type, 969);
                                    }
                                }
                                show_message(error_title, message_text, 0);
                                left_button_down = 0;
                            } else {
                                value_17 = entry->field_37;
                                if (value_17 != 3) {
                                    if (value_17 == 0) {
                                        reserve_division_4 = parent->reserve_division->id;
                                        if (reserve_division_4 == PORTUGUESE_SECOND_DIVISION_B_NORTH) {
                                            count_3++;
                                        } else {
                                            if (reserve_division_4 == PORTUGUESE_SECOND_DIVISION_B_CENTRAL) {
                                                count_2++;
                                            } else {
                                                if (reserve_division_4 == PORTUGUESE_SECOND_DIVISION_B_SOUTH) {
                                                    count++;
                                                }
                                            }
                                        }
                                    }
                                    entry->field_37 = -2;
                                }
                                continue;
                            }
                        } else {
                            continue;
                        }
                    } else {
                        continue;
                    }
                    left_button_down = 0;
                    continue;
                    entry->field_37 = -2;
                }
            }
        } while (++i_2 < this->team_count);
        second_wanted = moved;
    } else {
        count = 0;
        count_2 = 0;
        count_3 = 0;
        first_wanted = 0;
        entry = (Row475202 *)third;
    }
    for (i = 0; i < first->team_count; i++) {
        team_offset = i * 59;
        linked_club = get_linked_club((Club *)*(s32 *)(first->team_entries + team_offset), (Person *)&frame.out_info, 1);
        if (linked_club != 0 && frame.out_info != 0) {
            division = linked_club->division;
            if (division != 0) {
                reserve_division_3 = linked_club->reserve_division;
                if (reserve_division_3 != 0 && division->id == PORTUGUESE_SECOND_DIVISION_B) {
                    reserve_division_id = reserve_division_3->id;
                    if (reserve_division_id == PORTUGUESE_SECOND_DIVISION_B_NORTH) {
                        entry = (Row475202 *)((League *)second)->find_table_row(linked_club, 0);
                    } else if (reserve_division_id == PORTUGUESE_SECOND_DIVISION_B_CENTRAL) {
                        entry = (Row475202 *)fourth->find_table_row(linked_club, 0);
                    } else if (reserve_division_id == PORTUGUESE_SECOND_DIVISION_B_SOUTH) {
                        entry = (Row475202 *)third->find_table_row(linked_club, 0);
                    }
                    if (entry == 0) {
                        {
                            char file_type_3[256];
                            {
                                char file_name_3[256];
                                split_path(por_prm_source, (char *)entry, (char *)entry, file_name_3, file_type_3);
                                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 1015);
                            }
                        }
                        show_message(error_title, message_text, (s32)entry);
                        left_button_down = (s32)entry;
                    } else {
                        entry_status = (s32)&entry->field_37;
                        if (*(s8 *)(first->team_entries + team_offset + 55) == 3) {
                            if (*(s8 *)entry_status != 3) {
                                if (*(s8 *)entry_status == 0) {
                                    reserve_division_2 = linked_club->reserve_division->id;
                                    if (reserve_division_2 == PORTUGUESE_SECOND_DIVISION_B_NORTH) {
                                        count_3++;
                                    } else if (reserve_division_2 == PORTUGUESE_SECOND_DIVISION_B_CENTRAL) {
                                        count_2++;
                                    } else if (reserve_division_2 == PORTUGUESE_SECOND_DIVISION_B_SOUTH) {
                                        count++;
                                    }
                                }
                                entry->field_37 = 3;
                                ((Comp *)second)->send_promotion_news(this->competition, linked_club, *(s32 *)(first->team_entries + team_offset), 1);
                            }
                        } else if (*(s8 *)entry_status != 3) {
                            if (*(s8 *)entry_status == 0) {
                                reserve_division = linked_club->reserve_division->id;
                                if (reserve_division == PORTUGUESE_SECOND_DIVISION_B_NORTH) {
                                    count_3++;
                                } else if (reserve_division == PORTUGUESE_SECOND_DIVISION_B_CENTRAL) {
                                    count_2++;
                                } else if (reserve_division == PORTUGUESE_SECOND_DIVISION_B_SOUTH) {
                                    count++;
                                }
                            }
                            entry->field_37 = -2;
                        }
                    }
                }
            }
        }
    }
    for (j = 0; j < first->team_count; j++) {
        if (first_wanted == 0) {
            if (second_wanted == 0) {
                break;
            }
        } else {
            value_13 = j * 59;
            value_12 = first->team_entries;
            value_11 = value_13 + value_12 + 55;
            if (*(s8 *)(value_13 + value_12 + 55) == -1) {
                *(s8 *)value_11 = 0;
                first_wanted--;
                continue;
            }
            if (second_wanted == 0) {
                continue;
            }
        }
        second_offset = j * 59;
        value_9 = first->team_entries;
        value_8 = second_offset + value_9 + 55;
        if (*(s8 *)(second_offset + value_9 + 55) == 3) {
            *(s8 *)value_8 = -2;
            second_wanted--;
        }
    }
    for (k = 0; k < second->team_count; k++) {
        if (count_3 == 0) {
            break;
        }
        second_status = k * 59 + second->team_entries + 55;
        if (*(s8 *)second_status == -1) {
            *(s8 *)second_status = 0;
            count_3--;
        }
    }
    for (m = 0; m < fourth->team_count; m++) {
        if (count_2 == 0) {
            break;
        }
        other_offset = m * 59;
        table_entries_2 = (char *)fourth->table_entries;
        other_table_status = other_offset + (s32)table_entries_2 + 55;
        if (*(s8 *)(other_offset + (s32)table_entries_2 + 55) == -1) {
            *(s8 *)other_table_status = 0;
            count_2--;
        }
    }
    for (n = 0; n < third->team_count; n++) {
        if (count == 0) {
            break;
        }
        entry_offset = n * 59;
        table_entries = (char *)third->table_entries;
        table_status = entry_offset + (s32)table_entries + 55;
        if (*(s8 *)(entry_offset + (s32)table_entries + 55) == -1) {
            *(s8 *)table_status = 0;
            count--;
        }
    }
    for (first_index = 0; first_index < first->team_count; first_index++) {
        first_status = first_index * 59 + first->team_entries + 55;
        if (*(s8 *)first_status == -5) {
            *(s8 *)first_status = 3;
        }
    }
}
