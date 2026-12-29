#include "game.h"

JapJCup *JapJCup::delete_this(u8 flags)
{
    u32 self = (u32)this;
    JapJCup *saved;
    saved = (JapJCup *)self;
    ((JapJCup *)self)->destroy_cup();
    if (flags & 1) {
        delete_object((s32)(void *)self);
    }
    return saved;
}
