#include "game.h"

s32 PolFirst::award_club_outcome(Club *club, s8 position, s8 stage, s32 value, s32 value_2, s32 value_3)
{
    if (stage < 1) {
        if (position != 1) {
            goto L9_l;
        }
        staff_records->record_individual_award(club, this->competition, 1099, 0, 40);
    } else {
        if (stage == 1) {
            if (position == 5) {
                staff_records->record_league_title(club, this->competition);
                return 0;
            }
            if (position == 3) {
                staff_records->record_relegation(club, this->competition);
                return 0;
            }
            goto L9_l;
        }
    }
    return 0;
L9_l:;
    ;
    return -1;
}
