#include "game.h"

CroA2b *CroA2b::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((CroA2b *)self)->destroy_bel_first();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (CroA2b *)self;
}
