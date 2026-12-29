#include "game.h"

BraRegMinasGerais *BraRegMinasGerais::delete_this(u32 flags)
{
    BraRegMinasGerais *self = this;
    self->destroy_2();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
