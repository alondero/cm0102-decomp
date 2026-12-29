#include "game.h"

GerFirst *GerFirst::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((GerFirst *)self)->destroy_den_league();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (GerFirst *)self;
}
