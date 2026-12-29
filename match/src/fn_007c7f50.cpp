#include "game.h"

PolCup *PolCup::delete_this(u8 flags)
{
    PolCup *self = this;
    self->free_cup_data();
    if (flags & 1) {
        delete_object((s32)self);
    }
    return self;
}
