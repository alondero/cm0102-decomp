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
struct fn_00666bd0 : fn_008e84a0_008e8540 { fn_00666bd0(u32, s32, s32, u32, u32); virtual void fn_00583470_1(); virtual void fn_00583470_2(); virtual void fn_00666e20(); virtual void fn_00666d40(); virtual void fn_0040a5f0(); virtual void fn_008e8a60(); virtual void fn_00667090(); virtual void fn_0040a600(); virtual void fn_0040a610(); virtual void fn_008e8bd0(); virtual void fn_008e9080(); virtual void fn_008e91b0(); };
#pragma pack(pop)

fn_00666bd0::fn_00666bd0(u32 arg_a, s32 arg_b, s32 arg_c, u32 arg_d, u32 arg_e)
    : fn_008e84a0_008e8540(arg_a, arg_b, arg_c, arg_d, arg_e)
{
    JapanRules *self = (JapanRules *)this;
    self->set_up_transfer_windows();
}
