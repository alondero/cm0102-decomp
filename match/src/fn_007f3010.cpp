#include "game.h"

s32 ScoSecond::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 value, s32 value_2, s32 value_3)
{
    if (stage == -1) {
        if (outcome == 5) {
            staff_records->record_league_title(club, this->competition);
            return 0;
        }
        if (outcome == 1) {
            staff_records->record_individual_award(club, this->competition, 1099, 0, 40);
            return 0;
        }
        if (outcome == 3) {
            staff_records->record_relegation(club, this->competition);
        }
    }
    return 0;
}
