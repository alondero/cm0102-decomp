#include "game.h"

ScoLgeCup *ScoLgeCup::delete_this(u8 flags)
{
    ScoLgeCup *self = this;
    self->free_cup_data();
    if (flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
