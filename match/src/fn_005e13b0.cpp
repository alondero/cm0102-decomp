#include "game.h"
namespace here {
    s32 fn_004bf850(s8, s8, s16, s16);
}

s32 Goldcup::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 round, s32 fixture, s32 extra)
{
    if (stage < 2) {
        if (outcome == 6) {
            staff_records->record_individual_award(club, this->competition, 0, 120, 25);
            return 0;
        }
        if (outcome == -2) {
            staff_records->record_yearly_award(club, this->competition, 1052, 25);
            return 0;
        }
    } else {
        if (stage == 2) {
            if (outcome == 0) {
                staff_records->record_individual_award(club, this->competition, *(s16 *)(fixture + 50), *(s16 *)(((Cup *)*(s32 *)(this->stages + 8))->round_table + *(s16 *)(fixture + 52) * 104 + 111), (s8)here::fn_004bf850(40, 100, *(s16 *)(fixture + 52), 3));
                return 0;
            }
            if (outcome == -1) {
                staff_records->record_monthly_award(club, this->competition, *(s16 *)(fixture + 50), *(s16 *)(fixture + 48), here::fn_004bf850(40, 100, *(s16 *)(fixture + 52), 3));
                return 0;
            }
            if (outcome == 1) {
                staff_records->record_cup_win(club, (Preferences *)fixture, extra);
                return 0;
            }
            if (outcome == 2) {
                staff_records->record_cup_runner_up(club, (Preferences *)fixture, extra);
                return 0;
            }
            if (outcome == 3) {
                staff_records->record_cup_third_place(club, (Preferences *)fixture, extra);
            }
        }
    }
    return 0;
}
