#include "game.h"

ClubRecords *ClubRecords::construct_dated_count()
{
    ClubRecords *self = this;
    ((Date *)((u32)self + 0x12u))->init_default_date_2();
    return self;
}
