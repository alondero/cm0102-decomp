#include "game.h"

WorldClubCup *WorldClubCup::delete_this(u32 flags)
{
    WorldClubCup *self = this;
    self->free_uefa_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
