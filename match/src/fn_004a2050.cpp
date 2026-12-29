#include "game.h"

CompStats4 *CompStats4::copy_keyed_club_record(u8 *source)
{
    u8 *self = (u8 *)this;
    *(u32 *)self = *(u32 *)source;
    ((ClubRecords3 *)(self + 4))->copy_person_record(source + 4);
    self[0x1c] = source[0x1c];
    *(u32 *)(self + 29) = *(u32 *)(source + 29);
    *(u16 *)(self + 33) = *(u16 *)(source + 33);
    return (CompStats4 *)self;
}
