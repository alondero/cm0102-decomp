#include "game.h"

BraCup *BraCup::scalar_delete(u32 flags)
{
    BraCup *self = this;
    self->destroy_bra_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
