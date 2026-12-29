#include "game.h"

UefaCup *UefaCup::delete_this(u8 flags)
{
    u32 self = (u32)this;
    ((UefaCup *)(void *)self)->free_uefa_cup();
    if ((flags & 1u) != 0u) {
        delete_object((s32)(void *)self);
    }
    return (UefaCup *)self;
}
