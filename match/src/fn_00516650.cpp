#include "game.h"

CroA2b *CroA2b::delete_this(u32 flags)
{
    CroA2b *self = this;
    self->destroy_bel_first();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
