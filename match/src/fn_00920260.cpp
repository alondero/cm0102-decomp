#include "game.h"

s8 WcSouthAmericanLeague::get_qualification_code(Club *club)
{
    s8 place = (s32)this->history->get_club_stat(club, 19);
    if ((s8)(s32)this->history->get_club_stat(club, 18) == 1) {
        if ((s8)(place - 1) != 0) {
            return -1;
        }
        return 0;
    }
    s8 won = place == 1;
    return won;
}
