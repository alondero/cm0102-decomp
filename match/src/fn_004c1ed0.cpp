#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct T {
    u32 fn_004c1ed0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(s32, void *, void *, s32); };

u32 T::fn_004c1ed0()
{
    void *self = (void *)this;
    u8 *base;
    u16 version;
    u32 result;
    u8 *vtable;
    u16 scratch_result;
    base = (u8 *)self;
    *(u16 *)(base + 0x3c) = 2;
    base[0xc6] = 2;
    base[0xc2] = 3;
    base[0x42] = 2;
    base[0xc7] = 3;
    base[0xc3] = 1;
    base[0xc4] = 7;
    base[0xc5] = 1;
    base[0xbe] = 1;
    base[0xbf] = 0;
    base[0xc0] = 0;
    base[0xc1] = 0;
    *(u32 *)(base + 0x1c) = 0xffffffffu;
    *(u32 *)(base + 0x20) = 0xffffffffu;
    Date o_scratch(1, 7, *(u16 *)(base + 0x40), 0xffffffffu);
    vtable = *(u8 **)base;
    *(u16 *)(base + 0xb6) = *(u16 *)&o_scratch;
    *(u16 *)(base + 0xb8) = 0;
    *(u32 *)(base + 0x28) = 2000000;
    *(u32 *)(base + 0xba) = ((V3c_0 *)self)->call(-1, (void *)((u8 *)self + 0xa9), (void *)((u8 *)self + 0x3a), 0);
    return 1;
}
