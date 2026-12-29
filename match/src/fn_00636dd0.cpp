#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    void *prev;
    u32 handler;
    u32 state;
};
struct A2 {
    u32 allocation;
    u32 *receiver;
    u8 low[256];
    u8 high[256];
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 ire_lge_cup_source[];  // g_009e9f4c
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s8 *, s8 *, s32);  // fn_005e8290
s8 *version_text();  // fn_0090d130
extern "C" u32 print_to_text(u32, u32, ...);  // fn_00944c9f
extern "C" u32 split_path(u32, u32, u32, void *, void *);  // fn_00944cff
extern "C" u32 allocate(u32);  // fn_00944e46
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
struct T {
    u32 add_listed_teams_ire_lge_cup();  // fn_006375c0
    u32 fn_006376c0();  // set_up_rules_2
    u32 create_group(s32);  // fn_006379c0
    u32 collect_cup_entrants();  // fn_00637dd0
    void fn_00638420();  // rank_entrants
    u32 clear_table(s32);  // fn_006827d0
    u32 make_fixture_list();  // fn_006835c0
    u32 fn_00687b10(s8);  // load_stored_league
};

struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_00636dd0_00637040 : fn_00682200_00682300 { fn_00636dd0_00637040(u16, s32); virtual ~fn_00636dd0_00637040(); virtual void fn_00685d30(); virtual void fn_00637760(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_00638260(); virtual void fn_005e9fb0(); virtual void fn_00637930(); virtual void fn_0048ce70(); virtual void fn_00637750(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00637120(); virtual void fn_00686670(); virtual void fn_00638110(); virtual void fn_006374a0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_00638420(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_00638690(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_006376c0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_00636dd0_00637040::fn_00636dd0_00637040(u16 year, s32 competition)
    : fn_00682200_00682300()
{
    u32 *pointer = (u32 *)this;
    u8 *p;
    u8 *q;
    s8 *text;
    *(u16 *)((u8 *)pointer + 0x40) = year;
    *(u32 *)((u8 *)pointer + 4) = (u32)competition;
    *((u8 *)pointer + 0x4a) = 3;
    *((u8 *)pointer + 0x49) = 5;
    *((u8 *)pointer + 0x50) = 0x10;
    *((u8 *)pointer + 0x51) = 0x0c;
    if (((T *)(s32 *)pointer)->fn_00687b10(1)) {
        return;
    }
    *(u16 *)((u8 *)pointer + 0xd9) = 0x28;
    *(s8 *)((u8 *)pointer + 0x44) = -1;
    *(u32 *)((u8 *)pointer + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)pointer + 0x2c) = 8;
    s32 n = allocate(0x20);
    *(u32 *)((u8 *)pointer + 0xc) = n;
    ((T *)(u32)pointer)->collect_cup_entrants();
    n = (u32)new fn_0049ee70((u32)pointer);
    *(u32 *)((u8 *)pointer + 8) = n;
    if (!n) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)ire_lge_cup_source, 0, 0, (void *)file_name, (void *)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x4f);
            show_message((s8 *)error_title, (s8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    ((T *)(s32 *)pointer)->fn_00638420();
    if (!((T *)pointer)->fn_006376c0()) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)ire_lge_cup_source, 0, 0, (void *)file_name_1, (void *)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x59);
            show_message((s8 *)error_title, (s8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    } else {
        if (!((T *)(u32)pointer)->add_listed_teams_ire_lge_cup()) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                split_path((u32)ire_lge_cup_source, 0, 0, (void *)file_name_3, (void *)file_type_4);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 0x60);
                show_message((s8 *)error_title, (s8 *)message_text, 0);
                *(u32 *)left_button_down = 0;
            }
            return;
        } else {
            if (!((T *)(s32 *)pointer)->make_fixture_list()) {
                {
                    u8 file_name_5[256];
                    u8 file_type_6[256];
                    split_path((u32)ire_lge_cup_source, 0, 0, (void *)file_name_5, (void *)file_type_6);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 0x66);
                    show_message((s8 *)error_title, (s8 *)message_text, 0);
                    *(u32 *)left_button_down = 0;
                }
                return;
            } else {
                if (!((T *)(s32)pointer)->clear_table(0)) {
                    {
                        u8 file_name_7[256];
                        u8 file_type_8[256];
                        split_path((u32)ire_lge_cup_source, 0, 0, (void *)file_name_7, (void *)file_type_8);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 0x6d);
                        show_message((s8 *)error_title, (s8 *)message_text, 0);
                        *(u32 *)left_button_down = 0;
                    }
                    return;
                } else {
                    for (n = 0; n < 7; ++n) {
                        ((T *)(s32 *)pointer)->create_group(n);
                    }
                }
            }
        }
    }
}
