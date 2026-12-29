#include "game.h"

BraRegSanta *BraRegSanta::delete_this(u8 flags)
{
    u32 self = (u32)this;
    ((BraRegSanta *)self)->destroy_2();
    if (flags & 1) {
        delete_object((s32)(void *)self);
    }
    return (BraRegSanta *)self;
}
