#include "game.h"

WcSouthAmericanLeague *WcSouthAmericanLeague::delete_wc_south_american_league(u32 flags)
{
    u32 self = (u32)this;
    ((WcSouthAmericanLeague *)self)->destroy_simple_league();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (WcSouthAmericanLeague *)self;
}
