#include "game.h"

u32 allocate_cached_block(Finance *pool, s32 size, s32 slot)
{
    if (((s32 *)pool)[slot + 32] != 0) {
        ((s32 *)pool)[slot + 32] = 0;
        if (size > ((u32 *)pool)[slot + 26]) {
            check_guarded_memory(pool, (Club *)((s32 *)pool)[slot + 20]);
            ((s32 *)pool)[slot + 20] = allocate_guarded_memory(pool, size);
            ((s32 *)pool)[slot + 26] = size;
        }
        return ((s32 *)pool)[slot + 20];
    }
    return allocate_guarded_memory(pool, size);
}
