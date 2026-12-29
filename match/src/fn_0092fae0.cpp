#include "game.h"

s16 WorldCupAwards::get_elimination_code(Club *club)
{
    s8 place = (s32)this->statistics->get_club_stat(club, 18);
    if (place == 1) {
        return -1;
    }
    if (place == 2) {
        return 150;
    }
    if (place < 5) {
        return 130;
    }
    if (place < 9) {
        return 120;
    }
    return place < 17 ? 20 : -4;
}
