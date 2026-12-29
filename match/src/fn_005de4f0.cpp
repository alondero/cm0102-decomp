#include "game.h"

GerSecond *GerSecond::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((GerSecond *)self)->destroy_african_nations();
    if ((flags & 1) != 0) {
        delete_object((s32)(void *)self);
    }
    return (GerSecond *)self;
}
