#include "game.h"

PorCup *PorCup::delete_this(u8 flags)
{
    PorCup *self = this;
    self->free_cup_data();
    if (flags & 1) {
        delete_object((s32)self);
    }
    return self;
}
