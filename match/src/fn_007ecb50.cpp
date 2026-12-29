#include "game.h"

ScoChalCup *ScoChalCup::delete_this(u32 flags)
{
    ScoChalCup *self = this;
    self->free_cup_data();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
