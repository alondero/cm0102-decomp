#include "game.h"

ItaSerC2a *ItaSerC2a::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((ItaSerC2a *)self)->destroy_2();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (ItaSerC2a *)self;
}
