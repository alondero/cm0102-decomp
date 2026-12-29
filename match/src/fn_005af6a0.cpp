#include "game.h"

void FogOfWar::clear_fog_of_war()
{
    u32 *self = (u32 *)this;
    for (u32 i = 0; i != 16; ++i) {
        u32 item = self[i];
        if (item) {
            u32 data = *(u32 *)item;
            if (data) {
                free_memory(data);
                *(u32 *)item = 0;
            }
            delete_object((s32)(void *)item);
        }
    }
}
