#include "game.h"

CompStats3 *CompStats3::copy_two_flag_club_record(u8 *source)
{
    u8 *self = (u8 *)this;
    self[0] = source[0];
    self[1] = source[1];
    ((ClubRecords3 *)(self + 2))->copy_person_record(source + 2);
    *(u32 *)(self + 26) = *(u32 *)(source + 26);
    *(u16 *)(self + 30) = *(u16 *)(source + 30);
    return (CompStats3 *)self;
}
