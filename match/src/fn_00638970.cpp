#include "game.h"

IreMunsterCup *IreMunsterCup::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((IreMunsterCup *)self)->destroy_cup();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (IreMunsterCup *)self;
}
