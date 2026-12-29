#include "game.h"

WorldClubCup *WorldClubCup::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((WorldClubCup *)self)->free_uefa_cup();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (WorldClubCup *)self;
}
