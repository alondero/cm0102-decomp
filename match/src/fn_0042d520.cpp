#include "game.h"

BraNatThird *BraNatThird::delete_self(u8 flags)
{
    BraNatThird *bra_nat_third = this;
    u32 self = (u32)bra_nat_third;
    ((BraNatThird *)(void *)self)->destroy_2();
    if ((flags & 1) != 0) {
        delete_object((s32)(void *)self);
    }
    return (BraNatThird *)self;
}
