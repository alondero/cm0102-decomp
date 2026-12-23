#include "match.h"

extern "C" u8 g_009cf5c8[];
struct T {
    u32 fn_0056ede0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(s32, void *, void *, s32); };

u32 T::fn_0056ede0()
{
    void *self = (void *)this;
    u8 *obj;
    u8 *vtable;
    u32 global;
    u32 result;
    obj = (u8 *)self;
    *(u16 *)(obj + 0x3c) = 2;
    *(obj + 0xc4) = 2;
    *(obj + 0xc2) = 3;
    *(obj + 0xc6) = 2;
    *(obj + 0xc3) = 1;
    *(obj + 0x42) = 1;
    *(obj + 0xc5) = 1;
    *(obj + 0xc7) = 3;
    *(obj + 0xbe) = 1;
    *(obj + 0xbf) = 0;
    *(obj + 0xc0) = 0;
    *(obj + 0xc1) = 3;
    global = *(u32 *)g_009cf5c8;
    *(u32 *)(obj + 0x1c) = global;
    *(obj + 0x4a) = 3;
    vtable = *(u8 **)obj;
    *(u32 *)(obj + 0x20) = 0xffffffffu;
    *(obj + 0x49) = 5;
    *(obj + 0xc5) = 1;
    result = ((V3c_0 *)self)->call(-1, (void *)(obj + 0xa9), (void *)(obj + 0x3a), 0);
    *(u32 *)(obj + 0xba) = result;
    return 1;
}
