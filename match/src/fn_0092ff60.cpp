#include "game.h"

YearAward *YearAward::delete_year_award(u32 flags)
{
    YearAward *self = this;
    self->destroy_year_award();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}
