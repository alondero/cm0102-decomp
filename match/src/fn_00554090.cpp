#include "game.h"

DenSecond *DenSecond::delete_this(u32 flags)
{
    DenSecond *self = this;
    self->destroy_2();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
