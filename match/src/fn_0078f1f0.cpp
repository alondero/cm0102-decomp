#include "game.h"

NorCup *NorCup::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((NorCup *)self)->free_cup_data();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (NorCup *)self;
}
