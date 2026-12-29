#include "game.h"

UsaMlsAllStars *UsaMlsAllStars::delete_this(u8 flags)
{
    UsaMlsAllStars *self = this;
    self->free_uefa_cup();
    if (flags & 1) {
        delete_object((s32)self);
    }
    return self;
}
