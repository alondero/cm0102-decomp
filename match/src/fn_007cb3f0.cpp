#include "game.h"

PolSecond *PolSecond::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((PolSecond *)self)->destroy_simple_league();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (PolSecond *)self;
}
