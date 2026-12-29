#include "game.h"

IntertotoCup *IntertotoCup::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((IntertotoCup *)self)->destroy_cup();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (IntertotoCup *)self;
}
