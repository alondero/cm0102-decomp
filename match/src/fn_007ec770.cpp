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
struct fn_007ec770 : fn_008e84a0_008e8540 { fn_007ec770(u32, s32, s32, u32, u32); virtual void fn_00583470_1(); virtual void fn_00583470_2(); virtual void fn_008e8800(); virtual void fn_008e8560(); virtual void fn_0040a5f0(); virtual void fn_008e8a60(); virtual void fn_007ec950(); virtual void fn_00412dd0(); virtual void fn_0040a610(); virtual void fn_007ec8e0(); virtual void fn_008e9080(); virtual void fn_008e91b0(); };
#pragma pack(pop)

fn_007ec770::fn_007ec770(u32 value, s32 value_2, s32 value_3, u32 value_4, u32 value_5)
    : fn_008e84a0_008e8540(value, value_2, value_3, value_4, value_5)
{
    RussiaRules *self = (RussiaRules *)this;
    self->set_russian_transfer_windows();
}
