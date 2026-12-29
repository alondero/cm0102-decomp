#include "game.h"

SpaLower *SpaLower::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((SpaLower *)self)->free_league_tables();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (SpaLower *)self;
}
