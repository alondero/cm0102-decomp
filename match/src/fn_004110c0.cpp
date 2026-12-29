#include "game.h"

AusNsl *AusNsl::scalar_delete(u8 flag)
{
    u32 self = (u32)this;
    ((AusNsl *)self)->destroy_african_nations();
    if ((flag & 1) != 0) {
        delete_object((s32)(void *)self);
    }
    return (AusNsl *)self;
}
