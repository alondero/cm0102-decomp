#include "game.h"

NirCharity *NirCharity::delete_this(u8 flags)
{
    u32 self = (u32)this;
    ((NirCharity *)self)->destroy_cup();
    if (flags & 1) {
        delete_object((s32)(void *)self);
    }
    return (NirCharity *)self;
}
