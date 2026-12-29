#include "game.h"

KorSuperCup *KorSuperCup::delete_this(u32 flags)
{
    KorSuperCup *self = this;
    self->destroy_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
