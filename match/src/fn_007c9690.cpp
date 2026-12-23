#include "match.h"

extern "C" u8 g_009cf85c[];
struct T {
    u32 fn_007c9690();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(u32, u32, u32, u32); };

u32 T::fn_007c9690()
{
    void *self = (void *)this;
    u8 *p;
    u32 global_value;
    u8 *vtable;
    u32 (__fastcall *slot)(void *, u32, u32, u32, u32);
    u32 result;
    p = (u8 *)self;
    *(u16 *)(p + 0x3c) = 2;
    p[0xc2] = 3;
    p[0xc3] = 1;
    p[0xc4] = 2;
    *(u16 *)(p + 0xab) = 0;
    *(u16 *)(p + 0xdb) = 0;
    p[0x42] = 1;
    p[0xc5] = 4;
    p[0xc6] = 1;
    p[0xc7] = 2;
    p[0xbe] = 4;
    vtable = *(u8 **)p;
    p[0xbf] = 0;
    p[0xc0] = 0;
    p[0xc1] = 0;
    *(u32 *)(p + 0x1c) = 0xffffffffu;
    global_value = (u32)*(s32 *)g_009cf85c;
    p[0x52] = 0;
    *(u32 *)(p + 0x20) = global_value;
    p[0x49] = 7;
    p[0x4a] = 3;
    *(u16 *)(p + 0xd9) = 8;
    slot = *(u32 (__fastcall **)(void *, u32, u32, u32, u32))(vtable + 0x3c);
    result = ((V3c_0 *)self)->call(0xffffffffu, (u32)(p + 0xa9), (u32)(p + 0x3a), 0);
    *(u32 *)(p + 0xba) = result;
    return 1;
}
