#include "game.h"

JapJ1 *JapJ1::delete_this(u32 flags)
{
    JapJ1 *self = this;
    self->destroy_arg_prm();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
