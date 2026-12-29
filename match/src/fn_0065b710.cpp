#include "game.h"

ItaSerC2c *ItaSerC2c::delete_this(u32 flags)
{
    ItaSerC2c *self = this;
    self->destroy_2();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
