#include "game.h"

CroA1 *CroA1::delete_this(u32 flags)
{
    CroA1 *self = this;
    self->destroy_bel_first();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
