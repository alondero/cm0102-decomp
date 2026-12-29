#include "game.h"

CroA1 *CroA1::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((CroA1 *)self)->destroy_bel_first();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (CroA1 *)self;
}
