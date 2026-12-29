#include "game.h"

Finance *create_memory_pool(s32 out_error)
{
    Finance *pool;
    s32 remaining;
    s32 *cache_slot;
    s32 i;
    Club *slots;
    *(s32 *)out_error = 0;
    pool = (Finance *)allocate(164);
    if (pool != 0) {
        pool->field_0 = -0x54eaff01;
        pool->field_9c = -0x55ffaaff;
        pool->field_a0 = -0x5a5aa5a6;
        pool->competition = 0;
        pool->club_id = 501;
        pool->field_98 = 0;
        slots = (Club *)allocate(2004);
        pool->stages = slots;
        if (slots != 0) {
            i = 0;
            if (pool->club_id > 0) {
                do {
                    i++;
                    ((s32 *)pool->stages)[i - 1] = 0;
                } while (i < pool->club_id);
            }
            goto L7_l;
        }
        free_memory((s32)pool);
        pool = 0;
    }
    *(s32 *)out_error = 0x2718;
L7_l:;
    ;
    cache_slot = (s32 *)&pool->field_68;
    for (remaining = 6; remaining != 0; remaining--) {
        cache_slot[-6] = 0;
        *cache_slot = 0;
        cache_slot[6] = 1;
        cache_slot++;
    }
    return pool;
}
