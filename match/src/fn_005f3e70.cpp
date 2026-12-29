#include "game.h"
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));

u32 HolCup::set_competition_rules()
{
    void *self = (void *)this;
    u8 *base;
    u32 (__fastcall *slot)(void *, u32, void *, void *, u32);
    base = (u8 *)self;
    *(base + 196) = 4;
    *(base + 197) = 4;
    *(base + 200) = 0;
    *(base + 191) = 0;
    *(base + 192) = 0;
    *(base + 193) = 0;
    *(base + 199) = 2;
    *(base + 190) = 2;
    *(s32 *)(base + 28) = -1;
    *(s32 *)(base + 32) = -1;
    *(u16 *)(base + 60) = 1;
    *(base + 194) = 3;
    *(base + 195) = 1;
    *(base + 198) = 1;
    *(base + 66) = 1;
    *(u32 *)(base + 40) = 800000;
    u32 vtable = *(u32 *)base;
    slot = (u32 (__fastcall *)(void *, u32, void *, void *, u32))*(u32 *)(vtable + 0x3c);
    u32 result = ((V3c_0 *)self)->call(0xffffffffu, (void *)(base + 169), (void *)(base + 58), 0);
    *(u32 *)(base + 186) = result;
    return 1;
}
