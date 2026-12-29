#include "game.h"

HolCup *HolCup::destroy_and_free(u32 flags)
{
    HolCup *self = this;
    self->destroy_greek_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
