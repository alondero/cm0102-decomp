#include "game.h"
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));

u32 GerRegional::set_up_rules_3()
{
    void *self = (void *)this;
    u8 *base;
    u32 (__fastcall *slot)(void *, u32, void *, void *, u32);
    base = (u8 *)self;
    u32 flag = *(u16 *)(base + 64);
    *(u16 *)(base + 60) = 2;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc4] = 2;
    base[0x42] = 1;
    base[0xc5] = 1;
    base[0xc6] = 2;
    base[0xc7] = 0;
    base[0xbe] = 2;
    base[0xbf] = 0;
    base[0xc0] = 0;
    if (flag == 0x7d0u) {
        base[0xc1] = 5;
    } else {
        base[0xc1] = 4;
    }
    u32 global_value = *(u32 *)&GERMAN_SECOND_DIVISION;
    u32 vtable = *(u32 *)base;
    *(u32 *)(base + 28) = global_value;
    *(u32 *)(base + 32) = 0xffffffffu;
    *(u16 *)(base + 217) = 0x42;
    slot = (u32 (__fastcall *)(void *, u32, void *, void *, u32))*(u32 *)(vtable + 0x3c);
    u32 result = ((V3c_0 *)self)->call(0xffffffffu, (void *)(base + 169), (void *)(base + 58), 0);
    *(u32 *)(base + 186) = result;
    return 1;
}
