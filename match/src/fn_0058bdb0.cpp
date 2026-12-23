#include "match.h"

struct T {
    s16 *fn_00549f70(s16, s8, u16, u32);
    u32 fn_0058bdb0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(u32, u8 *, u8 *, u32); };

u32 T::fn_0058bdb0()
{
    u8 *object = (u8 *)this;
    u8 *self;
    u16 buffer[4];
    u32 (__fastcall *slot)(u8 *, u32, u8 *, u8 *, u32);
    u32 vtable;
    u32 result;
    u16 word40;
    u16 first_word;
    self = object;
    self[0xc2] = 3;
    self[0x43] = 2;
    self[0x4a] = 3;
    self[0xc7] = 2;
    self[0xbe] = 2;
    vtable = *(u32 *)self;
    *(u16 *)(self + 0x3c) = 1;
    self[0xc3] = 1;
    self[0xc4] = 0x0a;
    self[0xc5] = 4;
    self[0xc6] = 1;
    self[0xbf] = 0;
    self[0xc0] = 0;
    self[0xc1] = 0;
    self[0x49] = 7;
    *(u16 *)(self + 0xd9) = 0x28;
    slot = *(u32 (__fastcall **)(u8 *, u32, u8 *, u8 *, u32))(vtable + 0x3c);
    result = ((V3c_0 *)self)->call(0xffffffffu, self + 0xa9, self + 0x3a, 0);
    *(u32 *)(self + 0xba) = result;
    word40 = *(u16 *)(self + 0x40);
    ((T *)(s16 *)buffer)->fn_00549f70(0x14, 1, word40, 5);
    first_word = buffer[0];
    *(u16 *)(self + 0xb8) = 0;
    *(u16 *)(self + 0xb6) = first_word;
    return 1;
}
