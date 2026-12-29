#include "game.h"

BelFaCup *BelFaCup::scalar_delete(u32 flags)
{
    u32 self = (u32)this;
    ((BelFaCup *)self)->destroy_asia_super_cup();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (BelFaCup *)self;
}
