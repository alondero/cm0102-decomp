#include "game.h"

TeamAward *TeamAward::delete_team_award(u32 flags)
{
    TeamAward *self = this;
    self->destroy_team_award();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
