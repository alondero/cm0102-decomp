#include "game.h"

WcAsiaLeague *WcAsiaLeague::delete_this(u32 flags)
{
    WcAsiaLeague *self = this;
    self->destroy_wc_asia_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
