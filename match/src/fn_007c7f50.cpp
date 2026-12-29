#include "game.h"

PolCup *PolCup::delete_this(u8 flags)
{
    u32 self = (u32)this;
    ((PolCup *)(void *)self)->free_cup_data();
    if (flags & 1) {
        delete_object((s32)(void *)self);
    }
    return (PolCup *)self;
}
