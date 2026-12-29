#include "game.h"

SweFirst *SweFirst::delete_this(u32 flags)
{
    SweFirst *self = this;
    self->destroy_2();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
