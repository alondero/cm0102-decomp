#include "game.h"

AsiaClubChamp *AsiaClubChamp::scalar_delete(u32 flags)
{
    AsiaClubChamp *self = this;
    self->destroy_asia_club_champ();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
