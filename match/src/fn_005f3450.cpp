#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_005f3450_005f3600 : fn_00682200_00682300 { fn_005f3450_005f3600(u32, u32); virtual ~fn_005f3450_005f3600(); virtual void fn_00685d30(); virtual void fn_005f3f10(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_005f4020(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_005f4e90(); virtual void fn_005f5070(); virtual void fn_005f4190(); virtual void fn_0048ce70(); virtual void fn_005f3f00(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_005f36e0(); virtual void fn_00686670(); virtual void fn_005f4d40(); virtual void fn_005f3c50(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_005f5120(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_005f5390(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_005f3e70(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_005f3450_005f3600::fn_005f3450_005f3600(u32 year, u32 competition)
    : fn_00682200_00682300()
{
    u32 self = (u32)this;
    CompStats *child;
    *(u16 *)(self + 0x40) = (u16)year;
    *(u32 *)(self + 4) = competition;
    *(u32 *)(self + 0xee) = 0;
    *(u8 *)(self + 0x4a) = 3;
    *(u8 *)(self + 0x49) = 7;
    *(u8 *)(self + 0x50) = 0x0f;
    *(u8 *)(self + 0x51) = 0x0c;
    if (((League *)(s32 *)self)->load_stored_league(1) == 0) {
        *(u16 *)(self + 0xd9) = 0x28;
        *(s8 *)(self + 0x44) = -1;
        *(u32 *)(self + 0x30) = 0xffffffffu;
        *(u32 *)(self + 0x2c) = 0x14;
        *(u32 *)(self + 0xc) = (u32)(u64)allocate(0x50);
        child = (CompStats *)(u32)(new fn_0049ee70(self));
        *(u32 *)(self + 8) = (u32)child;
        if (child == 0) {
            {
                char file_name[256];
                char file_type[256];
                split_path(hol_cup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x54);
                show_message(error_title, message_text, 0);
                *(u32 *)&left_button_down = 0;
            }
        } else {
            if (((HolCup *)(void *)self)->set_competition_rules() == 0) {
                {
                    char file_name_1[256];
                    char file_type_2[256];
                    split_path(hol_cup_source, 0, 0, file_name_1, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x5b);
                    show_message(error_title, message_text, 0);
                    *(u32 *)&left_button_down = 0;
                }
            } else {
                *(u32 *)(self + 0x45) = 0;
                *(u16 *)(self + 0x3e) = 0;
                *(u32 *)(self + 0xb1) = 0;
            }
        }
    }
}
