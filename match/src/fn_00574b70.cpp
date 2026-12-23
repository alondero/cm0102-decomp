#include "match.h"

extern "C" u8 g_009cf5c0[];
struct T {
    u32 fn_00574b70();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(s32, void *, void *, s32); };

u32 T::fn_00574b70()
{
    void *self = (void *)this;
    u8 *base;
    u32 global_value;
    u32 call_result;
    base = (u8 *)self;
    *(u16 *)(base + 0x3c) = 2;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc4] = 2;
    *(u16 *)(base + 0xab) = 0;
    *(u16 *)(base + 0xdb) = 0;
    base[0x42] = 1;
    base[0xc5] = 1;
    base[0xc6] = 2;
    base[0xc7] = 3;
    base[0xbe] = 0;
    base[0xbf] = 0;
    base[0xc0] = 0;
    base[0xc1] = 3;
    *(u32 *)(base + 0x1c) = 0xffffffffu;
    global_value = *(u32 *)g_009cf5c0;
    *(u32 *)(base + 0x20) = global_value;
    base[0x52] = 2;
    call_result = ((V3c_0 *)self)->call(-1, (void *)(base + 0xa9), (void *)(base + 0x3a), 0);
    *(u32 *)(base + 0xba) = call_result;
    return 1;
}
