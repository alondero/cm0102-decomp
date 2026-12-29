#include "game.h"

ClubRecords *ClubRecords::copy_scored_record(u8 *source)
{
    u8 *self = (u8 *)this;
    ((ClubRecords *)self)->copy_dated_pair(source);
    *(u32 *)(self + 20) = *(u32 *)(source + 20);
    return (ClubRecords *)self;
}
