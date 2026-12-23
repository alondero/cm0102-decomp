#include "match.h"

extern "C" u8 g_009cf5cc[];
extern "C" u8 g_009cf5d4[];
struct T {
    u32 fn_005bf0a0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(u32, u8 *, u8 *, u32); };

u32 T::fn_005bf0a0()
{
    u8 *object = (u8 *)this;
    u8 *self;
    u32 matched;
    u32 vtable;
    u32 global_a;
    u32 global_b;
    u32 result;
    u32 (__fastcall *slot)(u8 *, u32, u8 *, u8 *, u32);
    self = object;
    *(u16 *)(self + 0x3c) = 2;
    self[0xc2] = 3;
    self[0xc3] = 1;
    self[0xc4] = 2;
    self[0x42] = 1;
    self[0xc5] = 1;
    self[0xc6] = 2;
    self[0xc7] = 3;
    if ((u32)(*(u16 *)(self + 0x40) == 0x7d1u)) {
        self[0xbe] = 4;
        self[0xc1] = 2;
    } else {
        self[0xbe] = 3;
        self[0xc1] = 3;
    }
    self[0xbf] = 0;
    self[0xc0] = 0;
    *(u32 *)(self + 0x1c) = *(u32 *)g_009cf5cc;
    *(u32 *)(self + 0x20) = *(u32 *)g_009cf5d4;
    self[0x4a] = 3;
    self[0x52] = 2;
    self[0x49] = 5;
    *(u16 *)(self + 0xd9) = 0x83;
    *(u32 *)(self + 0xba) = ((V3c_0 *)self)->call(0xffffffffu, self + 0xa9, self + 0x3a, 0);
    return 1;
}
