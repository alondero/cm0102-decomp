#include "game.h"

FraFirst *FraFirst::delete_this_2(u32 flags)
{
    FraFirst *self = this;
    self->reset_fra_first_base_b();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
