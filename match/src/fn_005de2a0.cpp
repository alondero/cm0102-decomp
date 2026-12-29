#include "game.h"

void GerSecond::set_club_status(Club *club, s32 unused_value, s8 first, s8 second, s8 third)
{
    char *entry;
    entry = this->statistics->find_club_record(club);
    entry[115] = first * 2 - 1;
    entry[116] = second * 2 - 1;
    entry[117] = third * 2 - 1;
}
