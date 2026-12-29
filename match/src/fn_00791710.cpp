#include "game.h"

NorPrm *NorPrm::delete_this(u32 flags)
{
    NorPrm *self = this;
    self->destroy_simple_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
