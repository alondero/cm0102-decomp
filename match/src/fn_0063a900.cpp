#include "game.h"
SLOT(15, V3c_0, u32, (s32, void *, void *, u32));

u32 IrePrm::set_up_rules_2()
{
    void *object = (void *)this;
    u8 *s;
    u32 (__fastcall *slot)(void *, s32, void *, void *, u32);
    s = (u8 *)object;
    *(u16 *)(s + 60) = 3;
    s[0xc2] = 3;
    s[0xc3] = 1;
    s[0xc4] = 2;
    *(u16 *)(s + 171) = 0;
    *(u16 *)(s + 219) = 0;
    s[0x42] = 1;
    s[0xc5] = 1;
    s[0xc6] = 2;
    s[0xc7] = 0;
    s[0xbe] = 0;
    s[0xbf] = 0;
    s[0xc0] = 1;
    s[0xc1] = 1;
    *(u32 *)(s + 28) = 0xffffffffu;
    *(u32 *)(s + 32) = *(u32 *)&IRISH_FIRST_DIVISION;
    s[0x4a] = 3;
    s[0x52] = 0;
    u32 vtable = *(u32 *)s;
    s[0x49] = 5;
    *(u16 *)(s + 217) = 0x103;
    slot = *(u32 (__fastcall **)(void *, s32, void *, void *, u32))(vtable + 0x3c);
    u32 result = ((V3c_0 *)object)->call(-1, (void *)(s + 169), (void *)(s + 58), 0);
    *(u32 *)(s + 186) = result;
    return 1;
}
