#include "game.h"

IreLgeCup *IreLgeCup::delete_this(u32 flags)
{
    IreLgeCup *self = this;
    self->destroy_group_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
