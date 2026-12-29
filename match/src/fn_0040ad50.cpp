#include "game.h"

AsiaClubChamp *AsiaClubChamp::scalar_delete(u32 flags)
{
    u32 self = (u32)this;
    ((AsiaClubChamp *)self)->destroy_asia_club_champ();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (AsiaClubChamp *)self;
}
