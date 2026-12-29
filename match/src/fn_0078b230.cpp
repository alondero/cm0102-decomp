#include "game.h"

NirFirst *NirFirst::delete_this(u8 flags)
{
    NirFirst *self = this;
    self->destroy_african_nations();
    if ((flags & 1) != 0) {
        delete_object((s32)self);
    }
    return self;
}
