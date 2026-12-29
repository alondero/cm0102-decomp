#include "game.h"

PorPrm *PorPrm::delete_this(u32 flags)
{
    PorPrm *self = this;
    self->destroy_simple_league();
    if (((u8)flags & 1u) != 0) {
        delete_object((s32)self);
    }
    return self;
}
