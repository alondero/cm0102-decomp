#include "game.h"

s32 OceaniaClubChamp::award_club_outcome(Club *club, s8 place, s8 stage, s32 unused_value, Preferences *preferences_2, s32 extra)
{
    if (stage < 1) {
        if (place == 6) {
            staff_records->record_individual_award(club, this->competition, 0, 130, 25);
            return 0;
        }
        if (place == -2) {
            staff_records->record_yearly_award(club, this->competition, 1052, 25);
            return 0;
        }
    } else {
        if (stage == 1) {
            if (place == 1) {
                staff_records->record_cup_win(club, preferences_2, extra);
                return 0;
            }
            if (place == 2) {
                staff_records->record_cup_runner_up(club, preferences_2, extra);
            }
        }
    }
    return 0;
}
