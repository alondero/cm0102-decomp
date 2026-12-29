#include "game.h"

ItaSerC2c *ItaSerC2c::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((ItaSerC2c *)self)->destroy_2();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (ItaSerC2c *)self;
}
