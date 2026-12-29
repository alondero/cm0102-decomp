#include "game.h"
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 NorFirst::set_up_rules_2()
{
    void *self = (void *)this;
    u8 *base;
    u8 *vtable;
    base = (u8 *)self;
    *(u16 *)(base + 60) = 2;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc4] = 2;
    base[0x42] = 1;
    base[0xc5] = 1;
    base[0xc6] = 2;
    base[0xc7] = 3;
    base[0xbe] = 2;
    base[0xbf] = 1;
    base[0xc0] = 0;
    base[0xc1] = 4;
    u32 global_value = *(u32 *)&NORWEGIAN_PREMIER_DIVISION;
    *(u32 *)(base + 28) = global_value;
    base[0x4a] = 3;
    base[0x52] = 2;
    vtable = (u8 *)(*(u8 **)base);
    *(u32 *)(base + 32) = 0xffffffffu;
    base[0x49] = 7;
    *(u32 *)(base + 186) = ((V3c_0 *)self)->call(-1, (void *)(base + 169), (void *)(base + 58), 0);
    return 1;
}
