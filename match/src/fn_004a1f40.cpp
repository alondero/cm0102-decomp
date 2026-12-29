#include "game.h"

CompStats2 *CompStats2::copy_dated_club_record(u8 *source)
{
    u8 *self = (u8 *)this;
    self[0] = source[0];
    ((ClubRecords3 *)(self + 1))->copy_person_record(source + 1);
    *(u32 *)(self + 25) = *(u32 *)(source + 25);
    *(u16 *)(self + 29) = *(u16 *)(source + 29);
    return (CompStats2 *)self;
}
