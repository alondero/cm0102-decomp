#include "game.h"

FraCup *FraCup::delete_this(u32 flags)
{
    FraCup *self = this;
    self->free_fra_cup_tables();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
