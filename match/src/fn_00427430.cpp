#include "game.h"
struct A1 {
    void *prev;
    u32 handler;
    u32 state;
};
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));
struct fn_00518640_00518690 { virtual ~fn_00518640_00518690(); fn_00518640_00518690(); };
#pragma pack(push, 1)
struct fn_00427430_00427630 : fn_00518640_00518690 { fn_00427430_00427630(u16, u32); virtual ~fn_00427430_00427630(); virtual void fn_0051a150(); virtual void fn_00427d10(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00427700(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00427ec0(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_00427430_00427630::fn_00427430_00427630(u16 arg, u32 id)
    : fn_00518640_00518690()
{
    u8 *self = (u8 *)this;
    u8 *a;
    u8 *b;
    u8 *x;
    u8 *y;
    s8 *text;
    *(u16 *)(self + 64) = arg;
    *(u32 *)(self + 4) = id;
    *(self + 171) = 0;
    *(s8 *)(self + 68) = -1;
    *(u32 *)(self + 48) = 0xffffffffu;
    *(u32 *)(self + 44) = 0;
    *(self + 66) = 1;
    *(self + 80) = 6;
    *(self + 177) = 0;
    if (!((Cup2 *)self)->load_from_disk(1)) {
        ((BraCup *)self)->pick_entrant_clubs();
        if (!((BraCup *)self)->create_entry_records()) {
            {
                char file_name[256];
                char file_type[256];
                split_path(bra_cup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x4b);
                show_message(error_title, message_text, 0);
                *(u32 *)&left_button_down = 0;
            }
            return;
        } else {
            *(self + 73) = 7;
            *(self + 74) = 3;
            *(u32 *)(self + 40) = 0x7a120;
            u32 value = ((V3c_0 *)self)->call(0xffffffffu, (void *)(self + 60), (void *)(self + 58), 0);
            *(u32 *)(self + 163) = value;
            if (!((Cup *)self)->map_fixture_tree()) {
                {
                    char file_name_1[256];
                    char file_type_2[256];
                    split_path(bra_cup_source, 0, 0, file_name_1, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x59);
                    show_message(error_title, message_text, 0);
                    *(u32 *)&left_button_down = 0;
                }
                return;
            } else {
                value = (u32)(new fn_0049ee70((u32)self));
                *(u32 *)(self + 8) = value;
                if (!value) {
                    {
                        char file_name_3[256];
                        char file_type_4[256];
                        split_path(bra_cup_source, 0, 0, file_name_3, file_type_4);
                        print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x60);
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
