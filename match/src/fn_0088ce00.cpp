#include "game.h"

SweCup *SweCup::delete_this_2(u32 flags)
{
    u32 self = (u32)this;
    ((SweCup *)self)->destroy_swe_cup();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (SweCup *)self;
}
