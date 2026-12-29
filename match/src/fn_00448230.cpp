#include "game.h"

ClubRecords3 *ClubRecords3::copy_rating_record(u8 *source)
{
    u8 *self = (u8 *)this;
    *(u32 *)self = *(u32 *)source;
    ((ClubRecords3 *)(self + 4))->copy_person_record(source + 4);
    self[0x1c] = source[0x1c];
    *(u16 *)(self + 29) = *(u16 *)(source + 29);
    return (ClubRecords3 *)self;
}
