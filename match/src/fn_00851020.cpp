#include "game.h"
struct A1 {
    void *prev;
    u32 handler;
    u32 state;
};
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_00851020_008511b0 : fn_00682200_00682300 { fn_00851020_008511b0(u16); virtual ~fn_00851020_008511b0(); virtual void fn_00685d30(); virtual void fn_00853830(); virtual void fn_0048ce10(); virtual void fn_005b9420(); virtual void fn_005b9420_5(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00851260(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005b9430(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00853790(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_00851020_008511b0::fn_00851020_008511b0(u16 arg)
    : fn_00682200_00682300()
{
    u32 *self = (u32 *)this;
    u8 *a;
    u8 *b;
    s8 *text;
    *(u16 *)(self + 16) = arg;
    self[1] = (u32)&competitions[*(u32 *)&SPANISH_LOWER_DIVISION];
    *(s8 *)(self + 20) = -1;
    if (!((League *)self)->load_stored_league(1)) {
        *(s8 *)(self + 17) = -1;
        self[12] = 0xffffffffu;
        self[11] = 0;
        if (!((SpaLower *)self)->set_up_rules_2()) {
            {
                char file_name[256];
                char file_type[256];
                split_path(spa_lower_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x3f);
                show_message(error_title, message_text, 0);
                *(u32 *)&left_button_down = 0;
            }
            return;
        } else {
            if (!((League *)self)->pick_league_teams_spa_lower()) {
                {
                    char file_name_1[256];
                    char file_type_2[256];
                    split_path(spa_lower_source, 0, 0, file_name_1, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x46);
                    show_message(error_title, message_text, 0);
                    *(u32 *)&left_button_down = 0;
                }
                return;
            } else {
                if (!((League *)self)->make_fixture_list()) {
                    {
                        char file_name_3[256];
                        char file_type_4[256];
                        split_path(spa_lower_source, 0, 0, file_name_3, file_type_4);
                        print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x4d);
                        show_message(error_title, message_text, 0);
                        *(u32 *)&left_button_down = 0;
                    }
                    return;
                } else {
                    return;
                }
            }
        }
    }
}
