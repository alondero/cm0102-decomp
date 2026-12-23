#include "match.h"

extern "C" u8 g_009cf65c[];
struct T {
    u32 fn_00665140();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(u32, u32, u32, u32); };

u32 T::fn_00665140()
{
    void *self = (void *)this;
    u8 *p;
    u32 zero;
    u32 three;
    u32 two;
    u32 global_value;
    u8 *vtable;
    u32 (__fastcall *slot)(void *, u32, u32, u32, u32);
    u32 result;
    p = (u8 *)self;
    zero = 0;
    three = 3;
    two = 2;
    *(u16 *)(p + 0x3c) = 4;
    p[0xc2] = (u8)three;
    p[0xc3] = 1;
    p[0xc4] = (u8)two;
    *(u16 *)(p + 0xab) = 0x82;
    *(u16 *)(p + 0xdb) = (u16)zero;
    p[0x42] = 1;
    p[0xc5] = 1;
    p[0xc6] = (u8)two;
    p[0xc7] = 4;
    p[0xc8] = (u8)zero;
    p[0xbe] = (u8)two;
    p[0xbf] = (u8)zero;
    p[0xc0] = (u8)zero;
    p[0xc1] = (u8)zero;
    global_value = (u32)*(s32 *)g_009cf65c;
    *(u32 *)(p + 0x1c) = global_value;
    p[0x4a] = (u8)three;
    vtable = *(u8 **)p;
    *(u32 *)(p + 0x20) = 0xffffffffu;
    p[0x49] = 5;
    slot = *(u32 (__fastcall **)(void *, u32, u32, u32, u32))(vtable + 0x3c);
    result = ((V3c_0 *)self)->call(0xffffffffu, (u32)(p + 0xa9), (u32)(p + 0x3a), zero);
    *(u32 *)(p + 0xba) = result;
    return 1;
}
