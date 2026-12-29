#include "game.h"

AfricanNationsCup *AfricanNationsCup::scalar_delete(u32 flags)
{
    AfricanNationsCup *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
