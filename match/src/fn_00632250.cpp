#include "game.h"

InterAmerCup *InterAmerCup::delete_this(u32 flags)
{
    InterAmerCup *self = this;
    self->destroy_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
