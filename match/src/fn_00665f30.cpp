#include "game.h"

JapSuper *JapSuper::delete_this(u32 flags)
{
    JapSuper *self = this;
    self->destroy_two_team_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
