#include "game.h"

ClubRecords *ClubRecords::construct_dated_streak()
{
    u32 self = (u32)this;
    ((Date *)(self + 0x11u))->init_default_date_2();
    return (ClubRecords *)self;
}
