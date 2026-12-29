#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));

u32 WcAsiaLeague::set_up_rules_2()
{
    void *self = (void *)this;
    u8 *p;
    u8 *vtable;
    u32 (__fastcall *slot)(void *, u32, u32, u32, u32);
    p = (u8 *)self;
    p[0xc2] = 3;
    *(u16 *)(p + 60) = 2;
    p[0xc7] = 3;
    p[0xc3] = 1;
    p[0xc4] = 0x0a;
    p[0x43] = 2;
    p[0xc5] = 1;
    p[0xc6] = 2;
    p[0xbe] = 1;
    p[0xbf] = 0;
    p[0xc0] = 0;
    p[0xc1] = 0;
    Date o_local_result(0x19, 2, *(u16 *)(p + 64), 5);
    u16 result_value = *(u16 *)&o_local_result;
    vtable = (u8 *)(*(u8 **)p);
    *(u16 *)(p + 182) = result_value;
    *(u16 *)(p + 184) = 1;
    slot = *(u32 (__fastcall **)(void *, u32, u32, u32, u32))(s32)(vtable + 60);
    u32 result = ((V3c_0 *)self)->call(0xffffffffu, (u32)(p + 169), (u32)(p + 58), 0);
    *(u32 *)(p + 186) = result;
    return 1;
}
