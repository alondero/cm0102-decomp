#include "match.h"

extern "C" u8 g_009cf54c[];
extern "C" u8 g_009cf564[];
struct T {
    u32 fn_005df3e0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(s32, void *, void *, s32); };

u32 T::fn_005df3e0()
{
    void *self = (void *)this;
    u8 *base;
    u8 *first;
    u8 *second;
    u8 *vtable;
    base = (u8 *)self;
    *(u16 *)(base + 0x3c) = 2;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc4] = 2;
    base[0x42] = 1;
    base[0xc5] = 1;
    base[0xc6] = 2;
    base[0xc7] = 3;
    base[0xbe] = 3;
    base[0xbf] = 0;
    base[0xc0] = 0;
    base[0xc1] = 4;
    *(u32 *)(base + 0x1c) = *(u32 *)g_009cf54c;
    first = *(u8 **)(base + 0x04);
    second = *(u8 **)(first + 0x5d);
    if ((second[0x11c] & 4) != 0) {
        *(u32 *)(base + 0x20) = *(u32 *)g_009cf564;
    } else {
        *(u32 *)(base + 0x20) = 0xffffffffu;
    }
    base[0x52] = 2;
    base[0x4a] = 3;
    vtable = *(u8 **)base;
    base[0x49] = 6;
    *(u32 *)(base + 0xba) = ((V3c_0 *)self)->call(-1, (void *)(base + 0xa9), (void *)(base + 0x3a), 0);
    return 1;
}
