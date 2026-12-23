#include "match.h"

extern "C" u8 g_009cf628[];
struct T {
    u32 fn_0084fdf0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(s32, void *, void *, s32); };

u32 T::fn_0084fdf0()
{
    void *self = (void *)this;
    u8 *base;
    u32 global_value;
    u32 result;
    u8 *vtable;
    base = (u8 *)self;
    *(u16 *)(base + 0xab) = 0;
    *(u16 *)(base + 0xdb) = 0;
    base[0xbe] = 0;
    base[0xbf] = 0;
    base[0xc0] = 0;
    *(u16 *)(base + 0x3c) = 2;
    *(u16 *)(base + 0xa9) = 0x26;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc4] = 2;
    base[0x42] = 1;
    base[0xc5] = 4;
    base[0xc6] = 1;
    base[0xc7] = 2;
    base[0xc8] = 3;
    base[0xc1] = 3;
    *(u32 *)(base + 0x1c) = 0xffffffffu;
    global_value = (u32)*(s32 *)g_009cf628;
    vtable = *(u8 **)base;
    *(u32 *)(base + 0x20) = global_value;
    base[0x4a] = 3;
    base[0x52] = 2;
    *(u16 *)(base + 0xd9) = 0x43;
    base[0x49] = 7;
    result = ((V3c_0 *)self)->call(-1, (void *)((u8 *)self + 0xa9), (void *)((u8 *)self + 0x3a), 0);
    *(u32 *)(base + 0xba) = result;
    return 1;
}
