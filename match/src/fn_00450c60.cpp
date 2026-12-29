#include "game.h"

ClubRecords *ClubRecords::construct_dated_streak()
{
    ClubRecords *self = this;
    ((Date *)((u32)self + 0x11u))->init_default_date_2();
    return self;
}
