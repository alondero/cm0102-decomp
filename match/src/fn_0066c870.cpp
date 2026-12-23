#include "match.h"

struct T {
    u32 fn_0066c870();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(s32, void *, void *, s32); };

u32 T::fn_0066c870()
{
    void *self = (void *)this;
    u8 *base;
    void *vtable;
    u32 (__fastcall *slot)(void *, s32, void *, void *, s32);
    u32 result;
    base = (u8 *)self;
    vtable = *(void **)self;
    base[0xc7] = 0;
    base[0xbf] = 0;
    base[0xc0] = 0;
    base[0xc1] = 0;
    *(u16 *)(base + 0x3c) = 2;
    base[0xc6] = 2;
    base[0xbe] = 2;
    *(s32 *)(base + 0x1c) = -1;
    *(s32 *)(base + 0x20) = -1;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc4] = 4;
    base[0xc5] = 1;
    base[0x42] = 1;
    *(u16 *)(base + 0xab) = 0x83;
    *(s32 *)(base + 0x28) = 100000;
    slot = (u32 (__fastcall *)(void *, s32, void *, void *, s32))*(void **)((u8 *)vtable + 0x3c);
    result = ((V3c_0 *)self)->call(-1, (void *)(base + 0xa9), (void *)(base + 0x3a), 0);
    *(u32 *)(base + 0xba) = result;
    return 1;
}
