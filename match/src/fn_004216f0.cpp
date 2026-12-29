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
extern "C" u8 bel_third_source[];  // g_00989d04
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s8 *, s8 *, s32);  // fn_005e8290
s8 *version_text();  // fn_0090d130
extern "C" u32 print_to_text(u32, u32, ...);  // fn_00944c9f
extern "C" u32 split_path(u32, u32, u32, void *, void *);  // fn_00944cff
extern "C" u32 allocate(u32);  // fn_00944e46
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
struct T {
    u32 pick_league_clubs_bel_third();  // fn_004224e0
    u32 fn_004226f0();  // set_up_rules_2
    void create_second_series();  // fn_00422970
    u32 fn_00424030();  // record_final_placings
    u32 clear_table(u32);  // fn_006827d0
    u32 make_fixture_list();  // fn_006835c0
    u32 fn_00687b10(u32);  // load_stored_league
};

struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_004216f0_00421940 : fn_00682200_00682300 { fn_004216f0_00421940(u16, u32); virtual ~fn_004216f0_00421940(); virtual void fn_00422c50(); virtual void fn_004227b0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_00424220(); virtual void fn_00424280(); virtual void fn_00423640(); virtual void fn_0048ce70(); virtual void fn_00637750(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00421a00(); virtual void fn_00686670(); virtual void fn_004230d0(); virtual void fn_00423310(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_00424030(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_004241b0(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_004226f0(); virtual void fn_0068aad0(); virtual void fn_00422f70(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00423f00(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_004216f0_00421940::fn_004216f0_00421940(u16 year, u32 id)
    : fn_00682200_00682300()
{
    u32 *self = (u32 *)this;
    void *a;
    void *b;
    *(u16 *)((u8 *)self + 0x40) = year;
    *(u32 *)((u8 *)self + 4) = id;
    *((u8 *)self + 0x50) = 4;
    if (((T *)self)->fn_00687b10(1)) {
        return;
    }
    *(s8 *)((u8 *)self + 0x44) = -1;
    *(u32 *)((u8 *)self + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)self + 0x2c) = 10;
    *(u32 *)((u8 *)self + 0xc) = allocate(0x28);
    if (!((T *)self)->fn_004226f0()) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)bel_third_source, 0, 0, (void *)file_name, (void *)file_type);
            print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name, file_type, 0x4a);
            show_message((s8 *)error_title, (s8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    if (!((T *)self)->pick_league_clubs_bel_third()) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)bel_third_source, 0, 0, (void *)file_name_1, (void *)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name_1, file_type_2, 0x51);
            show_message((s8 *)error_title, (s8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    if (!((T *)self)->clear_table(0)) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)bel_third_source, 0, 0, (void *)file_name_3, (void *)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name_3, file_type_4, 0x58);
            show_message((s8 *)error_title, (s8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    u32 p = (u32)new fn_0049ee70((u32)self);
    *(u32 *)((u8 *)self + 8) = p;
    if (!p) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            split_path((u32)bel_third_source, 0, 0, (void *)file_name_5, (void *)file_type_6);
            print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name_5, file_type_6, 0x60);
            show_message((s8 *)error_title, (s8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    if (!((T *)self)->make_fixture_list()) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            split_path((u32)bel_third_source, 0, 0, (void *)file_name_7, (void *)file_type_8);
            print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name_7, file_type_8, 0x67);
            show_message((s8 *)error_title, (s8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
    } else {
        ((T *)self)->create_second_series();
        ((T *)self)->fn_00424030();
    }
}
