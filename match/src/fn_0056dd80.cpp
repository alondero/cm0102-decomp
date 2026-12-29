#include "game.h"

EngConf *EngConf::delete_this(u8 flags)
{
    u32 self = (u32)this;
    ((EngConf *)self)->destroy_african_nations();
    if (flags & 1) {
        delete_object((s32)(void *)self);
    }
    return (EngConf *)self;
}
