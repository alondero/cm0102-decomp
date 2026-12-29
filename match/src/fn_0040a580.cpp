#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct A2 {
    u32 saved_object;
    A1 seh;
};
struct fn_008e84a0_008e8540 { virtual void fn_0040a710(); fn_008e84a0_008e8540(u32, s32, s32, u32, u32); ~fn_008e84a0_008e8540(); };
#pragma pack(push, 1)
struct fn_0040a580 : fn_008e84a0_008e8540 { fn_0040a580(u32, s32, s32, u32, u32); virtual void fn_0040a810(); virtual void fn_00583470(); virtual void fn_0040a900(); virtual void fn_0040a860(); virtual void fn_0040a5f0(); virtual void fn_008e8a60(); virtual void fn_0040aa10(); virtual void fn_0040a600(); virtual void fn_0040a610(); virtual void fn_008e8bd0(); virtual void fn_008e9080(); virtual void fn_0040aa30(); };
#pragma pack(pop)

fn_0040a580::fn_0040a580(u32 value, s32 value_2, s32 value_3, u32 value_4, u32 value_5)
    : fn_008e84a0_008e8540(value, value_2, value_3, value_4, value_5)
{
    u32 self = (u32)this;
    ((ArgentinaRules *)(u8 *)self)->create_transfer_windows();
    *(u8 *)(self + 0x13u) = 0x14;
}
