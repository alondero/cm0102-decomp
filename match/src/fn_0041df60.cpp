#include "game.h"

BelFirst *BelFirst::scalar_delete(u32 flags)
{
    u32 self = (u32)this;
    ((BelFirst *)self)->destroy_bel_first();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (BelFirst *)self;
}
