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
    u32 fn_005c15e0();
};

struct fn_008e84a0_008e8540 { virtual void fn_005c1710(); fn_008e84a0_008e8540(u32, s32, s32, u32, u32); ~fn_008e84a0_008e8540(); };
#pragma pack(push, 1)
struct fn_005c1570 : fn_008e84a0_008e8540 { fn_005c1570(u32, s32, s32, u32, u32); virtual void fn_005c17d0(); virtual void fn_00583470(); virtual void fn_005c1930(); virtual void fn_005c1830(); virtual void fn_0040a5f0(); virtual void fn_008e8a60(); virtual void fn_005c1a30(); virtual void fn_00412dd0(); virtual void fn_005c1ed0(); virtual void fn_0090f1a0(); virtual void fn_005c1a70(); virtual void fn_005c1b90(); };
#pragma pack(pop)

fn_005c1570::fn_005c1570(u32 arg1, s32 arg2, s32 arg3, u32 arg4, u32 arg5)
    : fn_008e84a0_008e8540(arg1, arg2, arg3, arg4, arg5)
{
    u32 self = (u32)this;
    ((T *)self)->fn_005c15e0();
}
