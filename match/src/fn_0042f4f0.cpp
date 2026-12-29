#include "game.h"

BraRegBahia *BraRegBahia::delete_self(u32 flags)
{
    BraRegBahia *self = this;
    self->destroy_2();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
