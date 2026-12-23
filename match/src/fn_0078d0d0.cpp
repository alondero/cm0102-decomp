#include "match.h"

struct T {
    u32 fn_0078d0d0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(u32, void *, void *, u32); };

u32 T::fn_0078d0d0()
{
    void *self = (void *)this;
    u8 *base;
    u32 vtable;
    u32 (__fastcall *slot)(void *, u32, void *, void *, u32);
    u32 result;
    base = (u8 *)self;
    *(base + 0xc4) = 4;
    *(base + 0xc7) = 4;
    *(base + 0xc8) = 0;
    *(base + 0xbf) = 0;
    *(base + 0xc0) = 0;
    *(base + 0xc1) = 0;
    *(base + 0xc6) = 2;
    *(base + 0xbe) = 2;
    *(s32 *)(base + 0x1c) = -1;
    *(s32 *)(base + 0x20) = -1;
    *(u16 *)(base + 0x3c) = 1;
    *(base + 0xc2) = 3;
    *(base + 0xc3) = 1;
    *(base + 0xc5) = 1;
    *(base + 0x42) = 1;
    *(u32 *)(base + 0x28) = 100000;
    vtable = *(u32 *)base;
    slot = (u32 (__fastcall *)(void *, u32, void *, void *, u32))*(u32 *)(vtable + 0x3c);
    result = ((V3c_0 *)self)->call(0xffffffffu, (void *)(base + 0xa9), (void *)(base + 0x3a), 0);
    *(u32 *)(base + 0xba) = result;
    return 1;
}
