#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_00766500_007668f0 : fn_00682200_00682300 { u8 gap_4[0xea]; Date m_ee; fn_00766500_007668f0(u16, u32, u32, u32, u8, u8, u32, u32, u16, u8, u16); virtual ~fn_00766500_007668f0(); virtual void fn_00685d30(); virtual void fn_00682760(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_00766cf0(); virtual void fn_00766d90(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_005a8f60_12(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00766970(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00766db0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_00766500_007668f0::fn_00766500_007668f0(u16 count_arg, u32 clubs_arg, u32 league_arg, u32 date_arg, u8 first_arg, u8 second_arg, u32 first_four_arg, u32 second_four_arg, u16 year_arg, u8 mode_arg, u16 last_arg)
    : fn_00682200_00682300()
{
    u32 self = (u32)this;
    s32 i;
    u32 source = first_four_arg;
    *(u16 *)(self + 0x3e) = (u16)(u32)count_arg;
    *(u32 *)(self + 4) = league_arg;
    *(u8 *)(self + 0xc2) = (u8)(u32)first_arg;
    *(u8 *)(self + 0xc3) = (u8)(u32)second_arg;
    *(u8 *)(self + 0xc4) = 1;
    for (i = 0; i < 4; ++i) {
        *(u8 *)(self + i + 0xc5) = *(u8 *)(source + i);
    }
    source = second_four_arg;
    for (i = 0; i < 4; ++i) {
        *(u8 *)(self + i + 0xbe) = *(u8 *)(source + i);
    }
    *(u16 *)(self + 0x40) = (u16)(u32)year_arg;
    *(u8 *)(self + 0x42) = (u8)(u32)mode_arg;
    *(u32 *)(self + 0x30) = 0xffffffffu;
    *(u32 *)(self + 0x20) = 0xffffffffu;
    *(u32 *)(self + 0x1c) = 0xffffffffu;
    *(s8 *)(self + 0x44) = -1;
    *(u32 *)(self + 0x2c) = 0;
    *(u8 *)(self + 0x43) = 2;
    *(u16 *)(self + 0x3a) = 0;
    *(u16 *)(self + 0xab) = (u16)(u32)last_arg;
    ((ClubRecords2 *)(self + 0xee))->copy_date((Date *)date_arg);
    u32 clubs = clubs_arg;
    *(u16 *)(self + 0xd9) = 0;
    u32 pointer = *(u32 *)clubs;
    pointer = *(u32 *)(pointer + 0x69);
    if (pointer != 0) {
        *(u32 *)(self + 0x24) = *(u32 *)pointer;
    } else {
        *(u32 *)(self + 0x24) = 0xffffffffu;
    }
    *(u8 *)(self + 0x49) = 9;
    *(u8 *)(self + 0x4a) = 9;
    *(u16 *)(self + 0x3c) = 1;
    *(u16 *)(self + 0xdb) = 0;
    *(u8 *)(self + 0xbe) = 0;
    *(u8 *)(self + 0xbf) = 0;
    *(u8 *)(self + 0xc0) = 0;
    *(u8 *)(self + 0xc1) = 0;
    *(u32 *)(self + 0xba) = ((V3c_0 *)self)->call(0xffffffffu, self + 0xa9, self + 0x3a, 0);
    if (((League *)self)->create_table(clubs) == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(mini_league_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x56);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        return;
    }
    if (((League *)self)->make_fixture_list() == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(mini_league_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x5c);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        return;
    }
    if (((League *)self)->clear_table(0) == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(mini_league_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x63);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        return;
    }
    u32 value = (u32)(new fn_0049ee70(self));
    *(u32 *)(self + 8) = value;
    if (value == 0) {
        {
            char file_name_5[256];
            char file_type_6[256];
            split_path(mini_league_source, 0, 0, file_name_5, file_type_6);
            print_to_text(message_text, error_format, version_text(), file_name_5, file_type_6, 0x6a);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        return;
    }
    ((League *)self)->rank_entrants();
}
