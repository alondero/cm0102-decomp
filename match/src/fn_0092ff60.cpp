#include "game.h"

YearAward *YearAward::delete_year_award(u32 flags)
{
    u32 self = (u32)this;
    ((YearAward *)self)->destroy_year_award();
    if ((u8)flags & 1u) {
        delete_object(self);
    }
    return (YearAward *)self;
}
