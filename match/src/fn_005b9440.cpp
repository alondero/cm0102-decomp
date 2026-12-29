#include "game.h"

FraCfa *FraCfa::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((FraCfa *)self)->free_league_tables();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (FraCfa *)self;
}
