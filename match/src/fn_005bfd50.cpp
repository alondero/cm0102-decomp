#include "game.h"

FraThird *FraThird::delete_this(u32 flags)
{
    FraThird *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
