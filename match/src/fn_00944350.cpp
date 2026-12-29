#include "game.h"

void free_pool_memory(Finance *pool, u32 value)
{
    Club *blocks;
    Club *slot;
    if (pool != 0) {
        s32 count = pool->club_id;
        blocks = pool->stages;
        if (count > 0) {
            slot = blocks;
            while (count != 0) {
                s32 block = *(s32 *)slot;
                if (block != 0) {
                    free_memory(block);
                }
                slot = (Club *)slot->name;
                count--;
            }
        }
        free_memory((s32)blocks);
        free_memory((s32)pool);
    }
}
