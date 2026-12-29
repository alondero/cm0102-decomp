#include "game.h"

Cup2 *Cup2::delete_this_cup_stage(u8 flags)
{
    u32 self = (u32)this;
    ((Cup2 *)self)->destruct_cup_stage();
    if ((flags & 1) != 0) {
        delete_object((s32)(void *)self);
    }
    return (Cup2 *)self;
}
