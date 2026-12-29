#include "game.h"

BelSuper *BelSuper::scalar_delete(u8 flags)
{
    u32 self = (u32)this;
    ((BelSuper *)(u8 *)self)->destroy_asia_super_cup();
    if (flags & 1) {
        delete_object((s32)(void *)self);
    }
    return (BelSuper *)self;
}
