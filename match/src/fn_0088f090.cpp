#include "match.h"

extern "C" u8 g_009cf5ec[];
extern "C" u8 g_009cf7c8[];
struct T {
    u32 fn_0088f090();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(u32, u32, u32, u32); };

u32 T::fn_0088f090()
{
    void *self = (void *)this;
    u8 *p;
    u32 flag_owner;
    u32 nested;
    u32 global_value;
    u8 flags;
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
    p[0xc5] = 1;
    p[0xc6] = 2;
    p[0xc7] = 0;
    p[0xbe] = 2;
    p[0xbf] = 1;
    p[0xc0] = 0;
    p[0xc1] = 3;
    global_value = (u32)*(s32 *)g_009cf5ec;
    *(u32 *)(p + 0x1c) = global_value;
    flag_owner = *(u32 *)(p + 4);
    nested = *(u32 *)(flag_owner + 0x5d);
    flags = *(u8 *)(nested + 0x11c);
    if (flags & 4) {
        *(u32 *)(p + 0x20) = (u32)*(s32 *)g_009cf7c8;
    } else {
        *(u32 *)(p + 0x20) = 0xffffffffu;
    }
    p[0x4a] = 3;
    p[0x52] = 2;
    vtable = *(u8 **)p;
    p[0x49] = 5;
    slot = *(u32 (__fastcall **)(void *, u32, u32, u32, u32))(vtable + 0x3c);
    result = ((V3c_0 *)self)->call(0xffffffffu, (u32)(p + 0xa9), (u32)(p + 0x3a), 0);
    *(u32 *)(p + 0xba) = result;
    return 1;
}
