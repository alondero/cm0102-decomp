#include "game.h"

AsiaNations *AsiaNations::scalar_delete(u32 flags)
{
    AsiaNations *self = this;
    self->destroy_african_nations();
    if (*(u8 *)&flags & 1u) {
        delete_object((s32)self);
    }
    return self;
}
