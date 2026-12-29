#include "game.h"

u32 UefaSeeding::add_nation_points(Nation *nation, u32 amount)
{
    UefaSeeding *self = this;
    Club *record;
    record = get_national_team(nation);
    s32 index = record->euro_seeding;
    u32 entry = (u32)self + (u32)(index * 9) * 2u + 0xfu;
    *(u16 *)entry = (u16)(*(u16 *)entry + (u16)(s16)(s8)amount);
    return entry;
}
