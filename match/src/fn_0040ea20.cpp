#include "game.h"

AsiaNations *AsiaNations::scalar_delete(u32 flags)
{
    u32 self = (u32)this;
    ((AsiaNations *)self)->destroy_african_nations();
    if (*(u8 *)&flags & 1u) {
        delete_object((s32)(void *)self);
    }
    return (AsiaNations *)self;
}
