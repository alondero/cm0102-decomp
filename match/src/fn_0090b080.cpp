#include "game.h"

UsaOpenCup *UsaOpenCup::delete_this(u32 flags)
{
    UsaOpenCup *self = this;
    self->free_uefa_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
