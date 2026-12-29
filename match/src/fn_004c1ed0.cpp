#include "game.h"
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 ConMercCup::set_up_rules_2()
{
    void *self = (void *)this;
    u8 *base;
    u8 *vtable;
    base = (u8 *)self;
    *(u16 *)(base + 60) = 2;
    base[0xc6] = 2;
    base[0xc2] = 3;
    base[0x42] = 2;
    base[0xc7] = 3;
    base[0xc3] = 1;
    base[0xc4] = 7;
    base[0xc5] = 1;
    base[0xbe] = 1;
    base[0xbf] = 0;
    base[0xc0] = 0;
    base[0xc1] = 0;
    *(u32 *)(base + 28) = 0xffffffffu;
    *(u32 *)(base + 32) = 0xffffffffu;
    Date o_scratch(1, 7, *(u16 *)(base + 64), 0xffffffffu);
    vtable = (u8 *)(*(u8 **)base);
    *(u16 *)(base + 182) = *(u16 *)&o_scratch;
    *(u16 *)(base + 184) = 0;
    *(u32 *)(base + 40) = 2000000;
    *(u32 *)(base + 186) = ((V3c_0 *)self)->call(-1, (void *)((u8 *)self + 0xa9), (void *)((u8 *)self + 0x3a), 0);
    return 1;
}
