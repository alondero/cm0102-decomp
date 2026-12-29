#include "game.h"

DenFirst *DenFirst::delete_this(u32 flags)
{
    DenFirst *self = this;
    self->destroy_den_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
