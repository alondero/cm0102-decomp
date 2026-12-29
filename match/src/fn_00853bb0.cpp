#include "game.h"

SpaSecond *SpaSecond::delete_this(u8 flag)
{
    SpaSecond *self = this;
    self->destroy_african_nations();
    if ((flag & 1) != 0) {
        delete_object((s32)self);
    }
    return self;
}
