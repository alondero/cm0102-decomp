#include "game.h"
#pragma optimize("p", on)

u32 WcSouthAmericanLeague::get_qualification_code_2(Club *club)
{
    s8 place = (s32)this->history->get_club_stat(club, 19);
    s8 rank = (s32)this->history->get_club_stat(club, 18);
    s32 place_limit = -this->host_count + 6;
    if (rank < place_limit) {
        return (u8)(place < place_limit) - 1;
    }
    return (u8)(place < place_limit);
}
