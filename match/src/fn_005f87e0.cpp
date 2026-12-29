#include "game.h"

void HolSuper::set_club_status(Club *club, s32 stage, s8 first, u8 second, u8 third)
{
    char *entry;
    entry = this->statistics->find_club_record(club);
    if (second >= 16 && second <= 17) {
        second = 15;
    }
    if (third >= 16 && third <= 17) {
        third = 18;
    }
    entry[115] = first;
    entry[116] = second;
    entry[117] = third;
}
