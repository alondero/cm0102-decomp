#include "game.h"

WcOceaniaLeague *WcOceaniaLeague::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((WcOceaniaLeague *)self)->destroy_wc_oceania_league();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (WcOceaniaLeague *)self;
}
