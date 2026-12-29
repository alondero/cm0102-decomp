#include "game.h"

WelCup *WelCup::delete_this(u8 flags)
{
    WelCup *self = this;
    self->free_uefa_cup();
    if (flags & 1) {
        delete_object((s32)self);
    }
    return self;
}
