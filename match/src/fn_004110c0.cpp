#include "game.h"

AusNsl *AusNsl::scalar_delete(u8 flag)
{
    AusNsl *self = this;
    self->destroy_african_nations();
    if ((flag & 1) != 0) {
        delete_object((s32)self);
    }
    return self;
}
