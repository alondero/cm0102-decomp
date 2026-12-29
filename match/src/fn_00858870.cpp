#include "game.h"

SpaSuper *SpaSuper::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((SpaSuper *)self)->free_cup_data();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (SpaSuper *)self;
}
