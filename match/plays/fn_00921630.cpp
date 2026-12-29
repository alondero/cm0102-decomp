#include "game.h"
#pragma optimize("p", on)

s16 WcSouthAmericanLeague::get_elimination_code(Club *club)
{
    return (s8)(s32)this->history->get_club_stat(club, 18) < -this->host_count + 6 ? -2 : -3;
}
