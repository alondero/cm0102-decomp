#include "game.h"

s32 WorldClubChamp::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 out_status, Preferences *tie, s32 extra)
{
    if (stage < 2) {
        if (outcome == 6) {
            staff_records->record_individual_award(club, this->competition, 0, 150, 25);
        } else {
            if (outcome == -2) {
                staff_records->record_yearly_award(club, this->competition, 1052, 25);
                return 0;
            }
        }
    } else {
        if (stage == 2) {
            if (outcome == 1) {
                staff_records->record_cup_win(club, tie, extra);
                return 0;
            }
            if (outcome == 2) {
                staff_records->record_cup_runner_up(club, tie, extra);
                return 0;
            }
            if (outcome == 3) {
                staff_records->record_cup_third_place(club, tie, extra);
                return 0;
            }
            return -1;
        }
    }
    return 0;
}
