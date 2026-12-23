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
    void fn_005dffe0();
};

struct fn_008e84a0_008e8540 { virtual void fn_00583470(); fn_008e84a0_008e8540(u32, s32, s32, u32, u32); ~fn_008e84a0_008e8540(); };
#pragma pack(push, 1)
struct fn_005dff70 : fn_008e84a0_008e8540 { fn_005dff70(u32, s32, s32, u32, u32); virtual void fn_00583470_1(); virtual void fn_00583470_2(); virtual void fn_00424eb0(); virtual void fn_005e00e0(); virtual void fn_0040a5f0(); virtual void fn_008e8a60(); virtual void fn_005e02d0(); virtual void fn_0040a600(); virtual void fn_005e0210(); virtual void fn_0090f1a0(); virtual void fn_005e0310(); virtual void fn_005e0420(); };
#pragma pack(pop)

fn_005dff70::fn_005dff70(u32 arg1, s32 arg2, s32 arg3, u32 arg4, u32 arg5)
    : fn_008e84a0_008e8540(arg1, arg2, arg3, arg4, arg5)
{
    u32 self = (u32)this;
    ((T *)(u8 *)self)->fn_005dffe0();
}
