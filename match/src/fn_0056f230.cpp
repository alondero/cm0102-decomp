#include "game.h"

EngFaCup *EngFaCup::delete_this(u8 flags)
{
    u32 self = (u32)this;
    ((EngFaCup *)self)->destroy_bra_cup();
    if (flags & 1) {
        delete_object((s32)(void *)self);
    }
    return (EngFaCup *)self;
}
