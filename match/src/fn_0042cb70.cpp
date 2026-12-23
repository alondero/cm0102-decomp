#include "match.h"

extern "C" u8 g_009cf9ac[];
extern "C" u8 g_009cf9ec[];
struct T {
    u32 fn_0042cb70();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(s32, void *, void *, s32); };

u32 T::fn_0042cb70()
{
    void *self = (void *)this;
    u8 *base;
    u8 *vtable;
    u32 global;
    base = (u8 *)self;
    *(u16 *)(base + 0x3c) = 1;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc4] = 2;
    base[0x42] = 1;
    base[0xc5] = 3;
    base[0xc6] = 1;
    base[0xc7] = 0;
    base[0xbe] = 4;
    base[0xbf] = 0;
    base[0xc0] = 0;
    base[0xc1] = 4;
    *(u32 *)(base + 0x1c) = *(u32 *)g_009cf9ec;
    *(u32 *)(base + 0x20) = *(u32 *)g_009cf9ac;
    *(u16 *)(base + 0xd9) = 2;
    base[0x52] = 2;
    base[0x4a] = 3;
    base[0x49] = 7;
    *(u32 *)(base + 0xba) = ((V3c_0 *)self)->call(-1, (void *)(base + 0xa9), (void *)(base + 0x3a), 0);
    return 1;
}
