#include "game.h"

WcAfricanCup *WcAfricanCup::delete_this(u8 flags)
{
    WcAfricanCup *self = this;
    self->free_world_african_cup();
    if (flags & 1) {
        delete_object((s32)self);
    }
    return self;
}
