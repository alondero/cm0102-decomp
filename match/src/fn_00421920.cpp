#include "game.h"

BelThird *BelThird::scalar_delete(u32 flags)
{
    BelThird *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
