#include "game.h"

TurSecondB *TurSecondB::delete_this(u32 flags)
{
    TurSecondB *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
