#include "game.h"

PorSuper *PorSuper::delete_portuguese_super_cup(u32 flags)
{
    u32 self = (u32)this;
    ((PorSuper *)self)->free_cup_data();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (PorSuper *)self;
}
