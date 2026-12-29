#include "game.h"

ConMercCup *ConMercCup::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((ConMercCup *)self)->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (ConMercCup *)self;
}
