#include "game.h"
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 PorSecond::set_up_rules_2()
{
    void *self = (void *)this;
    u8 *base;
    u8 *vtable;
    u8 *chain;
    base = (u8 *)self;
    *(u16 *)(base + 60) = 2;
    base[0xc2] = 3;
    *(u16 *)(base + 169) = 0x22;
    base[0xc3] = 1;
    base[0xc4] = 2;
    base[0x42] = 1;
    base[0xc5] = 4;
    base[0xc6] = 1;
    base[0xc7] = 2;
    base[0xc8] = 3;
    base[0xbe] = 3;
    base[0xbf] = 0;
    base[0xc0] = 0;
    base[0xc1] = 3;
    *(u32 *)(base + 28) = *(u32 *)&PORTUGUESE_PREMIER_DIVISION;
    chain = (u8 *)(*(u8 **)(s32)(base + 4));
    chain = (u8 *)(*(u8 **)(s32)(chain + 93));
    if ((*(chain + 284) & 4) != 0) {
        *(u32 *)(base + 32) = *(u32 *)&PORTUGUESE_SECOND_DIVISION_B;
    } else {
        *(u32 *)(base + 32) = 0xffffffffu;
    }
    base[0x4a] = 3;
    base[0x52] = 2;
    vtable = (u8 *)(*(u8 **)base);
    base[0x49] = 7;
    *(u32 *)(base + 186) = ((V3c_0 *)self)->call(-1, (void *)(base + 169), (void *)(base + 58), 0);
    return 1;
}
