#include "game.h"

RusCup *RusCup::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((RusCup *)self)->destroy_russian_cup();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (RusCup *)self;
}
