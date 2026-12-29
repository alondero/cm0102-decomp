#include "game.h"

void FogOfWar::update_fog_of_war()
{
    FogOfWar *self = this;
    FogOfWar *entry;
    for (u32 index = 0; index < 16u; ++index) {
        entry = (FogOfWar *)((u32 *)self)[index];
        if (entry != 0) {
            entry->age_fog_entries();
        }
    }
}
