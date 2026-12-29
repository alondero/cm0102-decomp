#include "game.h"

GerCup *GerCup::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((GerCup *)self)->destroy_bra_cup();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (GerCup *)self;
}
