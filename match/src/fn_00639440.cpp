#include "game.h"

IrePresCup *IrePresCup::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((IrePresCup *)self)->destroy_cup();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (IrePresCup *)self;
}
