#include "game.h"

BraNatSecond *BraNatSecond::delete_self(u32 flags)
{
    u32 self = (u32)this;
    ((BraNatSecond *)self)->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (BraNatSecond *)self;
}
