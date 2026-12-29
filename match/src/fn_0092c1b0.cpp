#include "game.h"

WorldCup *WorldCup::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((WorldCup *)self)->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (WorldCup *)self;
}
