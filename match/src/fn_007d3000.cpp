#include "game.h"

PorSuper *PorSuper::delete_portuguese_super_cup(u32 flags)
{
    PorSuper *self = this;
    self->free_cup_data();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
