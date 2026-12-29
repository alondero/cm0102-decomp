#include "game.h"

ConmebolMerc *ConmebolMerc::delete_this(u32 flags)
{
    ConmebolMerc *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
