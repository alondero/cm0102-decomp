#include "game.h"

ClubRecords *ClubRecords::copy_match_streak_record(u8 *source)
{
    u8 *self = (u8 *)this;
    self[0] = source[0];
    ((ClubRecords3 *)(self + 1))->copy_person_record(source + 1);
    ((ClubRecords2 *)(self + 25))->copy_match_record((ClubRecords2 *)(source + 25));
    return (ClubRecords *)self;
}
