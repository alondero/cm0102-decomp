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
struct fn_008e84a0_008e8540 { virtual void fn_00583470(); fn_008e84a0_008e8540(u32, s32, s32, u32, u32); ~fn_008e84a0_008e8540(); };
#pragma pack(push, 1)
struct fn_00859400 : fn_008e84a0_008e8540 { fn_00859400(u32, s32, s32, u32, u32); virtual void fn_00583470_1(); virtual void fn_00583470_2(); virtual void fn_00859850(); virtual void fn_00859780(); virtual void fn_0040a5f0(); virtual void fn_008595e0(); virtual void fn_00859570(); virtual void fn_00859630(); virtual void fn_0040a610(); virtual void fn_008e8bd0(); virtual void fn_008e9080(); virtual void fn_008e91b0(); };
#pragma pack(pop)

fn_00859400::fn_00859400(u32 first, s32 second, s32 third, u32 fourth, u32 fifth)
    : fn_008e84a0_008e8540(first, second, third, fourth, fifth)
{
    u32 self = (u32)this;
    ((SpainRules *)self)->set_registration_windows();
    *(u8 *)(self + 0x14u) = 6;
}
