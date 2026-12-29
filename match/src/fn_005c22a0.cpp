#include "game.h"

Friendly *Friendly::delete_friendly(u8 flag)
{
    Friendly *self = this;
    self->free_friendly_tables();
    if ((flag & 1) != 0) {
        delete_object((s32)self);
    }
    return self;
}
