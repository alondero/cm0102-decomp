#include "game.h"

NirPrm *NirPrm::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((NirPrm *)self)->destroy_simple_league();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (NirPrm *)self;
}
