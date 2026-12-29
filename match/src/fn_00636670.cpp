#include "game.h"

IreLeinsterCup *IreLeinsterCup::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((IreLeinsterCup *)self)->destroy_cup();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (IreLeinsterCup *)self;
}
