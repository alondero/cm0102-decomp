#include "game.h"

DenCup *DenCup::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((DenCup *)self)->destroy_bra_cup();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (DenCup *)self;
}
