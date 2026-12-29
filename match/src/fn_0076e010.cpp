#include "game.h"

u32 NationalTeams::is_squad_picked(Nation *entry, u32 selector)
{
    u32 self = (u32)this;
    u32 index = *(u32 *)entry;
    u32 offset = index * 110u + (u32)(s32)(s8)selector * 20u;
    u32 base = *(u32 *)(self + 4u);
    return (u32)(s32)*(s8 *)(base + offset + 0x44u);
}
