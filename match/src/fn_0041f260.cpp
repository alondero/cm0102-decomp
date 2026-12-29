#include "game.h"

BelSecond *BelSecond::scalar_delete(u32 flags)
{
    u32 self = (u32)this;
    ((BelSecond *)self)->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (BelSecond *)self;
}
