#include "game.h"

LeagueStage *LeagueStage::delete_this(u32 flags)
{
    LeagueStage *self = this;
    self->destroy_league_stage();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
