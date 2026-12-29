#include "game.h"

s32 WcAsiaLeague::get_elimination_code(Club *club)
{
    return (s8)((s32)this->statistics->get_club_stat(club, 18) - 1) != 0 ? -3 : -2;
}
