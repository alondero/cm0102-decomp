#include "game.h"

PolFirst *PolFirst::delete_this(u32 flags)
{
    PolFirst *self = this;
    self->destruct_first_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
