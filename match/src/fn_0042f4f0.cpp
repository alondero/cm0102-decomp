#include "game.h"

BraRegBahia *BraRegBahia::delete_self(u32 flags)
{
    u32 self = (u32)this;
    ((BraRegBahia *)self)->destroy_2();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (BraRegBahia *)self;
}
