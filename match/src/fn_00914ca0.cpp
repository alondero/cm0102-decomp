#include "game.h"

WcConcacafCup *WcConcacafCup::delete_this(u32 flags)
{
    WcConcacafCup *self = this;
    self->destroy_wc_concacaf_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
