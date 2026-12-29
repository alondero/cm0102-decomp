#include "game.h"

ItaCup *ItaCup::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((ItaCup *)self)->destroy_group_cup();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (ItaCup *)self;
}
