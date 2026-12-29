#include "game.h"

Competition *NationalTeams::get_nation_competition(Nation *entry)
{
    u32 self = (u32)this;
    Competition *base;
    if (entry != 0) {
        u32 index = *(u32 *)entry;
        base = (Competition *)*(u32 *)(self + 4u);
        u32 value = *(u32 *)((u32)base + index * 110u + 4u);
        if ((s32)value <= -1) {
            return 0;
        }
        base = competitions;
        return &base[value];
    }
    return 0;
}
