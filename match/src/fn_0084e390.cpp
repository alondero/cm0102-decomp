#include "game.h"

SpaFirst *SpaFirst::delete_this(u32 flags)
{
    SpaFirst *self = this;
    self->destruct();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
