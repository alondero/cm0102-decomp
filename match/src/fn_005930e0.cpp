#include "game.h"

FinFirst *FinFirst::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((FinFirst *)self)->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (FinFirst *)self;
}
