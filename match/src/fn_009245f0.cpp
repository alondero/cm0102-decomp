#include "game.h"

WelCup *WelCup::delete_this(u8 flags)
{
    u32 self = (u32)this;
    ((WelCup *)(void *)self)->free_uefa_cup();
    if (flags & 1) {
        delete_object((s32)(void *)self);
    }
    return (WelCup *)self;
}
