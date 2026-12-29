#include "game.h"

TeamAward *TeamAward::delete_team_award(u32 flags)
{
    u32 self = (u32)this;
    ((TeamAward *)self)->destroy_team_award();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (TeamAward *)self;
}
