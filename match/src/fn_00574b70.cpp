#include "game.h"
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 EngPrm::set_up_rules_2()
{
    void *self = (void *)this;
    u8 *base;
    base = (u8 *)self;
    *(u16 *)(base + 60) = 2;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc4] = 2;
    *(u16 *)(base + 171) = 0;
    *(u16 *)(base + 219) = 0;
    base[0x42] = 1;
    base[0xc5] = 1;
    base[0xc6] = 2;
    base[0xc7] = 3;
    base[0xbe] = 0;
    base[0xbf] = 0;
    base[0xc0] = 0;
    base[0xc1] = 3;
    *(u32 *)(base + 28) = 0xffffffffu;
    u32 global_value = *(u32 *)&ENGLISH_FIRST_DIVISION;
    *(u32 *)(base + 32) = global_value;
    base[0x52] = 2;
    u32 call_result = ((V3c_0 *)self)->call(-1, (void *)(base + 169), (void *)(base + 58), 0);
    *(u32 *)(base + 186) = call_result;
    return 1;
}
