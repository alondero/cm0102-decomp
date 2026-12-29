#include "game.h"

HolCup *HolCup::destroy_and_free(u32 flags)
{
    u32 self = (u32)this;
    ((HolCup *)self)->destroy_greek_cup();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (HolCup *)self;
}
