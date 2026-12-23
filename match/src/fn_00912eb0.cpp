#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct T {
    u32 fn_00912eb0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(u32, u32, u32, u32); };

u32 T::fn_00912eb0()
{
    void *self = (void *)this;
    u8 *p;
    u16 field_40;
    u16 result_value;
    u8 *vtable;
    u32 (__fastcall *slot)(void *, u32, u32, u32, u32);
    u32 result;
    u16 mixed;
    p = (u8 *)self;
    p[0xc2] = 3;
    *(u16 *)(p + 0x3c) = 2;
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
    Date o_local_result(0x19, 2, *(u16 *)(p + 0x40), 5);
    result_value = *(u16 *)&o_local_result;
    vtable = *(u8 **)p;
    *(u16 *)(p + 0xb6) = result_value;
    *(u16 *)(p + 0xb8) = 1;
    slot = *(u32 (__fastcall **)(void *, u32, u32, u32, u32))(vtable + 0x3c);
    result = ((V3c_0 *)self)->call(0xffffffffu, (u32)(p + 0xa9), (u32)(p + 0x3a), 0);
    *(u32 *)(p + 0xba) = result;
    return 1;
}
