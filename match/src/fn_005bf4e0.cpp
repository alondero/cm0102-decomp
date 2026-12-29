#include "game.h"

FraSuper *FraSuper::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((FraSuper *)self)->destroy_bra_cup();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (FraSuper *)self;
}
