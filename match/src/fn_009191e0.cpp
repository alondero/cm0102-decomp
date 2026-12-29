#include "game.h"
struct A1 {
    void *prev;
    u32 handler;
    u32 state;
};
SLOT(15, V3c_0, u32, (s32, void *, void *, u32));

u32 WcEuropeLeague::set_up_rules_2()
{
    void *object = (void *)this;
    u8 *s;
    u32 (__fastcall *slot)(void *, s32, void *, void *, u32);
    s = (u8 *)object;
    s[0xc2] = 3;
    *(u16 *)(s + 60) = 2;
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
    Date o_temp(0x19, 2, (u16)(u32)*(u16 *)(s + 64), 5);
    u16 result_word = *(u16 *)&o_temp;
    u32 vtable = *(u32 *)s;
    *(u16 *)(s + 182) = result_word;
    *(u16 *)(s + 184) = 0;
    slot = *(u32 (__fastcall **)(void *, s32, void *, void *, u32))(vtable + 0x3c);
    u32 result = ((V3c_0 *)object)->call(-1, (void *)(s + 169), (void *)(s + 58), 0);
    *(u32 *)(s + 186) = result;
    return 1;
}
