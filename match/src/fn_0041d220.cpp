#include "game.h"

BelFaCup *BelFaCup::scalar_delete(u32 flags)
{
    BelFaCup *self = this;
    self->destroy_asia_super_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
