#include "game.h"

SweCup *SweCup::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((SweCup *)self)->destroy_cup_league();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (SweCup *)self;
}
