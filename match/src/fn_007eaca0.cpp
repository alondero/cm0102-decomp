#include "game.h"

RusPrm *RusPrm::delete_this(u32 flags)
{
    RusPrm *self = this;
    self->destroy_den_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
