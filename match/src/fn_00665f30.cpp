#include "game.h"

JapSuper *JapSuper::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((JapSuper *)self)->destroy_two_team_cup();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (JapSuper *)self;
}
