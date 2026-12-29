#include "game.h"

AsiaCupWinner *AsiaCupWinner::scalar_delete(u32 flags)
{
    u32 self = (u32)this;
    ((AsiaCupWinner *)self)->destroy_asia_club_champ();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (AsiaCupWinner *)self;
}
