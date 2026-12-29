#include "game.h"
namespace here {
    s32 fn_004bf850(s8, s8, s16, s16);
}

s32 EngAutoCup::award_club_outcome(Club *club, s8 stage, s8 event, s32 param_a, s32 match_info, s32 param_b)
{
    if (event <= 0) {
        if (stage == -1 || stage == 2) {
            staff_records->record_monthly_award(club, this->competition, *(s16 *)(match_info + 50), *(s16 *)(match_info + 48), here::fn_004bf850(1, 80, *(s16 *)(match_info + 52), 5));
            return 0;
        }
        if (stage == 0) {
            staff_records->record_individual_award(club, this->competition, *(s16 *)(match_info + 50), *(s16 *)(this->field_a3 + *(s16 *)(match_info + 52) * 104 + 111), here::fn_004bf850(1, 80, *(s16 *)(match_info + 52), 5));
            return 0;
        }
        if (stage == 1) {
            staff_records->record_individual_award(club, this->competition, 0, 150, 90);
            return 0;
        }
    } else {
        if (event == 1) {
            if (stage == 1) {
                staff_records->record_cup_win(club, (Preferences *)match_info, param_b);
                return 0;
            }
            if (stage == 2) {
                staff_records->record_cup_runner_up(club, (Preferences *)match_info, param_b);
            }
        }
    }
    return 0;
}
