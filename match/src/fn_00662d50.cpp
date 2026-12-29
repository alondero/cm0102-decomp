#include "game.h"

JapJ1 *JapJ1::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((JapJ1 *)self)->destroy_arg_prm();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (JapJ1 *)self;
}
