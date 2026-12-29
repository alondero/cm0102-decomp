#include "game.h"

ConChamp *ConChamp::delete_continental_championship(u8 flags)
{
    ConChamp *self = this;
    self->destroy_bra_cup();
    if (flags & 1) {
        delete_object((s32)self);
    }
    return self;
}
