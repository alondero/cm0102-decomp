#include "game.h"

ConChamp *ConChamp::delete_continental_championship(u8 flags)
{
    u32 self = (u32)this;
    ((ConChamp *)self)->destroy_bra_cup();
    if (flags & 1) {
        delete_object((s32)(void *)self);
    }
    return (ConChamp *)self;
}
