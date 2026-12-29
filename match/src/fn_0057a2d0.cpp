#include "game.h"

EurSuperCup *EurSuperCup::delete_this(u32 flags)
{
    EurSuperCup *self = this;
    self->destroy_bra_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
