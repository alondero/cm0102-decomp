#include "game.h"
namespace here {
    s32 fn_004bf850(s8, s8, s16, s16);
}

s32 SweCup::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 value, s32 match, s32 extra)
{
    if (stage < 7) {
        if (outcome == -1 || outcome == 2) {
            staff_records->record_monthly_award(club, this->competition, *(s16 *)(match + 50), *(s16 *)(match + 48), here::fn_004bf850(1, 80, *(s16 *)(match + 52), 2));
            return 0;
        }
        if (outcome == 0) {
            staff_records->record_individual_award(club, this->competition, *(s16 *)(match + 50), *(s16 *)(this->field_a3 + *(s16 *)(match + 52) * 104 + 111), here::fn_004bf850(1, 80, *(s16 *)(match + 52), 2));
            return 0;
        }
        if (outcome == 1) {
            staff_records->record_individual_award(club, this->competition, 0, 30, 90);
            return 0;
        }
    } else {
        if (stage == 7) {
            if (outcome == 1) {
                staff_records->record_cup_win(club, (Preferences *)match, extra);
                return 0;
            }
            if (outcome == 2) {
                staff_records->record_cup_runner_up(club, (Preferences *)match, extra);
            }
        }
    }
    return 0;
}
