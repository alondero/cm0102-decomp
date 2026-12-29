#include "game.h"

FraLower *FraLower::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((FraLower *)self)->free_league_tables();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (FraLower *)self;
}
