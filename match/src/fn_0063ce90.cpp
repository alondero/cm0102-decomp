#include "game.h"

ItaCCup *ItaCCup::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((ItaCCup *)self)->destroy_group_cup();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (ItaCCup *)self;
}
