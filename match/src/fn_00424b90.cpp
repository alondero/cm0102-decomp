#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct fn_008e84a0_008e8540 { virtual void fn_00583470(); fn_008e84a0_008e8540(u32, s32, s32, u32, u32); ~fn_008e84a0_008e8540(); };
#pragma pack(push, 1)
struct fn_00424b90 : fn_008e84a0_008e8540 { fn_00424b90(u32, s32, s32, u32, u32); virtual void fn_00583470_1(); virtual void fn_00583470_2(); virtual void fn_00424eb0(); virtual void fn_00424d30(); virtual void fn_0040a5f0(); virtual void fn_008e8a60(); virtual void fn_00424f80(); virtual void fn_0040a600(); virtual void fn_0040a610(); virtual void fn_0090f1a0(); virtual void fn_00424fa0(); virtual void fn_004250b0(); };
#pragma pack(pop)

fn_00424b90::fn_00424b90(u32 a, s32 b, s32 c, u32 d, u32 e)
    : fn_008e84a0_008e8540(a, b, c, d, e)
{
    s8 *self = (s8 *)this;
    ((BelgiumRules *)self)->create_transfer_windows();
    self[19] = -1;
    self[20] = -1;
}
