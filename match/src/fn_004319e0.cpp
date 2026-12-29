#include "game.h"

BraRegGaucho *BraRegGaucho::delete_this(u32 flags)
{
    BraRegGaucho *self = this;
    self->destroy_2();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
