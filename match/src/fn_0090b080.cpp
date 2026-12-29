#include "game.h"

UsaOpenCup *UsaOpenCup::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((UsaOpenCup *)self)->free_uefa_cup();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (UsaOpenCup *)self;
}
