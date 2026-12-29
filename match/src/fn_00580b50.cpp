#include "game.h"

s16 EuroChampQual::get_elimination_code_2(Club *club)
{
    return (s8)(s32)this->statistics->get_club_stat(club, 18) < 14 ? -2 : -3;
}
