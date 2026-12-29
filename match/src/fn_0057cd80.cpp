#include "game.h"

s8 EuroChampQual::get_change_for_history(Club *club)
{
    s8 recent_place = (s32)this->statistics->get_club_stat(club, 19);
    s8 place = (s32)this->statistics->get_club_stat(club, 18);
    if (place < 3) {
        if (recent_place < 5) {
            return 0;
        }
        if (recent_place >= 9) {
            return -2;
        }
        return -1;
    }
    if (place < 9) {
        if (recent_place < 5) {
            return 2;
        }
        if (recent_place >= 9) {
            return -1;
        }
        return 0;
    }
    if (recent_place < 5) {
        return 3;
    }
    if (recent_place < 9) {
        return 2;
    }
    return 0;
}
