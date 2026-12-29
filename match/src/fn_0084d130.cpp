#include "game.h"

SpaCup *SpaCup::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((SpaCup *)self)->free_cup_data();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (SpaCup *)self;
}
