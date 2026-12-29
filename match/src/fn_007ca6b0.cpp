#include "game.h"

PolLgeCup *PolLgeCup::delete_this(u8 flags)
{
    PolLgeCup *self = this;
    self->free_cup_data();
    if ((flags & 1) != 0) {
        delete_object((s32)self);
    }
    return self;
}
