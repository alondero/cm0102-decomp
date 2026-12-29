#include "game.h"

ItaSerC1b *ItaSerC1b::delete_this(u32 flags)
{
    ItaSerC1b *self = this;
    self->destroy_2();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
