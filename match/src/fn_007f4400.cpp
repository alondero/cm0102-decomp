#include "game.h"

ScoThird *ScoThird::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((ScoThird *)self)->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (ScoThird *)self;
}
