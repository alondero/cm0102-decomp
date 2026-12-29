#include "game.h"

WorldClubChamp *WorldClubChamp::delete_this(u32 flags)
{
    WorldClubChamp *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
