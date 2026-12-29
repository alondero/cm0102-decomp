#include "game.h"

ItaSerC1a *ItaSerC1a::delete_this(u32 flags)
{
    ItaSerC1a *self = this;
    self->destroy_2();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
