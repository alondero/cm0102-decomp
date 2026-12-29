#include "match.h"
#include "classes.h"
void before() {}

struct cm_seh_frame {
    void *prev;
    u32 handler;
    u32 state;
};
struct cm_local_block {
    u8 scratch[528];
    cm_seh_frame frame;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 fin_first_source[];  // g_009c818c
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s8 *, s8 *, s32);  // fn_005e8290
s8 *version_text();  // fn_0090d130
extern "C" u32 print_to_text(u32, u32, ...);  // fn_00944c9f
extern "C" u32 split_path(u32, u32, u32, void *, void *);  // fn_00944cff
extern "C" u32 allocate(u32);  // fn_00944e46
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
struct T {
    u32 select_league_clubs_fin_first();  // fn_00593a70
    u32 fn_00593b80();  // set_up_rules_2
    void create_first_league();  // fn_00594cd0
    u32 fn_00594ff0();  // rank_entrants
    u32 clear_table(s32);  // fn_006827d0
    u32 make_fixture_list();  // fn_006835c0
    u32 fn_00687b10(s8);  // load_stored_league
};

struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_00592eb0_00593100 : fn_00682200_00682300 { fn_00592eb0_00593100(u16, u32); virtual ~fn_00592eb0_00593100(); virtual void fn_00685d30(); virtual void fn_00593c20(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_00594fb0(); virtual void fn_00594fd0(); virtual void fn_00593f90(); virtual void fn_0048ce70(); virtual void fn_00595160(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_005931c0(); virtual void fn_00686670(); virtual void fn_00594810(); virtual void fn_00594a10(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_00594ff0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_00593e10(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00593b80(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_00592eb0_00593100::fn_00592eb0_00593100(u16 year, u32 competition)
    : fn_00682200_00682300()
{
    u32 *pointer = (u32 *)this;
    u8 *unused;
    u8 *unused_2;
    *(u16 *)((u8 *)pointer + 0x40) = year;
    pointer[1] = competition;
    *((u8 *)pointer + 0x50) = 10u;
    if (((T *)(s32 *)pointer)->fn_00687b10(1) != 0) {
        return;
    }
    *(s8 *)((u8 *)pointer + 0x44) = -1;
    pointer[0xb] = 4;
    pointer[0xc] = 0xffffffffu;
    pointer[3] = allocate(0x10);
    if (((T *)pointer)->fn_00593b80() == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)fin_first_source, 0, 0, (void *)file_name, (void *)file_type);
            print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name, file_type, 0x4a);
            show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    if (((T *)(u32)pointer)->select_league_clubs_fin_first() == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)fin_first_source, 0, 0, (void *)file_name_1, (void *)file_type_2);
            print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name_1, file_type_2, 0x51);
            show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    if (((T *)(s32 *)pointer)->make_fixture_list() == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)fin_first_source, 0, 0, (void *)file_name_3, (void *)file_type_4);
            print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name_3, file_type_4, 0x58);
            show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    if (((T *)(u32)pointer)->clear_table(0) == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            split_path((u32)fin_first_source, 0, 0, (void *)file_name_5, (void *)file_type_6);
            print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name_5, file_type_6, 0x61);
            show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    u32 result = (u32)new fn_0049ee70((u32)pointer);
    pointer[2] = result;
    if (result == 0) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            split_path((u32)fin_first_source, 0, 0, (void *)file_name_7, (void *)file_type_8);
            print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name_7, file_type_8, 0x68);
            show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    } else {
        ((T *)(s32 *)pointer)->create_first_league();
        ((T *)(u32)pointer)->fn_00594ff0();
        return;
    }
}
