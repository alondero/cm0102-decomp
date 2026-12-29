#include "game.h"

HolPrm *HolPrm::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((HolPrm *)self)->destroy_den_league();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (HolPrm *)self;
}
