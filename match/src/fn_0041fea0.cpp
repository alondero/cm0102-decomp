#include "match.h"

extern "C" u8 g_009cf59c[];
extern "C" u8 g_009cf7c4[];
struct T {
    u32 fn_0041fea0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(s32, void *, void *, s32); };

u32 T::fn_0041fea0()
{
    void *self = (void *)this;
    u8 *base;
    u32 global_a;
    u32 global_b;
    u8 *vtable;
    base = (u8 *)self;
    base[0xc2] = 3;
    base[0xc5] = 3;
    *(u16 *)(base + 0x3c) = 2;
    base[0xc3] = 1;
    base[0xc4] = 2;
    base[0x42] = 1;
    base[0xc6] = 1;
    base[0xc7] = 2;
    base[0xc8] = 0;
    base[0xbe] = 1;
    base[0xbf] = 0;
    base[0xc0] = 1;
    base[0xc1] = 2;
    global_a = *(u32 *)g_009cf59c;
    *(u32 *)(base + 0x1c) = global_a;
    global_b = *(u32 *)g_009cf7c4;
    base[0xf8] = 0;
    base[0xf7] = 0;
    base[0xf6] = 0;
    base[0x52] = 2;
    *(u32 *)(base + 0x20) = global_b;
    vtable = *(u8 **)base;
    *(u16 *)(base + 0xd9) = 0x43;
    *(u32 *)(base + 0xba) = ((V3c_0 *)self)->call(-1, (void *)(base + 0xa9), (void *)(base + 0x3a), 0);
    return 1;
}
