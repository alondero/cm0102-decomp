#include "game.h"

EngAutoCup *EngAutoCup::delete_this(u32 flags)
{
    EngAutoCup *self = this;
    self->destroy_asia_club_champ();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
