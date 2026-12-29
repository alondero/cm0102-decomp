#include "game.h"

NirLgeCup *NirLgeCup::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((NirLgeCup *)self)->destroy_group_cup();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (NirLgeCup *)self;
}
