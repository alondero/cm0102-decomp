#include "game.h"

MiniCup *MiniCup::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((MiniCup *)self)->free_mini_cup();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (MiniCup *)self;
}
