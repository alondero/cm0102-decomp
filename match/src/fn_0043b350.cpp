#include "game.h"

BraRegSanta *BraRegSanta::delete_this(u8 flags)
{
    BraRegSanta *self = this;
    self->destroy_2();
    if (flags & 1) {
        delete_object((s32)self);
    }
    return self;
}
