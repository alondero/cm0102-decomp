#include "game.h"

ClubRecords2 *ClubRecords2::copy_count_record(u8 *source)
{
    u8 *self = (u8 *)this;
    *(u16 *)self = *(u16 *)source;
    ((ClubRecords3 *)(self + 2))->copy_person_record(source + 2);
    return (ClubRecords2 *)self;
}
