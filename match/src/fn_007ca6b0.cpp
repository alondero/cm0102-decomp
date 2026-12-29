#include "game.h"

PolLgeCup *PolLgeCup::delete_this(u8 flags)
{
    u32 self = (u32)this;
    ((PolLgeCup *)(void *)self)->free_cup_data();
    if ((flags & 1) != 0) {
        delete_object((s32)(void *)self);
    }
    return (PolLgeCup *)self;
}
