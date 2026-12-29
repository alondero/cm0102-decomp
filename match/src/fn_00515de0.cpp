#include "game.h"
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 CroA2a::set_up_rules_2()
{
    void *self = (void *)this;
    u8 *base;
    u8 *vtable;
    base = (u8 *)self;
    *(u16 *)(base + 60) = 2;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc4] = 2;
    *(u16 *)(base + 171) = 0;
    *(u16 *)(base + 219) = 0;
    base[0x42] = 1;
    base[0xc5] = 4;
    base[0xc6] = 1;
    base[0xc7] = 2;
    base[0xc8] = 0;
    base[0xbe] = 0;
    base[0xbf] = 0;
    base[0xc0] = 0;
    base[0xc1] = 2;
    *(u32 *)(base + 28) = (u32)CROATIAN_A1_DIVISION;
    *(u32 *)(base + 32) = (u32)CROATIAN_A2_B_DIVISION;
    base[0xd9] |= 0x40;
    base[0x52] = 2;
    base[0x4a] = 3;
    base[0x49] = 7;
    *(u32 *)(base + 230) = 1;
    *(u32 *)(base + 186) = ((V3c_0 *)self)->call(-1, (void *)((u8 *)self + 0xa9), (void *)((u8 *)self + 0x3a), 0);
    return 1;
}
