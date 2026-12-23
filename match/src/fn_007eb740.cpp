#include "match.h"

extern "C" u8 g_009cf92c[];
struct T {
    u32 fn_007eb740();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual u32 call(s32, void *, void *, u32); };

u32 T::fn_007eb740()
{
    void *object = (void *)this;
    u8 *s;
    u32 vtable;
    u32 global_value;
    u32 result;
    u32 (__fastcall *slot)(void *, s32, void *, void *, u32);
    s = (u8 *)object;
    *(u16 *)(s + 0x3c) = 2;
    s[0xc2] = 3;
    s[0xc3] = 1;
    s[0xc4] = 2;
    *(u16 *)(s + 0xab) = 0;
    *(u16 *)(s + 0xdb) = 0;
    s[0x42] = 1;
    s[0xc5] = 3;
    s[0xc6] = 4;
    s[0xc7] = 1;
    s[0xc8] = 2;
    s[0xbe] = 0;
    s[0xbf] = 0;
    s[0xc0] = 0;
    s[0xc1] = 2;
    *(u32 *)(s + 0x1c) = 0xffffffffu;
    *(u32 *)(s + 0x20) = *(u32 *)g_009cf92c;
    *(s + 0xd9) |= 0x40;
    s[0x52] = 2;
    s[0x4a] = 3;
    s[0x49] = 7;
    *(u32 *)(s + 0xe6) = 1;
    *(u32 *)(s + 0xba) = ((V3c_0 *)object)->call(-1, (void *)(s + 0xa9), (void *)(s + 0x3a), 0);
    return 1;
}
