#include "game.h"

Cup2 *Cup2::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((Cup2 *)self)->destruct_cup();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (Cup2 *)self;
}
