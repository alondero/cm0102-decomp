#include "game.h"
namespace here {
    s32 fn_004bf850(s8, s8, s16, s16);
}

s32 BraRegMinasGerais::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 extra_one, s32 match, s32 extra_three)
{
    if (stage == -1) {
        if (outcome == 6) {
            staff_records->record_individual_award(club, this->competition, 0, 130, 50);
            return 0;
        }
        if (outcome == 3) {
            staff_records->record_relegation(club, this->competition);
            return 0;
        }
    } else {
        if (stage < 2) {
            return -1;
        }
        if (stage == 2) {
            for (s32 index = 0; index < this->team_count; index++) {
                if (*(s32 *)(this->table + index * 59) == (s32)club) {
                    if (outcome == 1) {
                        staff_records->record_league_title(club, this->competition);
                        *(s8 *)(index * 59 + this->table + 55) = 5;
                        return 0;
                    }
                    if (outcome == 2 || outcome == -1) {
                        staff_records->record_monthly_award(club, this->competition, *(s16 *)(match + 50), *(s16 *)(match + 48), here::fn_004bf850(30, 50, *(s16 *)(match + 52), 1));
                        *(s8 *)(index * 59 + this->table + 55) = -2;
                        break;
                    }
                }
            }
        }
    }
    return 0;
}
