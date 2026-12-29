#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_008e84a0_008e8540 { virtual void fn_00583470(); fn_008e84a0_008e8540(u32, s32, s32, u32, u32); ~fn_008e84a0_008e8540(); };
#pragma pack(push, 1)
struct fn_007cd830 : fn_008e84a0_008e8540 { fn_007cd830(u32, u32, u32, u32, u32); virtual void fn_00583470_1(); virtual void fn_00583470_2(); virtual void fn_008e8800(); virtual void fn_008e8560(); virtual void fn_0040a5f0(); virtual void fn_0066e770(); virtual void fn_007cd960(); virtual void fn_005ed060(); virtual void fn_0040a610(); virtual void fn_007ec8e0(); virtual void fn_008e9080(); virtual void fn_008e91b0(); };
#pragma pack(pop)

fn_007cd830::fn_007cd830(u32 a, u32 b, u32 c, u32 d, u32 e)
    : fn_008e84a0_008e8540(a, (s32)b, (s32)c, d, e)
{
    u32 self = (u32)this;
    *(u8 *)(self + 8u) = 1;
    u32 allocation = allocate(12);
    *(u32 *)(self + 4u) = allocation;
    if (allocation == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(g_00a786b8, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x51u);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
    } else {
        *(u8 *)allocation = 0x12;
        *(u8 *)(allocation + 1u) = 0;
        *(s8 *)(allocation + 2u) = -1;
        *(u8 *)(allocation + 3u) = 1;
        *(u8 *)(allocation + 4u) = 6;
        *(u8 *)(allocation + 5u) = 1;
        allocation = *(u32 *)(self + 4u) + 6u;
        *(u8 *)allocation = 0x12;
        *(u8 *)(allocation + 1u) = 0;
        *(s8 *)(allocation + 2u) = -1;
        *(u8 *)(allocation + 3u) = 0x14;
        *(u8 *)(allocation + 4u) = 1;
        *(u8 *)(allocation + 5u) = 0;
    }
    *(u8 *)(self + 0x13u) = 5;
    *(u8 *)(self + 0x14u) = 5;
}
