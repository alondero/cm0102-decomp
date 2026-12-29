#include "game.h"

WcConcacafCup *WcConcacafCup::delete_this(u32 flags)
{
    u32 self = (u32)this;
    ((WcConcacafCup *)self)->destroy_wc_concacaf_cup();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (WcConcacafCup *)self;
}
