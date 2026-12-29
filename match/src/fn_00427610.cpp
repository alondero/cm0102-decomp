#include "game.h"

BraCup *BraCup::scalar_delete(u32 flags)
{
    u32 self = (u32)this;
    ((BraCup *)self)->destroy_bra_cup();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (BraCup *)self;
}
