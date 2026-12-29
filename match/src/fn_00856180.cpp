#include "game.h"

SpaSecondB *SpaSecondB::delete_this(u8 flags)
{
    u32 self = (u32)this;
    ((SpaSecondB *)self)->destroy_african_nations();
    if (flags & 1) {
        delete_object((s32)(void *)self);
    }
    return (SpaSecondB *)self;
}
