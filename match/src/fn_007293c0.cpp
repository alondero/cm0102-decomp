#include "game.h"

char *MatchStats::free_index()
{
    u32 *self = (u32 *)this;
    char *value;
    value = (char *)*self;
    if (value != 0) {
        value = delete_object((s32)(void *)value);
        *self = 0;
        self[1] = 0;
    }
    return value;
}
