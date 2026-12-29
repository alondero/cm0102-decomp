#include "game.h"

PolFirst *PolFirst::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((PolFirst *)self)->destruct_first_league();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (PolFirst *)self;
}
