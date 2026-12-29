#include "game.h"

float OfficialsManager::get_official_rating(u32 key)
{
    u32 self = (u32)this;
    char *base;
    if (key == 0) {
        return g_00969084;
    }
    u32 index = *(u32 *)key;
    base = (char *)*(u32 *)self;
    return *(float *)((u32)base + index * 17u + 4u);
}
