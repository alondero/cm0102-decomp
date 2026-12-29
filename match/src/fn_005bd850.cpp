#include "game.h"

FraLower *FraLower::delete_this(u32 flags)
{
    FraLower *self = this;
    self->free_league_tables();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
