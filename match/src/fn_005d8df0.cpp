#include "game.h"

GerCup *GerCup::delete_this(u32 flags)
{
    GerCup *self = this;
    self->destroy_bra_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
