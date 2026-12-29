#include "game.h"

SwePrm *SwePrm::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((SwePrm *)self)->destroy_den_league();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (SwePrm *)self;
}
