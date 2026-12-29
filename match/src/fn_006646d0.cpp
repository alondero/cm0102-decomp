#include "game.h"

JapJ2 *JapJ2::delete_this(u32 flags)
{
    JapJ2 *self = this;
    self->destroy_den_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
