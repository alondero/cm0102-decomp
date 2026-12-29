#include "game.h"

Cup2 *Cup2::delete_this_cup_stage(u8 flags)
{
    Cup2 *self = this;
    self->destruct_cup_stage();
    if ((flags & 1) != 0) {
        delete_object((s32)self);
    }
    return self;
}
