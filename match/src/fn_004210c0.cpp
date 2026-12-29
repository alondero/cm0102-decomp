#include "game.h"

BelSuper *BelSuper::scalar_delete(u8 flags)
{
    BelSuper *self = this;
    self->destroy_asia_super_cup();
    if (flags & 1) {
        delete_object((s32)self);
    }
    return self;
}
