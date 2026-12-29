#include "game.h"

ItaSerC2b *ItaSerC2b::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((ItaSerC2b *)self)->destroy_2();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (ItaSerC2b *)self;
}
