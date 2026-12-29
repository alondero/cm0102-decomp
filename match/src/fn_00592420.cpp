#include "game.h"

FinCup *FinCup::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((FinCup *)self)->destroy_fin_cup();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (FinCup *)self;
}
