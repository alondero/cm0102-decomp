#include "game.h"

u32 NationalTeams::is_squad_picked(Nation *entry, u32 selector)
{
    NationalTeams *self = this;
    u32 index = entry->id;
    u32 offset = index * 110u + (u32)(s32)(s8)selector * 20u;
    u32 base = self->nation_records;
    return (u32)(s32)*(s8 *)(base + offset + 0x44u);
}
