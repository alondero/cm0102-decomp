#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_008e84a0_008e8540 { virtual void fn_00583470(); fn_008e84a0_008e8540(u32, s32, s32, u32, u32); ~fn_008e84a0_008e8540(); };
#pragma pack(push, 1)
struct fn_007f6390 : fn_008e84a0_008e8540 { fn_007f6390(u32, u32, u32, u32, u32); virtual void fn_00583470_1(); virtual void fn_00583470_2(); virtual void fn_008e8800(); virtual void fn_008e8560(); virtual void fn_0040a5f0(); virtual void fn_007f65d0(); virtual void fn_007f64c0(); virtual void fn_007f6650(); virtual void fn_0040a610(); virtual void fn_007f6530(); virtual void fn_008e9080(); virtual void fn_008e91b0(); };
#pragma pack(pop)

fn_007f6390::fn_007f6390(u32 a, u32 b, u32 c, u32 d, u32 e)
    : fn_008e84a0_008e8540(a, (s32)b, (s32)c, d, e)
{
    u32 self = (u32)this;
    char work__104[256];
    char work__4[256];
    u8 *allocation;
    *(u8 *)(self + 8u) = 1;
    allocation = (u8 *)allocate(12);
    *(u32 *)(self + 4u) = (u32)allocation;
    if (allocation == 0) {
        split_path(g_00a7b058, 0, 0, (char *)(u8 *)&work__104, (char *)(u8 *)&work__4);
        print_to_text(message_text, error_format, version_text(), (u8 *)&work__104, (u8 *)&work__4, 0x50u);
        show_message(error_title, message_text, 0);
        *(u32 *)&left_button_down = 0;
    } else {
        *allocation = 0x15;
        allocation[1] = 0;
        allocation[2] = 6;
        allocation[3] = 0x1e;
        allocation[4] = 4;
        allocation[5] = 1;
        allocation = (u8 *)(*(u32 *)(self + 4u) + 6u);
        *allocation = 0x15;
        allocation[1] = 0;
        allocation[2] = 4;
        allocation[3] = 0x1e;
        allocation[4] = 2;
        allocation[5] = 0;
    }
    *(u32 *)(self + 0x15u) = 1;
}
