#include "game.h"

s32 League::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 extra_one, s32 extra_two, s32 extra_three)
{
    char *entry;
    if (stage == -1) {
        if (outcome == 6) {
            staff_records->record_individual_award(club, this->competition, 1052, 0, 40);
            return 0;
        }
        if (outcome == 3) {
            staff_records->record_relegation(club, this->competition);
            return 0;
        }
    } else {
        if (stage == 0) {
            if (outcome == 1) {
                entry = find_table_row(club, 0);
                staff_records->record_league_title(club, this->competition);
                entry[55] = 5;
                return 0;
            }
            if (outcome == 2 || outcome == -1) {
                *(find_table_row(club, 0) + 55) = -2;
            }
        }
    }
    return 0;
}
