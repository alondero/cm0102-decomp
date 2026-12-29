#include "game.h"

CroA2a *CroA2a::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((CroA2a *)self)->destroy_bel_first();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (CroA2a *)self;
}
