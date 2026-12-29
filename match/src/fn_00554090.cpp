#include "game.h"

DenSecond *DenSecond::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((DenSecond *)self)->destroy_2();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (DenSecond *)self;
}
