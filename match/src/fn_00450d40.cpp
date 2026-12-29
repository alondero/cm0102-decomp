#include "game.h"

ClubRecords *ClubRecords::construct_dated_person()
{
    u32 self = (u32)this;
    ((Date *)(self + 0x10u))->init_default_date_2();
    return (ClubRecords *)self;
}
