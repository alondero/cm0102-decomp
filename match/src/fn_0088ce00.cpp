#include "game.h"

SweCup *SweCup::delete_this_2(u32 flags)
{
    SweCup *self = this;
    self->destroy_swe_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
