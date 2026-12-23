#include "match.h"

extern "C" u8 g_009cf5ac[];
extern "C" u8 g_009cf5b4[];
struct T {
    u32 fn_005523b0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(s32, void *, void *, u32); };

u32 T::fn_005523b0()
{
    void *object = (void *)this;
    u8 *self;
    u32 vtable;
    u32 (__fastcall *slot)(void *, s32, void *, void *, u32);
    u32 result;
    self = (u8 *)object;
    *(u16 *)(self + 0x3c) = 2;
    self[0xc2] = 3;
    self[0xc3] = 1;
    self[0xc4] = 2;
    *(u16 *)(self + 0xab) = 0;
    *(u16 *)(self + 0xdb) = 0;
    self[0x42] = 1;
    self[0xc5] = 1;
    self[0xc6] = 2;
    self[0xc7] = 0;
    self[0xbe] = 2;
    self[0xbf] = 0;
    self[0xc0] = 0;
    self[0xc1] = 3;
    *(u32 *)(self + 0x1c) = *(u32 *)g_009cf5ac;
    *(u32 *)(self + 0x20) = *(u32 *)g_009cf5b4;
    self[0x4a] = 3;
    vtable = *(u32 *)self;
    self[0x49] = 4;
    slot = *(u32 (__fastcall **)(void *, s32, void *, void *, u32))(vtable + 0x3c);
    result = ((V3c_0 *)object)->call(-1, (void *)(self + 0xa9), (void *)(self + 0x3a), 0);
    *(u32 *)(self + 0xba) = result;
    return 1;
}
