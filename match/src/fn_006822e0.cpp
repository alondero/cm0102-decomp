#include "game.h"

League *League::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((League *)self)->destroy_league_base();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (League *)self;
}
