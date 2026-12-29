#include "game.h"

League *League::delete_this(u32 flags)
{
    League *self = this;
    self->destroy_league_base();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
