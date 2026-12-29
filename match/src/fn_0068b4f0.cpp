#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_0068b4f0_0068b6a0 : fn_00682200_00682300 { fn_0068b4f0_0068b6a0(u32, s16); virtual ~fn_0068b4f0_0068b6a0(); virtual void fn_00685d30(); virtual void fn_00682760(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00682650(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_006826f0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_0068b4f0_0068b6a0::fn_0068b4f0_0068b6a0(u32 count, s16 rounds)
    : fn_00682200_00682300()
{
    u32 self = (u32)this;
    count = (u32)(s32)(s16)count;
    u32 allocated = allocate(count * 59u);
    *(u32 *)(self + 0xb1) = allocated;
    if (allocated == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(league_stage_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0xa6);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        return;
    }
    if (rounds > 0) {
        allocated = allocate((u32)(s32)rounds * 65u);
        *(u32 *)(self + 0xba) = allocated;
        if (allocated == 0) {
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(league_stage_source, 0, 0, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0xaf);
                show_message(error_title, message_text, 0);
                *(u32 *)&left_button_down = 0;
            }
            return;
        } else {
            return;
        }
    }
    allocated = allocate(65);
    *(u32 *)(self + 0xba) = allocated;
    if (allocated == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(league_stage_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0xba);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        return;
    }
    *(u16 *)allocated = (u16)(u32)*(u16 *)&game_date;
    u32 value = *(u16 *)&game_year;
    value = (u16)(value - (u32)*(u16 *)(self + 0x40));
    *(u16 *)(*(u32 *)(self + 0xba) + 2) = (u16)value;
    *(u8 *)(*(u32 *)(self + 0xba) + 4) = 0;
}
