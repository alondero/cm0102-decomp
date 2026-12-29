#include "game.h"

void NationalTeams::clear_squad_confirmed(u32 *entry, u32 selector)
{
    void *self = (void *)this;
    u32 index = *entry;
    u32 offset = index * 110u + (u32)(s32)(s8)selector * 20u;
    u32 base = *(u32 *)((u32)self + 4u);
    *(u8 *)(base + offset + 0x45u) = 0;
    base;
}
