#include "game.h"

PorCup *PorCup::delete_this(u8 flags)
{
    u32 self = (u32)this;
    ((PorCup *)(void *)self)->free_cup_data();
    if (flags & 1) {
        delete_object((s32)(void *)self);
    }
    return (PorCup *)self;
}
