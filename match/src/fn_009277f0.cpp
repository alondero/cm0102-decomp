#include "game.h"
struct A1 {
    void *prev;
    u32 handler;
    u32 state;
};
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_009277f0_00927a50 : fn_00682200_00682300 { fn_009277f0_00927a50(u16, u32); virtual ~fn_009277f0_00927a50(); virtual void fn_00685d30(); virtual void fn_009281f0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_00928c40(); virtual void fn_005e9fb0(); virtual void fn_009283c0(); virtual void fn_0048ce70(); virtual void fn_00595160(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00927b30(); virtual void fn_00686670(); virtual void fn_00928af0(); virtual void fn_00927f40(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_00928e00(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_009290b0(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00928160(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_009277f0_00927a50::fn_009277f0_00927a50(u16 a, u32 b)
    : fn_00682200_00682300()
{
    u32 *self = (u32 *)this;
    u8 *low;
    u8 *high;
    CompStats *p;
    s8 *text;
    *(u16 *)(self + 16) = a;
    self[1] = b;
    *((u8 *)self + 0x4a) = 3;
    *((u8 *)self + 0x49) = 5;
    *(s8 *)(self + 20) = -1;
    *((u8 *)self + 0x51) = 12;
    if (((League *)self)->load_stored_league(1)) {
        return;
    }
    *(u16 *)((u8 *)self + 0xd9) = 8;
    *(s8 *)(self + 17) = -1;
    self[12] = 0xffffffffu;
    self[11] = 2;
    self[3] = allocate(8);
    ((League *)self)->collect_entrants_wel_prm_cup();
    p = (CompStats *)(u32)(new fn_0049ee70((u32)self));
    self[2] = (u32)p;
    if (!p) {
        {
            char file_name[256];
            char file_type[256];
            split_path(wel_prm_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x53);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        return;
    } else {
        ((WelPrmCup *)self)->rank_entrants();
        if (!((WelPrmCup *)self)->set_up_rules_2()) {
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(wel_prm_cup_source, 0, 0, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x5d);
                show_message(error_title, message_text, 0);
                *(u32 *)&left_button_down = 0;
            }
            return;
        } else {
            if (!((League *)self)->add_listed_teams_wel_prm_cup()) {
                {
                    char file_name_3[256];
                    char file_type_4[256];
                    split_path(wel_prm_cup_source, 0, 0, file_name_3, file_type_4);
                    print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x64);
                    show_message(error_title, message_text, 0);
                    *(u32 *)&left_button_down = 0;
                }
                return;
            } else {
                if (!((League *)self)->make_fixture_list()) {
                    {
                        char file_name_5[256];
                        char file_type_6[256];
                        split_path(wel_prm_cup_source, 0, 0, file_name_5, file_type_6);
                        print_to_text(message_text, error_format, version_text(), file_name_5, file_type_6, 0x6a);
                        show_message(error_title, message_text, 0);
                        *(u32 *)&left_button_down = 0;
                    }
                    return;
                } else {
                    if (!((League *)self)->clear_table(0)) {
                        {
                            char file_name_7[256];
                            char file_type_8[256];
                            split_path(wel_prm_cup_source, 0, 0, file_name_7, file_type_8);
                            print_to_text(message_text, error_format, version_text(), file_name_7, file_type_8, 0x71);
                            show_message(error_title, message_text, 0);
                            *(u32 *)&left_button_down = 0;
                        }
                        return;
                    } else {
                        ((League *)self)->build_group_stage_wel_prm_cup(0);
                    }
                }
            }
        }
    }
}
