#include "game.h"

RusPrm *RusPrm::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((RusPrm *)self)->destroy_den_league();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (RusPrm *)self;
}
