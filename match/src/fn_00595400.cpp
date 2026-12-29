#include "game.h"

FinPrm *FinPrm::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((FinPrm *)self)->destroy_den_league();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (FinPrm *)self;
}
