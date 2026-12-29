#include "game.h"

Club *Fine::clear_fine_flag(Club *entry)
{
    u32 self = (u32)this;
    char *base;
    if (entry != 0) {
        base = (char *)*(u32 *)(self + 8u);
        u32 index = *(u32 *)entry;
        *(u8 *)((u32)base + index) = 0;
    }
    return entry;
}
