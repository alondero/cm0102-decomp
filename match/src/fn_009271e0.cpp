#include "game.h"
namespace here {
    s32 fn_004bf850(s8, s8, s16, s16);
}

s32 WelLgeCup::reward_club_for_fate(Club *club, s8 fate, s8 stage_index, s32 value, s32 match, s32 extra)
{
    if (stage_index < 5) {
        if (fate == 6) {
            staff_records->record_individual_award(club, this->competition, 0, 120, 40);
            return 0;
        }
        if (fate == -2) {
            staff_records->record_yearly_award(club, this->competition, 1052, 40);
            return 0;
        }
    } else {
        if (stage_index == 5) {
            if (fate == -1) {
                staff_records->record_monthly_award(club, this->competition, *(s16 *)(match + 50), *(s16 *)(match + 48), here::fn_004bf850(50, 100, *(s16 *)(match + 52), 5));
                return 0;
            }
            if (fate == 0) {
                staff_records->record_individual_award(club, this->competition, *(s16 *)(match + 50), *(s16 *)(((Cup *)*(s32 *)(this->field_c + 20))->round_table + *(s16 *)(match + 52) * 104 + 111), (s8)here::fn_004bf850(50, 100, *(s16 *)(match + 52), 5));
                return 0;
            }
            if (fate == 1) {
                staff_records->record_cup_win(club, (Preferences *)match, extra);
                return 0;
            }
            if (fate == 2) {
                staff_records->record_cup_runner_up(club, (Preferences *)match, extra);
            }
        }
    }
    return 0;
}
