#include "game.h"
namespace here {
    s32 fn_004bf850(s8, s8, s16, s16);
}

s32 Olympics::award_club_outcome(Club *club, s8 place, s8 stage, s32 unused_value, s32 preferences_2, s32 extra)
{
    if (stage < 3) {
        if (place == 6) {
            staff_records->record_individual_award(club, this->competition, 0, 120, 25);
            return 0;
        }
        if (place == -2) {
            staff_records->record_yearly_award(club, this->competition, 1052, 25);
            return 0;
        }
    } else {
        if (stage == 3) {
            if (place == 0) {
                staff_records->record_individual_award(club, this->competition, *(s16 *)(preferences_2 + 50), *(s16 *)(((Cup *)*(s32 *)(this->stages + 12))->round_table + *(s16 *)(preferences_2 + 52) * 104 + 111), (s8)here::fn_004bf850(40, 100, *(s16 *)(preferences_2 + 52), 3));
                return 0;
            }
            if (place == -1) {
                staff_records->record_monthly_award(club, this->competition, *(s16 *)(preferences_2 + 50), *(s16 *)(preferences_2 + 48), here::fn_004bf850(40, 100, *(s16 *)(preferences_2 + 52), 3));
                return 0;
            }
            if (place == 1) {
                staff_records->record_cup_win(club, (Preferences *)preferences_2, extra);
                return 0;
            }
            if (place == 2) {
                staff_records->record_cup_runner_up(club, (Preferences *)preferences_2, extra);
            }
        }
    }
    return 0;
}
