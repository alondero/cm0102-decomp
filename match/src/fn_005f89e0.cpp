#include "game.h"

HolSuper *HolSuper::delete_this(u8 flags)
{
    u32 self = (u32)this;
    ((HolSuper *)self)->destroy_bra_cup();
    if (flags & 1) {
        delete_object((s32)(void *)self);
    }
    return (HolSuper *)self;
}
