#include "game.h"

EuropeanCup *EuropeanCup::delete_this(u32 flags)
{
    EuropeanCup *self = this;
    self->destroy_european_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
