#include "game.h"

SwePrm *SwePrm::delete_this(u32 flags)
{
    SwePrm *self = this;
    self->destroy_den_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
