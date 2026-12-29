#include "game.h"

IreChalCup *IreChalCup::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((IreChalCup *)self)->destroy_cup();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (IreChalCup *)self;
}
