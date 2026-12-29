#include "game.h"

u32 NationalTeams::get_squad_record(u32 entry, u32 selector)
{
    NationalTeams *self = this;
    u32 index = ((Nation *)entry)->id;
    u32 offset = index * 110u + (u32)(s32)(s8)selector * 20u;
    u32 base = self->nation_records;
    return base + offset + 0x3au;
}
