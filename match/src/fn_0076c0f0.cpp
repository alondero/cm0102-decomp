#include "game.h"

void NationalTeams::mark_squad_picked(u32 *entry, s32 selector)
{
    void *self = (void *)this;
    u32 index = *entry;
    u32 offset = index * 110u + (u32)(s32)(s8)selector * 20u;
    u32 base = *(u32 *)((u32)self + 4u);
    *(u8 *)(base + offset + 0x44u) = 1;
    base;
}
