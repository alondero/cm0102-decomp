#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct A2 {
    u32 saved_object;
    A1 seh;
};
struct T {
    void fn_0040a620();
};

struct fn_008e84a0_008e8540 { virtual void fn_0040a710(); fn_008e84a0_008e8540(u32, s32, s32, u32, u32); ~fn_008e84a0_008e8540(); };
#pragma pack(push, 1)
struct fn_0040a580 : fn_008e84a0_008e8540 { fn_0040a580(u32, s32, s32, u32, u32); virtual void fn_0040a810(); virtual void fn_00583470(); virtual void fn_0040a900(); virtual void fn_0040a860(); virtual void fn_0040a5f0(); virtual void fn_008e8a60(); virtual void fn_0040aa10(); virtual void fn_0040a600(); virtual void fn_0040a610(); virtual void fn_008e8bd0(); virtual void fn_008e9080(); virtual void fn_0040aa30(); };
#pragma pack(pop)

fn_0040a580::fn_0040a580(u32 arg1, s32 arg2, s32 arg3, u32 arg4, u32 arg5)
    : fn_008e84a0_008e8540(arg1, arg2, arg3, arg4, arg5)
{
    u32 self = (u32)this;
    ((T *)(u8 *)self)->fn_0040a620();
    *(u8 *)(self + 0x13u) = 0x14;
}
