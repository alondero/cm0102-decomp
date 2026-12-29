#include "game.h"

OceaniaNations *OceaniaNations::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((OceaniaNations *)self)->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (OceaniaNations *)self;
}
