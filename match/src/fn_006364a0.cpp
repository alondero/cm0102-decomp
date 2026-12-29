#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct fn_00518640_00518690 { virtual ~fn_00518640_00518690(); fn_00518640_00518690(); };
#pragma pack(push, 1)
struct fn_006364a0_00636690 : fn_00518640_00518690 { fn_006364a0_00636690(u32, u32); virtual ~fn_006364a0_00636690(); virtual void fn_0051a150(); virtual void fn_00636c20(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00636760(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00634c10(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_006364a0_00636690::fn_006364a0_00636690(u32 year, u32 competition)
    : fn_00518640_00518690()
{
    u32 self = (u32)this;
    u8 *a;
    u8 *b;
    *(u16 *)(self + 0x40) = (u16)year;
    *(u32 *)(self + 4) = competition;
    *(u8 *)(self + 0xab) = 0;
    *(s8 *)(self + 0x44) = -1;
    *(u32 *)(self + 0x30) = 0xffffffffu;
    *(u32 *)(self + 0x2c) = 0;
    *(u8 *)(self + 0x42) = 1;
    *(u8 *)(self + 0x49) = 5;
    *(u8 *)(self + 0x4a) = 3;
    *(u8 *)(self + 0x50) = 0x10;
    *(u8 *)(self + 0xb1) = 0;
    if (!((Cup2 *)self)->load_from_disk(1)) {
        if (!((IreLeinsterCup *)self)->draw_cup_entrants()) {
            {
                char file_name[256];
                char file_type[256];
                split_path(ire_leinster_cup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x44);
                show_message(error_title, message_text, 0);
                *(u32 *)&left_button_down = 0;
            }
            return;
        } else {
            *(u32 *)(self + 0x28) = 100000;
            u32 result = ((V3c_0 *)self)->call(0xffffffffu, self + 0x3c, self + 0x3a, 0);
            *(u32 *)(self + 0xa3) = result;
            if (!((Cup *)self)->map_fixture_tree()) {
                {
                    char file_name_1[256];
                    char file_type_2[256];
                    split_path(ire_leinster_cup_source, 0, 0, file_name_1, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x52);
                    show_message(error_title, message_text, 0);
                    *(u32 *)&left_button_down = 0;
                }
                return;
            } else {
                result = (u32)(new fn_0049ee70(self));
                *(u32 *)(self + 8) = result;
                if (!result) {
                    {
                        char file_name_3[256];
                        char file_type_4[256];
                        split_path(ire_leinster_cup_source, 0, 0, file_name_3, file_type_4);
                        print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x59);
                        show_message(error_title, message_text, 0);
                        *(u32 *)&left_button_down = 0;
                    }
                    return;
                } else {
                    ((Cup2 *)self)->rank_teams();
                    return;
                }
            }
        }
    }
}
