#include "game.h"

SweCup *SweCup::delete_this(u32 flags)
{
    SweCup *self = this;
    self->destroy_cup_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
