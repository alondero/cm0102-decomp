#include "game.h"

RusCup *RusCup::delete_this(u32 flags)
{
    RusCup *self = this;
    self->destroy_russian_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
