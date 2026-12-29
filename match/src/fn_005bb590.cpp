#include "game.h"

FraFirst *FraFirst::delete_this_2(u32 flags)
{
    u32 self = (u32)this;
    ((FraFirst *)self)->reset_fra_first_base_b();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (FraFirst *)self;
}
