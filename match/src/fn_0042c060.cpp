#include "game.h"

BraNatSecond *BraNatSecond::delete_self(u32 flags)
{
    BraNatSecond *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
