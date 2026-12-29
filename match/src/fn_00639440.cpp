#include "game.h"

IrePresCup *IrePresCup::delete_this(u32 flags)
{
    IrePresCup *self = this;
    self->destroy_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
