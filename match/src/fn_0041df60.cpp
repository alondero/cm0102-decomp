#include "game.h"

BelFirst *BelFirst::scalar_delete(u32 flags)
{
    BelFirst *self = this;
    self->destroy_bel_first();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
