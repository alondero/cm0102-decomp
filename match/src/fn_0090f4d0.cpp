#include "game.h"

WcAfricanCup *WcAfricanCup::delete_this(u8 flags)
{
    u32 self = (u32)this;
    ((WcAfricanCup *)self)->free_world_african_cup();
    if (flags & 1) {
        delete_object((s32)(void *)self);
    }
    return (WcAfricanCup *)self;
}
