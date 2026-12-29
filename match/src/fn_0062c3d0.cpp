#include "game.h"

u32 Injury::get_jadedness(s32 index)
{
    u32 self = (u32)this;
    char *base;
    u32 count = *(u32 *)&person_count;
    if (index >= (s32)count) {
        return 0;
    }
    base = (char *)*(u32 *)self;
    return (u32)(s32)*(s16 *)((u32)base + index * 31u + 12u);
}
