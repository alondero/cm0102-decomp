#include "game.h"

s16 WcEuropeLeague::get_elimination_code(Club *club)
{
    return (s8)(s32)this->statistics->get_club_stat(club, 18) < 12 ? -2 : -3;
}
