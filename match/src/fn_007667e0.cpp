#include "game.h"

MiniLeague *MiniLeague::delete_this(u32 flags)
{
    MiniLeague *self = this;
    self->free_mini_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
