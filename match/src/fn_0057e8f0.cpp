#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct T {
    u32 fn_0057e8f0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(u32, u32, u32, u32); };

u32 T::fn_0057e8f0()
{
    void *self = (void *)this;
    u8 *p;
    u16 *vtable;
    u32 (__fastcall *slot)(void *, u32, u32, u32, u32);
    u16 local_word;
    u16 saved_base;
    u32 result;
    p = (u8 *)self;
    *(p + 0xc2) = 3;
    *(u16 *)(p + 0x3c) = 2;
    *(p + 0x4a) = 3;
    *(p + 0xc3) = 1;
    *(p + 0xc4) = 10;
    *(p + 0x43) = 2;
    *(p + 0xc5) = 1;
    *(p + 0xc6) = 2;
    *(p + 0xc7) = 4;
    *(p + 0xc8) = 5;
    *(p + 0xbe) = 1;
    *(p + 0xbf) = 1;
    *(p + 0xc0) = 0;
    *(p + 0xc1) = 0;
    *(p + 0x49) = 7;
    *(u16 *)(p + 0xa7) = 0xffff;
    Date o_local_area_10(10, 2, *(u16 *)(p + 0x40), 5);
    local_word = *(u16 *)&o_local_area_10;
    vtable = *(u16 **)p;
    *(u16 *)(p + 0xb6) = local_word;
    *(u16 *)(p + 0xb8) = 0;
    slot = *(u32 (__fastcall **)(void *, u32, u32, u32, u32))((u8 *)vtable + 0x3c);
    result = ((V3c_0 *)self)->call(0xffffffffu, (u32)(p + 0xa9), (u32)(p + 0x3a), 0);
    *(u32 *)(p + 0xba) = result;
    return 1;
}
