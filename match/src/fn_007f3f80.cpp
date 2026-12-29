#include "match.h"

extern "C" u8 SCOTTISH_FIRST_DIVISION[];  // g_009cf5e0
extern "C" u8 SCOTTISH_THIRD_DIVISION[];  // g_009cf5e8
struct T {
    u32 fn_007f3f80();  // set_up_rules_2
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(s32, u8 *, u8 *, s32); };

u32 T::fn_007f3f80()
{
    u8 *object = (u8 *)this;
    u8 *self;
    u32 (__fastcall *slot)(u8 *, s32, u8 *, u8 *, s32);
    self = object;
    s32 word40_is_cf = *(u16 *)(self + 0x40) == 0x07cf;
    *(u16 *)(self + 0x3c) = 4;
    self[0xc2] = 3;
    self[0xc3] = 1;
    self[0xc4] = 2;
    self[0x42] = 1;
    self[0xc5] = 1;
    self[0xc6] = 2;
    self[0xc7] = 3;
    self[0xbe] = 2;
    if (word40_is_cf) {
        self[0xbf] = 0;
        self[0xc0] = 0;
        self[0xc1] = 0;
    } else {
        self[0xbf] = 0;
        self[0xc1] = 2;
        self[0xc0] = 0;
    }
    *(u32 *)(self + 0x1c) = *(u32 *)SCOTTISH_FIRST_DIVISION;
    *(u32 *)(self + 0x20) = *(u32 *)SCOTTISH_THIRD_DIVISION;
    self[0x4a] = 3;
    u32 vtable = *(u32 *)object;
    self[0x49] = 5;
    slot = (u32 (__fastcall *)(u8 *, s32, u8 *, u8 *, s32))*(u32 *)(vtable + 0x3c);
    u32 result = ((V3c_0 *)object)->call(-1, object + 0xa9, object + 0x3a, 0);
    *(u32 *)(self + 0xba) = result;
    return 1;
}
