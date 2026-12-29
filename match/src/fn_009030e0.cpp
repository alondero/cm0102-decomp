#include "game.h"

void Cup::award_club_outcome(Club *club, s32 outcome, s32 stage, s32 first_extra, s32 second_extra, s32 third_extra)
{
    if ((s8)outcome == 1 || (s8)outcome == 2 || (s8)outcome == -1) {
        club->euro_flag = -1;
    }
    record_club_cup_outcome(club, outcome, stage, first_extra, second_extra, third_extra);
}
