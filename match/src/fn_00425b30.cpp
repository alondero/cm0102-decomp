#include "game.h"

BraChampCup *BraChampCup::scalar_delete(u32 flags)
{
    u32 self = (u32)this;
    ((BraChampCup *)self)->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (BraChampCup *)self;
}
