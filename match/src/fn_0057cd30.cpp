#include "game.h"

s16 EuroChampQual::get_elimination_code(Club *club)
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
    return place < 9 ? 120 : -4;
}
