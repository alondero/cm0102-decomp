#include "game.h"

MonthAward *MonthAward::delete_month_award(u32 flags)
{
    u32 self = (u32)this;
    ((MonthAward *)self)->destroy_month_award();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (MonthAward *)self;
}
