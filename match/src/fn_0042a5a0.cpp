#include "game.h"
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 BraNatFirst::set_league_rules()
{
    void *self = (void *)this;
    u8 *base;
    u8 *vtable;
    base = (u8 *)self;
    *(u16 *)(base + 60) = 1;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc4] = 2;
    base[0x42] = 1;
    base[0xc5] = 3;
    base[0xc6] = 1;
    base[0xc7] = 0;
    base[0xbe] = 4;
    base[0xbf] = 0;
    base[0xc0] = 0;
    base[0xc1] = 4;
    *(u32 *)(base + 28) = 0xffffffffu;
    *(u32 *)(base + 32) = *(u32 *)&BRAZILIAN_NATIONAL_SECOND_DIVISION;
    base[0x4a] = 3;
    vtable = (u8 *)(*(u8 **)base);
    *(u16 *)(base + 217) = 8;
    base[0x52] = 2;
    base[0x49] = 7;
    *(u32 *)(base + 186) = ((V3c_0 *)self)->call(-1, (void *)(base + 169), (void *)(base + 58), 0);
    return 1;
}
