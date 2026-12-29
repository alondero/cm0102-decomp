#include "game.h"

JapJ2 *JapJ2::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((JapJ2 *)self)->destroy_den_league();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (JapJ2 *)self;
}
