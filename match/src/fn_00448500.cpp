#include "game.h"

ClubRecords3 *ClubRecords3::copy_pair_streak_record(u8 *source)
{
    u8 *self = (u8 *)this;
    self[0] = source[0];
    self[1] = source[1];
    ((ClubRecords3 *)(self + 2))->copy_person_record(source + 2);
    *(u16 *)(self + 26) = *(u16 *)(source + 26);
    return (ClubRecords3 *)self;
}
