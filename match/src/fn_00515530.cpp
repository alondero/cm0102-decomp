#include "game.h"

CroA2a *CroA2a::delete_this(u32 flags)
{
    CroA2a *self = this;
    self->destroy_bel_first();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
