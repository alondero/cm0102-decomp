#include "game.h"

ItaC1Super *ItaC1Super::delete_this(u8 flags)
{
    u32 self = (u32)this;
    ((ItaC1Super *)self)->destroy_cup();
    if (flags & 1u) {
        delete_object((s32)(void *)self);
    }
    return (ItaC1Super *)self;
}
