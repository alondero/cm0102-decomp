#include "game.h"

FinCup *FinCup::delete_this(u32 flags)
{
    FinCup *self = this;
    self->destroy_fin_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
