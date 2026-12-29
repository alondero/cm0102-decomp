#include "game.h"

IreSuperCup *IreSuperCup::delete_this(u8 arg_flag)
{
    u32 self = (u32)this;
    ((IreSuperCup *)self)->destroy_african_nations();
    if ((arg_flag & 1) != 0) {
        delete_object((s32)(void *)self);
    }
    return (IreSuperCup *)self;
}
