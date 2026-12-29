#include "game.h"

ItaSerC1b *ItaSerC1b::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((ItaSerC1b *)self)->destroy_2();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (ItaSerC1b *)self;
}
