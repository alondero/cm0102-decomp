#include "game.h"

MiniCup *MiniCup::delete_this(u32 flags)
{
    MiniCup *self = this;
    self->free_mini_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
