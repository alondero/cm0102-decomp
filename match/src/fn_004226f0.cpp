#include "match.h"

extern "C" u8 BELGIAN_SECOND_DIVISION[];  // g_009cf5a0
struct T {
    u32 fn_004226f0();  // set_up_rules_2
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(s32, u8 *, u8 *, u32); };

u32 T::fn_004226f0()
{
    u8 *object = (u8 *)this;
    u8 *self;
    u8 *vtable;
    u32 (__fastcall *slot)(u8 *, s32, u8 *, u8 *, u32);
    self = object;
    *(u16 *)(self + 0x3c) = 2;
    self[0xc2] = 3;
    self[0xc3] = 1;
    self[0xc4] = 2;
    self[0x42] = 1;
    self[0xc5] = 3;
    self[0xc6] = 1;
    self[0xc7] = 2;
    self[0xc8] = 0;
    self[0xbe] = 1;
    self[0xbf] = 0;
    self[0xc0] = 1;
    self[0xc1] = 2;
    u32 global_val = *(u32 *)BELGIAN_SECOND_DIVISION;
    self[0x102] = 0;
    self[0x100] = 0;
    self[0xfe] = 0;
    self[0x103] = 0;
    self[0x101] = 0;
    self[0xff] = 0;
    *(u32 *)(self + 0x1c) = global_val;
    self[0x4a] = 3;
    vtable = *(u8 **)self;
    *(u32 *)(self + 0x20) = 0xffffffffu;
    self[0x49] = 4;
    *(u16 *)(self + 0xd9) = 0x43;
    slot = *(u32 (__fastcall **)(u8 *, s32, u8 *, u8 *, u32))(vtable + 0x3c);
    u32 result = ((V3c_0 *)object)->call(-1, self + 0xa9, self + 0x3a, 0);
    *(u32 *)(self + 0xba) = result;
    return 1;
}
