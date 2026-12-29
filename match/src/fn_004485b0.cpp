#include "game.h"

ClubRecords3 *ClubRecords3::copy_fan_player_record(u8 *source)
{
    u8 *self = (u8 *)this;
    ((ClubRecords3 *)self)->copy_person_record(source);
    *(u16 *)(self + 24) = *(u16 *)(source + 24);
    return (ClubRecords3 *)self;
}
