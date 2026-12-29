#include "game.h"

s32 AusNsl::award_placing_news(Club *club, s8 round, s8 stage, s32 prize, s32 match, s32 extra)
{
    if (stage == -1) {
        if (round == 6) {
            staff_records->record_individual_award(club, this->competition, 1077, 0, 40);
            return 0;
        }
        if (round == -2) {
            return -1;
        }
    } else {
        if (stage == 0) {
            if (round == 6) {
                staff_records->record_individual_award(club, this->competition, 0, 150, 40);
                return 0;
            }
            if (round == -2) {
                staff_records->record_yearly_award(club, this->competition, 1077, 40);
                return -1;
            }
        } else {
            if (round == 1) {
                staff_records->record_league_title(club, this->competition);
            }
        }
    }
    return 0;
}
