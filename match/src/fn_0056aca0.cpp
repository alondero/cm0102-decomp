#include "game.h"

EngAutoCup *EngAutoCup::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((EngAutoCup *)self)->destroy_asia_club_champ();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (EngAutoCup *)self;
}
