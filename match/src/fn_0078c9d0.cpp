#include "game.h"

NirLgeCup *NirLgeCup::delete_this(u32 flags)
{
    NirLgeCup *self = this;
    self->destroy_group_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
