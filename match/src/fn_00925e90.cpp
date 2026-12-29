#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    void *prev;
    u32 handler;
    u32 state;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 wel_lge_cup_source[];  // g_00ad56f4
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s8 *, s8 *, s32);  // fn_005e8290
s8 *version_text();  // fn_0090d130
extern "C" u32 print_to_text(u32, u32, ...);  // fn_00944c9f
extern "C" u32 split_path(u32, u32, u32, void *, void *);  // fn_00944cff
extern "C" u32 allocate(u32);  // fn_00944e46
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
struct T {
    u32 clear_table(s32);  // fn_006827d0
    u32 make_fixture_list();  // fn_006835c0
    u32 fn_00687b10(s8);  // load_stored_league
    u32 add_listed_teams_wel_lge_cup();  // fn_00926700
    u32 fn_00926800();  // set_cup_rules
    u32 build_group_stage_wel_lge_cup(s32);  // fn_00926b00
    u32 collect_entrants_wel_lge_cup();  // fn_00927010
    void fn_009274f0();  // record_group_final_positions
};

struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_00925e90_00926100 : fn_00682200_00682300 { fn_00925e90_00926100(u16, u32); virtual ~fn_00925e90_00926100(); virtual void fn_00685d30(); virtual void fn_009268a0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_00927330(); virtual void fn_005e9fb0(); virtual void fn_00926a70(); virtual void fn_0048ce70(); virtual void fn_00926890(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_009261e0(); virtual void fn_00686670(); virtual void fn_009271e0(); virtual void fn_009265e0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_009274f0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_00927760(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00926800(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_00925e90_00926100::fn_00925e90_00926100(u16 a, u32 b)
    : fn_00682200_00682300()
{
    u32 *self = (u32 *)this;
    u8 *lo;
    u8 *hi;
    s8 *msg;
    *(u16 *)((u8 *)self + 0x40) = a;
    *(u32 *)((u8 *)self + 4) = b;
    *((u8 *)self + 0x4a) = 3;
    *((u8 *)self + 0x49) = 5;
    *((u8 *)self + 0x50) = 0x28;
    *((u8 *)self + 0x51) = 12;
    if (((T *)(s32 *)self)->fn_00687b10(1)) {
        return;
    }
    *(u16 *)((u8 *)self + 0xd9) = 8;
    *(s8 *)((u8 *)self + 0x44) = -1;
    *(u32 *)((u8 *)self + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)self + 0x2c) = 6;
    *(u32 *)((u8 *)self + 0xc) = allocate(0x18);
    ((T *)(u32)self)->collect_entrants_wel_lge_cup();
    u32 p = (u32)new fn_0049ee70((u32)self);
    *(u32 *)((u8 *)self + 8) = p;
    if (!p) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)wel_lge_cup_source, 0, 0, (void *)file_name, (void *)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x53);
            show_message((s8 *)error_title, (s8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    ((T *)(s32 *)self)->fn_009274f0();
    if (!((T *)self)->fn_00926800()) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)wel_lge_cup_source, 0, 0, (void *)file_name_1, (void *)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x5d);
            show_message((s8 *)error_title, (s8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    } else {
        if (!((T *)(u32)self)->add_listed_teams_wel_lge_cup()) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                split_path((u32)wel_lge_cup_source, 0, 0, (void *)file_name_3, (void *)file_type_4);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 0x64);
                show_message((s8 *)error_title, (s8 *)message_text, 0);
                *(u32 *)left_button_down = 0;
            }
            return;
        } else {
            if (!((T *)(s32 *)self)->make_fixture_list()) {
                {
                    u8 file_name_5[256];
                    u8 file_type_6[256];
                    split_path((u32)wel_lge_cup_source, 0, 0, (void *)file_name_5, (void *)file_type_6);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 0x6a);
                    show_message((s8 *)error_title, (s8 *)message_text, 0);
                    *(u32 *)left_button_down = 0;
                }
                return;
            } else {
                if (!((T *)(s32)self)->clear_table(0)) {
                    {
                        u8 file_name_7[256];
                        u8 file_type_8[256];
                        split_path((u32)wel_lge_cup_source, 0, 0, (void *)file_name_7, (void *)file_type_8);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 0x71);
                        show_message((s8 *)error_title, (s8 *)message_text, 0);
                        *(u32 *)left_button_down = 0;
                    }
                    return;
                } else {
                    for (s32 i = 0; i < 5; i++) {
                        ((T *)(s32 *)self)->build_group_stage_wel_lge_cup(i);
                    }
                }
            }
        }
    }
}
