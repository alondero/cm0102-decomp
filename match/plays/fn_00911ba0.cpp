#include "game.h"
#pragma optimize("p", on)

u32 WcAsiaLeague::get_qualification_code(Club *club)
{
    s8 finished_third = (s8)(s32)this->statistics->get_club_stat(club, 19);
    if ((s8)(s32)this->statistics->get_club_stat(club, 18) != 1) {
        return (u8)(finished_third == 1);
    }
    return 255;
}
