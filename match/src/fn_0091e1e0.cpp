#include "game.h"

WcOceaniaLeague *WcOceaniaLeague::delete_this(u32 flags)
{
    WcOceaniaLeague *self = this;
    self->destroy_wc_oceania_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
