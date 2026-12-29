#include "game.h"

u8 NationalTeams::is_squad_confirmed(u32 entry, u32 selector)
{
    NationalTeams *self = this;
    u32 index = *(u32 *)entry;
    u32 offset = index * 110 + (u32)(s32)(s8)selector * 20;
    u32 base = self->nation_records;
    u8 value = *(u8 *)(base + offset + 0x45);
    return value;
}
