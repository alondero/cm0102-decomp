#include "game.h"

EuropeanCup *EuropeanCup::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((EuropeanCup *)self)->destroy_european_cup();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (EuropeanCup *)self;
}
