#include "game.h"

ItaCup *ItaCup::delete_this(u32 flags)
{
    ItaCup *self = this;
    self->destroy_group_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
