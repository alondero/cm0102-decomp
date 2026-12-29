#include "game.h"

PolSuper *PolSuper::delete_this(u8 flags)
{
    u32 self = (u32)this;
    ((PolSuper *)(void *)self)->free_cup_data();
    if ((flags & 1u) != 0) {
        delete_object((s32)(void *)self);
    }
    return (PolSuper *)self;
}
