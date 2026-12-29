#include "game.h"
namespace here {
    s32 fn_004bf850(s8, s8, s16, s16);
}
void before() {}

s32 UsaMls::award_club_outcome(Club *club, s8 outcome, s8 stage, u32 value, u32 money, u32 value_2)
{
    UsaMls *self = this;
    u32 finish_code;
    if (stage < 2) {
        if (outcome == 6) {
            staff_records->record_individual_award(club, self->competition, 160, 120, 40);
            return 0;
        }
        if (outcome == -2) {
            if (stage == -1) {
                finish_code = 1043;
            } else {
                finish_code = stage != 0 ? 1044 : 1147;
            }
            staff_records->record_yearly_award(club, self->competition, finish_code, 40);
            return -1;
        }
    } else if (stage < 3) {
        if (outcome == 1) {
            staff_records->record_individual_award(club, self->competition, 1047, 150, 80);
            return 0;
        }
        if (outcome == 0) {
            staff_records->record_individual_award(club, self->competition, *(s16 *)(money + 50), *(s16 *)(money + 48), (s8)here::fn_004bf850(50, 70, *(s16 *)(money + 52), 2));
            return 0;
        }
        if (outcome == -1 || outcome == 2) {
            staff_records->record_monthly_award(club, self->competition, *(s16 *)(money + 50), *(s16 *)(money + 48), here::fn_004bf850(50, 70, *(s16 *)(money + 52), 2));
            return 0;
        }
    } else if (outcome == 1) {
        staff_records->record_league_title(club, self->competition);
    }
    return 0;
}
