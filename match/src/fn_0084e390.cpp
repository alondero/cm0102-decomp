#include "game.h"

SpaFirst *SpaFirst::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((SpaFirst *)self)->destruct();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (SpaFirst *)self;
}
