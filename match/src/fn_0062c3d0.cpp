#include "game.h"

u32 Injury::get_jadedness(s32 index)
{
    Injury *self = this;
    char *base;
    u32 count = person_count;
    if (index >= (s32)count) {
        return 0;
    }
    base = self->field_0;
    return (u32)(s32)*(s16 *)((u32)base + index * 31u + 12u);
}
