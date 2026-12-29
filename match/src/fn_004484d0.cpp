#include "game.h"

ClubRecords4 *ClubRecords4::copy_single_streak_record(u8 *source)
{
    u8 *self = (u8 *)this;
    *self = *source;
    ((ClubRecords3 *)(self + 1))->copy_person_record(source + 1);
    *(u16 *)(self + 25) = *(u16 *)(source + 25);
    return (ClubRecords4 *)self;
}
