#include "game.h"

char *PolLgeCup::set_club_status(Club *club, s8 round, s8 yellow_limit, u8 second_limit, u8 third_limit)
{
    char *entry;
    entry = this->statistics->find_club_record(club);
    if (round < 1) {
        entry[116] = second_limit < 5 ? 1 : 9;
        entry[115] = yellow_limit * 2;
        entry[117] = third_limit < 5 ? 8 : 16;
        return entry;
    }
    entry[115] = yellow_limit;
    entry[116] = second_limit;
    entry[117] = third_limit;
    return entry;
}
