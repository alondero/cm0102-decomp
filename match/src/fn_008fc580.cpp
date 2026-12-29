#include "game.h"

TurCup *TurCup::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((TurCup *)self)->free_cup_data();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (TurCup *)self;
}
