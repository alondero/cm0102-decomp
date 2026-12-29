#include "game.h"

FraCfa *FraCfa::delete_this(u32 flags)
{
    FraCfa *self = this;
    self->free_league_tables();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
