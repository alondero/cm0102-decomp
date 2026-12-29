#include "game.h"

GerSecond *GerSecond::delete_this(u32 flags)
{
    GerSecond *self = this;
    self->destroy_african_nations();
    if ((flags & 1) != 0) {
        delete_object((s32)self);
    }
    return self;
}
