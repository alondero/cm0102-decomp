#include "game.h"

MiniLeague *MiniLeague::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((MiniLeague *)self)->free_mini_league();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (MiniLeague *)self;
}
