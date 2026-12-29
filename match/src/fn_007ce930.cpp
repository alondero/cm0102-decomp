#include "game.h"

PorPrm *PorPrm::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((PorPrm *)(u8 *)self)->destroy_simple_league();
    if (((u8)flags & 1u) != 0) {
        delete_object((s32)(void *)self);
    }
    return (PorPrm *)self;
}
