#include "game.h"

GreSuper *GreSuper::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((GreSuper *)self)->destroy_bra_cup();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (GreSuper *)self;
}
