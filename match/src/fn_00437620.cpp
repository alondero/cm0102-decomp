#include "game.h"

BraRegParana *BraRegParana::delete_this(u32 flags)
{
    BraRegParana *self = this;
    self->destroy_2();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
