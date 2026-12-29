#include "game.h"

Friendly *Friendly::delete_friendly(u8 flag)
{
    u32 self = (u32)this;
    ((Friendly *)self)->free_friendly_tables();
    if ((flag & 1) != 0) {
        delete_object((s32)(void *)self);
    }
    return (Friendly *)self;
}
