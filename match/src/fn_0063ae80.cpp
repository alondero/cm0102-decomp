#include "game.h"

IreSuperCup *IreSuperCup::delete_this(u8 arg_flag)
{
    IreSuperCup *self = this;
    self->destroy_african_nations();
    if ((arg_flag & 1) != 0) {
        delete_object((s32)self);
    }
    return self;
}
