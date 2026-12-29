#include "game.h"

SpaSecond *SpaSecond::delete_this(u8 flag)
{
    u32 self = (u32)this;
    ((SpaSecond *)self)->destroy_african_nations();
    if ((flag & 1) != 0) {
        delete_object((s32)(void *)self);
    }
    return (SpaSecond *)self;
}
