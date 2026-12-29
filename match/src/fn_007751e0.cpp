#include "game.h"

Competition *NationalTeams::get_nation_competition(Nation *entry)
{
    NationalTeams *self = this;
    Competition *base;
    if (entry != 0) {
        u32 index = entry->id;
        base = (Competition *)self->nation_records;
        u32 value = *(u32 *)((u32)base + index * 110u + 4u);
        if ((s32)value <= -1) {
            return 0;
        }
        base = competitions;
        return &base[value];
    }
    return 0;
}
