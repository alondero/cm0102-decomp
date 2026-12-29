#include "game.h"

KorLeague *KorLeague::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((KorLeague *)self)->destroy_simple_league();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (KorLeague *)self;
}
