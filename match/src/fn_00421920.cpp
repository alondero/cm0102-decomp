#include "game.h"

BelThird *BelThird::scalar_delete(u32 flags)
{
    u32 self = (u32)this;
    ((BelThird *)self)->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (BelThird *)self;
}
