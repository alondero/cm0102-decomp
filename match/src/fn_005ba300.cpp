#include "game.h"

FraCup *FraCup::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((FraCup *)self)->free_fra_cup_tables();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (FraCup *)self;
}
