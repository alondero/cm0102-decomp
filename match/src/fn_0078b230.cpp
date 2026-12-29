#include "game.h"

NirFirst *NirFirst::delete_this(u8 flags)
{
    u32 self = (u32)this;
    ((NirFirst *)self)->destroy_african_nations();
    if ((flags & 1) != 0) {
        delete_object((s32)(void *)self);
    }
    return (NirFirst *)self;
}
