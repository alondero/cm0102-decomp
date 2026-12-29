#include "game.h"

TurFirst *TurFirst::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((TurFirst *)self)->destroy_den_league();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (TurFirst *)self;
}
