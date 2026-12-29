#include "game.h"

void BraRegMinasGerais::set_club_status(Club *club, s8 stage, s8 low, u8 middle, u8 high)
{
    char *entry;
    entry = this->statistics->find_club_record(club);
    if (stage == -1) {
        if (middle < 9) middle = 1;
        if (high < 9) high = 5;
    }
    entry[115] = low;
    entry[116] = middle;
    entry[117] = high;
}
