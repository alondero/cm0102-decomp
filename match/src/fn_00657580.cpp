#include "game.h"

ItaSerC2b *ItaSerC2b::delete_this(u32 flags)
{
    ItaSerC2b *self = this;
    self->destroy_2();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
