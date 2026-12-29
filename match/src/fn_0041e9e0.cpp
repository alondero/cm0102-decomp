#include "game.h"
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 BelFirst::set_up_rules_2()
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
    base[0xc5] = 3;
    base[0xc6] = 1;
    base[0xc7] = 2;
    base[0xc8] = 0;
    base[0xbe] = 0;
    base[0xbf] = 0;
    base[0xc0] = 0;
    base[0xc1] = 2;
    *(u32 *)(base + 28) = 0xffffffffu;
    u32 global_value = (u32)BELGIAN_SECOND_DIVISION;
    base[0x52] = 2;
    *(u32 *)(base + 32) = global_value;
    vtable = (u8 *)(*(u8 **)base);
    base[0x42] = 1;
    *(u16 *)(base + 217) = 0x43;
    u32 result = ((V3c_0 *)self)->call(-1, (void *)((u8 *)self + 0xa9), (void *)((u8 *)self + 0x3a), 0);
    *(u32 *)(base + 186) = result;
    return 1;
}
