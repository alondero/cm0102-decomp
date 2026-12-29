#include "game.h"

HolFirst *HolFirst::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((HolFirst *)self)->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (HolFirst *)self;
}
