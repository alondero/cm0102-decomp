#include "game.h"

ItaSerA *ItaSerA::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((ItaSerA *)self)->destroy_den_league();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (ItaSerA *)self;
}
