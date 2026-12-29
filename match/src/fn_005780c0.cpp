#include "game.h"
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 EngThird::set_up_rules_2()
{
    void *self = (void *)this;
    u8 *base;
    u8 *first;
    u8 *second;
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
    base[0xbe] = 3;
    base[0xbf] = 4;
    base[0xc0] = 0;
    base[0xc1] = 1;
    *(u32 *)(base + 28) = *(u32 *)&ENGLISH_SECOND_DIVISION;
    first = (u8 *)(*(u8 **)(s32)(base + 4));
    second = (u8 *)(*(u8 **)(s32)(first + 93));
    if ((second[0x11c] & 4) != 0) {
        *(u32 *)(base + 32) = *(u32 *)&ENGLISH_CONFERENCE;
    } else {
        *(u32 *)(base + 32) = 0xffffffffu;
    }
    base[0x52] = 2;
    base[0x4a] = 3;
    vtable = (u8 *)(*(u8 **)base);
    base[0x49] = 5;
    *(u32 *)(base + 186) = ((V3c_0 *)self)->call(-1, (void *)(base + 169), (void *)(base + 58), 0);
    return 1;
}
