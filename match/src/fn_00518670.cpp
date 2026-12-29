#include "game.h"

Cup2 *Cup2::delete_this(u32 flags)
{
    Cup2 *self = this;
    self->destruct_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
