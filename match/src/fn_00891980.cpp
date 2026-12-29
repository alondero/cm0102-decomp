#include "game.h"

SweSecond *SweSecond::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((SweSecond *)self)->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (SweSecond *)self;
}
