#include "game.h"

WcAsiaLeague *WcAsiaLeague::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((WcAsiaLeague *)self)->destroy_wc_asia_league();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (WcAsiaLeague *)self;
}
