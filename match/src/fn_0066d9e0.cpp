#include "game.h"

KorSuperCup *KorSuperCup::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((KorSuperCup *)self)->destroy_cup();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (KorSuperCup *)self;
}
