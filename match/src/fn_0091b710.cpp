#include "game.h"

s8 WcEuropeLeague::get_change_for_history(Club *club)
{
    s8 recent_place = (s32)this->statistics->get_club_stat(club, 19);
    if ((s8)(s32)this->statistics->get_club_stat(club, 18) < 12) {
        if (recent_place >= 12) {
            return -1;
        }
        return 0;
    }
    s8 result = recent_place < 12;
    return result;
}
