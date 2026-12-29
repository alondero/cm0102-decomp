#include "game.h"

ItaC1Super *ItaC1Super::delete_this(u8 flags)
{
    ItaC1Super *self = this;
    self->destroy_cup();
    if (flags & 1u) {
        delete_object((s32)self);
    }
    return self;
}
