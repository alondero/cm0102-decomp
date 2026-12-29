#include "game.h"

PolSuper *PolSuper::delete_this(u8 flags)
{
    PolSuper *self = this;
    self->free_cup_data();
    if ((flags & 1u) != 0) {
        delete_object((s32)self);
    }
    return self;
}
