#include "game.h"

EngFaCup *EngFaCup::delete_this(u8 flags)
{
    EngFaCup *self = this;
    self->destroy_bra_cup();
    if (flags & 1) {
        delete_object((s32)self);
    }
    return self;
}
