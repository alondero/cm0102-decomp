#include "game.h"
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 BraNatThird::set_league_rules()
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
    base[0xc7] = 4;
    base[0xbe] = 2;
    base[0xbf] = 0;
    base[0xc0] = 0;
    base[0xc1] = 2;
    u32 global = *(u32 *)&BRAZILIAN_NATIONAL_SECOND_DIVISION;
    vtable = (u8 *)(*(u8 **)base);
    *(u32 *)(base + 28) = global;
    base[0x4a] = 3;
    base[0x52] = 2;
    *(u32 *)(base + 32) = 0xffffffffu;
    *(u16 *)(base + 217) = 8;
    base[0x49] = 7;
    *(u32 *)(base + 186) = ((V3c_0 *)self)->call(-1, (void *)(base + 169), (void *)(base + 58), 0);
    return 1;
}
