#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct T {
    u32 fn_0057b630();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(u32, void *, void *, u32); };

u32 T::fn_0057b630()
{
    void *self = (void *)this;
    u8 *object;
    u16 early_40;
    u16 helper_two_result;
    u32 vtable;
    u32 slot_result;
    u32 (__fastcall *slot)(void *, u32, void *, void *, u32);
    object = (u8 *)self;
    *(object + 0x43) = 2;
    *(object + 0xc7) = 2;
    *(object + 0xc2) = 3;
    *(object + 0xbe) = 2;
    *(object + 0x4a) = 3;
    *(u16 *)(object + 0x3c) = 1;
    *(object + 0xc3) = 1;
    *(object + 0xc4) = 0x0a;
    *(object + 0xc5) = 4;
    *(object + 0xc6) = 1;
    *(object + 0xbf) = 0;
    *(object + 0xc0) = 0;
    *(object + 0xc1) = 0;
    *(u16 *)(object + 0x3a) = 1000;
    *(object + 0x49) = 7;
    Date o_local_area_0(10, 0, *(u16 *)(object + 0x40), 5);
    *(u16 *)(object + 0x13e) = *(u16 *)&o_local_area_0;
    *(u16 *)(object + 0x140) = 0;
    Date o_local_area_8(10, 1, *(u16 *)(object + 0x40), 5);
    *(u16 *)(object + 0xb6) = *(u16 *)&o_local_area_8;
    *(u16 *)(object + 0xb8) = 0;
    *(u32 *)(object + 0xba) = ((V3c_0 *)self)->call(0xffffffffu, (void *)(object + 0xa9), (void *)(object + 0x3a), 0);
    return 1;
}
