#include "game.h"

DenPrm *DenPrm::delete_this(u32 flags)
{
    DenPrm *self = this;
    self->destroy_den_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
