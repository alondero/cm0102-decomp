#include "match.h"

extern "C" u8 g_009cf550[];
struct T {
    u32 fn_005dd9f0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(u32, void *, void *, u32); };

u32 T::fn_005dd9f0()
{
    void *self = (void *)this;
    u8 *base;
    u32 flag;
    u32 global_value;
    u32 vtable;
    u32 (__fastcall *slot)(void *, u32, void *, void *, u32);
    u32 result;
    base = (u8 *)self;
    flag = *(u16 *)(base + 0x40);
    *(u16 *)(base + 0x3c) = 2;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc4] = 2;
    base[0x42] = 1;
    base[0xc5] = 1;
    base[0xc6] = 2;
    base[0xc7] = 0;
    base[0xbe] = 2;
    base[0xbf] = 0;
    base[0xc0] = 0;
    if (flag == 0x7d0u) {
        base[0xc1] = 5;
    } else {
        base[0xc1] = 4;
    }
    global_value = *(u32 *)g_009cf550;
    vtable = *(u32 *)base;
    *(u32 *)(base + 0x1c) = global_value;
    *(u32 *)(base + 0x20) = 0xffffffffu;
    *(u16 *)(base + 0xd9) = 0x42;
    slot = (u32 (__fastcall *)(void *, u32, void *, void *, u32))*(u32 *)(vtable + 0x3c);
    result = ((V3c_0 *)self)->call(0xffffffffu, (void *)(base + 0xa9), (void *)(base + 0x3a), 0);
    *(u32 *)(base + 0xba) = result;
    return 1;
}
