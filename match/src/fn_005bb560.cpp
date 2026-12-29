#include "game.h"

FraFirst *FraFirst::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((FraFirst *)self)->reset_fra_first_base();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (FraFirst *)self;
}
