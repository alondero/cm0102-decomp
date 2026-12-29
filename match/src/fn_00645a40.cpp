#include "game.h"

ItaSerB *ItaSerB::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((ItaSerB *)self)->destroy_den_league();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (ItaSerB *)self;
}
