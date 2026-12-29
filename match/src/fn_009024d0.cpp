#include "game.h"

UefaCup *UefaCup::delete_this(u8 flags)
{
    UefaCup *self = this;
    self->free_uefa_cup();
    if ((flags & 1u) != 0u) {
        delete_object((s32)self);
    }
    return self;
}
