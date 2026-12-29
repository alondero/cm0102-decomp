#include "game.h"

SpaSecondB *SpaSecondB::delete_this(u8 flags)
{
    SpaSecondB *self = this;
    self->destroy_african_nations();
    if (flags & 1) {
        delete_object((s32)self);
    }
    return self;
}
