#include "game.h"

MonthAward *MonthAward::delete_month_award(u32 flags)
{
    MonthAward *self = this;
    self->destroy_month_award();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
