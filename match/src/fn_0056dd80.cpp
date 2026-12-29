#include "game.h"

EngConf *EngConf::delete_this(u8 flags)
{
    EngConf *self = this;
    self->destroy_african_nations();
    if (flags & 1) {
        delete_object((s32)self);
    }
    return self;
}
