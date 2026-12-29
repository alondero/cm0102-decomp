#include "game.h"

BraNatThird *BraNatThird::delete_self(u8 flags)
{
    BraNatThird *bra_nat_third = this;
    BraNatThird *self = bra_nat_third;
    self->destroy_2();
    if ((flags & 1) != 0) {
        delete_object((s32)self);
    }
    return self;
}
