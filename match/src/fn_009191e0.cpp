#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    void *prev;
    u32 handler;
    u32 state;
};
struct T {
    u32 fn_009191e0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(s32, void *, void *, u32); };

u32 T::fn_009191e0()
{
    void *object = (void *)this;
    u8 *s;
    u32 field40;
    u16 mixed;
    u32 vtable;
    u32 result;
    u16 result_word;
    u32 (__fastcall *slot)(void *, s32, void *, void *, u32);
    s = (u8 *)object;
    s[0xc2] = 3;
    *(u16 *)(s + 0x3c) = 2;
    s[0x4a] = 3;
    s[0xc3] = 1;
    s[0xc4] = 0x0a;
    s[0x43] = 2;
    s[0xc5] = 1;
    s[0xc6] = 2;
    s[0xc7] = 4;
    s[0xc8] = 5;
    s[0xbe] = 1;
    s[0xbf] = 0;
    s[0xc0] = 0;
    s[0xc1] = 0;
    s[0x49] = 7;
    Date o_temp(0x19, 2, (u16)(u32)*(u16 *)(s + 0x40), 5);
    result_word = *(u16 *)&o_temp;
    vtable = *(u32 *)s;
    *(u16 *)(s + 0xb6) = result_word;
    *(u16 *)(s + 0xb8) = 0;
    slot = *(u32 (__fastcall **)(void *, s32, void *, void *, u32))(vtable + 0x3c);
    result = ((V3c_0 *)object)->call(-1, (void *)(s + 0xa9), (void *)(s + 0x3a), 0);
    *(u32 *)(s + 0xba) = result;
    return 1;
}
