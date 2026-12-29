#include "game.h"

JapEmpCup *JapEmpCup::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((JapEmpCup *)self)->destroy_cup();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (JapEmpCup *)self;
}
