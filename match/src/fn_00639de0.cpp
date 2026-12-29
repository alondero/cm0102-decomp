#include "game.h"

IrePrm *IrePrm::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((IrePrm *)self)->destroy_den_league();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (IrePrm *)self;
}
