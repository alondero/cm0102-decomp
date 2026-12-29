#include "game.h"

PorSecond *PorSecond::delete_this(u8 flags)
{
    PorSecond *self = this;
    self->destroy_african_nations();
    if (flags & 1) {
        delete_object((s32)self);
    }
    return self;
}
