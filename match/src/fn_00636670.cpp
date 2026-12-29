#include "game.h"

IreLeinsterCup *IreLeinsterCup::delete_this(u32 flags)
{
    IreLeinsterCup *self = this;
    self->destroy_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
