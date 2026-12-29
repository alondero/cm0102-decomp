#include "game.h"

ScoLgeCup *ScoLgeCup::delete_this(u8 flags)
{
    u32 self = (u32)this;
    ((ScoLgeCup *)self)->free_cup_data();
    if (flags & 1u) {
        delete_object(self);
    }
    return (ScoLgeCup *)self;
}
