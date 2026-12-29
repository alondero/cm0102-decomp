#include "game.h"
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 BelSecond::set_up_rules_2()
{
    void *self = (void *)this;
    u8 *base;
    u8 *vtable;
    base = (u8 *)self;
    base[0xc2] = 3;
    base[0xc5] = 3;
    *(u16 *)(base + 60) = 2;
    base[0xc3] = 1;
    base[0xc4] = 2;
    base[0x42] = 1;
    base[0xc6] = 1;
    base[0xc7] = 2;
    base[0xc8] = 0;
    base[0xbe] = 1;
    base[0xbf] = 0;
    base[0xc0] = 1;
    base[0xc1] = 2;
    u32 global_a = *(u32 *)&BELGIAN_FIRST_DIVISION;
    *(u32 *)(base + 28) = global_a;
    u32 global_b = *(u32 *)&BELGIAN_THIRD_DIVISION;
    base[0xf8] = 0;
    base[0xf7] = 0;
    base[0xf6] = 0;
    base[0x52] = 2;
    *(u32 *)(base + 32) = global_b;
    vtable = (u8 *)(*(u8 **)base);
    *(u16 *)(base + 217) = 0x43;
    *(u32 *)(base + 186) = ((V3c_0 *)self)->call(-1, (void *)(base + 169), (void *)(base + 58), 0);
    return 1;
}
