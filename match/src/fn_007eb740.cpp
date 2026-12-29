#include "game.h"
SLOT(15, V3c_0, u32, (s32, void *, void *, u32));

u32 RusPrm::set_russian_premier_rules()
{
    void *object = (void *)this;
    u8 *s;
    u32 (__fastcall *slot)(void *, s32, void *, void *, u32);
    s = (u8 *)object;
    *(u16 *)(s + 60) = 2;
    s[0xc2] = 3;
    s[0xc3] = 1;
    s[0xc4] = 2;
    *(u16 *)(s + 171) = 0;
    *(u16 *)(s + 219) = 0;
    s[0x42] = 1;
    s[0xc5] = 3;
    s[0xc6] = 4;
    s[0xc7] = 1;
    s[0xc8] = 2;
    s[0xbe] = 0;
    s[0xbf] = 0;
    s[0xc0] = 0;
    s[0xc1] = 2;
    *(u32 *)(s + 28) = 0xffffffffu;
    *(u32 *)(s + 32) = *(u32 *)&RUSSIAN_FIRST_DIVISION;
    *(s + 217) |= 0x40;
    s[0x52] = 2;
    s[0x4a] = 3;
    s[0x49] = 7;
    *(u32 *)(s + 230) = 1;
    *(u32 *)(s + 186) = ((V3c_0 *)object)->call(-1, (void *)(s + 169), (void *)(s + 58), 0);
    return 1;
}
