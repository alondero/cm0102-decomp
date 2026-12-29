#include "game.h"

IreMunsterCup *IreMunsterCup::delete_this(u32 flags)
{
    IreMunsterCup *self = this;
    self->destroy_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
