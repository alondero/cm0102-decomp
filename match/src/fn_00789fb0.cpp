#include "game.h"

NirCharity *NirCharity::delete_this(u8 flags)
{
    NirCharity *self = this;
    self->destroy_cup();
    if (flags & 1) {
        delete_object((s32)self);
    }
    return self;
}
