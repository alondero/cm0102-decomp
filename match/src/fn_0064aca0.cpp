#include "game.h"

ItaSerC1a *ItaSerC1a::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((ItaSerC1a *)self)->destroy_2();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (ItaSerC1a *)self;
}
