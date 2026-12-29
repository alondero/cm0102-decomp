#include "game.h"

WcSouthAmericanLeague *WcSouthAmericanLeague::delete_wc_south_american_league(u32 flags)
{
    WcSouthAmericanLeague *self = this;
    self->destroy_simple_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
