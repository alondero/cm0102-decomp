#include "game.h"

BraRegMinasGerais *BraRegMinasGerais::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((BraRegMinasGerais *)self)->destroy_2();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (BraRegMinasGerais *)self;
}
