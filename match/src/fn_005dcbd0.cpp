#include "game.h"
struct seh_frame {
    void *prev;
    void *handler;
    u32 state;
};
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_005dcbd0_005dce30 : fn_00682200_00682300 { fn_005dcbd0_005dce30(u16, u32); virtual ~fn_005dcbd0_005dce30(); virtual void fn_00685d30(); virtual void fn_005dda90(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_005dcef0(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_005de130(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_005de2a0(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_005dd9f0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00404480(); virtual void fn_005dce00_39(); virtual void fn_005ddff0(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_005dcbd0_005dce30::fn_005dcbd0_005dce30(u16 year, u32 competition)
    : fn_00682200_00682300()
{
    u32 *pointer = (u32 *)this;
    u32 frame[130];
    u8 *lo;
    u8 *hi;
    *(u16 *)(pointer + 16) = year;
    pointer[1] = competition;
    *(u8 *)(pointer + 20) = 0xd;
    if (((League *)pointer)->load_stored_league(1) != 0) {
        return;
    }
    *(s8 *)(pointer + 17) = -1;
    pointer[12] = 0xffffffffu;
    pointer[11] = 1;
    pointer[3] = allocate(4);
    if (((GerRegional *)pointer)->set_up_rules_3() == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(ger_regional_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x4a);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        return;
    }
    if (((League *)pointer)->load_north_regional_teams() == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(ger_regional_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x51);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        return;
    }
    if (((League *)pointer)->clear_table(0) == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(ger_regional_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x58);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        return;
    }
    u32 res = (u32)(new fn_0049ee70((u32)pointer));
    pointer[2] = res;
    if (res == 0) {
        {
            char file_name_5[256];
            char file_type_6[256];
            split_path(ger_regional_source, 0, 0, file_name_5, file_type_6);
            print_to_text(message_text, error_format, version_text(), file_name_5, file_type_6, 0x60);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        return;
    }
    if (((League *)pointer)->make_fixture_list() == 0) {
        {
            char file_name_7[256];
            char file_type_8[256];
            split_path(ger_regional_source, 0, 0, file_name_7, file_type_8);
            print_to_text(message_text, error_format, version_text(), file_name_7, file_type_8, 0x67);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
    } else {
        ((League *)pointer)->build_second_regional_group(0);
        ((GerRegional *)pointer)->rank_entrants();
    }
}
