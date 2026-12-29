#include "game.h"

JapJCup *JapJCup::delete_this(u8 flags)
{
    JapJCup *self = this;
    JapJCup *saved;
    saved = self;
    self->destroy_cup();
    if (flags & 1) {
        delete_object((s32)self);
    }
    return saved;
}
