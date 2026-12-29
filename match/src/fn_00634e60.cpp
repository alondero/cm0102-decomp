#include "game.h"

IreFirst *IreFirst::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((IreFirst *)self)->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (IreFirst *)self;
}
