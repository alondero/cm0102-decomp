#include "game.h"

WorldCup *WorldCup::delete_this(u32 flags)
{
    WorldCup *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
