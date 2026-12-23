#include "match.h"

extern "C" u8 g_009cf7f8[];
struct T {
    u32 fn_00595c90();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(u32, u32, u32, u32); };

u32 T::fn_00595c90()
{
    void *self = (void *)this;
    u8 *p;
    u32 three;
    u32 one;
    u32 two;
    u32 zero;
    u32 global_value;
    u8 *vtable;
    u32 (__fastcall *slot)(void *, u32, u32, u32, u32);
    u32 result;
    p = (u8 *)self;
    three = 3;
    one = 1;
    two = 2;
    zero = 0;
    *(u16 *)(p + 0x3c) = (u16)three;
    p[0xc2] = (u8)three;
    p[0xc3] = (u8)one;
    p[0xc4] = (u8)two;
    *(u16 *)(p + 0xab) = (u16)zero;
    *(u16 *)(p + 0xdb) = (u16)zero;
    p[0x42] = (u8)one;
    p[0xc5] = (u8)one;
    p[0xc6] = (u8)two;
    p[0xc7] = (u8)three;
    p[0xbe] = (u8)zero;
    p[0xbf] = (u8)zero;
    p[0xc0] = (u8)one;
    p[0xc1] = (u8)one;
    *(u16 *)(p + 0xd9) = (u16)three;
    p[0x49] = 7;
    p[0x4a] = (u8)three;
    *(u32 *)(p + 0x1c) = 0xffffffffu;
    global_value = (u32)*(s32 *)g_009cf7f8;
    *(u32 *)(p + 0x20) = global_value;
    p[0x52] = (u8)two;
    vtable = *(u8 **)p;
    slot = *(u32 (__fastcall **)(void *, u32, u32, u32, u32))(vtable + 0x3c);
    result = ((V3c_0 *)self)->call(0xffffffffu, (u32)(p + 0xa9), (u32)(p + 0x3a), zero);
    *(u32 *)(p + 0xba) = result;
    return 1;
}
