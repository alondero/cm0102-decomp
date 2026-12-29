#include "game.h"

LeagueStage *LeagueStage::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((LeagueStage *)self)->destroy_league_stage();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (LeagueStage *)self;
}
