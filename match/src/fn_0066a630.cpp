#include "game.h"

KorFaCup *KorFaCup::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((KorFaCup *)self)->destroy_cup();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (KorFaCup *)self;
}
